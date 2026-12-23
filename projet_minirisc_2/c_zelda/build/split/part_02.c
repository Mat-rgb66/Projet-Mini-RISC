#include "prototypes.h"
#include "fast_wait.h"
void func_01_5ec2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ec2: goto loc_5ec2;
        case 0x5ec5: goto loc_5ec5;
        case 0x5ec8: goto loc_5ec8;
        case 0x5eca: goto loc_5eca;
        case 0x5ece: goto loc_5ece;
        case 0x5ed6: goto loc_5ed6;
        case 0x5edf: goto loc_5edf;
        case 0x5ee4: goto loc_5ee4;
        case 0x5ee7: goto loc_5ee7;
        case 0x5eec: goto loc_5eec;
        case 0x5ef5: goto loc_5ef5;
        case 0x5efc: goto loc_5efc;
        case 0x5efe: goto loc_5efe;
        case 0x5f01: goto loc_5f01;
        case 0x5f02: goto loc_5f02;
        case 0x5f04: goto loc_5f04;
        case 0x5f07: goto loc_5f07;
        case 0x5f09: goto loc_5f09;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5ec2:
    /* AND $da */
    /* 01:5ec2 */     gb_and8(ctx, 0xda);
    /* RST $18 */
    /* 01:5ec4 */     gb_push16(ctx, 0x5ec5);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec5:
    /* JP C,$daba */
    /* 01:5ec5 */     if (ctx->f_c) {
        ctx->pc = 0xdaba;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ec8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ec8:
    /* NOP */
    /* 01:5ec8 */     /* NOP */
    /* RET C */
    /* 01:5ec9 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5eca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5eca:
    /* LD A,$03 */
    /* 01:5eca */     ctx->a = 0x03;
    /* LDH ($FF00+$d7),A */
    /* 01:5ecc */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5ece;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ece:
    /* XOR A */
    /* 01:5ece */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:5ecf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD C,$08 */
    /* 01:5ed1 */     ctx->c = 0x08;
    /* LD HL,$5ea2 */
    /* 01:5ed3 */     ctx->hl = 0x5ea2;
    ctx->pc = 0x5ed6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ed6:
    /* LD A,(HL+) */
    /* 01:5ed6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5ed6 */     ctx->hl++;
    /* LD E,A */
    /* 01:5ed7 */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5ed8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5ed8 */     ctx->hl++;
    /* LD D,A */
    /* 01:5ed9 */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5eda */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $20 */
    /* 01:5edb */     gb_and8(ctx, 0x20);
    /* JR Z,5 */
    /* 01:5edd */     if (ctx->f_z) {
        ctx->pc = 0x5ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5edf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5edf:
    /* LDH A,($FF00+$d7) */
    /* 01:5edf */     ctx->a = gb_read8(ctx, 0xffd7);
    /* INC A */
    /* 01:5ee1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5ee2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5ee4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ee4:
    /* DEC C */
    /* 01:5ee4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-17 */
    /* 01:5ee5 */     if (!ctx->f_z) {
        ctx->pc = 0x5ed6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ee7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ee7:
    /* LD C,$0c */
    /* 01:5ee7 */     ctx->c = 0x0c;
    /* LD HL,$5eb2 */
    /* 01:5ee9 */     ctx->hl = 0x5eb2;
    ctx->pc = 0x5eec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5eec:
    /* LD A,(HL+) */
    /* 01:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eec */     ctx->hl++;
    /* LD E,A */
    /* 01:5eed */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eee */     ctx->hl++;
    /* LD D,A */
    /* 01:5eef */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5ef0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $10 */
    /* 01:5ef1 */     gb_and8(ctx, 0x10);
    /* JR Z,15 */
    /* 01:5ef3 */     if (ctx->f_z) {
        ctx->pc = 0x5f04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ef5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5ef5:
    /* LDH A,($FF00+$d8) */
    /* 01:5ef5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* INC A */
    /* 01:5ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 01:5ef8 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 01:5efa */     if (!ctx->f_z) {
        ctx->pc = 0x5f02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5efc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5efc:
    /* LDH A,($FF00+$d7) */
    /* 01:5efc */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5efe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5efe:
    /* INC A */
    /* 01:5efe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5eff */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5f01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f01:
    /* XOR A */
    /* 01:5f01 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5f02:
    /* LDH ($FF00+$d8),A */
    /* 01:5f02 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x5f04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f04:
    /* DEC C */
    /* 01:5f04 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-27 */
    /* 01:5f05 */     if (!ctx->f_z) {
        ctx->pc = 0x5eec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f07:
    /* LDH A,($FF00+$d7) */
    /* 01:5f07 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5f09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f09:
    /* CALL $5f1c */
    /* 01:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x5f1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5ecd */
void func_01_5ecd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ecd: goto loc_5ecd;
        case 0x5ece: goto loc_5ece;
        case 0x5ed6: goto loc_5ed6;
        case 0x5edf: goto loc_5edf;
        case 0x5ee4: goto loc_5ee4;
        case 0x5ee7: goto loc_5ee7;
        case 0x5eec: goto loc_5eec;
        case 0x5ef5: goto loc_5ef5;
        case 0x5efc: goto loc_5efc;
        case 0x5efe: goto loc_5efe;
        case 0x5f01: goto loc_5f01;
        case 0x5f02: goto loc_5f02;
        case 0x5f04: goto loc_5f04;
        case 0x5f07: goto loc_5f07;
        case 0x5f09: goto loc_5f09;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5ecd:
    /* RST $10 */
    /* 01:5ecd */     gb_push16(ctx, 0x5ece);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ece:
    /* XOR A */
    /* 01:5ece */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:5ecf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD C,$08 */
    /* 01:5ed1 */     ctx->c = 0x08;
    /* LD HL,$5ea2 */
    /* 01:5ed3 */     ctx->hl = 0x5ea2;
    ctx->pc = 0x5ed6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ed6:
    /* LD A,(HL+) */
    /* 01:5ed6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5ed6 */     ctx->hl++;
    /* LD E,A */
    /* 01:5ed7 */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5ed8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5ed8 */     ctx->hl++;
    /* LD D,A */
    /* 01:5ed9 */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5eda */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $20 */
    /* 01:5edb */     gb_and8(ctx, 0x20);
    /* JR Z,5 */
    /* 01:5edd */     if (ctx->f_z) {
        ctx->pc = 0x5ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5edf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5edf:
    /* LDH A,($FF00+$d7) */
    /* 01:5edf */     ctx->a = gb_read8(ctx, 0xffd7);
    /* INC A */
    /* 01:5ee1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5ee2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5ee4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ee4:
    /* DEC C */
    /* 01:5ee4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-17 */
    /* 01:5ee5 */     if (!ctx->f_z) {
        ctx->pc = 0x5ed6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ee7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ee7:
    /* LD C,$0c */
    /* 01:5ee7 */     ctx->c = 0x0c;
    /* LD HL,$5eb2 */
    /* 01:5ee9 */     ctx->hl = 0x5eb2;
    ctx->pc = 0x5eec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5eec:
    /* LD A,(HL+) */
    /* 01:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eec */     ctx->hl++;
    /* LD E,A */
    /* 01:5eed */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eee */     ctx->hl++;
    /* LD D,A */
    /* 01:5eef */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5ef0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $10 */
    /* 01:5ef1 */     gb_and8(ctx, 0x10);
    /* JR Z,15 */
    /* 01:5ef3 */     if (ctx->f_z) {
        ctx->pc = 0x5f04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ef5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5ef5:
    /* LDH A,($FF00+$d8) */
    /* 01:5ef5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* INC A */
    /* 01:5ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 01:5ef8 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 01:5efa */     if (!ctx->f_z) {
        ctx->pc = 0x5f02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5efc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5efc:
    /* LDH A,($FF00+$d7) */
    /* 01:5efc */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5efe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5efe:
    /* INC A */
    /* 01:5efe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5eff */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5f01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f01:
    /* XOR A */
    /* 01:5f01 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5f02:
    /* LDH ($FF00+$d8),A */
    /* 01:5f02 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x5f04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f04:
    /* DEC C */
    /* 01:5f04 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-27 */
    /* 01:5f05 */     if (!ctx->f_z) {
        ctx->pc = 0x5eec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f07:
    /* LDH A,($FF00+$d7) */
    /* 01:5f07 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5f09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f09:
    /* CALL $5f1c */
    /* 01:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x5f1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f00 */
void func_01_5f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eec: goto loc_5eec;
        case 0x5ef5: goto loc_5ef5;
        case 0x5efc: goto loc_5efc;
        case 0x5efe: goto loc_5efe;
        case 0x5f00: goto loc_5f00;
        case 0x5f01: goto loc_5f01;
        case 0x5f02: goto loc_5f02;
        case 0x5f04: goto loc_5f04;
        case 0x5f07: goto loc_5f07;
        case 0x5f09: goto loc_5f09;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5eec:
    /* LD A,(HL+) */
    /* 01:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eec */     ctx->hl++;
    /* LD E,A */
    /* 01:5eed */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eee */     ctx->hl++;
    /* LD D,A */
    /* 01:5eef */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5ef0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $10 */
    /* 01:5ef1 */     gb_and8(ctx, 0x10);
    /* JR Z,15 */
    /* 01:5ef3 */     if (ctx->f_z) {
        ctx->pc = 0x5f04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ef5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5ef5:
    /* LDH A,($FF00+$d8) */
    /* 01:5ef5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* INC A */
    /* 01:5ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 01:5ef8 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 01:5efa */     if (!ctx->f_z) {
        ctx->pc = 0x5f02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5efc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5efc:
    /* LDH A,($FF00+$d7) */
    /* 01:5efc */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5efe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5efe:
    /* INC A */
    /* 01:5efe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5eff */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5f01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_5f01; /* fallthrough */
loc_5f00:
    /* RST $10 */
    /* 01:5f00 */     gb_push16(ctx, 0x5f01);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f01:
    /* XOR A */
    /* 01:5f01 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5f02:
    /* LDH ($FF00+$d8),A */
    /* 01:5f02 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x5f04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f04:
    /* DEC C */
    /* 01:5f04 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-27 */
    /* 01:5f05 */     if (!ctx->f_z) {
        ctx->pc = 0x5eec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f07:
    /* LDH A,($FF00+$d7) */
    /* 01:5f07 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5f09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f09:
    /* CALL $5f1c */
    /* 01:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x5f1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f03 */
void func_01_5f03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eec: goto loc_5eec;
        case 0x5ef5: goto loc_5ef5;
        case 0x5efc: goto loc_5efc;
        case 0x5efe: goto loc_5efe;
        case 0x5f01: goto loc_5f01;
        case 0x5f02: goto loc_5f02;
        case 0x5f03: goto loc_5f03;
        case 0x5f04: goto loc_5f04;
        case 0x5f07: goto loc_5f07;
        case 0x5f09: goto loc_5f09;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5eec:
    /* LD A,(HL+) */
    /* 01:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eec */     ctx->hl++;
    /* LD E,A */
    /* 01:5eed */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 01:5eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5eee */     ctx->hl++;
    /* LD D,A */
    /* 01:5eef */     ctx->d = ctx->a;
    /* LD A,(DE) */
    /* 01:5ef0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $10 */
    /* 01:5ef1 */     gb_and8(ctx, 0x10);
    /* JR Z,15 */
    /* 01:5ef3 */     if (ctx->f_z) {
        ctx->pc = 0x5f04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ef5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5ef5:
    /* LDH A,($FF00+$d8) */
    /* 01:5ef5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* INC A */
    /* 01:5ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 01:5ef8 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 01:5efa */     if (!ctx->f_z) {
        ctx->pc = 0x5f02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5efc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5efc:
    /* LDH A,($FF00+$d7) */
    /* 01:5efc */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5efe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5efe:
    /* INC A */
    /* 01:5efe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:5eff */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5f01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f01:
    /* XOR A */
    /* 01:5f01 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5f02:
    /* LDH ($FF00+$d8),A */
    /* 01:5f02 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x5f04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5f04; /* fallthrough */
loc_5f03:
    /* RET C */
    /* 01:5f03 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f04:
    /* DEC C */
    /* 01:5f04 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-27 */
    /* 01:5f05 */     if (!ctx->f_z) {
        ctx->pc = 0x5eec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f07:
    /* LDH A,($FF00+$d7) */
    /* 01:5f07 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5f09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f09:
    /* CALL $5f1c */
    /* 01:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x5f1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f08 */
void func_01_5f08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f08: goto loc_5f08;
        case 0x5f09: goto loc_5f09;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5f08:
    /* RST $10 */
    /* 01:5f08 */     gb_push16(ctx, 0x5f09);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f09:
    /* CALL $5f1c */
    /* 01:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x5f1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f0a */
void func_01_5f0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f0a: goto loc_5f0a;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f13: goto loc_5f13;
        case 0x5f16: goto loc_5f16;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5f0a:
    /* INC E */
    /* 01:5f0a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,A */
    /* 01:5f0b */     ctx->e = ctx->a;
    ctx->pc = 0x5f0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f0c:
    /* LD ($db5b),A */
    /* 01:5f0c */     gb_write8(ctx, 0xdb5b, ctx->a);
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f0f:
    /* CP $0e */
    /* 01:5f0f */     gb_cp8(ctx, 0x0e);
    /* JR NZ,3 */
    /* 01:5f11 */     if (!ctx->f_z) {
        ctx->pc = 0x5f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f13:
    /* XOR A */
    /* 01:5f13 */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:5f14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f18; return;
loc_5f16:
    /* LDH A,($FF00+$d8) */
    /* 01:5f16 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x5f18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f17 */
void func_01_5f17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f17: goto loc_5f17;
        case 0x5f18: goto loc_5f18;
        default: break;
    }

loc_5f17:
    /* RET C */
    /* 01:5f17 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f18:
    /* LD ($db5c),A */
    /* 01:5f18 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* RET */
    /* 01:5f1b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:5f1c */
void func_01_5f1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f1c: goto loc_5f1c;
        case 0x5f20: goto loc_5f20;
        case 0x5f23: goto loc_5f23;
        case 0x5f27: goto loc_5f27;
        case 0x5f29: goto loc_5f29;
        default: break;
    }

loc_5f1c:
    /* CP $03 */
    /* 01:5f1c */     gb_cp8(ctx, 0x03);
    /* JR NC,3 */
    /* 01:5f1e */     if (!ctx->f_c) {
        ctx->pc = 0x5f23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f20:
    /* LD A,$03 */
    /* 01:5f20 */     ctx->a = 0x03;
    /* RET */
    /* 01:5f22 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5f23:
    /* CP $0e */
    /* 01:5f23 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:5f25 */     if (ctx->f_c) {
        ctx->pc = 0x5f29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f27:
    /* LD A,$0e */
    /* 01:5f27 */     ctx->a = 0x0e;
    ctx->pc = 0x5f29;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f29:
    /* RET */
    /* 01:5f29 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5f1d */
void func_01_5f1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f1d: goto loc_5f1d;
        case 0x5f20: goto loc_5f20;
        case 0x5f23: goto loc_5f23;
        case 0x5f27: goto loc_5f27;
        case 0x5f29: goto loc_5f29;
        default: break;
    }

loc_5f1d:
    /* INC BC */
    /* 01:5f1d */     ctx->bc++;
    /* JR NC,3 */
    /* 01:5f1e */     if (!ctx->f_c) {
        ctx->pc = 0x5f23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f20:
    /* LD A,$03 */
    /* 01:5f20 */     ctx->a = 0x03;
    /* RET */
    /* 01:5f22 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5f23:
    /* CP $0e */
    /* 01:5f23 */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:5f25 */     if (ctx->f_c) {
        ctx->pc = 0x5f29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f27:
    /* LD A,$0e */
    /* 01:5f27 */     ctx->a = 0x0e;
    ctx->pc = 0x5f29;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f29:
    /* RET */
    /* 01:5f29 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5f1f */
void func_01_5f1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f1f: goto loc_5f1f;
        case 0x5f20: goto loc_5f20;
        default: break;
    }

loc_5f1f:
    /* INC BC */
    /* 01:5f1f */     ctx->bc++;
    ctx->pc = 0x5f20;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f20:
    /* LD A,$03 */
    /* 01:5f20 */     ctx->a = 0x03;
    /* RET */
    /* 01:5f22 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 01:5f24 */
void func_01_5f24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f24: goto loc_5f24;
        case 0x5f27: goto loc_5f27;
        case 0x5f29: goto loc_5f29;
        default: break;
    }

loc_5f24:
    /* LD C,$38 */
    /* 01:5f24 */     ctx->c = 0x38;
    /* LD (BC),A */
    /* 01:5f26 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5f27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f27:
    /* LD A,$0e */
    /* 01:5f27 */     ctx->a = 0x0e;
    ctx->pc = 0x5f29;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f29:
    /* RET */
    /* 01:5f29 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5f2a */
void func_01_5f2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f2a: goto loc_5f2a;
        case 0x5f2b: goto loc_5f2b;
        case 0x5f31: goto loc_5f31;
        case 0x5f33: goto loc_5f33;
        case 0x5f37: goto loc_5f37;
        case 0x5f3c: goto loc_5f3c;
        case 0x5f40: goto loc_5f40;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f52: goto loc_5f52;
        case 0x5f58: goto loc_5f58;
        default: break;
    }

loc_5f2a:
    /* PUSH BC */
    /* 01:5f2a */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x5f2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f2b:
    /* LD A,($dba5) */
    /* 01:5f2b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:5f2e */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 01:5f2f */     if (ctx->f_z) {
        ctx->pc = 0x5f58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f31;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f31:
    /* LDH A,($FF00+$f7) */
    /* 01:5f31 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5f33;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f33:
    /* CP $ff */
    /* 01:5f33 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 01:5f35 */     if (!ctx->f_z) {
        ctx->pc = 0x5f3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f37;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f37:
    /* LD HL,$ddda */
    /* 01:5f37 */     ctx->hl = 0xddda;
    /* JR 17 */
    /* 01:5f3a */     gb_tick(ctx, 12);
    ctx->pc = 0x5f4d; return;
loc_5f3c:
    /* CP $0a */
    /* 01:5f3c */     gb_cp8(ctx, 0x0a);
    /* JR NC,24 */
    /* 01:5f3e */     if (!ctx->f_c) {
        ctx->pc = 0x5f58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f40:
    /* LD HL,$db16 */
    /* 01:5f40 */     ctx->hl = 0xdb16;
    /* LD E,A */
    /* 01:5f43 */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:5f44 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:5f46 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:5f48 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:5f49 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5f4a */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 01:5f4c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5f4d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5f4d:
    /* LD DE,$dbcc */
    /* 01:5f4d */     ctx->de = 0xdbcc;
    /* LD C,$05 */
    /* 01:5f50 */     ctx->c = 0x05;
    ctx->pc = 0x5f52;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f52:
    /* LD A,(DE) */
    /* 01:5f52 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:5f53 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:5f54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5f54 */     ctx->hl++;
    /* DEC C */
    /* 01:5f55 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5f56 */     if (!ctx->f_z) {
        ctx->pc = 0x5f52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f58;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f58:
    /* POP BC */
    /* 01:5f58 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5f59 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:5f32 */
void func_01_5f32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f32: goto loc_5f32;
        case 0x5f33: goto loc_5f33;
        case 0x5f37: goto loc_5f37;
        case 0x5f3c: goto loc_5f3c;
        case 0x5f40: goto loc_5f40;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f52: goto loc_5f52;
        case 0x5f58: goto loc_5f58;
        default: break;
    }

loc_5f32:
    /* RST $30 */
    /* 01:5f32 */     gb_push16(ctx, 0x5f33);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f33:
    /* CP $ff */
    /* 01:5f33 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 01:5f35 */     if (!ctx->f_z) {
        ctx->pc = 0x5f3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f37;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f37:
    /* LD HL,$ddda */
    /* 01:5f37 */     ctx->hl = 0xddda;
    /* JR 17 */
    /* 01:5f3a */     gb_tick(ctx, 12);
    ctx->pc = 0x5f4d; return;
loc_5f3c:
    /* CP $0a */
    /* 01:5f3c */     gb_cp8(ctx, 0x0a);
    /* JR NC,24 */
    /* 01:5f3e */     if (!ctx->f_c) {
        ctx->pc = 0x5f58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f40:
    /* LD HL,$db16 */
    /* 01:5f40 */     ctx->hl = 0xdb16;
    /* LD E,A */
    /* 01:5f43 */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:5f44 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:5f46 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:5f48 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:5f49 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5f4a */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 01:5f4c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5f4d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5f4d:
    /* LD DE,$dbcc */
    /* 01:5f4d */     ctx->de = 0xdbcc;
    /* LD C,$05 */
    /* 01:5f50 */     ctx->c = 0x05;
    ctx->pc = 0x5f52;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f52:
    /* LD A,(DE) */
    /* 01:5f52 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:5f53 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:5f54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5f54 */     ctx->hl++;
    /* DEC C */
    /* 01:5f55 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5f56 */     if (!ctx->f_z) {
        ctx->pc = 0x5f52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f58;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f58:
    /* POP BC */
    /* 01:5f58 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5f59 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:5f3d */
void func_01_5f3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f3d: goto loc_5f3d;
        case 0x5f40: goto loc_5f40;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f52: goto loc_5f52;
        case 0x5f58: goto loc_5f58;
        default: break;
    }

loc_5f3d:
    /* LD A,(BC) */
    /* 01:5f3d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,24 */
    /* 01:5f3e */     if (!ctx->f_c) {
        ctx->pc = 0x5f58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f40:
    /* LD HL,$db16 */
    /* 01:5f40 */     ctx->hl = 0xdb16;
    /* LD E,A */
    /* 01:5f43 */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:5f44 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:5f46 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:5f48 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:5f49 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5f4a */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 01:5f4c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5f4d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5f4d:
    /* LD DE,$dbcc */
    /* 01:5f4d */     ctx->de = 0xdbcc;
    /* LD C,$05 */
    /* 01:5f50 */     ctx->c = 0x05;
    ctx->pc = 0x5f52;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f52:
    /* LD A,(DE) */
    /* 01:5f52 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:5f53 */     ctx->de++;
    /* LD (HL+),A */
    /* 01:5f54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5f54 */     ctx->hl++;
    /* DEC C */
    /* 01:5f55 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 01:5f56 */     if (!ctx->f_z) {
        ctx->pc = 0x5f52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f58;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f58:
    /* POP BC */
    /* 01:5f58 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5f59 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:5f6e */
void func_01_5f6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f6e: goto loc_5f6e;
        case 0x5f7c: goto loc_5f7c;
        case 0x5f7f: goto loc_5f7f;
        case 0x5f83: goto loc_5f83;
        case 0x5f94: goto loc_5f94;
        case 0x5f9e: goto loc_5f9e;
        case 0x5faf: goto loc_5faf;
        case 0x5fb3: goto loc_5fb3;
        case 0x5fc1: goto loc_5fc1;
        default: break;
    }

loc_5f6e:
    /* LD HL,$c460 */
    /* 01:5f6e */     ctx->hl = 0xc460;
    /* ADD HL,DE */
    /* 01:5f71 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e4) */
    /* 01:5f72 */     ctx->a = gb_read8(ctx, 0xffe4);
    /* LD (HL),A */
    /* 01:5f74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC A */
    /* 01:5f75 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$e4),A */
    /* 01:5f76 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* PUSH BC */
    /* 01:5f78 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 01:5f79 */     ctx->a = gb_read8(ctx, 0xc125);
    ctx->pc = 0x5f7c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5f7c:
    /* LD C,A */
    /* 01:5f7c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5f7d */     ctx->b = 0x00;
    ctx->pc = 0x5f7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f7f:
    /* LD HL,$5f5a */
    /* 01:5f7f */     ctx->hl = 0x5f5a;
    /* ADD HL,BC */
    /* 01:5f82 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5f83;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f83:
    /* LD A,(HL) */
    /* 01:5f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5f84 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5f5f */
    /* 01:5f86 */     ctx->hl = 0x5f5f;
    /* ADD HL,BC */
    /* 01:5f89 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5f8b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$5f64 */
    /* 01:5f8d */     ctx->hl = 0x5f64;
    /* ADD HL,BC */
    /* 01:5f90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:5f92 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x5f94;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5f94:
    /* LD HL,$5f69 */
    /* 01:5f94 */     ctx->hl = 0x5f69;
    /* ADD HL,BC */
    /* 01:5f97 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5f99 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$c200 */
    /* 01:5f9b */     ctx->hl = 0xc200;
    ctx->pc = 0x5f9e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f9e:
    /* ADD HL,DE */
    /* 01:5f9e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 01:5f9f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 01:5fa1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fa2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fa3 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c220 */
    /* 01:5fa5 */     ctx->hl = 0xc220;
    /* ADD HL,DE */
    /* 01:5fa8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 01:5fa9 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RL r */
    /* 01:5fab */     ctx->c = gb_rl(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 01:5fad */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fae */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5faf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5faf:
    /* LD HL,$c210 */
    /* 01:5faf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:5fb2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fb3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fb3:
    /* LDH A,($FF00+$d9) */
    /* 01:5fb3 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 01:5fb5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fb7 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c230 */
    /* 01:5fb9 */     ctx->hl = 0xc230;
    /* ADD HL,DE */
    /* 01:5fbc */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$da) */
    /* 01:5fbd */     ctx->a = gb_read8(ctx, 0xffda);
    /* RL r */
    /* 01:5fbf */     ctx->c = gb_rl(ctx, ctx->c);
    ctx->pc = 0x5fc1;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5fc1:
    /* ADC A,(HL) */
    /* 01:5fc1 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 01:5fc3 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5fc4 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 01:5f7a */
void func_01_5f7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f7a: goto loc_5f7a;
        case 0x5f7c: goto loc_5f7c;
        case 0x5f7f: goto loc_5f7f;
        case 0x5f83: goto loc_5f83;
        case 0x5f94: goto loc_5f94;
        case 0x5f9e: goto loc_5f9e;
        case 0x5faf: goto loc_5faf;
        case 0x5fb3: goto loc_5fb3;
        case 0x5fc1: goto loc_5fc1;
        default: break;
    }

loc_5f7a:
    /* DEC H */
    /* 01:5f7a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* POP BC */
    /* 01:5f7b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5f7c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f7c:
    /* LD C,A */
    /* 01:5f7c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:5f7d */     ctx->b = 0x00;
    ctx->pc = 0x5f7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f7f:
    /* LD HL,$5f5a */
    /* 01:5f7f */     ctx->hl = 0x5f5a;
    /* ADD HL,BC */
    /* 01:5f82 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5f83;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f83:
    /* LD A,(HL) */
    /* 01:5f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5f84 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5f5f */
    /* 01:5f86 */     ctx->hl = 0x5f5f;
    /* ADD HL,BC */
    /* 01:5f89 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5f8b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$5f64 */
    /* 01:5f8d */     ctx->hl = 0x5f64;
    /* ADD HL,BC */
    /* 01:5f90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:5f92 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x5f94;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5f94:
    /* LD HL,$5f69 */
    /* 01:5f94 */     ctx->hl = 0x5f69;
    /* ADD HL,BC */
    /* 01:5f97 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5f99 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$c200 */
    /* 01:5f9b */     ctx->hl = 0xc200;
    ctx->pc = 0x5f9e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f9e:
    /* ADD HL,DE */
    /* 01:5f9e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 01:5f9f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 01:5fa1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fa2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fa3 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c220 */
    /* 01:5fa5 */     ctx->hl = 0xc220;
    /* ADD HL,DE */
    /* 01:5fa8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 01:5fa9 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RL r */
    /* 01:5fab */     ctx->c = gb_rl(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 01:5fad */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fae */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5faf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5faf:
    /* LD HL,$c210 */
    /* 01:5faf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:5fb2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fb3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fb3:
    /* LDH A,($FF00+$d9) */
    /* 01:5fb3 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 01:5fb5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fb7 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c230 */
    /* 01:5fb9 */     ctx->hl = 0xc230;
    /* ADD HL,DE */
    /* 01:5fbc */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$da) */
    /* 01:5fbd */     ctx->a = gb_read8(ctx, 0xffda);
    /* RL r */
    /* 01:5fbf */     ctx->c = gb_rl(ctx, ctx->c);
    ctx->pc = 0x5fc1;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5fc1:
    /* ADC A,(HL) */
    /* 01:5fc1 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 01:5fc3 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5fc4 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 01:5f81 */
void func_01_5f81(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f81: goto loc_5f81;
        case 0x5f83: goto loc_5f83;
        case 0x5f94: goto loc_5f94;
        case 0x5f9e: goto loc_5f9e;
        case 0x5faf: goto loc_5faf;
        case 0x5fb3: goto loc_5fb3;
        case 0x5fc1: goto loc_5fc1;
        default: break;
    }

loc_5f81:
    /* LD E,A */
    /* 01:5f81 */     ctx->e = ctx->a;
    /* ADD HL,BC */
    /* 01:5f82 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5f83;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f83:
    /* LD A,(HL) */
    /* 01:5f83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:5f84 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$5f5f */
    /* 01:5f86 */     ctx->hl = 0x5f5f;
    /* ADD HL,BC */
    /* 01:5f89 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 01:5f8b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$5f64 */
    /* 01:5f8d */     ctx->hl = 0x5f64;
    /* ADD HL,BC */
    /* 01:5f90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 01:5f92 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x5f94;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5f94:
    /* LD HL,$5f69 */
    /* 01:5f94 */     ctx->hl = 0x5f69;
    /* ADD HL,BC */
    /* 01:5f97 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:5f98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:5f99 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$c200 */
    /* 01:5f9b */     ctx->hl = 0xc200;
    ctx->pc = 0x5f9e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f9e:
    /* ADD HL,DE */
    /* 01:5f9e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 01:5f9f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 01:5fa1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fa2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fa3 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c220 */
    /* 01:5fa5 */     ctx->hl = 0xc220;
    /* ADD HL,DE */
    /* 01:5fa8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 01:5fa9 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RL r */
    /* 01:5fab */     ctx->c = gb_rl(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 01:5fad */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fae */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5faf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5faf:
    /* LD HL,$c210 */
    /* 01:5faf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:5fb2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fb3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fb3:
    /* LDH A,($FF00+$d9) */
    /* 01:5fb3 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 01:5fb5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RR r */
    /* 01:5fb7 */     ctx->c = gb_rr(ctx, ctx->c);
    /* LD HL,$c230 */
    /* 01:5fb9 */     ctx->hl = 0xc230;
    /* ADD HL,DE */
    /* 01:5fbc */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$da) */
    /* 01:5fbd */     ctx->a = gb_read8(ctx, 0xffda);
    /* RL r */
    /* 01:5fbf */     ctx->c = gb_rl(ctx, ctx->c);
    ctx->pc = 0x5fc1;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5fc1:
    /* ADC A,(HL) */
    /* 01:5fc1 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:5fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 01:5fc3 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:5fc4 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 01:5fc5 */
void func_01_5fc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fc5: goto loc_5fc5;
        case 0x5fc9: goto loc_5fc9;
        case 0x5fcc: goto loc_5fcc;
        case 0x5fcd: goto loc_5fcd;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd0: goto loc_5fd0;
        case 0x5fd3: goto loc_5fd3;
        case 0x5fd7: goto loc_5fd7;
        case 0x5fdb: goto loc_5fdb;
        case 0x5fdc: goto loc_5fdc;
        case 0x5fe6: goto loc_5fe6;
        case 0x5fea: goto loc_5fea;
        case 0x5fed: goto loc_5fed;
        case 0x5ff0: goto loc_5ff0;
        default: break;
    }

loc_5fc5:
    /* LD C,$06 */
    /* 01:5fc5 */     ctx->c = 0x06;
    /* LDH A,($FF00+$f6) */
    /* 01:5fc7 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x5fc9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fc9:
    /* LD HL,$ce81 */
    /* 01:5fc9 */     ctx->hl = 0xce81;
    ctx->pc = 0x5fcc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fcc:
    /* CP (HL) */
    /* 01:5fcc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x5fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fcd:
    /* JR Z,33 */
    /* 01:5fcd */     if (ctx->f_z) {
        ctx->pc = 0x5ff0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fcf:
    /* INC HL */
    /* 01:5fcf */     ctx->hl++;
    ctx->pc = 0x5fd0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fd0:
    /* DEC C */
    /* 01:5fd0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 01:5fd1 */     if (!ctx->f_z) {
        ctx->pc = 0x5fcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fd3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fd3:
    /* LD A,($ce80) */
    /* 01:5fd3 */     ctx->a = gb_read8(ctx, 0xce80);
    /* INC A */
    /* 01:5fd6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fd7:
    /* CP $06 */
    /* 01:5fd7 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 01:5fd9 */     if (!ctx->f_z) {
        ctx->pc = 0x5fdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fdb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5fdb:
    /* XOR A */
    /* 01:5fdb */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5fdc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5fdc:
    /* LD ($ce80),A */
    /* 01:5fdc */     gb_write8(ctx, 0xce80, ctx->a);
    /* LD E,A */
    /* 01:5fdf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5fe0 */     ctx->d = 0x00;
    /* LD HL,$ce81 */
    /* 01:5fe2 */     ctx->hl = 0xce81;
    /* ADD HL,DE */
    /* 01:5fe5 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fe6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5fe6:
    /* LD E,(HL) */
    /* 01:5fe6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f6) */
    /* 01:5fe7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD (HL),A */
    /* 01:5fe9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5fea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fea:
    /* LD HL,$cf00 */
    /* 01:5fea */     ctx->hl = 0xcf00;
    ctx->pc = 0x5fed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fed:
    /* ADD HL,DE */
    /* 01:5fed */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 01:5fee */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x5ff0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ff0:
    /* RET */
    /* 01:5ff0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5fc6 */
void func_01_5fc6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fc6: goto loc_5fc6;
        case 0x5fc8: goto loc_5fc8;
        case 0x5fcc: goto loc_5fcc;
        case 0x5fcd: goto loc_5fcd;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd0: goto loc_5fd0;
        case 0x5fd3: goto loc_5fd3;
        case 0x5fd7: goto loc_5fd7;
        case 0x5fdb: goto loc_5fdb;
        case 0x5fdc: goto loc_5fdc;
        case 0x5fe6: goto loc_5fe6;
        case 0x5fea: goto loc_5fea;
        case 0x5fed: goto loc_5fed;
        case 0x5ff0: goto loc_5ff0;
        default: break;
    }

loc_5fc6:
    /* LD B,$f0 */
    /* 01:5fc6 */     ctx->b = 0xf0;
    ctx->pc = 0x5fc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc8:
    /* OR $21 */
    /* 01:5fc8 */     gb_or8(ctx, 0x21);
    /* ADD A,C */
    /* 01:5fca */     gb_add8(ctx, ctx->c);
    /* ADC A,$be */
    /* 01:5fcb */     gb_adc8(ctx, 0xbe);
    ctx->pc = 0x5fcd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5fcd; /* fallthrough */
loc_5fcc:
    /* CP (HL) */
    /* 01:5fcc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x5fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fcd:
    /* JR Z,33 */
    /* 01:5fcd */     if (ctx->f_z) {
        ctx->pc = 0x5ff0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fcf:
    /* INC HL */
    /* 01:5fcf */     ctx->hl++;
    ctx->pc = 0x5fd0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fd0:
    /* DEC C */
    /* 01:5fd0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 01:5fd1 */     if (!ctx->f_z) {
        ctx->pc = 0x5fcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fd3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fd3:
    /* LD A,($ce80) */
    /* 01:5fd3 */     ctx->a = gb_read8(ctx, 0xce80);
    /* INC A */
    /* 01:5fd6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fd7:
    /* CP $06 */
    /* 01:5fd7 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 01:5fd9 */     if (!ctx->f_z) {
        ctx->pc = 0x5fdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fdb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5fdb:
    /* XOR A */
    /* 01:5fdb */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5fdc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5fdc:
    /* LD ($ce80),A */
    /* 01:5fdc */     gb_write8(ctx, 0xce80, ctx->a);
    /* LD E,A */
    /* 01:5fdf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:5fe0 */     ctx->d = 0x00;
    /* LD HL,$ce81 */
    /* 01:5fe2 */     ctx->hl = 0xce81;
    /* ADD HL,DE */
    /* 01:5fe5 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fe6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5fe6:
    /* LD E,(HL) */
    /* 01:5fe6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f6) */
    /* 01:5fe7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD (HL),A */
    /* 01:5fe9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5fea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fea:
    /* LD HL,$cf00 */
    /* 01:5fea */     ctx->hl = 0xcf00;
    ctx->pc = 0x5fed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fed:
    /* ADD HL,DE */
    /* 01:5fed */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 01:5fee */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x5ff0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ff0:
    /* RET */
    /* 01:5ff0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5fe1 */
void func_01_5fe1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe1: goto loc_5fe1;
        case 0x5fe6: goto loc_5fe6;
        case 0x5fea: goto loc_5fea;
        case 0x5fed: goto loc_5fed;
        case 0x5ff0: goto loc_5ff0;
        default: break;
    }

loc_5fe1:
    /* NOP */
    /* 01:5fe1 */     /* NOP */
    /* LD HL,$ce81 */
    /* 01:5fe2 */     ctx->hl = 0xce81;
    /* ADD HL,DE */
    /* 01:5fe5 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5fe6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5fe6:
    /* LD E,(HL) */
    /* 01:5fe6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f6) */
    /* 01:5fe7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD (HL),A */
    /* 01:5fe9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5fea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fea:
    /* LD HL,$cf00 */
    /* 01:5fea */     ctx->hl = 0xcf00;
    ctx->pc = 0x5fed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fed:
    /* ADD HL,DE */
    /* 01:5fed */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 01:5fee */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x5ff0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ff0:
    /* RET */
    /* 01:5ff0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5feb */
void func_01_5feb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5feb: goto loc_5feb;
        case 0x5fed: goto loc_5fed;
        case 0x5ff0: goto loc_5ff0;
        default: break;
    }

loc_5feb:
    /* NOP */
    /* 01:5feb */     /* NOP */
    /* RST $08 */
    /* 01:5fec */     gb_push16(ctx, 0x5fed);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fed:
    /* ADD HL,DE */
    /* 01:5fed */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 01:5fee */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x5ff0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ff0:
    /* RET */
    /* 01:5ff0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5ff1 */
void func_01_5ff1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff1: goto loc_5ff1;
        case 0x5ff6: goto loc_5ff6;
        case 0x5ff9: goto loc_5ff9;
        case 0x5ffd: goto loc_5ffd;
        case 0x5fff: goto loc_5fff;
        case 0x6006: goto loc_6006;
        case 0x600d: goto loc_600d;
        default: break;
    }

loc_5ff1:
    /* LD HL,$0000 */
    /* 01:5ff1 */     ctx->hl = 0x0000;
    /* LDH A,($FF00+$fe) */
    /* 01:5ff4 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x5ff6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ff6:
    /* AND A */
    /* 01:5ff6 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:5ff7 */     if (ctx->f_z) {
        ctx->pc = 0x5ffd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ff9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ff9:
    /* LD (HL),$00 */
    /* 01:5ff9 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 2 */
    /* 01:5ffb */     gb_tick(ctx, 12);
    ctx->pc = 0x5fff; return;
loc_5ffd:
    /* LD (HL),$ff */
    /* 01:5ffd */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x5fff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fff:
    /* LD B,$28 */
    /* 01:5fff */     ctx->b = 0x28;
    /* LD A,$f4 */
    /* 01:6001 */     ctx->a = 0xf4;
    /* LD HL,$c000 */
    /* 01:6003 */     ctx->hl = 0xc000;
    ctx->pc = 0x6006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6006:
    /* LD (HL+),A */
    /* 01:6006 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6006 */     ctx->hl++;
    /* INC HL */
    /* 01:6007 */     ctx->hl++;
    /* INC HL */
    /* 01:6008 */     ctx->hl++;
    /* INC HL */
    /* 01:6009 */     ctx->hl++;
    /* DEC B */
    /* 01:600a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-7 */
    /* 01:600b */     if (!ctx->f_z) {
        ctx->pc = 0x6006;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x600d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_600d:
    /* RET */
    /* 01:600d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:5ff5 */
void func_01_5ff5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff5: goto loc_5ff5;
        case 0x5ff9: goto loc_5ff9;
        case 0x5ffd: goto loc_5ffd;
        case 0x5fff: goto loc_5fff;
        case 0x6006: goto loc_6006;
        case 0x600d: goto loc_600d;
        default: break;
    }

loc_5ff5:
    /* CP $a7 */
    /* 01:5ff5 */     gb_cp8(ctx, 0xa7);
    /* JR Z,4 */
    /* 01:5ff7 */     if (ctx->f_z) {
        ctx->pc = 0x5ffd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ff9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ff9:
    /* LD (HL),$00 */
    /* 01:5ff9 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 2 */
    /* 01:5ffb */     gb_tick(ctx, 12);
    ctx->pc = 0x5fff; return;
loc_5ffd:
    /* LD (HL),$ff */
    /* 01:5ffd */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x5fff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fff:
    /* LD B,$28 */
    /* 01:5fff */     ctx->b = 0x28;
    /* LD A,$f4 */
    /* 01:6001 */     ctx->a = 0xf4;
    /* LD HL,$c000 */
    /* 01:6003 */     ctx->hl = 0xc000;
    ctx->pc = 0x6006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6006:
    /* LD (HL+),A */
    /* 01:6006 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6006 */     ctx->hl++;
    /* INC HL */
    /* 01:6007 */     ctx->hl++;
    /* INC HL */
    /* 01:6008 */     ctx->hl++;
    /* INC HL */
    /* 01:6009 */     ctx->hl++;
    /* DEC B */
    /* 01:600a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-7 */
    /* 01:600b */     if (!ctx->f_z) {
        ctx->pc = 0x6006;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x600d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_600d:
    /* RET */
    /* 01:600d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6005 */
void func_01_6005(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6005: goto loc_6005;
        case 0x6006: goto loc_6006;
        case 0x600d: goto loc_600d;
        default: break;
    }

loc_6005:
    /* RET NZ */
    /* 01:6005 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6006;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6006:
    /* LD (HL+),A */
    /* 01:6006 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6006 */     ctx->hl++;
    /* INC HL */
    /* 01:6007 */     ctx->hl++;
    /* INC HL */
    /* 01:6008 */     ctx->hl++;
    /* INC HL */
    /* 01:6009 */     ctx->hl++;
    /* DEC B */
    /* 01:600a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-7 */
    /* 01:600b */     if (!ctx->f_z) {
        ctx->pc = 0x6006;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x600d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_600d:
    /* RET */
    /* 01:600d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:600e */
void func_01_600e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x600e: goto loc_600e;
        case 0x6011: goto loc_6011;
        case 0x6014: goto loc_6014;
        case 0x601f: goto loc_601f;
        case 0x6020: goto loc_6020;
        case 0x6021: goto loc_6021;
        case 0x6023: goto loc_6023;
        case 0x6025: goto loc_6025;
        case 0x602c: goto loc_602c;
        case 0x602d: goto loc_602d;
        case 0x6032: goto loc_6032;
        case 0x6037: goto loc_6037;
        case 0x6040: goto loc_6040;
        case 0x6042: goto loc_6042;
        case 0x6047: goto loc_6047;
        case 0x6050: goto loc_6050;
        case 0x6051: goto loc_6051;
        case 0x6053: goto loc_6053;
        case 0x605a: goto loc_605a;
        case 0x605d: goto loc_605d;
        case 0x6060: goto loc_6060;
        case 0x6068: goto loc_6068;
        case 0x606c: goto loc_606c;
        case 0x606e: goto loc_606e;
        case 0x606f: goto loc_606f;
        case 0x6075: goto loc_6075;
        default: break;
    }

loc_600e:
    /* LD A,($c14f) */
    /* 01:600e */     ctx->a = gb_read8(ctx, 0xc14f);
    ctx->pc = 0x6011;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6011:
    /* AND A */
    /* 01:6011 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:6012 */     if (ctx->f_z) {
        ctx->pc = 0x602d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6014;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6014:
    /* LD HL,$c000 */
    /* 01:6014 */     ctx->hl = 0xc000;
    /* LD A,($db9a) */
    /* 01:6017 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* ADD A,$08 */
    /* 01:601a */     gb_add8(ctx, 0x08);
    /* LD D,A */
    /* 01:601c */     ctx->d = ctx->a;
    /* LD E,$28 */
    /* 01:601d */     ctx->e = 0x28;
    ctx->pc = 0x601f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601f:
    /* LD A,(HL) */
    /* 01:601f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6020;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6020:
    /* CP D */
    /* 01:6020 */     gb_cp8(ctx, ctx->d);
    ctx->pc = 0x6021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6021:
    /* JR C,2 */
    /* 01:6021 */     if (ctx->f_c) {
        ctx->pc = 0x6025;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6023;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6023:
    /* LD (HL),$00 */
    /* 01:6023 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6025;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6025:
    /* INC HL */
    /* 01:6025 */     ctx->hl++;
    /* INC HL */
    /* 01:6026 */     ctx->hl++;
    /* INC HL */
    /* 01:6027 */     ctx->hl++;
    /* INC HL */
    /* 01:6028 */     ctx->hl++;
    /* DEC E */
    /* 01:6029 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-13 */
    /* 01:602a */     if (!ctx->f_z) {
        ctx->pc = 0x601f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x602c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_602c:
    /* RET */
    /* 01:602c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_602d:
    /* LD A,($db9a) */
    /* 01:602d */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* AND A */
    /* 01:6030 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:6031 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6032;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6032:
    /* LD A,($c19f) */
    /* 01:6032 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6035 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:6036 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6037;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6037:
    /* LD D,$3e */
    /* 01:6037 */     ctx->d = 0x3e;
    /* LD A,($c19f) */
    /* 01:6039 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 01:603c */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 01:603e */     if (ctx->f_z) {
        ctx->pc = 0x6042;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6040;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6040:
    /* LD D,$58 */
    /* 01:6040 */     ctx->d = 0x58;
    ctx->pc = 0x6042;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6042:
    /* LD E,$1f */
    /* 01:6042 */     ctx->e = 0x1f;
    /* LD HL,$c024 */
    /* 01:6044 */     ctx->hl = 0xc024;
    ctx->pc = 0x6047;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6047:
    /* LD A,(HL) */
    /* 01:6047 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP D */
    /* 01:6048 */     gb_cp8(ctx, ctx->d);
    /* LD A,($c19f) */
    /* 01:6049 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* BIT 7,A */
    /* 01:604c */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 01:604e */     if (!ctx->f_z) {
        ctx->pc = 0x6051;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6050;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6050:
    /* CCF */
    /* 01:6050 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6051:
    /* JR C,27 */
    /* 01:6051 */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6053;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6053:
    /* LD A,($c173) */
    /* 01:6053 */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $4f */
    /* 01:6056 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,18 */
    /* 01:6058 */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x605a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_605a:
    /* LD A,($c112) */
    /* 01:605a */     ctx->a = gb_read8(ctx, 0xc112);
    ctx->pc = 0x605d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_605d:
    /* AND A */
    /* 01:605d */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 01:605e */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6060;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6060:
    /* INC HL */
    /* 01:6060 */     ctx->hl++;
    /* INC HL */
    /* 01:6061 */     ctx->hl++;
    /* LD A,(HL-) */
    /* 01:6062 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6062 */     ctx->hl--;
    /* DEC HL */
    /* 01:6063 */     ctx->hl--;
    /* CP $9a */
    /* 01:6064 */     gb_cp8(ctx, 0x9a);
    /* JR C,4 */
    /* 01:6066 */     if (ctx->f_c) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6068;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6068:
    /* CP $a0 */
    /* 01:6068 */     gb_cp8(ctx, 0xa0);
    /* JR C,2 */
    /* 01:606a */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x606c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_606c:
    /* LD (HL),$00 */
    /* 01:606c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x606e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_606e:
    /* INC HL */
    /* 01:606e */     ctx->hl++;
    ctx->pc = 0x606f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_606f:
    /* INC HL */
    /* 01:606f */     ctx->hl++;
    /* INC HL */
    /* 01:6070 */     ctx->hl++;
    /* INC HL */
    /* 01:6071 */     ctx->hl++;
    /* DEC E */
    /* 01:6072 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-46 */
    /* 01:6073 */     if (!ctx->f_z) {
        ctx->pc = 0x6047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6075;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6075:
    /* RET */
    /* 01:6075 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:600f */
void func_01_600f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x600f: goto loc_600f;
        case 0x6011: goto loc_6011;
        case 0x6014: goto loc_6014;
        case 0x601f: goto loc_601f;
        case 0x6020: goto loc_6020;
        case 0x6021: goto loc_6021;
        case 0x6023: goto loc_6023;
        case 0x6025: goto loc_6025;
        case 0x602c: goto loc_602c;
        case 0x602d: goto loc_602d;
        case 0x6032: goto loc_6032;
        case 0x6037: goto loc_6037;
        case 0x6040: goto loc_6040;
        case 0x6042: goto loc_6042;
        case 0x6047: goto loc_6047;
        case 0x6050: goto loc_6050;
        case 0x6051: goto loc_6051;
        case 0x6053: goto loc_6053;
        case 0x605a: goto loc_605a;
        case 0x605d: goto loc_605d;
        case 0x6060: goto loc_6060;
        case 0x6068: goto loc_6068;
        case 0x606c: goto loc_606c;
        case 0x606e: goto loc_606e;
        case 0x606f: goto loc_606f;
        case 0x6075: goto loc_6075;
        default: break;
    }

loc_600f:
    /* LD C,A */
    /* 01:600f */     ctx->c = ctx->a;
    /* POP BC */
    /* 01:6010 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6011;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6011:
    /* AND A */
    /* 01:6011 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:6012 */     if (ctx->f_z) {
        ctx->pc = 0x602d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6014;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6014:
    /* LD HL,$c000 */
    /* 01:6014 */     ctx->hl = 0xc000;
    /* LD A,($db9a) */
    /* 01:6017 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* ADD A,$08 */
    /* 01:601a */     gb_add8(ctx, 0x08);
    /* LD D,A */
    /* 01:601c */     ctx->d = ctx->a;
    /* LD E,$28 */
    /* 01:601d */     ctx->e = 0x28;
    ctx->pc = 0x601f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601f:
    /* LD A,(HL) */
    /* 01:601f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6020;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6020:
    /* CP D */
    /* 01:6020 */     gb_cp8(ctx, ctx->d);
    ctx->pc = 0x6021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6021:
    /* JR C,2 */
    /* 01:6021 */     if (ctx->f_c) {
        ctx->pc = 0x6025;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6023;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6023:
    /* LD (HL),$00 */
    /* 01:6023 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6025;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6025:
    /* INC HL */
    /* 01:6025 */     ctx->hl++;
    /* INC HL */
    /* 01:6026 */     ctx->hl++;
    /* INC HL */
    /* 01:6027 */     ctx->hl++;
    /* INC HL */
    /* 01:6028 */     ctx->hl++;
    /* DEC E */
    /* 01:6029 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-13 */
    /* 01:602a */     if (!ctx->f_z) {
        ctx->pc = 0x601f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x602c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_602c:
    /* RET */
    /* 01:602c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_602d:
    /* LD A,($db9a) */
    /* 01:602d */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* AND A */
    /* 01:6030 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:6031 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6032;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6032:
    /* LD A,($c19f) */
    /* 01:6032 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6035 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:6036 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6037;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6037:
    /* LD D,$3e */
    /* 01:6037 */     ctx->d = 0x3e;
    /* LD A,($c19f) */
    /* 01:6039 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 01:603c */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 01:603e */     if (ctx->f_z) {
        ctx->pc = 0x6042;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6040;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6040:
    /* LD D,$58 */
    /* 01:6040 */     ctx->d = 0x58;
    ctx->pc = 0x6042;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6042:
    /* LD E,$1f */
    /* 01:6042 */     ctx->e = 0x1f;
    /* LD HL,$c024 */
    /* 01:6044 */     ctx->hl = 0xc024;
    ctx->pc = 0x6047;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6047:
    /* LD A,(HL) */
    /* 01:6047 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP D */
    /* 01:6048 */     gb_cp8(ctx, ctx->d);
    /* LD A,($c19f) */
    /* 01:6049 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* BIT 7,A */
    /* 01:604c */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 01:604e */     if (!ctx->f_z) {
        ctx->pc = 0x6051;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6050;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6050:
    /* CCF */
    /* 01:6050 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6051:
    /* JR C,27 */
    /* 01:6051 */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6053;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6053:
    /* LD A,($c173) */
    /* 01:6053 */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $4f */
    /* 01:6056 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,18 */
    /* 01:6058 */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x605a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_605a:
    /* LD A,($c112) */
    /* 01:605a */     ctx->a = gb_read8(ctx, 0xc112);
    ctx->pc = 0x605d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_605d:
    /* AND A */
    /* 01:605d */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 01:605e */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6060;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6060:
    /* INC HL */
    /* 01:6060 */     ctx->hl++;
    /* INC HL */
    /* 01:6061 */     ctx->hl++;
    /* LD A,(HL-) */
    /* 01:6062 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6062 */     ctx->hl--;
    /* DEC HL */
    /* 01:6063 */     ctx->hl--;
    /* CP $9a */
    /* 01:6064 */     gb_cp8(ctx, 0x9a);
    /* JR C,4 */
    /* 01:6066 */     if (ctx->f_c) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6068;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6068:
    /* CP $a0 */
    /* 01:6068 */     gb_cp8(ctx, 0xa0);
    /* JR C,2 */
    /* 01:606a */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x606c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_606c:
    /* LD (HL),$00 */
    /* 01:606c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x606e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_606e:
    /* INC HL */
    /* 01:606e */     ctx->hl++;
    ctx->pc = 0x606f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_606f:
    /* INC HL */
    /* 01:606f */     ctx->hl++;
    /* INC HL */
    /* 01:6070 */     ctx->hl++;
    /* INC HL */
    /* 01:6071 */     ctx->hl++;
    /* DEC E */
    /* 01:6072 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-46 */
    /* 01:6073 */     if (!ctx->f_z) {
        ctx->pc = 0x6047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6075;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6075:
    /* RET */
    /* 01:6075 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6033 */
void func_01_6033(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6033: goto loc_6033;
        case 0x6037: goto loc_6037;
        case 0x6040: goto loc_6040;
        case 0x6042: goto loc_6042;
        case 0x6047: goto loc_6047;
        case 0x6050: goto loc_6050;
        case 0x6051: goto loc_6051;
        case 0x6053: goto loc_6053;
        case 0x605a: goto loc_605a;
        case 0x605d: goto loc_605d;
        case 0x6060: goto loc_6060;
        case 0x6068: goto loc_6068;
        case 0x606c: goto loc_606c;
        case 0x606e: goto loc_606e;
        case 0x606f: goto loc_606f;
        case 0x6075: goto loc_6075;
        default: break;
    }

loc_6033:
    /* SBC A,A */
    /* 01:6033 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 01:6034 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:6035 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:6036 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6037;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6037:
    /* LD D,$3e */
    /* 01:6037 */     ctx->d = 0x3e;
    /* LD A,($c19f) */
    /* 01:6039 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 01:603c */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 01:603e */     if (ctx->f_z) {
        ctx->pc = 0x6042;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6040;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6040:
    /* LD D,$58 */
    /* 01:6040 */     ctx->d = 0x58;
    ctx->pc = 0x6042;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6042:
    /* LD E,$1f */
    /* 01:6042 */     ctx->e = 0x1f;
    /* LD HL,$c024 */
    /* 01:6044 */     ctx->hl = 0xc024;
    ctx->pc = 0x6047;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6047:
    /* LD A,(HL) */
    /* 01:6047 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP D */
    /* 01:6048 */     gb_cp8(ctx, ctx->d);
    /* LD A,($c19f) */
    /* 01:6049 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* BIT 7,A */
    /* 01:604c */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 01:604e */     if (!ctx->f_z) {
        ctx->pc = 0x6051;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6050;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6050:
    /* CCF */
    /* 01:6050 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6051:
    /* JR C,27 */
    /* 01:6051 */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6053;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6053:
    /* LD A,($c173) */
    /* 01:6053 */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $4f */
    /* 01:6056 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,18 */
    /* 01:6058 */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x605a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_605a:
    /* LD A,($c112) */
    /* 01:605a */     ctx->a = gb_read8(ctx, 0xc112);
    ctx->pc = 0x605d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_605d:
    /* AND A */
    /* 01:605d */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 01:605e */     if (!ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6060;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6060:
    /* INC HL */
    /* 01:6060 */     ctx->hl++;
    /* INC HL */
    /* 01:6061 */     ctx->hl++;
    /* LD A,(HL-) */
    /* 01:6062 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6062 */     ctx->hl--;
    /* DEC HL */
    /* 01:6063 */     ctx->hl--;
    /* CP $9a */
    /* 01:6064 */     gb_cp8(ctx, 0x9a);
    /* JR C,4 */
    /* 01:6066 */     if (ctx->f_c) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6068;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6068:
    /* CP $a0 */
    /* 01:6068 */     gb_cp8(ctx, 0xa0);
    /* JR C,2 */
    /* 01:606a */     if (ctx->f_c) {
        ctx->pc = 0x606e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x606c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_606c:
    /* LD (HL),$00 */
    /* 01:606c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x606e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_606e:
    /* INC HL */
    /* 01:606e */     ctx->hl++;
    ctx->pc = 0x606f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_606f:
    /* INC HL */
    /* 01:606f */     ctx->hl++;
    /* INC HL */
    /* 01:6070 */     ctx->hl++;
    /* INC HL */
    /* 01:6071 */     ctx->hl++;
    /* DEC E */
    /* 01:6072 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-46 */
    /* 01:6073 */     if (!ctx->f_z) {
        ctx->pc = 0x6047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6075;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6075:
    /* RET */
    /* 01:6075 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6076 */
void func_01_6076(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6076: goto loc_6076;
        case 0x607c: goto loc_607c;
        case 0x6080: goto loc_6080;
        case 0x6085: goto loc_6085;
        case 0x6088: goto loc_6088;
        case 0x608b: goto loc_608b;
        case 0x608e: goto loc_608e;
        case 0x6093: goto loc_6093;
        case 0x6096: goto loc_6096;
        case 0x609d: goto loc_609d;
        case 0x60a1: goto loc_60a1;
        case 0x60aa: goto loc_60aa;
        case 0x60b2: goto loc_60b2;
        case 0x60b3: goto loc_60b3;
        case 0x60b9: goto loc_60b9;
        case 0x60be: goto loc_60be;
        case 0x60d7: goto loc_60d7;
        case 0x60de: goto loc_60de;
        case 0x60e2: goto loc_60e2;
        case 0x60e8: goto loc_60e8;
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x60f5: goto loc_60f5;
        case 0x60fc: goto loc_60fc;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6106: goto loc_6106;
        case 0x610a: goto loc_610a;
        case 0x6113: goto loc_6113;
        case 0x611b: goto loc_611b;
        case 0x611c: goto loc_611c;
        case 0x6122: goto loc_6122;
        case 0x6127: goto loc_6127;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_6076:
    /* LD A,($dba5) */
    /* 01:6076 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:6079 */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 01:607a */     if (ctx->f_z) {
        ctx->pc = 0x6096;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x607c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_607c:
    /* LDH A,($FF00+$f9) */
    /* 01:607c */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:607e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:607f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6080;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6080:
    /* LDH A,($FF00+$f7) */
    /* 01:6080 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $16 */
    /* 01:6082 */     gb_cp8(ctx, 0x16);
    /* RET Z */
    /* 01:6084 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6085;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6085:
    /* CP $14 */
    /* 01:6085 */     gb_cp8(ctx, 0x14);
    /* RET Z */
    /* 01:6087 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6088;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6088:
    /* CP $13 */
    /* 01:6088 */     gb_cp8(ctx, 0x13);
    /* RET Z */
    /* 01:608a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x608b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_608b:
    /* CP $0a */
    /* 01:608b */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 01:608d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x608e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_608e:
    /* LDH A,($FF00+$f6) */
    /* 01:608e */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 01:6090 */     gb_cp8(ctx, 0xfd);
    /* RET Z */
    /* 01:6092 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6093;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6093:
    /* CP $b1 */
    /* 01:6093 */     gb_cp8(ctx, 0xb1);
    /* RET Z */
    /* 01:6095 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6096;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6096:
    /* LD A,($db7b) */
    /* 01:6096 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* CP $01 */
    /* 01:6099 */     gb_cp8(ctx, 0x01);
    /* JR NZ,58 */
    /* 01:609b */     if (!ctx->f_z) {
        ctx->pc = 0x60d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x609d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_609d:
    /* LD E,$0f */
    /* 01:609d */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:609f */     ctx->d = 0x00;
    ctx->pc = 0x60a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60a1:
    /* LD HL,$c3a0 */
    /* 01:60a1 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:60a4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d5 */
    /* 01:60a6 */     gb_cp8(ctx, 0xd5);
    /* JR NZ,9 */
    /* 01:60a8 */     if (!ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_60aa:
    /* LD HL,$c280 */
    /* 01:60aa */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:60ad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:60af */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:60b0 */     if (ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60b2:
    /* LD (HL),D */
    /* 01:60b2 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x60b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60b3:
    /* DEC E */
    /* 01:60b3 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:60b4 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:60b5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:60b7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60b9:
    /* LD A,$d5 */
    /* 01:60b9 */     ctx->a = 0xd5;
    /* CALL $3b7d */
    /* 01:60bb */     gb_push16(ctx, 0x60be);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_60be:
    /* LDH A,($FF00+$98) */
    /* 01:60be */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:60c0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:60c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:60c5 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:60c7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:60ca */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:60cc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:60ce */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:60d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:60d2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:60d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x60d7;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_60d7:
    /* LD A,($db79) */
    /* 01:60d7 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* CP $01 */
    /* 01:60da */     gb_cp8(ctx, 0x01);
    /* JR Z,40 */
    /* 01:60dc */     if (ctx->f_z) {
        ctx->pc = 0x6106;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60de:
    /* CP $02 */
    /* 01:60de */     gb_cp8(ctx, 0x02);
    /* JR NZ,96 */
    /* 01:60e0 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60e2:
    /* LD A,($dba5) */
    /* 01:60e2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:60e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,90 */
    /* 01:60e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60e8:
    /* LDH A,($FF00+$f6) */
    /* 01:60e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x60ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60ea:
    /* CP $40 */
    /* 01:60ea */     gb_cp8(ctx, 0x40);
    /* JR C,84 */
    /* 01:60ec */     if (ctx->f_c) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ee:
    /* LD A,($db68) */
    /* 01:60ee */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 01:60f1 */     gb_and8(ctx, 0x02);
    /* JR Z,77 */
    /* 01:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60f5:
    /* LD A,($db43) */
    /* 01:60f5 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 01:60f8 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 01:60fa */     if (ctx->f_c) {
        ctx->pc = 0x60ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fc:
    /* XOR A */
    /* 01:60fc */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:60fd */     gb_tick(ctx, 12);
    ctx->pc = 0x6101; return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6106:
    /* LD E,$0f */
    /* 01:6106 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:6108 */     ctx->d = 0x00;
    ctx->pc = 0x610a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610a:
    /* LD HL,$c3a0 */
    /* 01:610a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:610d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:610e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 01:610f */     gb_cp8(ctx, 0xd4);
    /* JR NZ,9 */
    /* 01:6111 */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6113;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6113:
    /* LD HL,$c280 */
    /* 01:6113 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6116 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6118 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6119 */     if (ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_611b:
    /* LD (HL),D */
    /* 01:611b */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x611c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611c:
    /* DEC E */
    /* 01:611c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:611d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:611e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6120 */     if (!ctx->f_z) {
        ctx->pc = 0x610a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6122;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6122:
    /* LD A,$d4 */
    /* 01:6122 */     ctx->a = 0xd4;
    /* CALL $3b7d */
    /* 01:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$98) */
    /* 01:6127 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:6129 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:612c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:612d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:612e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6130 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:6133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:6134 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 01:6139 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 01:613c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 01:613d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 01:613e */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 01:6140 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6142;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6089 */
void func_01_6089(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6089: goto loc_6089;
        case 0x608b: goto loc_608b;
        case 0x608e: goto loc_608e;
        case 0x6093: goto loc_6093;
        case 0x6096: goto loc_6096;
        case 0x609d: goto loc_609d;
        case 0x60a1: goto loc_60a1;
        case 0x60aa: goto loc_60aa;
        case 0x60b2: goto loc_60b2;
        case 0x60b3: goto loc_60b3;
        case 0x60b9: goto loc_60b9;
        case 0x60be: goto loc_60be;
        case 0x60d7: goto loc_60d7;
        case 0x60de: goto loc_60de;
        case 0x60e2: goto loc_60e2;
        case 0x60e8: goto loc_60e8;
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x60f5: goto loc_60f5;
        case 0x60fc: goto loc_60fc;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6106: goto loc_6106;
        case 0x610a: goto loc_610a;
        case 0x6113: goto loc_6113;
        case 0x611b: goto loc_611b;
        case 0x611c: goto loc_611c;
        case 0x6122: goto loc_6122;
        case 0x6127: goto loc_6127;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_6089:
    /* INC DE */
    /* 01:6089 */     ctx->de++;
    /* RET Z */
    /* 01:608a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x608b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_608b:
    /* CP $0a */
    /* 01:608b */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 01:608d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x608e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_608e:
    /* LDH A,($FF00+$f6) */
    /* 01:608e */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 01:6090 */     gb_cp8(ctx, 0xfd);
    /* RET Z */
    /* 01:6092 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6093;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6093:
    /* CP $b1 */
    /* 01:6093 */     gb_cp8(ctx, 0xb1);
    /* RET Z */
    /* 01:6095 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6096;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6096:
    /* LD A,($db7b) */
    /* 01:6096 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* CP $01 */
    /* 01:6099 */     gb_cp8(ctx, 0x01);
    /* JR NZ,58 */
    /* 01:609b */     if (!ctx->f_z) {
        ctx->pc = 0x60d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x609d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_609d:
    /* LD E,$0f */
    /* 01:609d */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:609f */     ctx->d = 0x00;
    ctx->pc = 0x60a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60a1:
    /* LD HL,$c3a0 */
    /* 01:60a1 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:60a4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d5 */
    /* 01:60a6 */     gb_cp8(ctx, 0xd5);
    /* JR NZ,9 */
    /* 01:60a8 */     if (!ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_60aa:
    /* LD HL,$c280 */
    /* 01:60aa */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:60ad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:60af */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:60b0 */     if (ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60b2:
    /* LD (HL),D */
    /* 01:60b2 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x60b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60b3:
    /* DEC E */
    /* 01:60b3 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:60b4 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:60b5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:60b7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60b9:
    /* LD A,$d5 */
    /* 01:60b9 */     ctx->a = 0xd5;
    /* CALL $3b7d */
    /* 01:60bb */     gb_push16(ctx, 0x60be);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_60be:
    /* LDH A,($FF00+$98) */
    /* 01:60be */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:60c0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:60c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:60c5 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:60c7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:60ca */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:60cc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:60ce */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:60d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:60d2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:60d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x60d7;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_60d7:
    /* LD A,($db79) */
    /* 01:60d7 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* CP $01 */
    /* 01:60da */     gb_cp8(ctx, 0x01);
    /* JR Z,40 */
    /* 01:60dc */     if (ctx->f_z) {
        ctx->pc = 0x6106;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60de:
    /* CP $02 */
    /* 01:60de */     gb_cp8(ctx, 0x02);
    /* JR NZ,96 */
    /* 01:60e0 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60e2:
    /* LD A,($dba5) */
    /* 01:60e2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:60e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,90 */
    /* 01:60e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60e8:
    /* LDH A,($FF00+$f6) */
    /* 01:60e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x60ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60ea:
    /* CP $40 */
    /* 01:60ea */     gb_cp8(ctx, 0x40);
    /* JR C,84 */
    /* 01:60ec */     if (ctx->f_c) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ee:
    /* LD A,($db68) */
    /* 01:60ee */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 01:60f1 */     gb_and8(ctx, 0x02);
    /* JR Z,77 */
    /* 01:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60f5:
    /* LD A,($db43) */
    /* 01:60f5 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 01:60f8 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 01:60fa */     if (ctx->f_c) {
        ctx->pc = 0x60ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fc:
    /* XOR A */
    /* 01:60fc */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:60fd */     gb_tick(ctx, 12);
    ctx->pc = 0x6101; return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6106:
    /* LD E,$0f */
    /* 01:6106 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:6108 */     ctx->d = 0x00;
    ctx->pc = 0x610a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610a:
    /* LD HL,$c3a0 */
    /* 01:610a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:610d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:610e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 01:610f */     gb_cp8(ctx, 0xd4);
    /* JR NZ,9 */
    /* 01:6111 */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6113;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6113:
    /* LD HL,$c280 */
    /* 01:6113 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6116 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6118 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6119 */     if (ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_611b:
    /* LD (HL),D */
    /* 01:611b */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x611c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611c:
    /* DEC E */
    /* 01:611c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:611d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:611e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6120 */     if (!ctx->f_z) {
        ctx->pc = 0x610a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6122;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6122:
    /* LD A,$d4 */
    /* 01:6122 */     ctx->a = 0xd4;
    /* CALL $3b7d */
    /* 01:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$98) */
    /* 01:6127 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:6129 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:612c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:612d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:612e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6130 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:6133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:6134 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 01:6139 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 01:613c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 01:613d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 01:613e */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 01:6140 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6142;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:60a0 */
void func_01_60a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60a0: goto loc_60a0;
        case 0x60a1: goto loc_60a1;
        case 0x60aa: goto loc_60aa;
        case 0x60b2: goto loc_60b2;
        case 0x60b3: goto loc_60b3;
        case 0x60b9: goto loc_60b9;
        case 0x60be: goto loc_60be;
        case 0x60d7: goto loc_60d7;
        case 0x60de: goto loc_60de;
        case 0x60e2: goto loc_60e2;
        case 0x60e8: goto loc_60e8;
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x60f5: goto loc_60f5;
        case 0x60fc: goto loc_60fc;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6106: goto loc_6106;
        case 0x610a: goto loc_610a;
        case 0x6113: goto loc_6113;
        case 0x611b: goto loc_611b;
        case 0x611c: goto loc_611c;
        case 0x6122: goto loc_6122;
        case 0x6127: goto loc_6127;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_60a0:
    /* NOP */
    /* 01:60a0 */     /* NOP */
    ctx->pc = 0x60a1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_60a1:
    /* LD HL,$c3a0 */
    /* 01:60a1 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:60a4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d5 */
    /* 01:60a6 */     gb_cp8(ctx, 0xd5);
    /* JR NZ,9 */
    /* 01:60a8 */     if (!ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_60aa:
    /* LD HL,$c280 */
    /* 01:60aa */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:60ad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:60ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:60af */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:60b0 */     if (ctx->f_z) {
        ctx->pc = 0x60b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60b2:
    /* LD (HL),D */
    /* 01:60b2 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x60b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60b3:
    /* DEC E */
    /* 01:60b3 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:60b4 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:60b5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:60b7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60b9:
    /* LD A,$d5 */
    /* 01:60b9 */     ctx->a = 0xd5;
    /* CALL $3b7d */
    /* 01:60bb */     gb_push16(ctx, 0x60be);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_60be:
    /* LDH A,($FF00+$98) */
    /* 01:60be */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:60c0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:60c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:60c5 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:60c7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:60ca */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:60cc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:60ce */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:60d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:60d2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:60d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x60d7;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_60d7:
    /* LD A,($db79) */
    /* 01:60d7 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* CP $01 */
    /* 01:60da */     gb_cp8(ctx, 0x01);
    /* JR Z,40 */
    /* 01:60dc */     if (ctx->f_z) {
        ctx->pc = 0x6106;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60de:
    /* CP $02 */
    /* 01:60de */     gb_cp8(ctx, 0x02);
    /* JR NZ,96 */
    /* 01:60e0 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60e2:
    /* LD A,($dba5) */
    /* 01:60e2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:60e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,90 */
    /* 01:60e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60e8:
    /* LDH A,($FF00+$f6) */
    /* 01:60e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x60ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60ea:
    /* CP $40 */
    /* 01:60ea */     gb_cp8(ctx, 0x40);
    /* JR C,84 */
    /* 01:60ec */     if (ctx->f_c) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ee:
    /* LD A,($db68) */
    /* 01:60ee */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 01:60f1 */     gb_and8(ctx, 0x02);
    /* JR Z,77 */
    /* 01:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60f5:
    /* LD A,($db43) */
    /* 01:60f5 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 01:60f8 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 01:60fa */     if (ctx->f_c) {
        ctx->pc = 0x60ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fc:
    /* XOR A */
    /* 01:60fc */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:60fd */     gb_tick(ctx, 12);
    ctx->pc = 0x6101; return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6106:
    /* LD E,$0f */
    /* 01:6106 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:6108 */     ctx->d = 0x00;
    ctx->pc = 0x610a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610a:
    /* LD HL,$c3a0 */
    /* 01:610a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:610d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:610e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 01:610f */     gb_cp8(ctx, 0xd4);
    /* JR NZ,9 */
    /* 01:6111 */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6113;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6113:
    /* LD HL,$c280 */
    /* 01:6113 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6116 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6118 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6119 */     if (ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_611b:
    /* LD (HL),D */
    /* 01:611b */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x611c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611c:
    /* DEC E */
    /* 01:611c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:611d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:611e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6120 */     if (!ctx->f_z) {
        ctx->pc = 0x610a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6122;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6122:
    /* LD A,$d4 */
    /* 01:6122 */     ctx->a = 0xd4;
    /* CALL $3b7d */
    /* 01:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$98) */
    /* 01:6127 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:6129 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:612c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:612d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:612e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6130 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:6133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:6134 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 01:6139 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 01:613c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 01:613d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 01:613e */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 01:6140 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6142;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:60c6 */
void func_01_60c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c6: goto loc_60c6;
        case 0x60d7: goto loc_60d7;
        case 0x60de: goto loc_60de;
        case 0x60e2: goto loc_60e2;
        case 0x60e8: goto loc_60e8;
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x60f5: goto loc_60f5;
        case 0x60fc: goto loc_60fc;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6106: goto loc_6106;
        case 0x610a: goto loc_610a;
        case 0x6113: goto loc_6113;
        case 0x611b: goto loc_611b;
        case 0x611c: goto loc_611c;
        case 0x6122: goto loc_6122;
        case 0x6127: goto loc_6127;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_60c6:
    /* AND D */
    /* 01:60c6 */     gb_and8(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 01:60c7 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:60ca */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:60cc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:60ce */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:60d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:60d2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:60d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x60d7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_60d7:
    /* LD A,($db79) */
    /* 01:60d7 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* CP $01 */
    /* 01:60da */     gb_cp8(ctx, 0x01);
    /* JR Z,40 */
    /* 01:60dc */     if (ctx->f_z) {
        ctx->pc = 0x6106;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60de:
    /* CP $02 */
    /* 01:60de */     gb_cp8(ctx, 0x02);
    /* JR NZ,96 */
    /* 01:60e0 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60e2:
    /* LD A,($dba5) */
    /* 01:60e2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:60e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,90 */
    /* 01:60e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60e8:
    /* LDH A,($FF00+$f6) */
    /* 01:60e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x60ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60ea:
    /* CP $40 */
    /* 01:60ea */     gb_cp8(ctx, 0x40);
    /* JR C,84 */
    /* 01:60ec */     if (ctx->f_c) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ee:
    /* LD A,($db68) */
    /* 01:60ee */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 01:60f1 */     gb_and8(ctx, 0x02);
    /* JR Z,77 */
    /* 01:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60f5:
    /* LD A,($db43) */
    /* 01:60f5 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 01:60f8 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 01:60fa */     if (ctx->f_c) {
        ctx->pc = 0x60ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fc:
    /* XOR A */
    /* 01:60fc */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:60fd */     gb_tick(ctx, 12);
    ctx->pc = 0x6101; return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6106:
    /* LD E,$0f */
    /* 01:6106 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:6108 */     ctx->d = 0x00;
    ctx->pc = 0x610a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610a:
    /* LD HL,$c3a0 */
    /* 01:610a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:610d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:610e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 01:610f */     gb_cp8(ctx, 0xd4);
    /* JR NZ,9 */
    /* 01:6111 */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6113;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6113:
    /* LD HL,$c280 */
    /* 01:6113 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6116 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6118 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6119 */     if (ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_611b:
    /* LD (HL),D */
    /* 01:611b */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x611c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611c:
    /* DEC E */
    /* 01:611c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:611d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:611e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6120 */     if (!ctx->f_z) {
        ctx->pc = 0x610a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6122;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6122:
    /* LD A,$d4 */
    /* 01:6122 */     ctx->a = 0xd4;
    /* CALL $3b7d */
    /* 01:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$98) */
    /* 01:6127 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:6129 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:612c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:612d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:612e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6130 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:6133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:6134 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 01:6139 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 01:613c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 01:613d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 01:613e */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 01:6140 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6142;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:60cd */
void func_01_60cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60cd: goto loc_60cd;
        case 0x60d7: goto loc_60d7;
        case 0x60de: goto loc_60de;
        case 0x60e2: goto loc_60e2;
        case 0x60e8: goto loc_60e8;
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x60f5: goto loc_60f5;
        case 0x60fc: goto loc_60fc;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6106: goto loc_6106;
        case 0x610a: goto loc_610a;
        case 0x6113: goto loc_6113;
        case 0x611b: goto loc_611b;
        case 0x611c: goto loc_611c;
        case 0x6122: goto loc_6122;
        case 0x6127: goto loc_6127;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_60cd:
    /* SBC A,C */
    /* 01:60cd */     gb_sbc8(ctx, ctx->c);
    /* LD HL,$c13b */
    /* 01:60ce */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:60d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:60d2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:60d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:60d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x60d7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_60d7:
    /* LD A,($db79) */
    /* 01:60d7 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* CP $01 */
    /* 01:60da */     gb_cp8(ctx, 0x01);
    /* JR Z,40 */
    /* 01:60dc */     if (ctx->f_z) {
        ctx->pc = 0x6106;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60de:
    /* CP $02 */
    /* 01:60de */     gb_cp8(ctx, 0x02);
    /* JR NZ,96 */
    /* 01:60e0 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60e2:
    /* LD A,($dba5) */
    /* 01:60e2 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:60e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,90 */
    /* 01:60e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60e8:
    /* LDH A,($FF00+$f6) */
    /* 01:60e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x60ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60ea:
    /* CP $40 */
    /* 01:60ea */     gb_cp8(ctx, 0x40);
    /* JR C,84 */
    /* 01:60ec */     if (ctx->f_c) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ee:
    /* LD A,($db68) */
    /* 01:60ee */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 01:60f1 */     gb_and8(ctx, 0x02);
    /* JR Z,77 */
    /* 01:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60f5:
    /* LD A,($db43) */
    /* 01:60f5 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 01:60f8 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 01:60fa */     if (ctx->f_c) {
        ctx->pc = 0x60ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x60fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fc:
    /* XOR A */
    /* 01:60fc */     gb_xor8(ctx, ctx->a);
    /* JR 2 */
    /* 01:60fd */     gb_tick(ctx, 12);
    ctx->pc = 0x6101; return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6106:
    /* LD E,$0f */
    /* 01:6106 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:6108 */     ctx->d = 0x00;
    ctx->pc = 0x610a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610a:
    /* LD HL,$c3a0 */
    /* 01:610a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:610d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:610e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 01:610f */     gb_cp8(ctx, 0xd4);
    /* JR NZ,9 */
    /* 01:6111 */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6113;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6113:
    /* LD HL,$c280 */
    /* 01:6113 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6116 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6118 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6119 */     if (ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_611b:
    /* LD (HL),D */
    /* 01:611b */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x611c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611c:
    /* DEC E */
    /* 01:611c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:611d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:611e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6120 */     if (!ctx->f_z) {
        ctx->pc = 0x610a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6122;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6122:
    /* LD A,$d4 */
    /* 01:6122 */     ctx->a = 0xd4;
    /* CALL $3b7d */
    /* 01:6124 */     gb_push16(ctx, 0x6127);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6127:
    /* LDH A,($FF00+$98) */
    /* 01:6127 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:6129 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:612c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:612d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:612e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6130 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:6133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:6134 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 01:6139 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 01:613c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 01:613d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 01:613e */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 01:6140 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6142;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:60fe */
void func_01_60fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60fe: goto loc_60fe;
        case 0x60ff: goto loc_60ff;
        case 0x6101: goto loc_6101;
        case 0x6142: goto loc_6142;
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_60fe:
    /* LD (BC),A */
    /* 01:60fe */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x60ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60ff:
    /* LD A,$01 */
    /* 01:60ff */     ctx->a = 0x01;
    ctx->pc = 0x6101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6101:
    /* LD ($db79),A */
    /* 01:6101 */     gb_write8(ctx, 0xdb79, ctx->a);
    /* JR 60 */
    /* 01:6104 */     gb_tick(ctx, 12);
    ctx->pc = 0x6142; return;
loc_6142:
    /* LD A,($db73) */
    /* 01:6142 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 01:6145 */     gb_and8(ctx, ctx->a);
    /* JP Z,$61e2 */
    /* 01:6146 */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6149;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6149:
    /* LD E,$0f */
    /* 01:6149 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:614b */     ctx->d = 0x00;
    ctx->pc = 0x614d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_61e2:
    /* LDH A,($FF00+$f6) */
    /* 01:61e2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a7 */
    /* 01:61e4 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:615d */
void func_01_615d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x614d: goto loc_614d;
        case 0x6156: goto loc_6156;
        case 0x615d: goto loc_615d;
        case 0x615e: goto loc_615e;
        case 0x615f: goto loc_615f;
        case 0x6165: goto loc_6165;
        case 0x616a: goto loc_616a;
        case 0x6177: goto loc_6177;
        case 0x6188: goto loc_6188;
        case 0x6195: goto loc_6195;
        case 0x61a7: goto loc_61a7;
        case 0x61ad: goto loc_61ad;
        case 0x61ba: goto loc_61ba;
        case 0x61c2: goto loc_61c2;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        default: break;
    }

loc_614d:
    /* LD HL,$c3a0 */
    /* 01:614d */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:6150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c1 */
    /* 01:6152 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,9 */
    /* 01:6154 */     if (!ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6156;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6156:
    /* LD HL,$c280 */
    /* 01:6156 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 01:6159 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:615a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:615b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:615c */     if (ctx->f_z) {
        ctx->pc = 0x615f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_615e; /* fallthrough */
loc_615d:
    /* LD BC,$1d72 */
    /* 01:615d */     ctx->bc = 0x1d72;
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_6165; /* fallthrough */
loc_615e:
    /* LD (HL),D */
    /* 01:615e */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x615f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615f:
    /* DEC E */
    /* 01:615f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6160 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6161 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6163 */     if (!ctx->f_z) {
        ctx->pc = 0x614d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6165:
    /* LD A,$c1 */
    /* 01:6165 */     ctx->a = 0xc1;
    /* CALL $3b7d */
    /* 01:6167 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_616a:
    /* LDH A,($FF00+$98) */
    /* 01:616a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:616c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:616f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d155 */
    /* 01:6171 */     ctx->hl = 0xd155;
    /* CALL $61db */
    /* 01:6174 */     gb_push16(ctx, 0x6177);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6177:
    /* LDH A,($FF00+$99) */
    /* 01:6177 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c13b */
    /* 01:6179 */     ctx->hl = 0xc13b;
    /* ADD A,(HL) */
    /* 01:617c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 01:617d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:6180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d175 */
    /* 01:6182 */     ctx->hl = 0xd175;
    /* CALL $61db */
    /* 01:6185 */     gb_push16(ctx, 0x6188);
    ctx->pc = 0x61db;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6188:
    /* LDH A,($FF00+$a2) */
    /* 01:6188 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:618a */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:618d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d195 */
    /* 01:618f */     ctx->hl = 0xd195;
    /* CALL $61db */
    /* 01:6192 */     gb_push16(ctx, 0x6195);
    ctx->pc = 0x61db;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6195:
    /* LD HL,$c440 */
    /* 01:6195 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 01:6198 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 01:6199 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2f0 */
    /* 01:619b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 01:619e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 01:619f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LDH A,($FF00+$f6) */
    /* 01:61a1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a4 */
    /* 01:61a3 */     gb_cp8(ctx, 0xa4);
    /* JR NZ,19 */
    /* 01:61a5 */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61a7:
    /* LDH A,($FF00+$f7) */
    /* 01:61a7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $11 */
    /* 01:61a9 */     gb_cp8(ctx, 0x11);
    /* JR NZ,13 */
    /* 01:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ad:
    /* LD A,$08 */
    /* 01:61ad */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 01:61af */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD ($c167),A */
    /* 01:61b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c300 */
    /* 01:61b4 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 01:61b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$79 */
    /* 01:61b8 */     gb_write8(ctx, ctx->hl, 0x79);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_61ba:
    /* LDH A,($FF00+$9e) */
    /* 01:61ba */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$d1b5 */
    /* 01:61bc */     ctx->hl = 0xd1b5;
    /* CALL $61db */
    /* 01:61bf */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x61db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_61c2:
    /* LD A,($db10) */
    /* 01:61c2 */     ctx->a = gb_read8(ctx, 0xdb10);
    /* AND A */
    /* 01:61c5 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 01:61c6 */     if (ctx->f_z) {
        ctx->pc = 0x61da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:61c7 */
void func_01_61c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61c7: goto loc_61c7;
        case 0x61c8: goto loc_61c8;
        case 0x61da: goto loc_61da;
        default: break;
    }

loc_61c7:
    /* LD (DE),A */
    /* 01:61c7 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x61c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61c8:
    /* LDH A,($FF00+$98) */
    /* 01:61c8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 01:61ca */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:61cd */     gb_add16(ctx, ctx->de);
    /* ADD A,$20 */
    /* 01:61ce */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 01:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:61d1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:61d3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:61d6 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:61d7 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 01:61d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61da;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61da:
    /* RET */
    /* 01:61da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:61db */
void func_01_61db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61db: goto loc_61db;
        case 0x61dd: goto loc_61dd;
        case 0x61e1: goto loc_61e1;
        default: break;
    }

loc_61db:
    /* LD C,$10 */
    /* 01:61db */     ctx->c = 0x10;
    ctx->pc = 0x61dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61dd:
    /* LD (HL+),A */
    /* 01:61dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:61dd */     ctx->hl++;
    /* DEC C */
    /* 01:61de */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-4 */
    /* 01:61df */     if (!ctx->f_z) {
        ctx->pc = 0x61dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61e1:
    /* RET */
    /* 01:61e1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:61dc */
void func_01_61dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61dc: goto loc_61dc;
        case 0x61dd: goto loc_61dd;
        case 0x61e1: goto loc_61e1;
        default: break;
    }

loc_61dc:
    /* STOP */
    /* 01:61dc */     gb_stop(ctx);
    /* DEC C */
    /* 01:61de */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-4 */
    /* 01:61df */     if (!ctx->f_z) {
        ctx->pc = 0x61dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_61e1; /* fallthrough */
loc_61dd:
    /* LD (HL+),A */
    /* 01:61dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:61dd */     ctx->hl++;
    /* DEC C */
    /* 01:61de */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-4 */
    /* 01:61df */     if (!ctx->f_z) {
        ctx->pc = 0x61dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61e1:
    /* RET */
    /* 01:61e1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:61e3 */
void func_01_61e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61e3: goto loc_61e3;
        case 0x61e7: goto loc_61e7;
        case 0x61ee: goto loc_61ee;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x61fe: goto loc_61fe;
        case 0x6200: goto loc_6200;
        case 0x6203: goto loc_6203;
        case 0x6204: goto loc_6204;
        case 0x620a: goto loc_620a;
        case 0x620f: goto loc_620f;
        case 0x6211: goto loc_6211;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_61e3:
    /* OR $fe */
    /* 01:61e3 */     gb_or8(ctx, 0xfe);
    /* AND A */
    /* 01:61e5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 01:61e6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x61e7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61e7:
    /* LD A,($db56) */
    /* 01:61e7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 01:61ea */     gb_cp8(ctx, 0x01);
    /* JR NZ,54 */
    /* 01:61ec */     if (!ctx->f_z) {
        ctx->pc = 0x6224;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61ee:
    /* LD E,$0f */
    /* 01:61ee */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 01:61f0 */     ctx->d = 0x00;
    ctx->pc = 0x61f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f2:
    /* LD HL,$c3a0 */
    /* 01:61f2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 01:61f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6d */
    /* 01:61f7 */     gb_cp8(ctx, 0x6d);
    /* JR NZ,9 */
    /* 01:61f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61fb:
    /* LD HL,$c280 */
    /* 01:61fb */     ctx->hl = 0xc280;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61fe:
    /* ADD HL,DE */
    /* 01:61fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:61ff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* AND A */
    /* 01:6200 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6201 */     if (ctx->f_z) {
        ctx->pc = 0x6204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6203;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6203:
    /* LD (HL),D */
    /* 01:6203 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6204;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6204:
    /* DEC E */
    /* 01:6204 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6205 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 01:6206 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-24 */
    /* 01:6208 */     if (!ctx->f_z) {
        ctx->pc = 0x61f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x620a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_620a:
    /* LD A,$6d */
    /* 01:620a */     ctx->a = 0x6d;
    /* CALL $3b7d */
    /* 01:620c */     gb_push16(ctx, 0x620f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_620f:
    /* LDH A,($FF00+$98) */
    /* 01:620f */     ctx->a = gb_read8(ctx, 0xff98);
    ctx->pc = 0x6211;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6211:
    /* LD HL,$c200 */
    /* 01:6211 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 01:6214 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6215 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:6216 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 01:6218 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 01:621b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:621c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 01:621d */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 01:621f */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6220 */
void func_01_6220(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6220: goto loc_6220;
        case 0x6224: goto loc_6224;
        default: break;
    }

loc_6220:
    /* STOP */
    /* 01:6220 */     gb_stop(ctx);
    /* ADD HL,DE */
    /* 01:6222 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:6223 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6224;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6224:
    /* RET */
    /* 01:6224 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6225 */
void func_01_6225(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6225: goto loc_6225;
        case 0x6228: goto loc_6228;
        case 0x6242: goto loc_6242;
        default: break;
    }

loc_6225:
    /* CALL $27e9 */
    /* 01:6225 */     gb_push16(ctx, 0x6228);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6228:
    /* XOR A */
    /* 01:6228 */     gb_xor8(ctx, ctx->a);
    /* LD ($db95),A */
    /* 01:6229 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LD ($db96),A */
    /* 01:622c */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($db98),A */
    /* 01:622f */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:6232 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD ($db97),A */
    /* 01:6235 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:6238 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:623a */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:623c */     gb_write8(ctx, 0xff49, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:623e */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6240 */     gb_write8(ctx, 0xff96, ctx->a);
    ctx->pc = 0x6242;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6242:
    /* LD ($d6fb),A */
    /* 01:6242 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d6f8),A */
    /* 01:6245 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* LD A,$18 */
    /* 01:6248 */     ctx->a = 0x18;
    /* LDH ($FF00+$b5),A */
    /* 01:624a */     gb_write8(ctx, 0xffb5, ctx->a);
    /* RET */
    /* 01:624c */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 01:6239 */
void func_01_6239(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6239: goto loc_6239;
        case 0x6242: goto loc_6242;
        default: break;
    }

loc_6239:
    /* LD B,A */
    /* 01:6239 */     ctx->b = ctx->a;
    /* LDH ($FF00+$48),A */
    /* 01:623a */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:623c */     gb_write8(ctx, 0xff49, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:623e */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6240 */     gb_write8(ctx, 0xff96, ctx->a);
    ctx->pc = 0x6242;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6242:
    /* LD ($d6fb),A */
    /* 01:6242 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d6f8),A */
    /* 01:6245 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* LD A,$18 */
    /* 01:6248 */     ctx->a = 0x18;
    /* LDH ($FF00+$b5),A */
    /* 01:624a */     gb_write8(ctx, 0xffb5, ctx->a);
    /* RET */
    /* 01:624c */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 01:624e */
void func_01_624e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x624e: goto loc_624e;
        case 0x6253: goto loc_6253;
        case 0x6255: goto loc_6255;
        case 0x6267: goto loc_6267;
        case 0x6269: goto loc_6269;
        case 0x626b: goto loc_626b;
        case 0x626d: goto loc_626d;
        case 0x6289: goto loc_6289;
        case 0x62a7: goto loc_62a7;
        case 0x62aa: goto loc_62aa;
        case 0x62ac: goto loc_62ac;
        case 0x62bf: goto loc_62bf;
        case 0x62c0: goto loc_62c0;
        case 0x62c1: goto loc_62c1;
        case 0x62c5: goto loc_62c5;
        default: break;
    }

loc_624e:
    /* LD D,A */
    /* 01:624e */     ctx->d = ctx->a;
    /* STOP */
    /* 01:624f */     gb_stop(ctx);
    /* JR NZ,87 */
    /* 01:6251 */     if (!ctx->f_z) {
        ctx->pc = 0x62aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6253;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6253:
    /* JR NC,87 */
    /* 01:6253 */     if (!ctx->f_c) {
        ctx->pc = 0x62ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6255;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6255:
    /* LD B,B */
    /* 01:6255 */     ctx->b = ctx->b;
    /* LD D,A */
    /* 01:6256 */     ctx->d = ctx->a;
    /* LD D,B */
    /* 01:6257 */     ctx->d = ctx->b;
    /* LD D,A */
    /* 01:6258 */     ctx->d = ctx->a;
    /* LD H,B */
    /* 01:6259 */     ctx->h = ctx->b;
    /* LD D,A */
    /* 01:625a */     ctx->d = ctx->a;
    /* LD (HL),B */
    /* 01:625b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,A */
    /* 01:625c */     ctx->d = ctx->a;
    /* ADD A,B */
    /* 01:625d */     gb_add8(ctx, ctx->b);
    /* LD D,A */
    /* 01:625e */     ctx->d = ctx->a;
    /* SUB B */
    /* 01:625f */     gb_sub8(ctx, ctx->b);
    /* LD D,A */
    /* 01:6260 */     ctx->d = ctx->a;
    /* NOP */
    /* 01:6261 */     /* NOP */
    /* LD E,B */
    /* 01:6262 */     ctx->e = ctx->b;
    /* STOP */
    /* 01:6263 */     gb_stop(ctx);
    /* JR NZ,88 */
    /* 01:6265 */     if (!ctx->f_z) {
        ctx->pc = 0x62bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6267;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6267:
    /* JR NC,88 */
    /* 01:6267 */     if (!ctx->f_c) {
        ctx->pc = 0x62c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6269;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6269:
    /* LD B,B */
    /* 01:6269 */     ctx->b = ctx->b;
    /* LD E,B */
    /* 01:626a */     ctx->e = ctx->b;
    ctx->pc = 0x626b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_626b:
    /* LD D,B */
    /* 01:626b */     ctx->d = ctx->b;
    /* LD E,B */
    /* 01:626c */     ctx->e = ctx->b;
    ctx->pc = 0x626d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_626d:
    /* LD A,($c109) */
    /* 01:626d */     ctx->a = gb_read8(ctx, 0xc109);
    /* AND $0f */
    /* 01:6270 */     gb_and8(ctx, 0x0f);
    /* SLA r */
    /* 01:6272 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:6274 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6275 */     ctx->d = 0x00;
    /* LD HL,$624d */
    /* 01:6277 */     ctx->hl = 0x624d;
    /* ADD HL,DE */
    /* 01:627a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:627b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:627b */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:627c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:627d */     ctx->l = ctx->a;
    /* LD DE,$96d0 */
    /* 01:627e */     ctx->de = 0x96d0;
    /* LD BC,$0010 */
    /* 01:6281 */     ctx->bc = 0x0010;
    /* LD A,$0f */
    /* 01:6284 */     ctx->a = 0x0f;
    /* CALL $28ff */
    /* 01:6286 */     gb_push16(ctx, 0x6289);
    ctx->pc = 0x28ff;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_6289:
    /* LD A,($c109) */
    /* 01:6289 */     ctx->a = gb_read8(ctx, 0xc109);
    /* SWAP r */
    /* 01:628c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:628e */     gb_and8(ctx, 0x0f);
    /* SLA r */
    /* 01:6290 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:6292 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6293 */     ctx->d = 0x00;
    /* LD HL,$624d */
    /* 01:6295 */     ctx->hl = 0x624d;
    /* ADD HL,DE */
    /* 01:6298 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6299 */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:629a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:629b */     ctx->l = ctx->a;
    /* LD DE,$96c0 */
    /* 01:629c */     ctx->de = 0x96c0;
    /* LD BC,$0010 */
    /* 01:629f */     ctx->bc = 0x0010;
    /* LD A,$0f */
    /* 01:62a2 */     ctx->a = 0x0f;
    /* CALL $28ff */
    /* 01:62a4 */     gb_push16(ctx, 0x62a7);
    ctx->pc = 0x28ff;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_62a7:
    /* LD A,$6c */
    /* 01:62a7 */     ctx->a = 0x6c;
    /* LD ($9909),A */
    /* 01:62a9 */     gb_write8(ctx, 0x9909, ctx->a);
    ctx->pc = 0x62ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_62ac; /* fallthrough */
loc_62aa:
    /* ADD HL,BC */
    /* 01:62aa */     gb_add16(ctx, ctx->bc);
    /* SBC A,C */
    /* 01:62ab */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x62ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62ac:
    /* INC A */
    /* 01:62ac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($990a),A */
    /* 01:62ad */     gb_write8(ctx, 0x990a, ctx->a);
    /* RET */
    /* 01:62b0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_62bf:
    /* RST $30 */
    /* 01:62bf */     gb_push16(ctx, 0x62c0);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62c0:
    /* ADD A,$56 */
    /* 01:62c0 */     gb_add8(ctx, 0x56);
    /* CALL $237c */
    /* 01:62c2 */     gb_push16(ctx, 0x62c5);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
    goto loc_62c5; /* fallthrough */
loc_62c1:
    /* LD D,(HL) */
    /* 01:62c1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* CALL $237c */
    /* 01:62c2 */     gb_push16(ctx, 0x62c5);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62c5:
    /* RET */
    /* 01:62c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:62b1 */
void func_01_62b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b1: goto loc_62b1;
        case 0x62b8: goto loc_62b8;
        case 0x62be: goto loc_62be;
        case 0x62c0: goto loc_62c0;
        case 0x62c5: goto loc_62c5;
        default: break;
    }

loc_62b1:
    /* LD A,($c11c) */
    /* 01:62b1 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 01:62b4 */     gb_cp8(ctx, 0x00);
    /* JR NZ,13 */
    /* 01:62b6 */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62b8:
    /* LD A,($c17b) */
    /* 01:62b8 */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 01:62bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 01:62bc */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62be;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62be:
    /* LDH A,($FF00+$f7) */
    /* 01:62be */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x62c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62c0:
    /* ADD A,$56 */
    /* 01:62c0 */     gb_add8(ctx, 0x56);
    /* CALL $237c */
    /* 01:62c2 */     gb_push16(ctx, 0x62c5);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62c5:
    /* RET */
    /* 01:62c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:62b2 */
void func_01_62b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b2: goto loc_62b2;
        case 0x62b8: goto loc_62b8;
        case 0x62be: goto loc_62be;
        case 0x62c0: goto loc_62c0;
        case 0x62c5: goto loc_62c5;
        default: break;
    }

loc_62b2:
    /* INC E */
    /* 01:62b2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* POP BC */
    /* 01:62b3 */     ctx->bc = gb_pop16(ctx);
    /* CP $00 */
    /* 01:62b4 */     gb_cp8(ctx, 0x00);
    /* JR NZ,13 */
    /* 01:62b6 */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62b8:
    /* LD A,($c17b) */
    /* 01:62b8 */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 01:62bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 01:62bc */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62be;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62be:
    /* LDH A,($FF00+$f7) */
    /* 01:62be */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x62c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62c0:
    /* ADD A,$56 */
    /* 01:62c0 */     gb_add8(ctx, 0x56);
    /* CALL $237c */
    /* 01:62c2 */     gb_push16(ctx, 0x62c5);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62c5:
    /* RET */
    /* 01:62c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:62c3 */
void func_01_62c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62c3: goto loc_62c3;
        case 0x62c5: goto loc_62c5;
        default: break;
    }

loc_62c3:
    /* LD A,H */
    /* 01:62c3 */     ctx->a = ctx->h;
    /* INC HL */
    /* 01:62c4 */     ctx->hl++;
    ctx->pc = 0x62c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62c5:
    /* RET */
    /* 01:62c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:62ef */
void func_01_62ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62ef: goto loc_62ef;
        case 0x6305: goto loc_6305;
        case 0x630a: goto loc_630a;
        case 0x6310: goto loc_6310;
        case 0x631b: goto loc_631b;
        case 0x631f: goto loc_631f;
        case 0x6323: goto loc_6323;
        case 0x632b: goto loc_632b;
        case 0x6332: goto loc_6332;
        case 0x6335: goto loc_6335;
        case 0x633c: goto loc_633c;
        case 0x633f: goto loc_633f;
        case 0x6344: goto loc_6344;
        default: break;
    }

loc_62ef:
    /* LD H,H */
    /* 01:62ef */     ctx->h = ctx->h;
    /* PUSH AF */
    /* 01:62f0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD H,H */
    /* 01:62f1 */     ctx->h = ctx->h;
    /* INC DE */
    /* 01:62f2 */     ctx->de++;
    /* LD H,L */
    /* 01:62f3 */     ctx->h = ctx->l;
    /* LD A,(HL+) */
    /* 01:62f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:62f4 */     ctx->hl++;
    /* LD H,L */
    /* 01:62f5 */     ctx->h = ctx->l;
    /* INC A */
    /* 01:62f6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,L */
    /* 01:62f7 */     ctx->h = ctx->l;
    /* LD D,E */
    /* 01:62f8 */     ctx->d = ctx->e;
    /* LD H,L */
    /* 01:62f9 */     ctx->h = ctx->l;
    /* LD H,L */
    /* 01:62fa */     ctx->h = ctx->l;
    /* LD H,L */
    /* 01:62fb */     ctx->h = ctx->l;
    /* SUB E */
    /* 01:62fc */     gb_sub8(ctx, ctx->e);
    /* LD H,L */
    /* 01:62fd */     ctx->h = ctx->l;
    /* XOR D */
    /* 01:62fe */     gb_xor8(ctx, ctx->d);
    /* LD H,L */
    /* 01:62ff */     ctx->h = ctx->l;
    /* LD C,H */
    /* 01:6300 */     ctx->c = ctx->h;
    /* LD E,B */
    /* 01:6301 */     ctx->e = ctx->b;
    /* CALL $44d9 */
    /* 01:6302 */     gb_push16(ctx, 0x6305);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_6305:
    /* LDH A,($FF00+$fe) */
    /* 01:6305 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6307 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:6308 */     if (ctx->f_z) {
        ctx->pc = 0x6323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x630a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_630a:
    /* LD HL,$dc10 */
    /* 01:630a */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:630d */     ctx->c = 0x80;
    /* DI */
    /* 01:630f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x6310;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6310:
    /* XOR A */
    /* 01:6310 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6311 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:6313 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:6314 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:6316 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:6318 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:6319 */     ctx->hl++;
    /* DEC C */
    /* 01:631a */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x631b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_631b:
    /* LD A,C */
    /* 01:631b */     ctx->a = ctx->c;
    /* AND A */
    /* 01:631c */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:631d */     if (!ctx->f_z) {
        ctx->pc = 0x6310;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x631f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_631f:
    /* XOR A */
    /* 01:631f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6320 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:6322 */     ctx->ime_pending = 1;
    ctx->pc = 0x6323;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6323:
    /* LD A,$01 */
    /* 01:6323 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:6325 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:6328 */     gb_push16(ctx, 0x632b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_632b:
    /* LD A,($c16b) */
    /* 01:632b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:632e */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 01:6330 */     if (!ctx->f_z) {
        ctx->pc = 0x6344;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6332;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6332:
    /* CALL $44d9 */
    /* 01:6332 */     gb_push16(ctx, 0x6335);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6335:
    /* XOR A */
    /* 01:6335 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6336 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* CALL $58af */
    /* 01:6339 */     gb_push16(ctx, 0x633c);
    ctx->pc = 0x58af;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_633c:
    /* CALL $65c2 */
    /* 01:633c */     gb_push16(ctx, 0x633f);
    ctx->pc = 0x65c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_633f:
    /* LD A,$0f */
    /* 01:633f */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6341 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6344;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6344:
    /* RET */
    /* 01:6344 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6304 */
void func_01_6304(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6304: goto loc_6304;
        case 0x6305: goto loc_6305;
        case 0x630a: goto loc_630a;
        case 0x6310: goto loc_6310;
        case 0x631b: goto loc_631b;
        case 0x631f: goto loc_631f;
        case 0x6323: goto loc_6323;
        case 0x632b: goto loc_632b;
        case 0x6332: goto loc_6332;
        case 0x6335: goto loc_6335;
        case 0x633c: goto loc_633c;
        case 0x633f: goto loc_633f;
        case 0x6344: goto loc_6344;
        default: break;
    }

loc_6304:
    /* LD B,H */
    /* 01:6304 */     ctx->b = ctx->h;
    ctx->pc = 0x6305;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6305:
    /* LDH A,($FF00+$fe) */
    /* 01:6305 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6307 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:6308 */     if (ctx->f_z) {
        ctx->pc = 0x6323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x630a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_630a:
    /* LD HL,$dc10 */
    /* 01:630a */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:630d */     ctx->c = 0x80;
    /* DI */
    /* 01:630f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x6310;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6310:
    /* XOR A */
    /* 01:6310 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6311 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:6313 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:6314 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:6316 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:6318 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:6319 */     ctx->hl++;
    /* DEC C */
    /* 01:631a */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x631b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_631b:
    /* LD A,C */
    /* 01:631b */     ctx->a = ctx->c;
    /* AND A */
    /* 01:631c */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:631d */     if (!ctx->f_z) {
        ctx->pc = 0x6310;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x631f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_631f:
    /* XOR A */
    /* 01:631f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6320 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:6322 */     ctx->ime_pending = 1;
    ctx->pc = 0x6323;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6323:
    /* LD A,$01 */
    /* 01:6323 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:6325 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:6328 */     gb_push16(ctx, 0x632b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_632b:
    /* LD A,($c16b) */
    /* 01:632b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:632e */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 01:6330 */     if (!ctx->f_z) {
        ctx->pc = 0x6344;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6332;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6332:
    /* CALL $44d9 */
    /* 01:6332 */     gb_push16(ctx, 0x6335);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6335:
    /* XOR A */
    /* 01:6335 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6336 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* CALL $58af */
    /* 01:6339 */     gb_push16(ctx, 0x633c);
    ctx->pc = 0x58af;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_633c:
    /* CALL $65c2 */
    /* 01:633c */     gb_push16(ctx, 0x633f);
    ctx->pc = 0x65c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_633f:
    /* LD A,$0f */
    /* 01:633f */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6341 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6344;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6344:
    /* RET */
    /* 01:6344 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6345 */
void func_01_6345(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6345: goto loc_6345;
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
loc_6345:
    /* LD A,$13 */
    /* 01:6345 */     ctx->a = 0x13;
    /* LD ($d6fe),A */
    /* 01:6347 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:634a */     gb_xor8(ctx, ctx->a);
    /* LD ($c13f),A */
    /* 01:634b */     gb_write8(ctx, 0xc13f, ctx->a);
    /* JP $44d9 */
    /* 01:634e */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:63cc */
void func_01_63cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x63cc: goto loc_63cc;
        case 0x6435: goto loc_6435;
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
loc_63cc:
    /* LD ($c562),A */
    /* 01:63cc */     gb_write8(ctx, 0xc562, ctx->a);
    /* LD A,$00 */
    /* 01:63cf */     ctx->a = 0x00;
    /* LD ($c552),A */
    /* 01:63d1 */     gb_write8(ctx, 0xc552, ctx->a);
    /* LD A,$00 */
    /* 01:63d4 */     ctx->a = 0x00;
    /* LD ($c522),A */
    /* 01:63d6 */     gb_write8(ctx, 0xc522, ctx->a);
    /* LD A,$02 */
    /* 01:63d9 */     ctx->a = 0x02;
    /* LD ($d202),A */
    /* 01:63db */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD A,$3c */
    /* 01:63de */     ctx->a = 0x3c;
    /* LD ($c543),A */
    /* 01:63e0 */     gb_write8(ctx, 0xc543, ctx->a);
    /* LD A,$40 */
    /* 01:63e3 */     ctx->a = 0x40;
    /* LD ($c533),A */
    /* 01:63e5 */     gb_write8(ctx, 0xc533, ctx->a);
    /* LD A,$02 */
    /* 01:63e8 */     ctx->a = 0x02;
    /* LD ($c513),A */
    /* 01:63ea */     gb_write8(ctx, 0xc513, ctx->a);
    /* LD A,$00 */
    /* 01:63ed */     ctx->a = 0x00;
    /* LD ($c563),A */
    /* 01:63ef */     gb_write8(ctx, 0xc563, ctx->a);
    /* LD A,$00 */
    /* 01:63f2 */     ctx->a = 0x00;
    /* LD ($c553),A */
    /* 01:63f4 */     gb_write8(ctx, 0xc553, ctx->a);
    /* LD A,$00 */
    /* 01:63f7 */     ctx->a = 0x00;
    /* LD ($c523),A */
    /* 01:63f9 */     gb_write8(ctx, 0xc523, ctx->a);
    /* LD A,$00 */
    /* 01:63fc */     ctx->a = 0x00;
    /* LD ($d203),A */
    /* 01:63fe */     gb_write8(ctx, 0xd203, ctx->a);
    /* LD A,$40 */
    /* 01:6401 */     ctx->a = 0x40;
    /* LD ($c544),A */
    /* 01:6403 */     gb_write8(ctx, 0xc544, ctx->a);
    /* LD A,$50 */
    /* 01:6406 */     ctx->a = 0x50;
    /* LD ($c534),A */
    /* 01:6408 */     gb_write8(ctx, 0xc534, ctx->a);
    /* LD A,$02 */
    /* 01:640b */     ctx->a = 0x02;
    /* LD ($c514),A */
    /* 01:640d */     gb_write8(ctx, 0xc514, ctx->a);
    /* LD A,$00 */
    /* 01:6410 */     ctx->a = 0x00;
    /* LD ($c564),A */
    /* 01:6412 */     gb_write8(ctx, 0xc564, ctx->a);
    /* LD A,$00 */
    /* 01:6415 */     ctx->a = 0x00;
    /* LD ($c554),A */
    /* 01:6417 */     gb_write8(ctx, 0xc554, ctx->a);
    /* LD A,$00 */
    /* 01:641a */     ctx->a = 0x00;
    /* LD ($c524),A */
    /* 01:641c */     gb_write8(ctx, 0xc524, ctx->a);
    /* LD A,$00 */
    /* 01:641f */     ctx->a = 0x00;
    /* LD ($d204),A */
    /* 01:6421 */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD A,$3c */
    /* 01:6424 */     ctx->a = 0x3c;
    /* LD ($c545),A */
    /* 01:6426 */     gb_write8(ctx, 0xc545, ctx->a);
    /* LD A,$60 */
    /* 01:6429 */     ctx->a = 0x60;
    /* LD ($c535),A */
    /* 01:642b */     gb_write8(ctx, 0xc535, ctx->a);
    /* LD A,$02 */
    /* 01:642e */     ctx->a = 0x02;
    /* LD ($c515),A */
    /* 01:6430 */     gb_write8(ctx, 0xc515, ctx->a);
    /* LD A,$00 */
    /* 01:6433 */     ctx->a = 0x00;
    ctx->pc = 0x6435;
    gb_tick(ctx, 504);
    if (ctx->stopped) return;
loc_6435:
    /* LD ($c565),A */
    /* 01:6435 */     gb_write8(ctx, 0xc565, ctx->a);
    /* LD A,$00 */
    /* 01:6438 */     ctx->a = 0x00;
    /* LD ($c555),A */
    /* 01:643a */     gb_write8(ctx, 0xc555, ctx->a);
    /* LD A,$00 */
    /* 01:643d */     ctx->a = 0x00;
    /* LD ($c525),A */
    /* 01:643f */     gb_write8(ctx, 0xc525, ctx->a);
    /* LD A,$00 */
    /* 01:6442 */     ctx->a = 0x00;
    /* LD ($d205),A */
    /* 01:6444 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$44 */
    /* 01:6447 */     ctx->a = 0x44;
    /* LD ($c546),A */
    /* 01:6449 */     gb_write8(ctx, 0xc546, ctx->a);
    /* LD A,$68 */
    /* 01:644c */     ctx->a = 0x68;
    /* LD ($c536),A */
    /* 01:644e */     gb_write8(ctx, 0xc536, ctx->a);
    /* LD A,$02 */
    /* 01:6451 */     ctx->a = 0x02;
    /* LD ($c516),A */
    /* 01:6453 */     gb_write8(ctx, 0xc516, ctx->a);
    /* LD A,$00 */
    /* 01:6456 */     ctx->a = 0x00;
    /* LD ($c566),A */
    /* 01:6458 */     gb_write8(ctx, 0xc566, ctx->a);
    /* LD A,$00 */
    /* 01:645b */     ctx->a = 0x00;
    /* LD ($c556),A */
    /* 01:645d */     gb_write8(ctx, 0xc556, ctx->a);
    /* LD A,$00 */
    /* 01:6460 */     ctx->a = 0x00;
    /* LD ($c526),A */
    /* 01:6462 */     gb_write8(ctx, 0xc526, ctx->a);
    /* LD A,$00 */
    /* 01:6465 */     ctx->a = 0x00;
    /* LD ($d206),A */
    /* 01:6467 */     gb_write8(ctx, 0xd206, ctx->a);
    /* JP $44d9 */
    /* 01:646a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:63fa */
void func_01_63fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x63fa: goto loc_63fa;
        case 0x6435: goto loc_6435;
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
loc_63fa:
    /* INC HL */
    /* 01:63fa */     ctx->hl++;
    /* PUSH BC */
    /* 01:63fb */     gb_push16(ctx, ctx->bc);
    /* LD A,$00 */
    /* 01:63fc */     ctx->a = 0x00;
    /* LD ($d203),A */
    /* 01:63fe */     gb_write8(ctx, 0xd203, ctx->a);
    /* LD A,$40 */
    /* 01:6401 */     ctx->a = 0x40;
    /* LD ($c544),A */
    /* 01:6403 */     gb_write8(ctx, 0xc544, ctx->a);
    /* LD A,$50 */
    /* 01:6406 */     ctx->a = 0x50;
    /* LD ($c534),A */
    /* 01:6408 */     gb_write8(ctx, 0xc534, ctx->a);
    /* LD A,$02 */
    /* 01:640b */     ctx->a = 0x02;
    /* LD ($c514),A */
    /* 01:640d */     gb_write8(ctx, 0xc514, ctx->a);
    /* LD A,$00 */
    /* 01:6410 */     ctx->a = 0x00;
    /* LD ($c564),A */
    /* 01:6412 */     gb_write8(ctx, 0xc564, ctx->a);
    /* LD A,$00 */
    /* 01:6415 */     ctx->a = 0x00;
    /* LD ($c554),A */
    /* 01:6417 */     gb_write8(ctx, 0xc554, ctx->a);
    /* LD A,$00 */
    /* 01:641a */     ctx->a = 0x00;
    /* LD ($c524),A */
    /* 01:641c */     gb_write8(ctx, 0xc524, ctx->a);
    /* LD A,$00 */
    /* 01:641f */     ctx->a = 0x00;
    /* LD ($d204),A */
    /* 01:6421 */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD A,$3c */
    /* 01:6424 */     ctx->a = 0x3c;
    /* LD ($c545),A */
    /* 01:6426 */     gb_write8(ctx, 0xc545, ctx->a);
    /* LD A,$60 */
    /* 01:6429 */     ctx->a = 0x60;
    /* LD ($c535),A */
    /* 01:642b */     gb_write8(ctx, 0xc535, ctx->a);
    /* LD A,$02 */
    /* 01:642e */     ctx->a = 0x02;
    /* LD ($c515),A */
    /* 01:6430 */     gb_write8(ctx, 0xc515, ctx->a);
    /* LD A,$00 */
    /* 01:6433 */     ctx->a = 0x00;
    ctx->pc = 0x6435;
    gb_tick(ctx, 296);
    if (ctx->stopped) return;
loc_6435:
    /* LD ($c565),A */
    /* 01:6435 */     gb_write8(ctx, 0xc565, ctx->a);
    /* LD A,$00 */
    /* 01:6438 */     ctx->a = 0x00;
    /* LD ($c555),A */
    /* 01:643a */     gb_write8(ctx, 0xc555, ctx->a);
    /* LD A,$00 */
    /* 01:643d */     ctx->a = 0x00;
    /* LD ($c525),A */
    /* 01:643f */     gb_write8(ctx, 0xc525, ctx->a);
    /* LD A,$00 */
    /* 01:6442 */     ctx->a = 0x00;
    /* LD ($d205),A */
    /* 01:6444 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$44 */
    /* 01:6447 */     ctx->a = 0x44;
    /* LD ($c546),A */
    /* 01:6449 */     gb_write8(ctx, 0xc546, ctx->a);
    /* LD A,$68 */
    /* 01:644c */     ctx->a = 0x68;
    /* LD ($c536),A */
    /* 01:644e */     gb_write8(ctx, 0xc536, ctx->a);
    /* LD A,$02 */
    /* 01:6451 */     ctx->a = 0x02;
    /* LD ($c516),A */
    /* 01:6453 */     gb_write8(ctx, 0xc516, ctx->a);
    /* LD A,$00 */
    /* 01:6456 */     ctx->a = 0x00;
    /* LD ($c566),A */
    /* 01:6458 */     gb_write8(ctx, 0xc566, ctx->a);
    /* LD A,$00 */
    /* 01:645b */     ctx->a = 0x00;
    /* LD ($c556),A */
    /* 01:645d */     gb_write8(ctx, 0xc556, ctx->a);
    /* LD A,$00 */
    /* 01:6460 */     ctx->a = 0x00;
    /* LD ($c526),A */
    /* 01:6462 */     gb_write8(ctx, 0xc526, ctx->a);
    /* LD A,$00 */
    /* 01:6465 */     ctx->a = 0x00;
    /* LD ($d206),A */
    /* 01:6467 */     gb_write8(ctx, 0xd206, ctx->a);
    /* JP $44d9 */
    /* 01:646a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6420 */
void func_01_6420(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6420: goto loc_6420;
        case 0x6435: goto loc_6435;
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
loc_6420:
    /* NOP */
    /* 01:6420 */     /* NOP */
    /* LD ($d204),A */
    /* 01:6421 */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD A,$3c */
    /* 01:6424 */     ctx->a = 0x3c;
    /* LD ($c545),A */
    /* 01:6426 */     gb_write8(ctx, 0xc545, ctx->a);
    /* LD A,$60 */
    /* 01:6429 */     ctx->a = 0x60;
    /* LD ($c535),A */
    /* 01:642b */     gb_write8(ctx, 0xc535, ctx->a);
    /* LD A,$02 */
    /* 01:642e */     ctx->a = 0x02;
    /* LD ($c515),A */
    /* 01:6430 */     gb_write8(ctx, 0xc515, ctx->a);
    /* LD A,$00 */
    /* 01:6433 */     ctx->a = 0x00;
    ctx->pc = 0x6435;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6435:
    /* LD ($c565),A */
    /* 01:6435 */     gb_write8(ctx, 0xc565, ctx->a);
    /* LD A,$00 */
    /* 01:6438 */     ctx->a = 0x00;
    /* LD ($c555),A */
    /* 01:643a */     gb_write8(ctx, 0xc555, ctx->a);
    /* LD A,$00 */
    /* 01:643d */     ctx->a = 0x00;
    /* LD ($c525),A */
    /* 01:643f */     gb_write8(ctx, 0xc525, ctx->a);
    /* LD A,$00 */
    /* 01:6442 */     ctx->a = 0x00;
    /* LD ($d205),A */
    /* 01:6444 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$44 */
    /* 01:6447 */     ctx->a = 0x44;
    /* LD ($c546),A */
    /* 01:6449 */     gb_write8(ctx, 0xc546, ctx->a);
    /* LD A,$68 */
    /* 01:644c */     ctx->a = 0x68;
    /* LD ($c536),A */
    /* 01:644e */     gb_write8(ctx, 0xc536, ctx->a);
    /* LD A,$02 */
    /* 01:6451 */     ctx->a = 0x02;
    /* LD ($c516),A */
    /* 01:6453 */     gb_write8(ctx, 0xc516, ctx->a);
    /* LD A,$00 */
    /* 01:6456 */     ctx->a = 0x00;
    /* LD ($c566),A */
    /* 01:6458 */     gb_write8(ctx, 0xc566, ctx->a);
    /* LD A,$00 */
    /* 01:645b */     ctx->a = 0x00;
    /* LD ($c556),A */
    /* 01:645d */     gb_write8(ctx, 0xc556, ctx->a);
    /* LD A,$00 */
    /* 01:6460 */     ctx->a = 0x00;
    /* LD ($c526),A */
    /* 01:6462 */     gb_write8(ctx, 0xc526, ctx->a);
    /* LD A,$00 */
    /* 01:6465 */     ctx->a = 0x00;
    /* LD ($d206),A */
    /* 01:6467 */     gb_write8(ctx, 0xd206, ctx->a);
    /* JP $44d9 */
    /* 01:646a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6437 */
void func_01_6437(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6437: goto loc_6437;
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
loc_6437:
    /* PUSH BC */
    /* 01:6437 */     gb_push16(ctx, ctx->bc);
    /* LD A,$00 */
    /* 01:6438 */     ctx->a = 0x00;
    /* LD ($c555),A */
    /* 01:643a */     gb_write8(ctx, 0xc555, ctx->a);
    /* LD A,$00 */
    /* 01:643d */     ctx->a = 0x00;
    /* LD ($c525),A */
    /* 01:643f */     gb_write8(ctx, 0xc525, ctx->a);
    /* LD A,$00 */
    /* 01:6442 */     ctx->a = 0x00;
    /* LD ($d205),A */
    /* 01:6444 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$44 */
    /* 01:6447 */     ctx->a = 0x44;
    /* LD ($c546),A */
    /* 01:6449 */     gb_write8(ctx, 0xc546, ctx->a);
    /* LD A,$68 */
    /* 01:644c */     ctx->a = 0x68;
    /* LD ($c536),A */
    /* 01:644e */     gb_write8(ctx, 0xc536, ctx->a);
    /* LD A,$02 */
    /* 01:6451 */     ctx->a = 0x02;
    /* LD ($c516),A */
    /* 01:6453 */     gb_write8(ctx, 0xc516, ctx->a);
    /* LD A,$00 */
    /* 01:6456 */     ctx->a = 0x00;
    /* LD ($c566),A */
    /* 01:6458 */     gb_write8(ctx, 0xc566, ctx->a);
    /* LD A,$00 */
    /* 01:645b */     ctx->a = 0x00;
    /* LD ($c556),A */
    /* 01:645d */     gb_write8(ctx, 0xc556, ctx->a);
    /* LD A,$00 */
    /* 01:6460 */     ctx->a = 0x00;
    /* LD ($c526),A */
    /* 01:6462 */     gb_write8(ctx, 0xc526, ctx->a);
    /* LD A,$00 */
    /* 01:6465 */     ctx->a = 0x00;
    /* LD ($d206),A */
    /* 01:6467 */     gb_write8(ctx, 0xd206, ctx->a);
    /* JP $44d9 */
    /* 01:646a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6481 */
void func_01_6481(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6481: goto loc_6481;
        case 0x649f: goto loc_649f;
        case 0x64a2: goto loc_64a2;
        case 0x64a5: goto loc_64a5;
        case 0x64da: goto loc_64da;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64f1: goto loc_64f1;
        case 0x64f4: goto loc_64f4;
        default: break;
    }

loc_6481:
    /* INC B */
    /* 01:6481 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:6482 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:6483 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 01:6484 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 24 */
    /* 01:6485 */     gb_tick(ctx, 12);
    ctx->pc = 0x649f; return;
loc_649f:
    /* INC B */
    /* 01:649f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,56 */
    /* 01:64a0 */     if (!ctx->f_z) {
        ctx->pc = 0x64da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64a2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64a2:
    /* CALL $44d9 */
    /* 01:64a2 */     gb_push16(ctx, 0x64a5);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64a5:
    /* JR 51 */
    /* 01:64a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x64da; return;
loc_64da:
    /* LDH A,($FF00+$e7) */
    /* 01:64da */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:64dc */     gb_and8(ctx, 0x03);
    /* JR NZ,17 */
    /* 01:64de */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64e0:
    /* LDH A,($FF00+$97) */
    /* 01:64e0 */     ctx->a = gb_read8(ctx, 0xff97);
    /* INC A */
    /* 01:64e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:64e3 */     gb_write8(ctx, 0xff97, ctx->a);
    /* CP $00 */
    /* 01:64e5 */     gb_cp8(ctx, 0x00);
    /* JR NZ,8 */
    /* 01:64e7 */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* LD A,$80 */
    /* 01:64e9 */     ctx->a = 0x80;
    /* LD ($c3c7),A */
    /* 01:64eb */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:64ee */     gb_push16(ctx, 0x64f1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_64f1:
    /* CALL $65e1 */
    /* 01:64f1 */     gb_push16(ctx, 0x64f4);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f4:
    /* RET */
    /* 01:64f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6489 */
void func_01_6489(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6489: goto loc_6489;
        case 0x6492: goto loc_6492;
        case 0x6498: goto loc_6498;
        case 0x649b: goto loc_649b;
        case 0x64a2: goto loc_64a2;
        case 0x64a5: goto loc_64a5;
        case 0x64a7: goto loc_64a7;
        case 0x64ad: goto loc_64ad;
        case 0x64b8: goto loc_64b8;
        case 0x64bb: goto loc_64bb;
        case 0x64da: goto loc_64da;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64f1: goto loc_64f1;
        case 0x64f4: goto loc_64f4;
        default: break;
    }

loc_6489:
    /* INC E */
    /* 01:6489 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:648a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:648b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:648c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$fe) */
    /* 01:648d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:648f */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:6490 */     if (ctx->f_z) {
        ctx->pc = 0x64a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6492;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6492:
    /* LDH A,($FF00+$e7) */
    /* 01:6492 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6494 */     gb_and8(ctx, 0x07);
    /* JR NZ,66 */
    /* 01:6496 */     if (!ctx->f_z) {
        ctx->pc = 0x64da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6498;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6498:
    /* CALL $1a34 */
    /* 01:6498 */     gb_push16(ctx, 0x649b);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_649b:
    /* LD A,($c16b) */
    /* 01:649b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:649e */     gb_cp8(ctx, 0x04);
    /* JR NZ,56 */
    /* 01:64a0 */     if (!ctx->f_z) {
        ctx->pc = 0x64da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64a2:
    /* CALL $44d9 */
    /* 01:64a2 */     gb_push16(ctx, 0x64a5);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64a5:
    /* JR 51 */
    /* 01:64a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x64da; return;
loc_64a7:
    /* LDH A,($FF00+$e7) */
    /* 01:64a7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:64a9 */     gb_and8(ctx, 0x07);
    /* JR NZ,14 */
    /* 01:64ab */     if (!ctx->f_z) {
        ctx->pc = 0x64bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64ad:
    /* LD A,($c3c5) */
    /* 01:64ad */     ctx->a = gb_read8(ctx, 0xc3c5);
    /* INC A */
    /* 01:64b0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3c5),A */
    /* 01:64b1 */     gb_write8(ctx, 0xc3c5, ctx->a);
    /* CP $0c */
    /* 01:64b4 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,3 */
    /* 01:64b6 */     if (!ctx->f_z) {
        ctx->pc = 0x64bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64b8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_64b8:
    /* CALL $44d9 */
    /* 01:64b8 */     gb_push16(ctx, 0x64bb);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64bb:
    /* LDH A,($FF00+$e7) */
    /* 01:64bb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:64bd */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 01:64bf */     ctx->e = ctx->a;
    /* LD A,($c3c5) */
    /* 01:64c0 */     ctx->a = gb_read8(ctx, 0xc3c5);
    /* ADD A,E */
    /* 01:64c3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:64c4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:64c5 */     ctx->d = 0x00;
    /* LD HL,$646d */
    /* 01:64c7 */     ctx->hl = 0x646d;
    /* ADD HL,DE */
    /* 01:64ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:64cc */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 01:64cf */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD HL,$647d */
    /* 01:64d2 */     ctx->hl = 0x647d;
    /* ADD HL,DE */
    /* 01:64d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:64d7 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x64da;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_64da:
    /* LDH A,($FF00+$e7) */
    /* 01:64da */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:64dc */     gb_and8(ctx, 0x03);
    /* JR NZ,17 */
    /* 01:64de */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64e0:
    /* LDH A,($FF00+$97) */
    /* 01:64e0 */     ctx->a = gb_read8(ctx, 0xff97);
    /* INC A */
    /* 01:64e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:64e3 */     gb_write8(ctx, 0xff97, ctx->a);
    /* CP $00 */
    /* 01:64e5 */     gb_cp8(ctx, 0x00);
    /* JR NZ,8 */
    /* 01:64e7 */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* LD A,$80 */
    /* 01:64e9 */     ctx->a = 0x80;
    /* LD ($c3c7),A */
    /* 01:64eb */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:64ee */     gb_push16(ctx, 0x64f1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_64f1:
    /* CALL $65e1 */
    /* 01:64f1 */     gb_push16(ctx, 0x64f4);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f4:
    /* RET */
    /* 01:64f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:64c6 */
void func_01_64c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c6: goto loc_64c6;
        case 0x64da: goto loc_64da;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64f1: goto loc_64f1;
        case 0x64f4: goto loc_64f4;
        default: break;
    }

loc_64c6:
    /* NOP */
    /* 01:64c6 */     /* NOP */
    /* LD HL,$646d */
    /* 01:64c7 */     ctx->hl = 0x646d;
    /* ADD HL,DE */
    /* 01:64ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:64cc */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 01:64cf */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD HL,$647d */
    /* 01:64d2 */     ctx->hl = 0x647d;
    /* ADD HL,DE */
    /* 01:64d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:64d7 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x64da;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_64da:
    /* LDH A,($FF00+$e7) */
    /* 01:64da */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:64dc */     gb_and8(ctx, 0x03);
    /* JR NZ,17 */
    /* 01:64de */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64e0:
    /* LDH A,($FF00+$97) */
    /* 01:64e0 */     ctx->a = gb_read8(ctx, 0xff97);
    /* INC A */
    /* 01:64e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:64e3 */     gb_write8(ctx, 0xff97, ctx->a);
    /* CP $00 */
    /* 01:64e5 */     gb_cp8(ctx, 0x00);
    /* JR NZ,8 */
    /* 01:64e7 */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* LD A,$80 */
    /* 01:64e9 */     ctx->a = 0x80;
    /* LD ($c3c7),A */
    /* 01:64eb */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:64ee */     gb_push16(ctx, 0x64f1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_64f1:
    /* CALL $65e1 */
    /* 01:64f1 */     gb_push16(ctx, 0x64f4);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f4:
    /* RET */
    /* 01:64f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:64c8 */
void func_01_64c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c8: goto loc_64c8;
        case 0x64da: goto loc_64da;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64f1: goto loc_64f1;
        case 0x64f4: goto loc_64f4;
        default: break;
    }

loc_64c8:
    /* LD L,L */
    /* 01:64c8 */     ctx->l = ctx->l;
    /* LD H,H */
    /* 01:64c9 */     ctx->h = ctx->h;
    /* ADD HL,DE */
    /* 01:64ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 01:64cc */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 01:64cf */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD HL,$647d */
    /* 01:64d2 */     ctx->hl = 0x647d;
    /* ADD HL,DE */
    /* 01:64d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:64d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 01:64d7 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x64da;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_64da:
    /* LDH A,($FF00+$e7) */
    /* 01:64da */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 01:64dc */     gb_and8(ctx, 0x03);
    /* JR NZ,17 */
    /* 01:64de */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64e0:
    /* LDH A,($FF00+$97) */
    /* 01:64e0 */     ctx->a = gb_read8(ctx, 0xff97);
    /* INC A */
    /* 01:64e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:64e3 */     gb_write8(ctx, 0xff97, ctx->a);
    /* CP $00 */
    /* 01:64e5 */     gb_cp8(ctx, 0x00);
    /* JR NZ,8 */
    /* 01:64e7 */     if (!ctx->f_z) {
        ctx->pc = 0x64f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* LD A,$80 */
    /* 01:64e9 */     ctx->a = 0x80;
    /* LD ($c3c7),A */
    /* 01:64eb */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:64ee */     gb_push16(ctx, 0x64f1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_64f1:
    /* CALL $65e1 */
    /* 01:64f1 */     gb_push16(ctx, 0x64f4);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f4:
    /* RET */
    /* 01:64f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:64ea */
void func_01_64ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ea: goto loc_64ea;
        case 0x64f1: goto loc_64f1;
        case 0x64f4: goto loc_64f4;
        default: break;
    }

loc_64ea:
    /* ADD A,B */
    /* 01:64ea */     gb_add8(ctx, ctx->b);
    /* LD ($c3c7),A */
    /* 01:64eb */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:64ee */     gb_push16(ctx, 0x64f1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_64f1:
    /* CALL $65e1 */
    /* 01:64f1 */     gb_push16(ctx, 0x64f4);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f4:
    /* RET */
    /* 01:64f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:64f5 */
void func_01_64f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64f5: goto loc_64f5;
        case 0x64f8: goto loc_64f8;
        case 0x64fe: goto loc_64fe;
        case 0x6504: goto loc_6504;
        case 0x6509: goto loc_6509;
        case 0x650c: goto loc_650c;
        case 0x650d: goto loc_650d;
        default: break;
    }

loc_64f5:
    /* CALL $65e1 */
    /* 01:64f5 */     gb_push16(ctx, 0x64f8);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f8:
    /* LD A,($c19f) */
    /* 01:64f8 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:64fb */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 01:64fc */     if (!ctx->f_z) {
        ctx->pc = 0x650d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64fe:
    /* LD A,($c3c7) */
    /* 01:64fe */     ctx->a = gb_read8(ctx, 0xc3c7);
    /* AND A */
    /* 01:6501 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 01:6502 */     if (!ctx->f_z) {
        ctx->pc = 0x650c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6504;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6504:
    /* LD A,$d8 */
    /* 01:6504 */     ctx->a = 0xd8;
    /* CALL $68a1 */
    /* 01:6506 */     gb_push16(ctx, 0x6509);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6509:
    /* CALL $44d9 */
    /* 01:6509 */     gb_push16(ctx, 0x650c);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650c:
    /* RET */
    /* 01:650c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_650d:
    /* LD A,$02 */
    /* 01:650d */     ctx->a = 0x02;
    /* LD ($c3c4),A */
    /* 01:650f */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* RET */
    /* 01:6512 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:64fa */
void func_01_64fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64fa: goto loc_64fa;
        case 0x64fe: goto loc_64fe;
        case 0x6504: goto loc_6504;
        case 0x6509: goto loc_6509;
        case 0x650c: goto loc_650c;
        case 0x650d: goto loc_650d;
        default: break;
    }

loc_64fa:
    /* POP BC */
    /* 01:64fa */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:64fb */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 01:64fc */     if (!ctx->f_z) {
        ctx->pc = 0x650d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64fe:
    /* LD A,($c3c7) */
    /* 01:64fe */     ctx->a = gb_read8(ctx, 0xc3c7);
    /* AND A */
    /* 01:6501 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 01:6502 */     if (!ctx->f_z) {
        ctx->pc = 0x650c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6504;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6504:
    /* LD A,$d8 */
    /* 01:6504 */     ctx->a = 0xd8;
    /* CALL $68a1 */
    /* 01:6506 */     gb_push16(ctx, 0x6509);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6509:
    /* CALL $44d9 */
    /* 01:6509 */     gb_push16(ctx, 0x650c);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650c:
    /* RET */
    /* 01:650c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_650d:
    /* LD A,$02 */
    /* 01:650d */     ctx->a = 0x02;
    /* LD ($c3c4),A */
    /* 01:650f */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* RET */
    /* 01:6512 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:6513 */
void func_01_6513(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6513: goto loc_6513;
        case 0x6516: goto loc_6516;
        case 0x651c: goto loc_651c;
        case 0x6529: goto loc_6529;
        default: break;
    }

loc_6513:
    /* CALL $65e1 */
    /* 01:6513 */     gb_push16(ctx, 0x6516);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6516:
    /* LD A,($c19f) */
    /* 01:6516 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6519 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 01:651a */     if (!ctx->f_z) {
        ctx->pc = 0x6529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x651c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_651c:
    /* LD A,$80 */
    /* 01:651c */     ctx->a = 0x80;
    /* LD ($c3c4),A */
    /* 01:651e */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* LD A,$c0 */
    /* 01:6521 */     ctx->a = 0xc0;
    /* LD ($c3c7),A */
    /* 01:6523 */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:6526 */     gb_push16(ctx, 0x6529);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6529:
    /* RET */
    /* 01:6529 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6514 */
void func_01_6514(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6514: goto loc_6514;
        case 0x6516: goto loc_6516;
        case 0x651c: goto loc_651c;
        case 0x6529: goto loc_6529;
        default: break;
    }

loc_6514:
    /* POP HL */
    /* 01:6514 */     ctx->hl = gb_pop16(ctx);
    /* LD H,L */
    /* 01:6515 */     ctx->h = ctx->l;
    ctx->pc = 0x6516;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6516:
    /* LD A,($c19f) */
    /* 01:6516 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6519 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 01:651a */     if (!ctx->f_z) {
        ctx->pc = 0x6529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x651c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_651c:
    /* LD A,$80 */
    /* 01:651c */     ctx->a = 0x80;
    /* LD ($c3c4),A */
    /* 01:651e */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* LD A,$c0 */
    /* 01:6521 */     ctx->a = 0xc0;
    /* LD ($c3c7),A */
    /* 01:6523 */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:6526 */     gb_push16(ctx, 0x6529);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6529:
    /* RET */
    /* 01:6529 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6518 */
void func_01_6518(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6518: goto loc_6518;
        case 0x651c: goto loc_651c;
        case 0x6529: goto loc_6529;
        default: break;
    }

loc_6518:
    /* POP BC */
    /* 01:6518 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:6519 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 01:651a */     if (!ctx->f_z) {
        ctx->pc = 0x6529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x651c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_651c:
    /* LD A,$80 */
    /* 01:651c */     ctx->a = 0x80;
    /* LD ($c3c4),A */
    /* 01:651e */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* LD A,$c0 */
    /* 01:6521 */     ctx->a = 0xc0;
    /* LD ($c3c7),A */
    /* 01:6523 */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:6526 */     gb_push16(ctx, 0x6529);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6529:
    /* RET */
    /* 01:6529 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:652a */
void func_01_652a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x652a: goto loc_652a;
        case 0x652d: goto loc_652d;
        case 0x6530: goto loc_6530;
        case 0x6533: goto loc_6533;
        case 0x6538: goto loc_6538;
        case 0x653b: goto loc_653b;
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
loc_652a:
    /* CALL $65e1 */
    /* 01:652a */     gb_push16(ctx, 0x652d);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_652d:
    /* LD A,($c3c7) */
    /* 01:652d */     ctx->a = gb_read8(ctx, 0xc3c7);
    ctx->pc = 0x6530;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6530:
    /* AND A */
    /* 01:6530 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 01:6531 */     if (!ctx->f_z) {
        ctx->pc = 0x653b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6533;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6533:
    /* LD A,$d9 */
    /* 01:6533 */     ctx->a = 0xd9;
    /* CALL $68a1 */
    /* 01:6535 */     gb_push16(ctx, 0x6538);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6538:
    /* JP $44d9 */
    /* 01:6538 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_653b:
    /* RET */
    /* 01:653b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:653c */
void func_01_653c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x653c: goto loc_653c;
        case 0x653f: goto loc_653f;
        case 0x6545: goto loc_6545;
        case 0x6552: goto loc_6552;
        default: break;
    }

loc_653c:
    /* CALL $65e1 */
    /* 01:653c */     gb_push16(ctx, 0x653f);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_653f:
    /* LD A,($c19f) */
    /* 01:653f */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6542 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 01:6543 */     if (!ctx->f_z) {
        ctx->pc = 0x6552;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6545;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6545:
    /* LD A,$80 */
    /* 01:6545 */     ctx->a = 0x80;
    /* LD ($c3c4),A */
    /* 01:6547 */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* LD A,$c0 */
    /* 01:654a */     ctx->a = 0xc0;
    /* LD ($c3c7),A */
    /* 01:654c */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:654f */     gb_push16(ctx, 0x6552);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6552:
    /* RET */
    /* 01:6552 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6553 */
void func_01_6553(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6553: goto loc_6553;
        case 0x6556: goto loc_6556;
        case 0x655c: goto loc_655c;
        case 0x6561: goto loc_6561;
        case 0x6564: goto loc_6564;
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
loc_6553:
    /* CALL $65e1 */
    /* 01:6553 */     gb_push16(ctx, 0x6556);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6556:
    /* LD A,($c3c7) */
    /* 01:6556 */     ctx->a = gb_read8(ctx, 0xc3c7);
    /* AND A */
    /* 01:6559 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 01:655a */     if (!ctx->f_z) {
        ctx->pc = 0x6564;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x655c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_655c:
    /* LD A,$da */
    /* 01:655c */     ctx->a = 0xda;
    /* CALL $68a1 */
    /* 01:655e */     gb_push16(ctx, 0x6561);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6561:
    /* JP $44d9 */
    /* 01:6561 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_6564:
    /* RET */
    /* 01:6564 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6565 */
void func_01_6565(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6565: goto loc_6565;
        case 0x6568: goto loc_6568;
        case 0x656e: goto loc_656e;
        case 0x6574: goto loc_6574;
        case 0x6576: goto loc_6576;
        case 0x6579: goto loc_6579;
        case 0x657c: goto loc_657c;
        case 0x657d: goto loc_657d;
        case 0x6582: goto loc_6582;
        case 0x658d: goto loc_658d;
        default: break;
    }

loc_6565:
    /* CALL $65e1 */
    /* 01:6565 */     gb_push16(ctx, 0x6568);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6568:
    /* LD A,($c19f) */
    /* 01:6568 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:656b */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 01:656c */     if (!ctx->f_z) {
        ctx->pc = 0x658d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x656e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_656e:
    /* LD A,($c177) */
    /* 01:656e */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 01:6571 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 01:6572 */     if (!ctx->f_z) {
        ctx->pc = 0x657d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6574;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6574:
    /* LD A,$db */
    /* 01:6574 */     ctx->a = 0xdb;
    ctx->pc = 0x6576;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6576:
    /* CALL $68a1 */
    /* 01:6576 */     gb_push16(ctx, 0x6579);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6579:
    /* CALL $44d9 */
    /* 01:6579 */     gb_push16(ctx, 0x657c);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_657c:
    /* RET */
    /* 01:657c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_657d:
    /* LD A,$de */
    /* 01:657d */     ctx->a = 0xde;
    /* CALL $68a1 */
    /* 01:657f */     gb_push16(ctx, 0x6582);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6582:
    /* LD A,$06 */
    /* 01:6582 */     ctx->a = 0x06;
    /* LD ($db96),A */
    /* 01:6584 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$05 */
    /* 01:6587 */     ctx->a = 0x05;
    /* LD ($c3c7),A */
    /* 01:6589 */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* RET */
    /* 01:658c */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_658d:
    /* LD A,$02 */
    /* 01:658d */     ctx->a = 0x02;
    /* LD ($c3c4),A */
    /* 01:658f */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* RET */
    /* 01:6592 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:6593 */
void func_01_6593(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6593: goto loc_6593;
        case 0x6596: goto loc_6596;
        case 0x659c: goto loc_659c;
        case 0x65a1: goto loc_65a1;
        case 0x65a9: goto loc_65a9;
        default: break;
    }

loc_6593:
    /* CALL $65e1 */
    /* 01:6593 */     gb_push16(ctx, 0x6596);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6596:
    /* LD A,($c19f) */
    /* 01:6596 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6599 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 01:659a */     if (!ctx->f_z) {
        ctx->pc = 0x65a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_659c:
    /* LD A,$dc */
    /* 01:659c */     ctx->a = 0xdc;
    /* CALL $68a1 */
    /* 01:659e */     gb_push16(ctx, 0x65a1);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_65a1:
    /* LD A,$30 */
    /* 01:65a1 */     ctx->a = 0x30;
    /* LD ($c3c7),A */
    /* 01:65a3 */     gb_write8(ctx, 0xc3c7, ctx->a);
    /* CALL $44d9 */
    /* 01:65a6 */     gb_push16(ctx, 0x65a9);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_65a9:
    /* RET */
    /* 01:65a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:65aa */
void func_01_65aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65aa: goto loc_65aa;
        case 0x65ad: goto loc_65ad;
        case 0x65b7: goto loc_65b7;
        case 0x65ba: goto loc_65ba;
        case 0x65bd: goto loc_65bd;
        case 0x65c2: goto loc_65c2;
        case 0x65c8: goto loc_65c8;
        case 0x65cc: goto loc_65cc;
        default: break;
    }

loc_65aa:
    /* CALL $65e1 */
    /* 01:65aa */     gb_push16(ctx, 0x65ad);
    ctx->pc = 0x65e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65ad:
    /* LD A,$02 */
    /* 01:65ad */     ctx->a = 0x02;
    /* LD ($c3c4),A */
    /* 01:65af */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* LD A,($c3c7) */
    /* 01:65b2 */     ctx->a = gb_read8(ctx, 0xc3c7);
    /* AND A */
    /* 01:65b5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:65b6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65b7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_65b7:
    /* CALL $27e9 */
    /* 01:65b7 */     gb_push16(ctx, 0x65ba);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65ba:
    /* CALL $699c */
    /* 01:65ba */     gb_push16(ctx, 0x65bd);
    ctx->pc = 0x699c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65bd:
    /* LD A,$01 */
    /* 01:65bd */     ctx->a = 0x01;
    /* LD ($db73),A */
    /* 01:65bf */     gb_write8(ctx, 0xdb73, ctx->a);
    ctx->pc = 0x65c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65c2:
    /* LD E,$10 */
    /* 01:65c2 */     ctx->e = 0x10;
    /* LD HL,$c510 */
    /* 01:65c4 */     ctx->hl = 0xc510;
    /* XOR A */
    /* 01:65c7 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x65c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65c8:
    /* LD (HL+),A */
    /* 01:65c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:65c8 */     ctx->hl++;
    /* DEC E */
    /* 01:65c9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:65ca */     if (!ctx->f_z) {
        ctx->pc = 0x65c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65cc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_65cc:
    /* RET */
    /* 01:65cc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:65cf */
void func_01_65cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65cf: goto loc_65cf;
        case 0x65e1: goto loc_65e1;
        case 0x65e4: goto loc_65e4;
        case 0x65e8: goto loc_65e8;
        case 0x65ea: goto loc_65ea;
        case 0x65ec: goto loc_65ec;
        case 0x65f1: goto loc_65f1;
        case 0x65fa: goto loc_65fa;
        case 0x6601: goto loc_6601;
        case 0x6608: goto loc_6608;
        case 0x6612: goto loc_6612;
        case 0x6618: goto loc_6618;
        case 0x6619: goto loc_6619;
        case 0x661b: goto loc_661b;
        case 0x661f: goto loc_661f;
        case 0x6622: goto loc_6622;
        case 0x662a: goto loc_662a;
        case 0x6630: goto loc_6630;
        case 0x663d: goto loc_663d;
        case 0x6644: goto loc_6644;
        case 0x6647: goto loc_6647;
        case 0x664d: goto loc_664d;
        default: break;
    }

loc_65cf:
    /* LD B,B */
    /* 01:65cf */     ctx->b = ctx->b;
    /* LD HL,$0146 */
    /* 01:65d0 */     ctx->hl = 0x0146;
    /* LD C,B */
    /* 01:65d3 */     ctx->c = ctx->b;
    /* LD BC,$0042 */
    /* 01:65d4 */     ctx->bc = 0x0042;
    /* LD B,H */
    /* 01:65d7 */     ctx->b = ctx->h;
    /* NOP */
    /* 01:65d8 */     /* NOP */
    /* LD B,D */
    /* 01:65d9 */     ctx->b = ctx->d;
    /* LD (BC),A */
    /* 01:65da */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,H */
    /* 01:65db */     ctx->b = ctx->h;
    /* LD (BC),A */
    /* 01:65dc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,D */
    /* 01:65dd */     ctx->b = ctx->d;
    /* INC BC */
    /* 01:65de */     ctx->bc++;
    /* LD B,H */
    /* 01:65df */     ctx->b = ctx->h;
    /* INC BC */
    /* 01:65e0 */     ctx->bc++;
    ctx->pc = 0x65e1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_65e1:
    /* CALL $6671 */
    /* 01:65e1 */     gb_push16(ctx, 0x65e4);
    ctx->pc = 0x6671;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65e4:
    /* LD A,($c114) */
    /* 01:65e4 */     ctx->a = gb_read8(ctx, 0xc114);
    /* INC A */
    /* 01:65e7 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65e8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_65e8:
    /* CP $a0 */
    /* 01:65e8 */     gb_cp8(ctx, 0xa0);
    ctx->pc = 0x65ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65ea:
    /* JR NZ,5 */
    /* 01:65ea */     if (!ctx->f_z) {
        ctx->pc = 0x65f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65ec:
    /* LD A,$0f */
    /* 01:65ec */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 01:65ee */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 01:65f0 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x65f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65f1:
    /* LD ($c114),A */
    /* 01:65f1 */     gb_write8(ctx, 0xc114, ctx->a);
    /* LD A,($d466) */
    /* 01:65f4 */     ctx->a = gb_read8(ctx, 0xd466);
    /* AND A */
    /* 01:65f7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 01:65f8 */     if (!ctx->f_z) {
        ctx->pc = 0x6608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65fa:
    /* LD A,$21 */
    /* 01:65fa */     ctx->a = 0x21;
    /* LDH ($FF00+$f2),A */
    /* 01:65fc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $2804 */
    /* 01:65fe */     gb_push16(ctx, 0x6601);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6601:
    /* AND $7f */
    /* 01:6601 */     gb_and8(ctx, 0x7f);
    /* ADD A,$60 */
    /* 01:6603 */     gb_add8(ctx, 0x60);
    /* LD ($d466),A */
    /* 01:6605 */     gb_write8(ctx, 0xd466, ctx->a);
    ctx->pc = 0x6608;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6608:
    /* DEC A */
    /* 01:6608 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d466),A */
    /* 01:6609 */     gb_write8(ctx, 0xd466, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 01:660c */     ctx->a = gb_read8(ctx, 0xff97);
    /* DEC A */
    /* 01:660e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $c0 */
    /* 01:660f */     gb_cp8(ctx, 0xc0);
    /* RET C */
    /* 01:6611 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6612;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6612:
    /* LD DE,$65cd */
    /* 01:6612 */     ctx->de = 0x65cd;
    /* LD A,($c3c4) */
    /* 01:6615 */     ctx->a = gb_read8(ctx, 0xc3c4);
    ctx->pc = 0x6618;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6618:
    /* AND A */
    /* 01:6618 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6619;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6619:
    /* JR Z,7 */
    /* 01:6619 */     if (ctx->f_z) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x661b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_661b:
    /* CP $60 */
    /* 01:661b */     gb_cp8(ctx, 0x60);
    /* JR NC,3 */
    /* 01:661d */     if (!ctx->f_c) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x661f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_661f:
    /* LD DE,$65d1 */
    /* 01:661f */     ctx->de = 0x65d1;
    ctx->pc = 0x6622;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6622:
    /* LD A,$7c */
    /* 01:6622 */     ctx->a = 0x7c;
    /* LDH ($FF00+$ec),A */
    /* 01:6624 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$58 */
    /* 01:6626 */     ctx->a = 0x58;
    /* LDH ($FF00+$ee),A */
    /* 01:6628 */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x662a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_662a:
    /* LD HL,$c030 */
    /* 01:662a */     ctx->hl = 0xc030;
    /* CALL $664e */
    /* 01:662d */     gb_push16(ctx, 0x6630);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6630:
    /* LD A,$48 */
    /* 01:6630 */     ctx->a = 0x48;
    /* LDH ($FF00+$ee),A */
    /* 01:6632 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$65d5 */
    /* 01:6634 */     ctx->de = 0x65d5;
    /* LD A,($dc0f) */
    /* 01:6637 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 01:663a */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:663b */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x663d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_663d:
    /* LD DE,$65d9 */
    /* 01:663d */     ctx->de = 0x65d9;
    /* CP $01 */
    /* 01:6640 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:6642 */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6644;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6644:
    /* LD DE,$65dd */
    /* 01:6644 */     ctx->de = 0x65dd;
    ctx->pc = 0x6647;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6647:
    /* LD HL,$c038 */
    /* 01:6647 */     ctx->hl = 0xc038;
    /* CALL $664e */
    /* 01:664a */     gb_push16(ctx, 0x664d);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_664d:
    /* RET */
    /* 01:664d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6600 */
void func_01_6600(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65e8: goto loc_65e8;
        case 0x65ea: goto loc_65ea;
        case 0x65ec: goto loc_65ec;
        case 0x65f1: goto loc_65f1;
        case 0x65fa: goto loc_65fa;
        case 0x6600: goto loc_6600;
        case 0x6601: goto loc_6601;
        case 0x6602: goto loc_6602;
        case 0x6608: goto loc_6608;
        case 0x6612: goto loc_6612;
        case 0x6618: goto loc_6618;
        case 0x6619: goto loc_6619;
        case 0x661b: goto loc_661b;
        case 0x661f: goto loc_661f;
        case 0x6622: goto loc_6622;
        case 0x662a: goto loc_662a;
        case 0x6630: goto loc_6630;
        case 0x663d: goto loc_663d;
        case 0x6644: goto loc_6644;
        case 0x6647: goto loc_6647;
        case 0x664d: goto loc_664d;
        default: break;
    }

loc_65e8:
    /* CP $a0 */
    /* 01:65e8 */     gb_cp8(ctx, 0xa0);
    ctx->pc = 0x65ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65ea:
    /* JR NZ,5 */
    /* 01:65ea */     if (!ctx->f_z) {
        ctx->pc = 0x65f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65ec:
    /* LD A,$0f */
    /* 01:65ec */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 01:65ee */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 01:65f0 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x65f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65f1:
    /* LD ($c114),A */
    /* 01:65f1 */     gb_write8(ctx, 0xc114, ctx->a);
    /* LD A,($d466) */
    /* 01:65f4 */     ctx->a = gb_read8(ctx, 0xd466);
    /* AND A */
    /* 01:65f7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 01:65f8 */     if (!ctx->f_z) {
        ctx->pc = 0x6608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_65fa:
    /* LD A,$21 */
    /* 01:65fa */     ctx->a = 0x21;
    /* LDH ($FF00+$f2),A */
    /* 01:65fc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $2804 */
    /* 01:65fe */     gb_push16(ctx, 0x6601);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
    goto loc_6601; /* fallthrough */
loc_6600:
    /* JR Z,-26 */
    /* 01:6600 */     if (ctx->f_z) {
        ctx->pc = 0x65e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6602;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6602; /* fallthrough */
loc_6601:
    /* AND $7f */
    /* 01:6601 */     gb_and8(ctx, 0x7f);
    /* ADD A,$60 */
    /* 01:6603 */     gb_add8(ctx, 0x60);
    /* LD ($d466),A */
    /* 01:6605 */     gb_write8(ctx, 0xd466, ctx->a);
    ctx->pc = 0x6608;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_6608; /* fallthrough */
loc_6602:
    /* LD A,A */
    /* 01:6602 */     ctx->a = ctx->a;
    /* ADD A,$60 */
    /* 01:6603 */     gb_add8(ctx, 0x60);
    /* LD ($d466),A */
    /* 01:6605 */     gb_write8(ctx, 0xd466, ctx->a);
    ctx->pc = 0x6608;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6608:
    /* DEC A */
    /* 01:6608 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d466),A */
    /* 01:6609 */     gb_write8(ctx, 0xd466, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 01:660c */     ctx->a = gb_read8(ctx, 0xff97);
    /* DEC A */
    /* 01:660e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $c0 */
    /* 01:660f */     gb_cp8(ctx, 0xc0);
    /* RET C */
    /* 01:6611 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6612;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6612:
    /* LD DE,$65cd */
    /* 01:6612 */     ctx->de = 0x65cd;
    /* LD A,($c3c4) */
    /* 01:6615 */     ctx->a = gb_read8(ctx, 0xc3c4);
    ctx->pc = 0x6618;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6618:
    /* AND A */
    /* 01:6618 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6619;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6619:
    /* JR Z,7 */
    /* 01:6619 */     if (ctx->f_z) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x661b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_661b:
    /* CP $60 */
    /* 01:661b */     gb_cp8(ctx, 0x60);
    /* JR NC,3 */
    /* 01:661d */     if (!ctx->f_c) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x661f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_661f:
    /* LD DE,$65d1 */
    /* 01:661f */     ctx->de = 0x65d1;
    ctx->pc = 0x6622;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6622:
    /* LD A,$7c */
    /* 01:6622 */     ctx->a = 0x7c;
    /* LDH ($FF00+$ec),A */
    /* 01:6624 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$58 */
    /* 01:6626 */     ctx->a = 0x58;
    /* LDH ($FF00+$ee),A */
    /* 01:6628 */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x662a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_662a:
    /* LD HL,$c030 */
    /* 01:662a */     ctx->hl = 0xc030;
    /* CALL $664e */
    /* 01:662d */     gb_push16(ctx, 0x6630);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6630:
    /* LD A,$48 */
    /* 01:6630 */     ctx->a = 0x48;
    /* LDH ($FF00+$ee),A */
    /* 01:6632 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$65d5 */
    /* 01:6634 */     ctx->de = 0x65d5;
    /* LD A,($dc0f) */
    /* 01:6637 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 01:663a */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:663b */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x663d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_663d:
    /* LD DE,$65d9 */
    /* 01:663d */     ctx->de = 0x65d9;
    /* CP $01 */
    /* 01:6640 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:6642 */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6644;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6644:
    /* LD DE,$65dd */
    /* 01:6644 */     ctx->de = 0x65dd;
    ctx->pc = 0x6647;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6647:
    /* LD HL,$c038 */
    /* 01:6647 */     ctx->hl = 0xc038;
    /* CALL $664e */
    /* 01:664a */     gb_push16(ctx, 0x664d);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_664d:
    /* RET */
    /* 01:664d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6621 */
void func_01_6621(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6621: goto loc_6621;
        case 0x6622: goto loc_6622;
        case 0x662a: goto loc_662a;
        case 0x6630: goto loc_6630;
        case 0x663d: goto loc_663d;
        case 0x6644: goto loc_6644;
        case 0x6647: goto loc_6647;
        case 0x664d: goto loc_664d;
        default: break;
    }

loc_6621:
    /* LD H,L */
    /* 01:6621 */     ctx->h = ctx->l;
    ctx->pc = 0x6622;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6622:
    /* LD A,$7c */
    /* 01:6622 */     ctx->a = 0x7c;
    /* LDH ($FF00+$ec),A */
    /* 01:6624 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$58 */
    /* 01:6626 */     ctx->a = 0x58;
    /* LDH ($FF00+$ee),A */
    /* 01:6628 */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x662a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_662a:
    /* LD HL,$c030 */
    /* 01:662a */     ctx->hl = 0xc030;
    /* CALL $664e */
    /* 01:662d */     gb_push16(ctx, 0x6630);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6630:
    /* LD A,$48 */
    /* 01:6630 */     ctx->a = 0x48;
    /* LDH ($FF00+$ee),A */
    /* 01:6632 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$65d5 */
    /* 01:6634 */     ctx->de = 0x65d5;
    /* LD A,($dc0f) */
    /* 01:6637 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 01:663a */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 01:663b */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x663d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_663d:
    /* LD DE,$65d9 */
    /* 01:663d */     ctx->de = 0x65d9;
    /* CP $01 */
    /* 01:6640 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 01:6642 */     if (ctx->f_z) {
        ctx->pc = 0x6647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6644;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6644:
    /* LD DE,$65dd */
    /* 01:6644 */     ctx->de = 0x65dd;
    ctx->pc = 0x6647;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6647:
    /* LD HL,$c038 */
    /* 01:6647 */     ctx->hl = 0xc038;
    /* CALL $664e */
    /* 01:664a */     gb_push16(ctx, 0x664d);
    ctx->pc = 0x664e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_664d:
    /* RET */
    /* 01:664d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:664e */
void func_01_664e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x664e: goto loc_664e;
        default: break;
    }

loc_664e:
    /* PUSH BC */
    /* 01:664e */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$97) */
    /* 01:664f */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD C,A */
    /* 01:6651 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 01:6652 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB C */
    /* 01:6654 */     gb_sub8(ctx, ctx->c);
    /* LDH ($FF00+$e8),A */
    /* 01:6655 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD (HL+),A */
    /* 01:6657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6657 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 01:6658 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 01:665a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:665a */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:665b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:665c */     ctx->de++;
    /* LD (HL+),A */
    /* 01:665d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:665d */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:665e */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:665f */     ctx->de++;
    /* LD (HL+),A */
    /* 01:6660 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6660 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 01:6661 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB C */
    /* 01:6663 */     gb_sub8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 01:6664 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6664 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 01:6665 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:6667 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:6669 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6669 */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:666a */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:666b */     ctx->de++;
    /* LD (HL+),A */
    /* 01:666c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:666c */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:666d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:666e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 01:666f */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:6670 */     gb_ret(ctx);
    gb_tick(ctx, 256);
    return;
}

/* Function at 01:6650 */
void func_01_6650(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6650: goto loc_6650;
        default: break;
    }

loc_6650:
    /* SUB A */
    /* 01:6650 */     gb_sub8(ctx, ctx->a);
    /* LD C,A */
    /* 01:6651 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 01:6652 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB C */
    /* 01:6654 */     gb_sub8(ctx, ctx->c);
    /* LDH ($FF00+$e8),A */
    /* 01:6655 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD (HL+),A */
    /* 01:6657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6657 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 01:6658 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 01:665a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:665a */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:665b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:665c */     ctx->de++;
    /* LD (HL+),A */
    /* 01:665d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:665d */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:665e */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:665f */     ctx->de++;
    /* LD (HL+),A */
    /* 01:6660 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6660 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 01:6661 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB C */
    /* 01:6663 */     gb_sub8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 01:6664 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6664 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 01:6665 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 01:6667 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 01:6669 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6669 */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:666a */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 01:666b */     ctx->de++;
    /* LD (HL+),A */
    /* 01:666c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:666c */     ctx->hl++;
    /* LD A,(DE) */
    /* 01:666d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 01:666e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 01:666f */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:6670 */     gb_ret(ctx);
    gb_tick(ctx, 232);
    return;
}

/* Function at 01:6671 */
void func_01_6671(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6671: goto loc_6671;
        case 0x6675: goto loc_6675;
        case 0x667d: goto loc_667d;
        case 0x6694: goto loc_6694;
        case 0x6695: goto loc_6695;
        case 0x6699: goto loc_6699;
        case 0x669f: goto loc_669f;
        default: break;
    }

loc_6671:
    /* LD C,$08 */
    /* 01:6671 */     ctx->c = 0x08;
    /* LD B,$00 */
    /* 01:6673 */     ctx->b = 0x00;
    ctx->pc = 0x6675;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6675:
    /* LD HL,$c510 */
    /* 01:6675 */     ctx->hl = 0xc510;
    /* ADD HL,BC */
    /* 01:6678 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6679 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:667a */     gb_and8(ctx, ctx->a);
    /* JR Z,28 */
    /* 01:667b */     if (ctx->f_z) {
        ctx->pc = 0x6699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x667d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_667d:
    /* PUSH AF */
    /* 01:667d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c530 */
    /* 01:667e */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:6681 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6682 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:6683 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c540 */
    /* 01:6685 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:6688 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6689 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:668a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c520 */
    /* 01:668c */     ctx->hl = 0xc520;
    /* ADD HL,BC */
    /* 01:668f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6690 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6691 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6692 */     if (ctx->f_z) {
        ctx->pc = 0x6695;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6694;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6694:
    /* DEC (HL) */
    /* 01:6694 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6695;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6695:
    /* POP AF */
    /* 01:6695 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $66a0 */
    /* 01:6696 */     gb_push16(ctx, 0x6699);
    ctx->pc = 0x66a0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6699:
    /* DEC C */
    /* 01:6699 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:669a */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:669b */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:669d */     if (!ctx->f_z) {
        ctx->pc = 0x6675;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x669f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_669f:
    /* RET */
    /* 01:669f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6672 */
void func_01_6672(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6672: goto loc_6672;
        case 0x6675: goto loc_6675;
        case 0x667d: goto loc_667d;
        case 0x6694: goto loc_6694;
        case 0x6695: goto loc_6695;
        case 0x6699: goto loc_6699;
        case 0x669f: goto loc_669f;
        default: break;
    }

loc_6672:
    /* LD ($0006),SP */
    /* 01:6672 */     gb_write16(ctx, 0x0006, ctx->sp);
    ctx->pc = 0x6675;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6675:
    /* LD HL,$c510 */
    /* 01:6675 */     ctx->hl = 0xc510;
    /* ADD HL,BC */
    /* 01:6678 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6679 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:667a */     gb_and8(ctx, ctx->a);
    /* JR Z,28 */
    /* 01:667b */     if (ctx->f_z) {
        ctx->pc = 0x6699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x667d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_667d:
    /* PUSH AF */
    /* 01:667d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c530 */
    /* 01:667e */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:6681 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6682 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 01:6683 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c540 */
    /* 01:6685 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:6688 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6689 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 01:668a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c520 */
    /* 01:668c */     ctx->hl = 0xc520;
    /* ADD HL,BC */
    /* 01:668f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6690 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:6691 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:6692 */     if (ctx->f_z) {
        ctx->pc = 0x6695;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6694;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6694:
    /* DEC (HL) */
    /* 01:6694 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6695;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6695:
    /* POP AF */
    /* 01:6695 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $66a0 */
    /* 01:6696 */     gb_push16(ctx, 0x6699);
    ctx->pc = 0x66a0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6699:
    /* DEC C */
    /* 01:6699 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:669a */     ctx->a = ctx->c;
    /* CP $ff */
    /* 01:669b */     gb_cp8(ctx, 0xff);
    /* JR NZ,-42 */
    /* 01:669d */     if (!ctx->f_z) {
        ctx->pc = 0x6675;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x669f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_669f:
    /* RET */
    /* 01:669f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:66a0 */
void func_01_66a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66a0: goto loc_66a0;
        case 0x66a2: goto loc_66a2;
        case 0x66a5: goto loc_66a5;
        case 0x66b1: goto loc_66b1;
        case 0x66b7: goto loc_66b7;
        case 0x66bb: goto loc_66bb;
        case 0x66bf: goto loc_66bf;
        case 0x66c3: goto loc_66c3;
        case 0x66c7: goto loc_66c7;
        case 0x66cb: goto loc_66cb;
        case 0x66ce: goto loc_66ce;
        case 0x66fe: goto loc_66fe;
        case 0x6709: goto loc_6709;
        case 0x670f: goto loc_670f;
        case 0x6715: goto loc_6715;
        case 0x671b: goto loc_671b;
        case 0x6721: goto loc_6721;
        case 0x6739: goto loc_6739;
        case 0x673d: goto loc_673d;
        case 0x6740: goto loc_6740;
        case 0x6748: goto loc_6748;
        case 0x6749: goto loc_6749;
        case 0x674e: goto loc_674e;
        case 0x6753: goto loc_6753;
        case 0x6774: goto loc_6774;
        case 0x6777: goto loc_6777;
        case 0x677d: goto loc_677d;
        case 0x6786: goto loc_6786;
        case 0x6787: goto loc_6787;
        case 0x678d: goto loc_678d;
        case 0x6795: goto loc_6795;
        case 0x679a: goto loc_679a;
        default: break;
    }

loc_66a0:
    /* DEC A */
    /* 01:66a0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 01:66a1 */     gb_push16(ctx, 0x66a2);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66a2:
    /* LD (HL),$67 */
    /* 01:66a2 */     gb_write8(ctx, ctx->hl, 0x67);
    /* RET NZ */
    /* 01:66a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66a5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66a5:
    /* LD H,A */
    /* 01:66a5 */     ctx->h = ctx->a;
    /* OR D */
    /* 01:66a6 */     gb_or8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 01:66a7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* OR (HL) */
    /* 01:66a8 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,(HL) */
    /* 01:66a9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP D */
    /* 01:66aa */     gb_cp8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 01:66ab */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP (HL) */
    /* 01:66ac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,(HL) */
    /* 01:66ad */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP NZ,$c666 */
    /* 01:66ae */     if (!ctx->f_z) {
        ctx->pc = 0xc666;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_66b1:
    /* LD H,(HL) */
    /* 01:66b1 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 01:66b2 */     ctx->d = ctx->b;
    /* NOP */
    /* 01:66b3 */     /* NOP */
    /* LD D,B */
    /* 01:66b4 */     ctx->d = ctx->b;
    /* JR NZ,82 */
    /* 01:66b5 */     if (!ctx->f_z) {
        ctx->pc = 0x6709;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_66b7:
    /* NOP */
    /* 01:66b7 */     /* NOP */
    /* LD D,D */
    /* 01:66b8 */     ctx->d = ctx->d;
    /* JR NZ,84 */
    /* 01:66b9 */     if (!ctx->f_z) {
        ctx->pc = 0x670f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66bb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66bb:
    /* NOP */
    /* 01:66bb */     /* NOP */
    /* LD D,H */
    /* 01:66bc */     ctx->d = ctx->h;
    /* JR NZ,86 */
    /* 01:66bd */     if (!ctx->f_z) {
        ctx->pc = 0x6715;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66bf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66bf:
    /* NOP */
    /* 01:66bf */     /* NOP */
    /* LD D,(HL) */
    /* 01:66c0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,88 */
    /* 01:66c1 */     if (!ctx->f_z) {
        ctx->pc = 0x671b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66c3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66c3:
    /* NOP */
    /* 01:66c3 */     /* NOP */
    /* LD E,B */
    /* 01:66c4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 01:66c5 */     if (!ctx->f_z) {
        ctx->pc = 0x6721;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66c7:
    /* NOP */
    /* 01:66c7 */     /* NOP */
    /* LD E,D */
    /* 01:66c8 */     ctx->e = ctx->d;
    /* JR NZ,3 */
    /* 01:66c9 */     if (!ctx->f_z) {
        ctx->pc = 0x66ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66cb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66cb:
    /* INC BC */
    /* 01:66cb */     ctx->bc++;
    /* INC BC */
    /* 01:66cc */     ctx->bc++;
    /* INC BC */
    /* 01:66cd */     ctx->bc++;
    ctx->pc = 0x66ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66ce:
    /* INC BC */
    /* 01:66ce */     ctx->bc++;
    /* INC BC */
    /* 01:66cf */     ctx->bc++;
    /* INC BC */
    /* 01:66d0 */     ctx->bc++;
    /* INC BC */
    /* 01:66d1 */     ctx->bc++;
    /* INC BC */
    /* 01:66d2 */     ctx->bc++;
    /* INC BC */
    /* 01:66d3 */     ctx->bc++;
    /* INC B */
    /* 01:66d4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66d5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66d6 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66d7 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:66da */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66db */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66dc */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66dd */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:66e0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66e2 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66e3 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:66e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66e8 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66e9 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:66ec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66ee */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66ef */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:66f2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:66f3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:66f4 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:66f5 */     ctx->bc = 0x0302;
    /* INC BC */
    /* 01:66f8 */     ctx->bc++;
    /* INC BC */
    /* 01:66f9 */     ctx->bc++;
    /* INC BC */
    /* 01:66fa */     ctx->bc++;
    /* INC BC */
    /* 01:66fb */     ctx->bc++;
    /* INC BC */
    /* 01:66fc */     ctx->bc++;
    /* INC BC */
    /* 01:66fd */     ctx->bc++;
    ctx->pc = 0x66fe;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_66fe:
    /* INC BC */
    /* 01:66fe */     ctx->bc++;
    /* INC BC */
    /* 01:66ff */     ctx->bc++;
    /* INC BC */
    /* 01:6700 */     ctx->bc++;
    /* INC BC */
    /* 01:6701 */     ctx->bc++;
    /* INC BC */
    /* 01:6702 */     ctx->bc++;
    /* INC BC */
    /* 01:6703 */     ctx->bc++;
    /* INC BC */
    /* 01:6704 */     ctx->bc++;
    /* INC BC */
    /* 01:6705 */     ctx->bc++;
    /* INC BC */
    /* 01:6706 */     ctx->bc++;
    /* INC BC */
    /* 01:6707 */     ctx->bc++;
    /* INC BC */
    /* 01:6708 */     ctx->bc++;
    ctx->pc = 0x6709;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6709:
    /* INC BC */
    /* 01:6709 */     ctx->bc++;
    /* INC B */
    /* 01:670a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:670b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:670c */     /* NOP */
    /* LD BC,$0302 */
    /* 01:670d */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6710 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6711 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6712 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6713 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6716 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6717 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6718 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6719 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:671c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:671d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:671e */     /* NOP */
    /* LD BC,$0302 */
    /* 01:671f */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    goto loc_6739; /* fallthrough */
loc_670f:
    /* INC BC */
    /* 01:670f */     ctx->bc++;
    /* INC B */
    /* 01:6710 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6711 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6712 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6713 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6716 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6717 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6718 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6719 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:671c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:671d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:671e */     /* NOP */
    /* LD BC,$0302 */
    /* 01:671f */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    goto loc_6739; /* fallthrough */
loc_6715:
    /* INC BC */
    /* 01:6715 */     ctx->bc++;
    /* INC B */
    /* 01:6716 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6717 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6718 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6719 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:671c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:671d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:671e */     /* NOP */
    /* LD BC,$0302 */
    /* 01:671f */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_6739; /* fallthrough */
loc_671b:
    /* INC BC */
    /* 01:671b */     ctx->bc++;
    /* INC B */
    /* 01:671c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:671d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:671e */     /* NOP */
    /* LD BC,$0302 */
    /* 01:671f */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    goto loc_6739; /* fallthrough */
loc_6721:
    /* INC BC */
    /* 01:6721 */     ctx->bc++;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6739:
    /* ADD HL,BC */
    /* 01:6739 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:673a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:673b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:673c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x673d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_673d:
    /* LD HL,$d210 */
    /* 01:673d */     ctx->hl = 0xd210;
    ctx->pc = 0x6740;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6740:
    /* ADD HL,BC */
    /* 01:6740 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6741 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:6742 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:6743 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $06 */
    /* 01:6744 */     gb_cp8(ctx, 0x06);
    /* JR C,6 */
    /* 01:6746 */     if (ctx->f_c) {
        ctx->pc = 0x674e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6748;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6748:
    /* LD (HL),B */
    /* 01:6748 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6749;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6749:
    /* LD HL,$d200 */
    /* 01:6749 */     ctx->hl = 0xd200;
    /* ADD HL,BC */
    /* 01:674c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 01:674d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x674e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_674e:
    /* LD HL,$d200 */
    /* 01:674e */     ctx->hl = 0xd200;
    /* ADD HL,BC */
    /* 01:6751 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:6752 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6753;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6753:
    /* LD D,B */
    /* 01:6753 */     ctx->d = ctx->b;
    /* LD HL,$66ca */
    /* 01:6754 */     ctx->hl = 0x66ca;
    /* ADD HL,DE */
    /* 01:6757 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:6758 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 01:6759 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 01:675b */     ctx->d = ctx->b;
    /* LD HL,$66a6 */
    /* 01:675c */     ctx->hl = 0x66a6;
    /* ADD HL,DE */
    /* 01:675f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6760 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6760 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:6761 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:6762 */     ctx->e = ctx->a;
    /* PUSH DE */
    /* 01:6763 */     gb_push16(ctx, ctx->de);
    /* LD HL,$c040 */
    /* 01:6764 */     ctx->hl = 0xc040;
    /* LD A,C */
    /* 01:6767 */     ctx->a = ctx->c;
    /* RLA */
    /* 01:6768 */     gb_rla(ctx);
    /* RLA */
    /* 01:6769 */     gb_rla(ctx);
    /* RLA */
    /* 01:676a */     gb_rla(ctx);
    /* AND $78 */
    /* 01:676b */     gb_and8(ctx, 0x78);
    /* LD E,A */
    /* 01:676d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:676e */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 01:676f */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 01:6770 */     ctx->de = gb_pop16(ctx);
    /* CALL $664e */
    /* 01:6771 */     gb_push16(ctx, 0x6774);
    ctx->pc = 0x664e;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_6774:
    /* CALL $686b */
    /* 01:6774 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x686b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6777:
    /* LDH A,($FF00+$e7) */
    /* 01:6777 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6779 */     gb_and8(ctx, 0x07);
    /* JR NZ,10 */
    /* 01:677b */     if (!ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_677d:
    /* LD HL,$c560 */
    /* 01:677d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6780 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $fb */
    /* 01:6782 */     gb_cp8(ctx, 0xfb);
    /* JR Z,1 */
    /* 01:6784 */     if (ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6786;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6786:
    /* DEC (HL) */
    /* 01:6786 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6787;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6787:
    /* LDH A,($FF00+$e8) */
    /* 01:6787 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $f0 */
    /* 01:6789 */     gb_cp8(ctx, 0xf0);
    /* JR C,13 */
    /* 01:678b */     if (ctx->f_c) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x678d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_678d:
    /* LD HL,$c560 */
    /* 01:678d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6790 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6791 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 01:6792 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 01:6794 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6795;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6795:
    /* LD HL,$c510 */
    /* 01:6795 */     ctx->hl = 0xc510;
    /* ADD HL,BC */
    /* 01:6798 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:6799 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x679a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_679a:
    /* RET */
    /* 01:679a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6737 */
void func_01_6737(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66fe: goto loc_66fe;
        case 0x6709: goto loc_6709;
        case 0x6737: goto loc_6737;
        case 0x6739: goto loc_6739;
        case 0x673d: goto loc_673d;
        case 0x6740: goto loc_6740;
        case 0x6748: goto loc_6748;
        case 0x6749: goto loc_6749;
        case 0x674e: goto loc_674e;
        case 0x6753: goto loc_6753;
        case 0x6774: goto loc_6774;
        case 0x6777: goto loc_6777;
        case 0x677d: goto loc_677d;
        case 0x6786: goto loc_6786;
        case 0x6787: goto loc_6787;
        case 0x678d: goto loc_678d;
        case 0x6795: goto loc_6795;
        case 0x679a: goto loc_679a;
        default: break;
    }

loc_66fe:
    /* INC BC */
    /* 01:66fe */     ctx->bc++;
    /* INC BC */
    /* 01:66ff */     ctx->bc++;
    /* INC BC */
    /* 01:6700 */     ctx->bc++;
    /* INC BC */
    /* 01:6701 */     ctx->bc++;
    /* INC BC */
    /* 01:6702 */     ctx->bc++;
    /* INC BC */
    /* 01:6703 */     ctx->bc++;
    /* INC BC */
    /* 01:6704 */     ctx->bc++;
    /* INC BC */
    /* 01:6705 */     ctx->bc++;
    /* INC BC */
    /* 01:6706 */     ctx->bc++;
    /* INC BC */
    /* 01:6707 */     ctx->bc++;
    /* INC BC */
    /* 01:6708 */     ctx->bc++;
    ctx->pc = 0x6709;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6709:
    /* INC BC */
    /* 01:6709 */     ctx->bc++;
    /* INC B */
    /* 01:670a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:670b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:670c */     /* NOP */
    /* LD BC,$0302 */
    /* 01:670d */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6710 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6711 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6712 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6713 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6716 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6717 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6718 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6719 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:671c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:671d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:671e */     /* NOP */
    /* LD BC,$0302 */
    /* 01:671f */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6722 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6723 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6724 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6725 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6728 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6729 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:672a */     /* NOP */
    /* LD BC,$0302 */
    /* 01:672b */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:672e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:672f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 01:6730 */     /* NOP */
    /* LD BC,$0302 */
    /* 01:6731 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6735 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$c520 */
    /* 01:6736 */     ctx->hl = 0xc520;
    ctx->pc = 0x6739;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    goto loc_6739; /* fallthrough */
loc_6737:
    /* JR NZ,-59 */
    /* 01:6737 */     if (!ctx->f_z) {
        ctx->pc = 0x66fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6739;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6739:
    /* ADD HL,BC */
    /* 01:6739 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:673a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 01:673b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:673c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x673d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_673d:
    /* LD HL,$d210 */
    /* 01:673d */     ctx->hl = 0xd210;
    ctx->pc = 0x6740;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6740:
    /* ADD HL,BC */
    /* 01:6740 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6741 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:6742 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:6743 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $06 */
    /* 01:6744 */     gb_cp8(ctx, 0x06);
    /* JR C,6 */
    /* 01:6746 */     if (ctx->f_c) {
        ctx->pc = 0x674e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6748;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6748:
    /* LD (HL),B */
    /* 01:6748 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6749;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6749:
    /* LD HL,$d200 */
    /* 01:6749 */     ctx->hl = 0xd200;
    /* ADD HL,BC */
    /* 01:674c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 01:674d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x674e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_674e:
    /* LD HL,$d200 */
    /* 01:674e */     ctx->hl = 0xd200;
    /* ADD HL,BC */
    /* 01:6751 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:6752 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6753;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6753:
    /* LD D,B */
    /* 01:6753 */     ctx->d = ctx->b;
    /* LD HL,$66ca */
    /* 01:6754 */     ctx->hl = 0x66ca;
    /* ADD HL,DE */
    /* 01:6757 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:6758 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 01:6759 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 01:675b */     ctx->d = ctx->b;
    /* LD HL,$66a6 */
    /* 01:675c */     ctx->hl = 0x66a6;
    /* ADD HL,DE */
    /* 01:675f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6760 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6760 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:6761 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:6762 */     ctx->e = ctx->a;
    /* PUSH DE */
    /* 01:6763 */     gb_push16(ctx, ctx->de);
    /* LD HL,$c040 */
    /* 01:6764 */     ctx->hl = 0xc040;
    /* LD A,C */
    /* 01:6767 */     ctx->a = ctx->c;
    /* RLA */
    /* 01:6768 */     gb_rla(ctx);
    /* RLA */
    /* 01:6769 */     gb_rla(ctx);
    /* RLA */
    /* 01:676a */     gb_rla(ctx);
    /* AND $78 */
    /* 01:676b */     gb_and8(ctx, 0x78);
    /* LD E,A */
    /* 01:676d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:676e */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 01:676f */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 01:6770 */     ctx->de = gb_pop16(ctx);
    /* CALL $664e */
    /* 01:6771 */     gb_push16(ctx, 0x6774);
    ctx->pc = 0x664e;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_6774:
    /* CALL $686b */
    /* 01:6774 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x686b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6777:
    /* LDH A,($FF00+$e7) */
    /* 01:6777 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6779 */     gb_and8(ctx, 0x07);
    /* JR NZ,10 */
    /* 01:677b */     if (!ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_677d:
    /* LD HL,$c560 */
    /* 01:677d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6780 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $fb */
    /* 01:6782 */     gb_cp8(ctx, 0xfb);
    /* JR Z,1 */
    /* 01:6784 */     if (ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6786;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6786:
    /* DEC (HL) */
    /* 01:6786 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6787;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6787:
    /* LDH A,($FF00+$e8) */
    /* 01:6787 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $f0 */
    /* 01:6789 */     gb_cp8(ctx, 0xf0);
    /* JR C,13 */
    /* 01:678b */     if (ctx->f_c) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x678d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_678d:
    /* LD HL,$c560 */
    /* 01:678d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6790 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6791 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 01:6792 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 01:6794 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6795;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6795:
    /* LD HL,$c510 */
    /* 01:6795 */     ctx->hl = 0xc510;
    /* ADD HL,BC */
    /* 01:6798 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:6799 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x679a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_679a:
    /* RET */
    /* 01:679a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6750 */
void func_01_6750(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e04: goto loc_5e04;
        case 0x5e08: goto loc_5e08;
        case 0x5e09: goto loc_5e09;
        case 0x5e0b: goto loc_5e0b;
        case 0x5e11: goto loc_5e11;
        case 0x5e13: goto loc_5e13;
        case 0x5e17: goto loc_5e17;
        case 0x5e19: goto loc_5e19;
        case 0x5e1d: goto loc_5e1d;
        case 0x6750: goto loc_6750;
        case 0x6753: goto loc_6753;
        case 0x6774: goto loc_6774;
        case 0x6777: goto loc_6777;
        case 0x677d: goto loc_677d;
        case 0x6786: goto loc_6786;
        case 0x6787: goto loc_6787;
        case 0x678d: goto loc_678d;
        case 0x6795: goto loc_6795;
        case 0x679a: goto loc_679a;
        default: break;
    }

loc_5e04:
    /* LD A,(HL+) */
    /* 01:5e04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:5e04 */     ctx->hl++;
    /* AND A */
    /* 01:5e05 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:5e06 */     if (ctx->f_z) {
        ctx->pc = 0x5e0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e08:
    /* LD A,(DE) */
    /* 01:5e08 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x5e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e09:
    /* OR B */
    /* 01:5e09 */     gb_or8(ctx, ctx->b);
    /* LD (DE),A */
    /* 01:5e0a */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5e0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e0b:
    /* INC C */
    /* 01:5e0b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 01:5e0c */     ctx->a = ctx->c;
    /* CP $05 */
    /* 01:5e0d */     gb_cp8(ctx, 0x05);
    /* JR NZ,2 */
    /* 01:5e0f */     if (!ctx->f_z) {
        ctx->pc = 0x5e13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e11:
    /* LD B,$02 */
    /* 01:5e11 */     ctx->b = 0x02;
    ctx->pc = 0x5e13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e13:
    /* CP $0a */
    /* 01:5e13 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 01:5e15 */     if (!ctx->f_z) {
        ctx->pc = 0x5e19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e17:
    /* LD B,$04 */
    /* 01:5e17 */     ctx->b = 0x04;
    ctx->pc = 0x5e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e19:
    /* CP $0f */
    /* 01:5e19 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,-25 */
    /* 01:5e1b */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e1d:
    /* RET */
    /* 01:5e1d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6750:
    /* JP NC,$5e09 */
    /* 01:6750 */     if (!ctx->f_c) {
        ctx->pc = 0x5e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6753;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6753:
    /* LD D,B */
    /* 01:6753 */     ctx->d = ctx->b;
    /* LD HL,$66ca */
    /* 01:6754 */     ctx->hl = 0x66ca;
    /* ADD HL,DE */
    /* 01:6757 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 01:6758 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 01:6759 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 01:675b */     ctx->d = ctx->b;
    /* LD HL,$66a6 */
    /* 01:675c */     ctx->hl = 0x66a6;
    /* ADD HL,DE */
    /* 01:675f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6760 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6760 */     ctx->hl++;
    /* LD D,(HL) */
    /* 01:6761 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:6762 */     ctx->e = ctx->a;
    /* PUSH DE */
    /* 01:6763 */     gb_push16(ctx, ctx->de);
    /* LD HL,$c040 */
    /* 01:6764 */     ctx->hl = 0xc040;
    /* LD A,C */
    /* 01:6767 */     ctx->a = ctx->c;
    /* RLA */
    /* 01:6768 */     gb_rla(ctx);
    /* RLA */
    /* 01:6769 */     gb_rla(ctx);
    /* RLA */
    /* 01:676a */     gb_rla(ctx);
    /* AND $78 */
    /* 01:676b */     gb_and8(ctx, 0x78);
    /* LD E,A */
    /* 01:676d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:676e */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 01:676f */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 01:6770 */     ctx->de = gb_pop16(ctx);
    /* CALL $664e */
    /* 01:6771 */     gb_push16(ctx, 0x6774);
    ctx->pc = 0x664e;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_6774:
    /* CALL $686b */
    /* 01:6774 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x686b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6777:
    /* LDH A,($FF00+$e7) */
    /* 01:6777 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6779 */     gb_and8(ctx, 0x07);
    /* JR NZ,10 */
    /* 01:677b */     if (!ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_677d:
    /* LD HL,$c560 */
    /* 01:677d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6780 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $fb */
    /* 01:6782 */     gb_cp8(ctx, 0xfb);
    /* JR Z,1 */
    /* 01:6784 */     if (ctx->f_z) {
        ctx->pc = 0x6787;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6786;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6786:
    /* DEC (HL) */
    /* 01:6786 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6787;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6787:
    /* LDH A,($FF00+$e8) */
    /* 01:6787 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $f0 */
    /* 01:6789 */     gb_cp8(ctx, 0xf0);
    /* JR C,13 */
    /* 01:678b */     if (ctx->f_c) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x678d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_678d:
    /* LD HL,$c560 */
    /* 01:678d */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6790 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:6791 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 01:6792 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 01:6794 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6795;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6795:
    /* LD HL,$c510 */
    /* 01:6795 */     ctx->hl = 0xc510;
    /* ADD HL,BC */
    /* 01:6798 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 01:6799 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x679a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_679a:
    /* RET */
    /* 01:679a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6802 */
void func_01_6802(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6802: goto loc_6802;
        case 0x680c: goto loc_680c;
        case 0x680f: goto loc_680f;
        case 0x6811: goto loc_6811;
        case 0x681d: goto loc_681d;
        case 0x6825: goto loc_6825;
        case 0x6828: goto loc_6828;
        case 0x6831: goto loc_6831;
        case 0x6836: goto loc_6836;
        case 0x6841: goto loc_6841;
        case 0x684f: goto loc_684f;
        case 0x6853: goto loc_6853;
        case 0x6855: goto loc_6855;
        case 0x6856: goto loc_6856;
        case 0x685f: goto loc_685f;
        case 0x6865: goto loc_6865;
        case 0x6867: goto loc_6867;
        case 0x686a: goto loc_686a;
        default: break;
    }

loc_6802:
    /* LD E,A */
    /* 01:6802 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 01:6803 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,E */
    /* 01:6805 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$e9),A */
    /* 01:6806 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* AND $3f */
    /* 01:6808 */     gb_and8(ctx, 0x3f);
    /* JR NZ,17 */
    /* 01:680a */     if (!ctx->f_z) {
        ctx->pc = 0x681d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x680c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_680c:
    /* CALL $2804 */
    /* 01:680c */     gb_push16(ctx, 0x680f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680f:
    /* AND $07 */
    /* 01:680f */     gb_and8(ctx, 0x07);
    ctx->pc = 0x6811;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6811:
    /* LD E,A */
    /* 01:6811 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:6812 */     ctx->d = ctx->b;
    /* LD HL,$67b3 */
    /* 01:6813 */     ctx->hl = 0x67b3;
    /* ADD HL,DE */
    /* 01:6816 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6817 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c550 */
    /* 01:6818 */     ctx->hl = 0xc550;
    /* ADD HL,BC */
    /* 01:681b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 01:681c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x681d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_681d:
    /* LDH A,($FF00+$e9) */
    /* 01:681d */     ctx->a = gb_read8(ctx, 0xffe9);
    /* ADD A,$40 */
    /* 01:681f */     gb_add8(ctx, 0x40);
    /* AND $3f */
    /* 01:6821 */     gb_and8(ctx, 0x3f);
    /* JR NZ,17 */
    /* 01:6823 */     if (!ctx->f_z) {
        ctx->pc = 0x6836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6825;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6825:
    /* CALL $2804 */
    /* 01:6825 */     gb_push16(ctx, 0x6828);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6828:
    /* AND $07 */
    /* 01:6828 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 01:682a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:682b */     ctx->d = ctx->b;
    /* LD HL,$67b3 */
    /* 01:682c */     ctx->hl = 0x67b3;
    /* ADD HL,DE */
    /* 01:682f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6830 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6831;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6831:
    /* LD HL,$c560 */
    /* 01:6831 */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6834 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 01:6835 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6836:
    /* LD HL,$c590 */
    /* 01:6836 */     ctx->hl = 0xc590;
    /* ADD HL,BC */
    /* 01:6839 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:683a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:683b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:683c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $13 */
    /* 01:683d */     gb_cp8(ctx, 0x13);
    /* JR C,41 */
    /* 01:683f */     if (ctx->f_c) {
        ctx->pc = 0x686a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6841;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6841:
    /* LD (HL),B */
    /* 01:6841 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$67b9 */
    /* 01:6842 */     ctx->hl = 0x67b9;
    /* ADD HL,BC */
    /* 01:6845 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:6846 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c530 */
    /* 01:6847 */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:684a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:684b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 01:684c */     gb_sub8(ctx, ctx->d);
    /* LD E,$01 */
    /* 01:684d */     ctx->e = 0x01;
    ctx->pc = 0x684f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_684f:
    /* AND $80 */
    /* 01:684f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6851 */     if (!ctx->f_z) {
        ctx->pc = 0x6855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6853:
    /* LD E,$ff */
    /* 01:6853 */     ctx->e = 0xff;
    ctx->pc = 0x6855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6855:
    /* LD A,(HL) */
    /* 01:6855 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6856:
    /* ADD A,E */
    /* 01:6856 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6857 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c540 */
    /* 01:6858 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:685b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:685c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 01:685d */     gb_sub8(ctx, 0x48);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_685f:
    /* LD E,$01 */
    /* 01:685f */     ctx->e = 0x01;
    /* AND $80 */
    /* 01:6861 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6863 */     if (!ctx->f_z) {
        ctx->pc = 0x6867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6865;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6865:
    /* LD E,$ff */
    /* 01:6865 */     ctx->e = 0xff;
    ctx->pc = 0x6867;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6867:
    /* LD A,(HL) */
    /* 01:6867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 01:6868 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6869 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x686a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_686a:
    /* RET */
    /* 01:686a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6827 */
void func_01_6827(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x680f: goto loc_680f;
        case 0x6811: goto loc_6811;
        case 0x681d: goto loc_681d;
        case 0x6825: goto loc_6825;
        case 0x6827: goto loc_6827;
        case 0x6828: goto loc_6828;
        case 0x6829: goto loc_6829;
        case 0x6831: goto loc_6831;
        case 0x6836: goto loc_6836;
        case 0x6841: goto loc_6841;
        case 0x684f: goto loc_684f;
        case 0x6853: goto loc_6853;
        case 0x6855: goto loc_6855;
        case 0x6856: goto loc_6856;
        case 0x685f: goto loc_685f;
        case 0x6865: goto loc_6865;
        case 0x6867: goto loc_6867;
        case 0x686a: goto loc_686a;
        default: break;
    }

loc_680f:
    /* AND $07 */
    /* 01:680f */     gb_and8(ctx, 0x07);
    ctx->pc = 0x6811;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6811:
    /* LD E,A */
    /* 01:6811 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:6812 */     ctx->d = ctx->b;
    /* LD HL,$67b3 */
    /* 01:6813 */     ctx->hl = 0x67b3;
    /* ADD HL,DE */
    /* 01:6816 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6817 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c550 */
    /* 01:6818 */     ctx->hl = 0xc550;
    /* ADD HL,BC */
    /* 01:681b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 01:681c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x681d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_681d:
    /* LDH A,($FF00+$e9) */
    /* 01:681d */     ctx->a = gb_read8(ctx, 0xffe9);
    /* ADD A,$40 */
    /* 01:681f */     gb_add8(ctx, 0x40);
    /* AND $3f */
    /* 01:6821 */     gb_and8(ctx, 0x3f);
    /* JR NZ,17 */
    /* 01:6823 */     if (!ctx->f_z) {
        ctx->pc = 0x6836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6825;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6825:
    /* CALL $2804 */
    /* 01:6825 */     gb_push16(ctx, 0x6828);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_6828; /* fallthrough */
loc_6827:
    /* JR Z,-26 */
    /* 01:6827 */     if (ctx->f_z) {
        ctx->pc = 0x680f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6829;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6829; /* fallthrough */
loc_6828:
    /* AND $07 */
    /* 01:6828 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 01:682a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:682b */     ctx->d = ctx->b;
    /* LD HL,$67b3 */
    /* 01:682c */     ctx->hl = 0x67b3;
    /* ADD HL,DE */
    /* 01:682f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6830 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6831;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_6831; /* fallthrough */
loc_6829:
    /* RLCA */
    /* 01:6829 */     gb_rlca(ctx);
    /* LD E,A */
    /* 01:682a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:682b */     ctx->d = ctx->b;
    /* LD HL,$67b3 */
    /* 01:682c */     ctx->hl = 0x67b3;
    /* ADD HL,DE */
    /* 01:682f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6830 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6831;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6831:
    /* LD HL,$c560 */
    /* 01:6831 */     ctx->hl = 0xc560;
    /* ADD HL,BC */
    /* 01:6834 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 01:6835 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6836:
    /* LD HL,$c590 */
    /* 01:6836 */     ctx->hl = 0xc590;
    /* ADD HL,BC */
    /* 01:6839 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:683a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:683b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:683c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $13 */
    /* 01:683d */     gb_cp8(ctx, 0x13);
    /* JR C,41 */
    /* 01:683f */     if (ctx->f_c) {
        ctx->pc = 0x686a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6841;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6841:
    /* LD (HL),B */
    /* 01:6841 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$67b9 */
    /* 01:6842 */     ctx->hl = 0x67b9;
    /* ADD HL,BC */
    /* 01:6845 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:6846 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c530 */
    /* 01:6847 */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:684a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:684b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 01:684c */     gb_sub8(ctx, ctx->d);
    /* LD E,$01 */
    /* 01:684d */     ctx->e = 0x01;
    ctx->pc = 0x684f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_684f:
    /* AND $80 */
    /* 01:684f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6851 */     if (!ctx->f_z) {
        ctx->pc = 0x6855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6853:
    /* LD E,$ff */
    /* 01:6853 */     ctx->e = 0xff;
    ctx->pc = 0x6855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6855:
    /* LD A,(HL) */
    /* 01:6855 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6856:
    /* ADD A,E */
    /* 01:6856 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6857 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c540 */
    /* 01:6858 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:685b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:685c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 01:685d */     gb_sub8(ctx, 0x48);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_685f:
    /* LD E,$01 */
    /* 01:685f */     ctx->e = 0x01;
    /* AND $80 */
    /* 01:6861 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6863 */     if (!ctx->f_z) {
        ctx->pc = 0x6867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6865;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6865:
    /* LD E,$ff */
    /* 01:6865 */     ctx->e = 0xff;
    ctx->pc = 0x6867;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6867:
    /* LD A,(HL) */
    /* 01:6867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 01:6868 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6869 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x686a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_686a:
    /* RET */
    /* 01:686a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6840 */
void func_01_6840(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6840: goto loc_6840;
        case 0x6841: goto loc_6841;
        case 0x684f: goto loc_684f;
        case 0x6853: goto loc_6853;
        case 0x6855: goto loc_6855;
        case 0x6856: goto loc_6856;
        case 0x685f: goto loc_685f;
        case 0x6865: goto loc_6865;
        case 0x6867: goto loc_6867;
        case 0x686a: goto loc_686a;
        default: break;
    }

loc_6840:
    /* ADD HL,HL */
    /* 01:6840 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x6841;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6841:
    /* LD (HL),B */
    /* 01:6841 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$67b9 */
    /* 01:6842 */     ctx->hl = 0x67b9;
    /* ADD HL,BC */
    /* 01:6845 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:6846 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c530 */
    /* 01:6847 */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:684a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:684b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 01:684c */     gb_sub8(ctx, ctx->d);
    /* LD E,$01 */
    /* 01:684d */     ctx->e = 0x01;
    ctx->pc = 0x684f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_684f:
    /* AND $80 */
    /* 01:684f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6851 */     if (!ctx->f_z) {
        ctx->pc = 0x6855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6853:
    /* LD E,$ff */
    /* 01:6853 */     ctx->e = 0xff;
    ctx->pc = 0x6855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6855:
    /* LD A,(HL) */
    /* 01:6855 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6856:
    /* ADD A,E */
    /* 01:6856 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6857 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c540 */
    /* 01:6858 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:685b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:685c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 01:685d */     gb_sub8(ctx, 0x48);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_685f:
    /* LD E,$01 */
    /* 01:685f */     ctx->e = 0x01;
    /* AND $80 */
    /* 01:6861 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6863 */     if (!ctx->f_z) {
        ctx->pc = 0x6867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6865;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6865:
    /* LD E,$ff */
    /* 01:6865 */     ctx->e = 0xff;
    ctx->pc = 0x6867;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6867:
    /* LD A,(HL) */
    /* 01:6867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 01:6868 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6869 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x686a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_686a:
    /* RET */
    /* 01:686a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6843 */
void func_01_6843(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6843: goto loc_6843;
        case 0x684f: goto loc_684f;
        case 0x6853: goto loc_6853;
        case 0x6855: goto loc_6855;
        case 0x6856: goto loc_6856;
        case 0x685f: goto loc_685f;
        case 0x6865: goto loc_6865;
        case 0x6867: goto loc_6867;
        case 0x686a: goto loc_686a;
        default: break;
    }

loc_6843:
    /* CP C */
    /* 01:6843 */     gb_cp8(ctx, ctx->c);
    /* LD H,A */
    /* 01:6844 */     ctx->h = ctx->a;
    /* ADD HL,BC */
    /* 01:6845 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:6846 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c530 */
    /* 01:6847 */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:684a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:684b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 01:684c */     gb_sub8(ctx, ctx->d);
    /* LD E,$01 */
    /* 01:684d */     ctx->e = 0x01;
    ctx->pc = 0x684f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_684f:
    /* AND $80 */
    /* 01:684f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6851 */     if (!ctx->f_z) {
        ctx->pc = 0x6855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6853:
    /* LD E,$ff */
    /* 01:6853 */     ctx->e = 0xff;
    ctx->pc = 0x6855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6855:
    /* LD A,(HL) */
    /* 01:6855 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6856;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6856:
    /* ADD A,E */
    /* 01:6856 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6857 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c540 */
    /* 01:6858 */     ctx->hl = 0xc540;
    /* ADD HL,BC */
    /* 01:685b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:685c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 01:685d */     gb_sub8(ctx, 0x48);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_685f:
    /* LD E,$01 */
    /* 01:685f */     ctx->e = 0x01;
    /* AND $80 */
    /* 01:6861 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 01:6863 */     if (!ctx->f_z) {
        ctx->pc = 0x6867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6865;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6865:
    /* LD E,$ff */
    /* 01:6865 */     ctx->e = 0xff;
    ctx->pc = 0x6867;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6867:
    /* LD A,(HL) */
    /* 01:6867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 01:6868 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 01:6869 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x686a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_686a:
    /* RET */
    /* 01:686a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:686b */
void func_01_686b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x686b: goto loc_686b;
        case 0x686e: goto loc_686e;
        case 0x6876: goto loc_6876;
        default: break;
    }

loc_686b:
    /* CALL $6878 */
    /* 01:686b */     gb_push16(ctx, 0x686e);
    ctx->pc = 0x6878;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_686e:
    /* PUSH BC */
    /* 01:686e */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 01:686f */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 01:6870 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 01:6872 */     ctx->c = ctx->a;
    /* CALL $6878 */
    /* 01:6873 */     gb_push16(ctx, 0x6876);
    ctx->pc = 0x6878;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6876:
    /* POP BC */
    /* 01:6876 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:6877 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:686c */
void func_01_686c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x686c: goto loc_686c;
        case 0x686e: goto loc_686e;
        case 0x6876: goto loc_6876;
        default: break;
    }

loc_686c:
    /* LD A,B */
    /* 01:686c */     ctx->a = ctx->b;
    /* LD L,B */
    /* 01:686d */     ctx->l = ctx->b;
    ctx->pc = 0x686e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_686e:
    /* PUSH BC */
    /* 01:686e */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 01:686f */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 01:6870 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 01:6872 */     ctx->c = ctx->a;
    /* CALL $6878 */
    /* 01:6873 */     gb_push16(ctx, 0x6876);
    ctx->pc = 0x6878;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6876:
    /* POP BC */
    /* 01:6876 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 01:6877 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:6878 */
void func_01_6878(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6878: goto loc_6878;
        case 0x6880: goto loc_6880;
        case 0x6895: goto loc_6895;
        case 0x6897: goto loc_6897;
        default: break;
    }

loc_6878:
    /* LD HL,$c550 */
    /* 01:6878 */     ctx->hl = 0xc550;
    /* ADD HL,BC */
    /* 01:687b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:687c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:687d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 01:687e */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x6880;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6880:
    /* AND $f0 */
    /* 01:6880 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c570 */
    /* 01:6882 */     ctx->hl = 0xc570;
    /* ADD HL,BC */
    /* 01:6885 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 01:6886 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:6887 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 01:6888 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c530 */
    /* 01:688a */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:688d */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 01:688e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 01:688f */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 01:6891 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 01:6893 */     if (ctx->f_z) {
        ctx->pc = 0x6897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6895;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6895:
    /* LD E,$f0 */
    /* 01:6895 */     ctx->e = 0xf0;
    ctx->pc = 0x6897;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6897:
    /* SWAP r */
    /* 01:6897 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:6899 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 01:689b */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 01:689c */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 01:689e */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:689f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:68a0 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 01:6879 */
void func_01_6879(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6879: goto loc_6879;
        case 0x6880: goto loc_6880;
        case 0x6895: goto loc_6895;
        case 0x6897: goto loc_6897;
        default: break;
    }

loc_6879:
    /* LD D,B */
    /* 01:6879 */     ctx->d = ctx->b;
    /* PUSH BC */
    /* 01:687a */     gb_push16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 01:687b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:687c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 01:687d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 01:687e */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x6880;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6880:
    /* AND $f0 */
    /* 01:6880 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c570 */
    /* 01:6882 */     ctx->hl = 0xc570;
    /* ADD HL,BC */
    /* 01:6885 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 01:6886 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:6887 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 01:6888 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c530 */
    /* 01:688a */     ctx->hl = 0xc530;
    /* ADD HL,BC */
    /* 01:688d */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 01:688e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 01:688f */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 01:6891 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 01:6893 */     if (ctx->f_z) {
        ctx->pc = 0x6897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6895;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6895:
    /* LD E,$f0 */
    /* 01:6895 */     ctx->e = 0xf0;
    ctx->pc = 0x6897;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6897:
    /* SWAP r */
    /* 01:6897 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 01:6899 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 01:689b */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 01:689c */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 01:689e */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 01:689f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:68a0 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 01:68a1 */
void func_01_68a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68a1: goto loc_68a1;
        case 0x68ad: goto loc_68ad;
        default: break;
    }

loc_68a1:
    /* LD E,A */
    /* 01:68a1 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 01:68a2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 01:68a4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$60 */
    /* 01:68a5 */     ctx->a = 0x60;
    /* LDH ($FF00+$99),A */
    /* 01:68a7 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 01:68a9 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 01:68aa */     gb_push16(ctx, 0x68ad);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_68ad:
    /* POP AF */
    /* 01:68ad */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 01:68ae */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 01:68b0 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:68a3 */
void func_01_68a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68a3: goto loc_68a3;
        case 0x68ad: goto loc_68ad;
        default: break;
    }

loc_68a3:
    /* SBC A,C */
    /* 01:68a3 */     gb_sbc8(ctx, ctx->c);
    /* PUSH AF */
    /* 01:68a4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$60 */
    /* 01:68a5 */     ctx->a = 0x60;
    /* LDH ($FF00+$99),A */
    /* 01:68a7 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 01:68a9 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 01:68aa */     gb_push16(ctx, 0x68ad);
    ctx->pc = 0x236a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_68ad:
    /* POP AF */
    /* 01:68ad */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 01:68ae */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 01:68b0 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:68b8 */
void func_01_68b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68b8: goto loc_68b8;
        case 0x68c0: goto loc_68c0;
        case 0x68ce: goto loc_68ce;
        case 0x68d3: goto loc_68d3;
        case 0x68d9: goto loc_68d9;
        case 0x68e8: goto loc_68e8;
        case 0x68ec: goto loc_68ec;
        case 0x68f4: goto loc_68f4;
        case 0x68fb: goto loc_68fb;
        case 0x68fe: goto loc_68fe;
        case 0x6900: goto loc_6900;
        case 0x6904: goto loc_6904;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6918: goto loc_6918;
        default: break;
    }

loc_68b8:
    /* LD L,B */
    /* 01:68b8 */     ctx->l = ctx->b;
    /* ADD HL,DE */
    /* 01:68b9 */     gb_add16(ctx, ctx->de);
    /* LD L,C */
    /* 01:68ba */     ctx->l = ctx->c;
    /* LD (HL),$69 */
    /* 01:68bb */     gb_write8(ctx, ctx->hl, 0x69);
    /* LD L,L */
    /* 01:68bd */     ctx->l = ctx->l;
    /* LD L,C */
    /* 01:68be */     ctx->l = ctx->c;
    /* ADD A,E */
    /* 01:68bf */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x68c0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_68c0:
    /* LD L,C */
    /* 01:68c0 */     ctx->l = ctx->c;
    /* LD C,H */
    /* 01:68c1 */     ctx->c = ctx->h;
    /* LD E,B */
    /* 01:68c2 */     ctx->e = ctx->b;
    /* AND A */
    /* 01:68c3 */     gb_and8(ctx, ctx->a);
    /* LD L,C */
    /* 01:68c4 */     ctx->l = ctx->c;
    /* BIT 5,C */
    /* 01:68c5 */     gb_bit(ctx, 5, ctx->c);
    /* LD ($496a),SP */
    /* 01:68c7 */     gb_write16(ctx, 0x496a, ctx->sp);
    /* LD E,B */
    /* 01:68ca */     ctx->e = ctx->b;
    /* CALL $44d9 */
    /* 01:68cb */     gb_push16(ctx, 0x68ce);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_68ce:
    /* LDH A,($FF00+$fe) */
    /* 01:68ce */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:68d0 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:68d1 */     if (ctx->f_z) {
        ctx->pc = 0x68ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68d3:
    /* LD HL,$dc10 */
    /* 01:68d3 */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:68d6 */     ctx->c = 0x80;
    /* DI */
    /* 01:68d8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x68d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68d9:
    /* XOR A */
    /* 01:68d9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68da */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:68dc */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:68dd */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:68df */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:68e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:68e2 */     ctx->hl++;
    /* DEC C */
    /* 01:68e3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:68e4 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:68e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:68e6 */     if (!ctx->f_z) {
        ctx->pc = 0x68d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_68e8:
    /* XOR A */
    /* 01:68e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:68eb */     ctx->ime_pending = 1;
    ctx->pc = 0x68ec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_68ec:
    /* LD A,$01 */
    /* 01:68ec */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:68ee */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:68f1 */     gb_push16(ctx, 0x68f4);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_68f4:
    /* LD A,($c16b) */
    /* 01:68f4 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:68f7 */     gb_cp8(ctx, 0x04);
    /* JR NZ,29 */
    /* 01:68f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68fb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68fb:
    /* CALL $58af */
    /* 01:68fb */     gb_push16(ctx, 0x68fe);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68fe:
    /* LDH A,($FF00+$f7) */
    /* 01:68fe */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x6900;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6900:
    /* CP $06 */
    /* 01:6900 */     gb_cp8(ctx, 0x06);
    /* JR Z,8 */
    /* 01:6902 */     if (ctx->f_z) {
        ctx->pc = 0x690c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6904;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6904:
    /* LD A,$03 */
    /* 01:6904 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6906 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6908 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:690a */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x690c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690c:
    /* CALL $44d9 */
    /* 01:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* XOR A */
    /* 01:690f */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6910 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$0f */
    /* 01:6913 */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6915 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6918;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6918:
    /* RET */
    /* 01:6918 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:68cd */
void func_01_68cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68cd: goto loc_68cd;
        case 0x68ce: goto loc_68ce;
        case 0x68d3: goto loc_68d3;
        case 0x68d9: goto loc_68d9;
        case 0x68e8: goto loc_68e8;
        case 0x68ec: goto loc_68ec;
        case 0x68f4: goto loc_68f4;
        case 0x68fb: goto loc_68fb;
        case 0x68fe: goto loc_68fe;
        case 0x6900: goto loc_6900;
        case 0x6904: goto loc_6904;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6918: goto loc_6918;
        default: break;
    }

loc_68cd:
    /* LD B,H */
    /* 01:68cd */     ctx->b = ctx->h;
    ctx->pc = 0x68ce;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_68ce:
    /* LDH A,($FF00+$fe) */
    /* 01:68ce */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:68d0 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 01:68d1 */     if (ctx->f_z) {
        ctx->pc = 0x68ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68d3:
    /* LD HL,$dc10 */
    /* 01:68d3 */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:68d6 */     ctx->c = 0x80;
    /* DI */
    /* 01:68d8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x68d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68d9:
    /* XOR A */
    /* 01:68d9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68da */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:68dc */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:68dd */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:68df */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:68e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:68e2 */     ctx->hl++;
    /* DEC C */
    /* 01:68e3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:68e4 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:68e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:68e6 */     if (!ctx->f_z) {
        ctx->pc = 0x68d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_68e8:
    /* XOR A */
    /* 01:68e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:68eb */     ctx->ime_pending = 1;
    ctx->pc = 0x68ec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_68ec:
    /* LD A,$01 */
    /* 01:68ec */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:68ee */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:68f1 */     gb_push16(ctx, 0x68f4);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_68f4:
    /* LD A,($c16b) */
    /* 01:68f4 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:68f7 */     gb_cp8(ctx, 0x04);
    /* JR NZ,29 */
    /* 01:68f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68fb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68fb:
    /* CALL $58af */
    /* 01:68fb */     gb_push16(ctx, 0x68fe);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68fe:
    /* LDH A,($FF00+$f7) */
    /* 01:68fe */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x6900;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6900:
    /* CP $06 */
    /* 01:6900 */     gb_cp8(ctx, 0x06);
    /* JR Z,8 */
    /* 01:6902 */     if (ctx->f_z) {
        ctx->pc = 0x690c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6904;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6904:
    /* LD A,$03 */
    /* 01:6904 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6906 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6908 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:690a */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x690c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690c:
    /* CALL $44d9 */
    /* 01:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* XOR A */
    /* 01:690f */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6910 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$0f */
    /* 01:6913 */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6915 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6918;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6918:
    /* RET */
    /* 01:6918 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:68e0 */
void func_01_68e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68d9: goto loc_68d9;
        case 0x68e0: goto loc_68e0;
        case 0x68e8: goto loc_68e8;
        case 0x68ec: goto loc_68ec;
        case 0x68f4: goto loc_68f4;
        case 0x68fb: goto loc_68fb;
        case 0x68fe: goto loc_68fe;
        case 0x6900: goto loc_6900;
        case 0x6904: goto loc_6904;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6918: goto loc_6918;
        default: break;
    }

loc_68d9:
    /* XOR A */
    /* 01:68d9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68da */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:68dc */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:68dd */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:68df */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:68e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:68e2 */     ctx->hl++;
    /* DEC C */
    /* 01:68e3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:68e4 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:68e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:68e6 */     if (!ctx->f_z) {
        ctx->pc = 0x68d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    goto loc_68e8; /* fallthrough */
loc_68e0:
    /* LD (HL),B */
    /* 01:68e0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 01:68e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:68e2 */     ctx->hl++;
    /* DEC C */
    /* 01:68e3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:68e4 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:68e5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:68e6 */     if (!ctx->f_z) {
        ctx->pc = 0x68d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_68e8:
    /* XOR A */
    /* 01:68e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:68e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:68eb */     ctx->ime_pending = 1;
    ctx->pc = 0x68ec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_68ec:
    /* LD A,$01 */
    /* 01:68ec */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:68ee */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:68f1 */     gb_push16(ctx, 0x68f4);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_68f4:
    /* LD A,($c16b) */
    /* 01:68f4 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:68f7 */     gb_cp8(ctx, 0x04);
    /* JR NZ,29 */
    /* 01:68f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68fb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68fb:
    /* CALL $58af */
    /* 01:68fb */     gb_push16(ctx, 0x68fe);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68fe:
    /* LDH A,($FF00+$f7) */
    /* 01:68fe */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x6900;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6900:
    /* CP $06 */
    /* 01:6900 */     gb_cp8(ctx, 0x06);
    /* JR Z,8 */
    /* 01:6902 */     if (ctx->f_z) {
        ctx->pc = 0x690c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6904;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6904:
    /* LD A,$03 */
    /* 01:6904 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6906 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6908 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:690a */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x690c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690c:
    /* CALL $44d9 */
    /* 01:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* XOR A */
    /* 01:690f */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6910 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$0f */
    /* 01:6913 */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6915 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6918;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6918:
    /* RET */
    /* 01:6918 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:68ea */
void func_01_68ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68ea: goto loc_68ea;
        case 0x68ec: goto loc_68ec;
        case 0x68f4: goto loc_68f4;
        case 0x68fb: goto loc_68fb;
        case 0x68fe: goto loc_68fe;
        case 0x6900: goto loc_6900;
        case 0x6904: goto loc_6904;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6918: goto loc_6918;
        default: break;
    }

loc_68ea:
    /* LD (HL),B */
    /* 01:68ea */     gb_write8(ctx, ctx->hl, ctx->b);
    /* EI */
    /* 01:68eb */     ctx->ime_pending = 1;
    ctx->pc = 0x68ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68ec:
    /* LD A,$01 */
    /* 01:68ec */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:68ee */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:68f1 */     gb_push16(ctx, 0x68f4);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_68f4:
    /* LD A,($c16b) */
    /* 01:68f4 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:68f7 */     gb_cp8(ctx, 0x04);
    /* JR NZ,29 */
    /* 01:68f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68fb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68fb:
    /* CALL $58af */
    /* 01:68fb */     gb_push16(ctx, 0x68fe);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68fe:
    /* LDH A,($FF00+$f7) */
    /* 01:68fe */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x6900;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6900:
    /* CP $06 */
    /* 01:6900 */     gb_cp8(ctx, 0x06);
    /* JR Z,8 */
    /* 01:6902 */     if (ctx->f_z) {
        ctx->pc = 0x690c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6904;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6904:
    /* LD A,$03 */
    /* 01:6904 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6906 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6908 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:690a */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x690c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_690c:
    /* CALL $44d9 */
    /* 01:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* XOR A */
    /* 01:690f */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6910 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$0f */
    /* 01:6913 */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:6915 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6918;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6918:
    /* RET */
    /* 01:6918 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6919 */
void func_01_6919(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6919: goto loc_6919;
        case 0x6921: goto loc_6921;
        case 0x6929: goto loc_6929;
        case 0x692b: goto loc_692b;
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
loc_6919:
    /* LD E,$21 */
    /* 01:6919 */     ctx->e = 0x21;
    /* LDH A,($FF00+$f7) */
    /* 01:691b */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 01:691d */     gb_cp8(ctx, 0x06);
    /* JR Z,10 */
    /* 01:691f */     if (ctx->f_z) {
        ctx->pc = 0x692b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6921;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6921:
    /* LDH A,($FF00+$f6) */
    /* 01:6921 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $dd */
    /* 01:6923 */     gb_cp8(ctx, 0xdd);
    /* LD E,$12 */
    /* 01:6925 */     ctx->e = 0x12;
    /* JR NZ,2 */
    /* 01:6927 */     if (!ctx->f_z) {
        ctx->pc = 0x692b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6929;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6929:
    /* LD E,$20 */
    /* 01:6929 */     ctx->e = 0x20;
    ctx->pc = 0x692b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_692b:
    /* LD A,E */
    /* 01:692b */     ctx->a = ctx->e;
    /* LD ($d6fe),A */
    /* 01:692c */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:692f */     gb_xor8(ctx, ctx->a);
    /* LD ($c13f),A */
    /* 01:6930 */     gb_write8(ctx, 0xc13f, ctx->a);
    /* JP $44d9 */
    /* 01:6933 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6936 */
void func_01_6936(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6936: goto loc_6936;
        case 0x693e: goto loc_693e;
        case 0x6946: goto loc_6946;
        case 0x6948: goto loc_6948;
        case 0x6961: goto loc_6961;
        case 0x6963: goto loc_6963;
        case 0x6965: goto loc_6965;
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
loc_6936:
    /* LD E,$24 */
    /* 01:6936 */     ctx->e = 0x24;
    /* LDH A,($FF00+$f7) */
    /* 01:6938 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 01:693a */     gb_cp8(ctx, 0x06);
    /* JR Z,10 */
    /* 01:693c */     if (ctx->f_z) {
        ctx->pc = 0x6948;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x693e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_693e:
    /* LDH A,($FF00+$f6) */
    /* 01:693e */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $dd */
    /* 01:6940 */     gb_cp8(ctx, 0xdd);
    /* LD E,$12 */
    /* 01:6942 */     ctx->e = 0x12;
    /* JR NZ,2 */
    /* 01:6944 */     if (!ctx->f_z) {
        ctx->pc = 0x6948;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6946;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6946:
    /* LD E,$23 */
    /* 01:6946 */     ctx->e = 0x23;
    ctx->pc = 0x6948;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6948:
    /* LD A,E */
    /* 01:6948 */     ctx->a = ctx->e;
    /* LD ($d6ff),A */
    /* 01:6949 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$ff */
    /* 01:694c */     ctx->a = 0xff;
    /* LD ($db9a),A */
    /* 01:694e */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* XOR A */
    /* 01:6951 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6952 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:6954 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c16b),A */
    /* 01:6956 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:6959 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD E,$08 */
    /* 01:695c */     ctx->e = 0x08;
    /* LD HL,$d210 */
    /* 01:695e */     ctx->hl = 0xd210;
    ctx->pc = 0x6961;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_6961:
    /* LD (HL+),A */
    /* 01:6961 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6961 */     ctx->hl++;
    /* DEC E */
    /* 01:6962 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x6963;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6963:
    /* JR NZ,-4 */
    /* 01:6963 */     if (!ctx->f_z) {
        ctx->pc = 0x6961;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6965;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6965:
    /* LD A,$01 */
    /* 01:6965 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:6967 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:696a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6960 */
void func_01_6960(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6960: goto loc_6960;
        case 0x6961: goto loc_6961;
        case 0x6963: goto loc_6963;
        case 0x6965: goto loc_6965;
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
loc_6960:
    /* JP NC,$1d22 */
    /* 01:6960 */     if (!ctx->f_c) {
        ctx->pc = 0x1d22;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6963;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_6963; /* fallthrough */
loc_6961:
    /* LD (HL+),A */
    /* 01:6961 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6961 */     ctx->hl++;
    /* DEC E */
    /* 01:6962 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x6963;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6963:
    /* JR NZ,-4 */
    /* 01:6963 */     if (!ctx->f_z) {
        ctx->pc = 0x6961;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6965;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6965:
    /* LD A,$01 */
    /* 01:6965 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:6967 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:696a */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:696d */
void func_01_696d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x696d: goto loc_696d;
        case 0x6970: goto loc_6970;
        case 0x6973: goto loc_6973;
        case 0x697a: goto loc_697a;
        case 0x697d: goto loc_697d;
        case 0x6982: goto loc_6982;
        default: break;
    }

loc_696d:
    /* CALL $6b3f */
    /* 01:696d */     gb_push16(ctx, 0x6970);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6970:
    /* CALL $1a34 */
    /* 01:6970 */     gb_push16(ctx, 0x6973);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6973:
    /* LD A,($c16b) */
    /* 01:6973 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:6976 */     gb_cp8(ctx, 0x04);
    /* JR NZ,8 */
    /* 01:6978 */     if (!ctx->f_z) {
        ctx->pc = 0x6982;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x697a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_697a:
    /* CALL $44d9 */
    /* 01:697a */     gb_push16(ctx, 0x697d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_697d:
    /* LD A,$80 */
    /* 01:697d */     ctx->a = 0x80;
    /* LD ($d210),A */
    /* 01:697f */     gb_write8(ctx, 0xd210, ctx->a);
    ctx->pc = 0x6982;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6982:
    /* RET */
    /* 01:6982 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6983 */
void func_01_6983(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6983: goto loc_6983;
        case 0x6989: goto loc_6989;
        case 0x698c: goto loc_698c;
        case 0x6992: goto loc_6992;
        case 0x6998: goto loc_6998;
        case 0x699c: goto loc_699c;
        case 0x699f: goto loc_699f;
        case 0x69a0: goto loc_69a0;
        case 0x69a6: goto loc_69a6;
        default: break;
    }

loc_6983:
    /* LDH A,($FF00+$f7) */
    /* 01:6983 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 01:6985 */     gb_cp8(ctx, 0x06);
    /* JR NZ,9 */
    /* 01:6987 */     if (!ctx->f_z) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6989;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6989:
    /* CALL $6b3f */
    /* 01:6989 */     gb_push16(ctx, 0x698c);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_698c:
    /* LD A,$07 */
    /* 01:698c */     ctx->a = 0x07;
    /* LD ($db96),A */
    /* 01:698e */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 01:6991 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6992:
    /* LDH A,($FF00+$cc) */
    /* 01:6992 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $b0 */
    /* 01:6994 */     gb_and8(ctx, 0xb0);
    /* JR Z,14 */
    /* 01:6996 */     if (ctx->f_z) {
        ctx->pc = 0x69a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6998;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6998:
    /* LD A,$13 */
    /* 01:6998 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:699a */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x699c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_699c:
    /* CALL $44d9 */
    /* 01:699c */     gb_push16(ctx, 0x699f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_699f:
    /* XOR A */
    /* 01:699f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x69a0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_69a0:
    /* LD ($c16b),A */
    /* 01:69a0 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:69a3 */     gb_write8(ctx, 0xc16c, ctx->a);
    ctx->pc = 0x69a6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_69a6:
    /* RET */
    /* 01:69a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:69a7 */
void func_01_69a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x69a7: goto loc_69a7;
        case 0x69aa: goto loc_69aa;
        case 0x69b3: goto loc_69b3;
        case 0x69be: goto loc_69be;
        case 0x69c0: goto loc_69c0;
        case 0x69c4: goto loc_69c4;
        case 0x69c6: goto loc_69c6;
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
loc_69a7:
    /* CALL $6b3f */
    /* 01:69a7 */     gb_push16(ctx, 0x69aa);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69aa:
    /* LD A,($d210) */
    /* 01:69aa */     ctx->a = gb_read8(ctx, 0xd210);
    /* DEC A */
    /* 01:69ad */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 01:69ae */     gb_write8(ctx, 0xd210, ctx->a);
    /* JR NZ,11 */
    /* 01:69b1 */     if (!ctx->f_z) {
        ctx->pc = 0x69be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69b3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_69b3:
    /* LD ($c156),A */
    /* 01:69b3 */     gb_write8(ctx, 0xc156, ctx->a);
    /* LD A,$20 */
    /* 01:69b6 */     ctx->a = 0x20;
    /* LD ($d210),A */
    /* 01:69b8 */     gb_write8(ctx, 0xd210, ctx->a);
    /* JP $44d9 */
    /* 01:69bb */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_69be:
    /* LD E,$00 */
    /* 01:69be */     ctx->e = 0x00;
    ctx->pc = 0x69c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69c0:
    /* AND $04 */
    /* 01:69c0 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:69c2 */     if (ctx->f_z) {
        ctx->pc = 0x69c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69c4:
    /* LD E,$fe */
    /* 01:69c4 */     ctx->e = 0xfe;
    ctx->pc = 0x69c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69c6:
    /* LD A,E */
    /* 01:69c6 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:69c7 */     gb_write8(ctx, 0xc156, ctx->a);
    /* RET */
    /* 01:69ca */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:69cb */
void func_01_69cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69cb: goto loc_69cb;
        case 0x69ce: goto loc_69ce;
        case 0x69d1: goto loc_69d1;
        case 0x69da: goto loc_69da;
        case 0x69dd: goto loc_69dd;
        case 0x69ff: goto loc_69ff;
        case 0x6a07: goto loc_6a07;
        default: break;
    }

loc_69cb:
    /* CALL $6b3f */
    /* 01:69cb */     gb_push16(ctx, 0x69ce);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69ce:
    /* CALL $6a1e */
    /* 01:69ce */     gb_push16(ctx, 0x69d1);
    ctx->pc = 0x6a1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d1:
    /* LD A,($d210) */
    /* 01:69d1 */     ctx->a = gb_read8(ctx, 0xd210);
    /* DEC A */
    /* 01:69d4 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 01:69d5 */     gb_write8(ctx, 0xd210, ctx->a);
    /* JR NZ,45 */
    /* 01:69d8 */     if (!ctx->f_z) {
        ctx->pc = 0x6a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69da;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_69da:
    /* CALL $0c47 */
    /* 01:69da */     gb_push16(ctx, 0x69dd);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69dd:
    /* LD A,$30 */
    /* 01:69dd */     ctx->a = 0x30;
    /* LD ($d210),A */
    /* 01:69df */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD A,$30 */
    /* 01:69e2 */     ctx->a = 0x30;
    /* LD ($d214),A */
    /* 01:69e4 */     gb_write8(ctx, 0xd214, ctx->a);
    /* LD A,$18 */
    /* 01:69e7 */     ctx->a = 0x18;
    /* LD ($d215),A */
    /* 01:69e9 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD A,($d211) */
    /* 01:69ec */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADD A,$08 */
    /* 01:69ef */     gb_add8(ctx, 0x08);
    /* LD ($d211),A */
    /* 01:69f1 */     gb_write8(ctx, 0xd211, ctx->a);
    /* LD A,($d213) */
    /* 01:69f4 */     ctx->a = gb_read8(ctx, 0xd213);
    /* INC A */
    /* 01:69f7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d213),A */
    /* 01:69f8 */     gb_write8(ctx, 0xd213, ctx->a);
    /* CP $04 */
    /* 01:69fb */     gb_cp8(ctx, 0x04);
    /* JR NZ,8 */
    /* 01:69fd */     if (!ctx->f_z) {
        ctx->pc = 0x6a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ff;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_69ff:
    /* LD A,$80 */
    /* 01:69ff */     ctx->a = 0x80;
    /* LD ($d210),A */
    /* 01:6a01 */     gb_write8(ctx, 0xd210, ctx->a);
    /* CALL $44d9 */
    /* 01:6a04 */     gb_push16(ctx, 0x6a07);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6a07:
    /* RET */
    /* 01:6a07 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6a08 */
void func_01_6a08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a08: goto loc_6a08;
        case 0x6a0b: goto loc_6a0b;
        case 0x6a0e: goto loc_6a0e;
        case 0x6a13: goto loc_6a13;
        case 0x6a16: goto loc_6a16;
        default: break;
    }

loc_6a08:
    /* CALL $6b3f */
    /* 01:6a08 */     gb_push16(ctx, 0x6a0b);
    ctx->pc = 0x6b3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a0b:
    /* CALL $6a1e */
    /* 01:6a0b */     gb_push16(ctx, 0x6a0e);
    ctx->pc = 0x6a1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a0e:
    /* LD HL,$d210 */
    /* 01:6a0e */     ctx->hl = 0xd210;
    /* DEC (HL) */
    /* 01:6a11 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET NZ */
    /* 01:6a12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a13;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a13:
    /* CALL $44d9 */
    /* 01:6a13 */     gb_push16(ctx, 0x6a16);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a16:
    /* XOR A */
    /* 01:6a16 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:6a17 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:6a1a */     gb_write8(ctx, 0xc16c, ctx->a);
    /* RET */
    /* 01:6a1d */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 01:6a1e */
void func_01_6a1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a1e: goto loc_6a1e;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        default: break;
    }

loc_6a1e:
    /* XOR A */
    /* 01:6a1e */     gb_xor8(ctx, ctx->a);
    /* LD ($c156),A */
    /* 01:6a1f */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6a39 */
void func_01_6a39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a20: goto loc_6a20;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        case 0x6a39: goto loc_6a39;
        case 0x6a42: goto loc_6a42;
        case 0x6a4a: goto loc_6a4a;
        default: break;
    }

loc_6a20:
    /* LD D,(HL) */
    /* 01:6a20 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:6a21 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a39:
    /* INC D */
    /* 01:6a39 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 01:6a3a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 01:6a3b */     gb_stop(ctx);
    /* INC C */
    /* 01:6a3d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 01:6a3e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLA */
    /* 01:6a3f */     gb_rla(ctx);
    /* RLA */
    /* 01:6a40 */     gb_rla(ctx);
    /* INC DE */
    /* 01:6a41 */     ctx->de++;
    ctx->pc = 0x6a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a42:
    /* INC DE */
    /* 01:6a42 */     ctx->de++;
    /* RRCA */
    /* 01:6a43 */     gb_rrca(ctx);
    /* RRCA */
    /* 01:6a44 */     gb_rrca(ctx);
    /* NOP */
    /* 01:6a45 */     /* NOP */
    /* NOP */
    /* 01:6a46 */     /* NOP */
    /* CALL Z,$0010 */
    /* 01:6a47 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6a4a);
        ctx->pc = 0x10;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a4a:
    /* LD ($10ce),SP */
    /* 01:6a4a */     gb_write16(ctx, 0x10ce, ctx->sp);
    /* NOP */
    /* 01:6a4d */     /* NOP */
    /* STOP */
    /* 01:6a4e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a50 */     gb_stop(ctx);
    /* JR -52 */
    /* 01:6a52 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a20; return;
}

/* Function at 01:6a54 */
void func_01_6a54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a20: goto loc_6a20;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        case 0x6a42: goto loc_6a42;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a54: goto loc_6a54;
        case 0x6a56: goto loc_6a56;
        case 0x6a62: goto loc_6a62;
        case 0x6a66: goto loc_6a66;
        default: break;
    }

loc_6a20:
    /* LD D,(HL) */
    /* 01:6a20 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:6a21 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a42:
    /* INC DE */
    /* 01:6a42 */     ctx->de++;
    /* RRCA */
    /* 01:6a43 */     gb_rrca(ctx);
    /* RRCA */
    /* 01:6a44 */     gb_rrca(ctx);
    /* NOP */
    /* 01:6a45 */     /* NOP */
    /* NOP */
    /* 01:6a46 */     /* NOP */
    /* CALL Z,$0010 */
    /* 01:6a47 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6a4a);
        ctx->pc = 0x10;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a4a:
    /* LD ($10ce),SP */
    /* 01:6a4a */     gb_write16(ctx, 0x10ce, ctx->sp);
    /* NOP */
    /* 01:6a4d */     /* NOP */
    /* STOP */
    /* 01:6a4e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a50 */     gb_stop(ctx);
    /* JR -52 */
    /* 01:6a52 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a20; return;
loc_6a54:
    /* JR NC,16 */
    /* 01:6a54 */     if (!ctx->f_c) {
        ctx->pc = 0x6a66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a56;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a56:
    /* NOP */
    /* 01:6a56 */     /* NOP */
    /* SBC A,$10 */
    /* 01:6a57 */     gb_sbc8(ctx, 0x10);
    /* STOP */
    /* 01:6a59 */     gb_stop(ctx);
    /* LDH ($FF00+$10),A */
    /* 01:6a5b */     gb_write8(ctx, 0xff10, ctx->a);
    /* STOP */
    /* 01:6a5d */     gb_stop(ctx);
    /* LDH (C),A */
    /* 01:6a5f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* STOP */
    /* 01:6a60 */     gb_stop(ctx);
loc_6a62:
    /* JR -34 */
    /* 01:6a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a66:
    /* NOP */
    /* 01:6a66 */     /* NOP */
    ctx->pc = 0x6a67;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a67 in bank 1 */
    return;
}

/* Function at 01:6a6c */
void func_01_6a6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a20: goto loc_6a20;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        case 0x6a42: goto loc_6a42;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a58: goto loc_6a58;
        case 0x6a62: goto loc_6a62;
        case 0x6a6c: goto loc_6a6c;
        case 0x6a72: goto loc_6a72;
        default: break;
    }

loc_6a20:
    /* LD D,(HL) */
    /* 01:6a20 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:6a21 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a42:
    /* INC DE */
    /* 01:6a42 */     ctx->de++;
    /* RRCA */
    /* 01:6a43 */     gb_rrca(ctx);
    /* RRCA */
    /* 01:6a44 */     gb_rrca(ctx);
    /* NOP */
    /* 01:6a45 */     /* NOP */
    /* NOP */
    /* 01:6a46 */     /* NOP */
    /* CALL Z,$0010 */
    /* 01:6a47 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6a4a);
        ctx->pc = 0x10;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a4a:
    /* LD ($10ce),SP */
    /* 01:6a4a */     gb_write16(ctx, 0x10ce, ctx->sp);
    /* NOP */
    /* 01:6a4d */     /* NOP */
    /* STOP */
    /* 01:6a4e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a50 */     gb_stop(ctx);
    /* JR -52 */
    /* 01:6a52 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a20; return;
loc_6a58:
    /* STOP */
    /* 01:6a58 */     gb_stop(ctx);
    /* LD ($10e0),SP */
    /* 01:6a5a */     gb_write16(ctx, 0x10e0, ctx->sp);
    /* STOP */
    /* 01:6a5d */     gb_stop(ctx);
    /* LDH (C),A */
    /* 01:6a5f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* STOP */
    /* 01:6a60 */     gb_stop(ctx);
loc_6a62:
    /* JR -34 */
    /* 01:6a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a6c:
    /* STOP */
    /* 01:6a6c */     gb_stop(ctx);
    /* STOP */
    /* 01:6a6e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a70 */     gb_stop(ctx);
loc_6a72:
    /* JR -28 */
    /* 01:6a72 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a58; return;
}

/* Function at 01:6a74 */
void func_01_6a74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a20: goto loc_6a20;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        case 0x6a42: goto loc_6a42;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a58: goto loc_6a58;
        case 0x6a62: goto loc_6a62;
        case 0x6a72: goto loc_6a72;
        case 0x6a74: goto loc_6a74;
        case 0x6a76: goto loc_6a76;
        case 0x6a7b: goto loc_6a7b;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a82: goto loc_6a82;
        case 0x6a83: goto loc_6a83;
        case 0x6a8f: goto loc_6a8f;
        case 0x6a92: goto loc_6a92;
        case 0x6a9b: goto loc_6a9b;
        case 0x6aa6: goto loc_6aa6;
        case 0x6ab2: goto loc_6ab2;
        case 0x6ab4: goto loc_6ab4;
        case 0x6ac3: goto loc_6ac3;
        case 0x6ace: goto loc_6ace;
        case 0x6ad2: goto loc_6ad2;
        case 0x6ad3: goto loc_6ad3;
        case 0x6ad7: goto loc_6ad7;
        case 0x6adb: goto loc_6adb;
        case 0x6adf: goto loc_6adf;
        case 0x6aea: goto loc_6aea;
        case 0x6aeb: goto loc_6aeb;
        case 0x6af0: goto loc_6af0;
        case 0x6af7: goto loc_6af7;
        default: break;
    }

loc_6a20:
    /* LD D,(HL) */
    /* 01:6a20 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:6a21 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a42:
    /* INC DE */
    /* 01:6a42 */     ctx->de++;
    /* RRCA */
    /* 01:6a43 */     gb_rrca(ctx);
    /* RRCA */
    /* 01:6a44 */     gb_rrca(ctx);
    /* NOP */
    /* 01:6a45 */     /* NOP */
    /* NOP */
    /* 01:6a46 */     /* NOP */
    /* CALL Z,$0010 */
    /* 01:6a47 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6a4a);
        ctx->pc = 0x10;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a4a:
    /* LD ($10ce),SP */
    /* 01:6a4a */     gb_write16(ctx, 0x10ce, ctx->sp);
    /* NOP */
    /* 01:6a4d */     /* NOP */
    /* STOP */
    /* 01:6a4e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a50 */     gb_stop(ctx);
    /* JR -52 */
    /* 01:6a52 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a20; return;
loc_6a58:
    /* STOP */
    /* 01:6a58 */     gb_stop(ctx);
    /* LD ($10e0),SP */
    /* 01:6a5a */     gb_write16(ctx, 0x10e0, ctx->sp);
    /* STOP */
    /* 01:6a5d */     gb_stop(ctx);
    /* LDH (C),A */
    /* 01:6a5f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* STOP */
    /* 01:6a60 */     gb_stop(ctx);
loc_6a62:
    /* JR -34 */
    /* 01:6a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a72:
    /* JR -28 */
    /* 01:6a72 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a58; return;
loc_6a74:
    /* JR NC,48 */
    /* 01:6a74 */     if (!ctx->f_c) {
        ctx->pc = 0x6aa6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a76;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a76:
    /* NOP */
    /* 01:6a76 */     /* NOP */
    /* SBC A,$10 */
    /* 01:6a77 */     gb_sbc8(ctx, 0x10);
    /* JR NC,8 */
    /* 01:6a79 */     if (!ctx->f_c) {
        ctx->pc = 0x6a83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a7b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a7b:
    /* LDH ($FF00+$10),A */
    /* 01:6a7b */     gb_write8(ctx, 0xff10, ctx->a);
    /* JR NC,16 */
    /* 01:6a7d */     if (!ctx->f_c) {
        ctx->pc = 0x6a8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6a7f; /* fallthrough */
loc_6a7c:
    /* STOP */
    /* 01:6a7c */     gb_stop(ctx);
    /* STOP */
    /* 01:6a7e */     gb_stop(ctx);
    /* JR NC,48 */
    /* 01:6a80 */     if (!ctx->f_c) {
        ctx->pc = 0x6ab2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a82;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_6a82; /* fallthrough */
loc_6a7f:
    /* LDH ($FF00+$30),A */
    /* 01:6a7f */     gb_write8(ctx, 0xff30, ctx->a);
    /* JR NC,24 */
    /* 01:6a81 */     if (!ctx->f_c) {
        ctx->pc = 0x6a9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a83;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6a83; /* fallthrough */
loc_6a82:
    /* JR -34 */
    /* 01:6a82 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a62; return;
loc_6a83:
    /* SBC A,$30 */
    /* 01:6a83 */     gb_sbc8(ctx, 0x30);
    /* LD B,B */
    /* 01:6a85 */     ctx->b = ctx->b;
    /* NOP */
    /* 01:6a86 */     /* NOP */
    /* SBC A,$10 */
    /* 01:6a87 */     gb_sbc8(ctx, 0x10);
    /* LD B,B */
    /* 01:6a89 */     ctx->b = ctx->b;
    /* LD ($10e0),SP */
    /* 01:6a8a */     gb_write16(ctx, 0x10e0, ctx->sp);
    /* LD B,B */
    /* 01:6a8d */     ctx->b = ctx->b;
    /* STOP */
    /* 01:6a8e */     gb_stop(ctx);
    /* JR NC,64 */
    /* 01:6a90 */     if (!ctx->f_c) {
        ctx->pc = 0x6ad2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a92;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_6a92; /* fallthrough */
loc_6a8f:
    /* LDH ($FF00+$30),A */
    /* 01:6a8f */     gb_write8(ctx, 0xff30, ctx->a);
    /* LD B,B */
    /* 01:6a91 */     ctx->b = ctx->b;
    ctx->pc = 0x6a92;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a92:
    /* JR -34 */
    /* 01:6a92 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a72; return;
loc_6a9b:
    /* LDH (C),A */
    /* 01:6a9b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD D,$20 */
    /* 01:6a9c */     ctx->d = 0x20;
    /* STOP */
    /* 01:6a9e */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:6aa0 */     ctx->d = 0x00;
    /* NOP */
    /* 01:6aa2 */     /* NOP */
    /* CALL Z,$0015 */
    /* 01:6aa3 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6aa6);
        ctx->pc = 0x15;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6aa6:
    /* LD ($15ce),SP */
    /* 01:6aa6 */     gb_write16(ctx, 0x15ce, ctx->sp);
    /* NOP */
    /* 01:6aa9 */     /* NOP */
    /* STOP */
    /* 01:6aaa */     gb_stop(ctx);
    /* DEC (HL) */
    /* 01:6aac */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 01:6aad */     /* NOP */
    /* JR -52 */
    /* 01:6aae */     gb_tick(ctx, 12);
    ctx->pc = 0x6a7c; return;
loc_6ab2:
    /* NOP */
    /* 01:6ab2 */     /* NOP */
    /* SBC A,$15 */
    /* 01:6ab3 */     gb_sbc8(ctx, 0x15);
    /* STOP */
    /* 01:6ab5 */     gb_stop(ctx);
    /* LDH ($FF00+$15),A */
    /* 01:6ab7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* STOP */
    /* 01:6ab9 */     gb_stop(ctx);
    /* LDH ($FF00+$35),A */
    /* 01:6abb */     gb_write8(ctx, 0xff35, ctx->a);
    /* STOP */
    /* 01:6abd */     gb_stop(ctx);
    /* SBC A,$35 */
    /* 01:6abf */     gb_sbc8(ctx, 0x35);
    /* JR NZ,0 */
    /* 01:6ac1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ac3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_6ac3; /* fallthrough */
loc_6ab4:
    /* DEC D */
    /* 01:6ab4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 01:6ab5 */     gb_stop(ctx);
    /* LDH ($FF00+$15),A */
    /* 01:6ab7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* STOP */
    /* 01:6ab9 */     gb_stop(ctx);
    /* LDH ($FF00+$35),A */
    /* 01:6abb */     gb_write8(ctx, 0xff35, ctx->a);
    /* STOP */
    /* 01:6abd */     gb_stop(ctx);
    /* SBC A,$35 */
    /* 01:6abf */     gb_sbc8(ctx, 0x35);
    /* JR NZ,0 */
    /* 01:6ac1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ac3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ac3:
    goto loc_6ac3; /* fallthrough */
loc_6ace:
    /* JR -28 */
    /* 01:6ace */     gb_tick(ctx, 12);
    ctx->pc = 0x6ab4; return;
loc_6ad2:
    /* NOP */
    /* 01:6ad2 */     /* NOP */
    ctx->pc = 0x6ad3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ad3:
    /* SBC A,$15 */
    /* 01:6ad3 */     gb_sbc8(ctx, 0x15);
    /* JR NC,8 */
    /* 01:6ad5 */     if (!ctx->f_c) {
        ctx->pc = 0x6adf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ad7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ad7:
    /* LDH ($FF00+$15),A */
    /* 01:6ad7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* JR NC,16 */
    /* 01:6ad9 */     if (!ctx->f_c) {
        ctx->pc = 0x6aeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6adb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6adb:
    /* LDH ($FF00+$35),A */
    /* 01:6adb */     gb_write8(ctx, 0xff35, ctx->a);
    /* JR NC,24 */
    /* 01:6add */     if (!ctx->f_c) {
        ctx->pc = 0x6af7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6adf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6adf:
    /* SBC A,$35 */
    /* 01:6adf */     gb_sbc8(ctx, 0x35);
    /* LD B,B */
    /* 01:6ae1 */     ctx->b = ctx->b;
    /* NOP */
    /* 01:6ae2 */     /* NOP */
    /* SBC A,$15 */
    /* 01:6ae3 */     gb_sbc8(ctx, 0x15);
    /* LD B,B */
    /* 01:6ae5 */     ctx->b = ctx->b;
    /* LD ($15e0),SP */
    /* 01:6ae6 */     gb_write16(ctx, 0x15e0, ctx->sp);
    /* LD B,B */
    /* 01:6ae9 */     ctx->b = ctx->b;
    ctx->pc = 0x6aea;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6aea:
    /* STOP */
    /* 01:6aea */     gb_stop(ctx);
    /* DEC (HL) */
    /* 01:6aec */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,B */
    /* 01:6aed */     ctx->b = ctx->b;
    /* JR -34 */
    /* 01:6aee */     gb_tick(ctx, 12);
    ctx->pc = 0x6ace; return;
loc_6aeb:
    /* LDH ($FF00+$35),A */
    /* 01:6aeb */     gb_write8(ctx, 0xff35, ctx->a);
    /* LD B,B */
    /* 01:6aed */     ctx->b = ctx->b;
    /* JR -34 */
    /* 01:6aee */     gb_tick(ctx, 12);
    ctx->pc = 0x6ace; return;
loc_6af0:
    /* DEC (HL) */
    /* 01:6af0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,B */
    /* 01:6af1 */     ctx->c = ctx->b;
    /* LD ($07f0),SP */
    /* 01:6af2 */     gb_write16(ctx, 0x07f0, ctx->sp);
    /* LD C,B */
    /* 01:6af5 */     ctx->c = ctx->b;
    /* STOP */
    /* 01:6af6 */     gb_stop(ctx);
    /* RLCA */
    /* 01:6af8 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6af9 */     ctx->c = ctx->b;
    /* JR -12 */
    /* 01:6afa */     gb_tick(ctx, 12);
    ctx->pc = 0x6af0; return;
loc_6af7:
    /* LDH A,(C) */
    /* 01:6af7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RLCA */
    /* 01:6af8 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6af9 */     ctx->c = ctx->b;
    /* JR -12 */
    /* 01:6afa */     gb_tick(ctx, 12);
    ctx->pc = 0x6af0; return;
}

/* Function at 01:6a94 */
void func_01_6a94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a20: goto loc_6a20;
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a28: goto loc_6a28;
        case 0x6a32: goto loc_6a32;
        case 0x6a34: goto loc_6a34;
        case 0x6a38: goto loc_6a38;
        case 0x6a42: goto loc_6a42;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a62: goto loc_6a62;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a82: goto loc_6a82;
        case 0x6a94: goto loc_6a94;
        case 0x6a96: goto loc_6a96;
        case 0x6aa6: goto loc_6aa6;
        case 0x6ab2: goto loc_6ab2;
        case 0x6ac3: goto loc_6ac3;
        default: break;
    }

loc_6a20:
    /* LD D,(HL) */
    /* 01:6a20 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 01:6a21 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a22:
    /* LD A,($d215) */
    /* 01:6a22 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 01:6a25 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6a26;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a26:
    /* JR Z,16 */
    /* 01:6a26 */     if (ctx->f_z) {
        ctx->pc = 0x6a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a28:
    /* DEC A */
    /* 01:6a28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d215),A */
    /* 01:6a29 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD E,$fe */
    /* 01:6a2c */     ctx->e = 0xfe;
    /* AND $04 */
    /* 01:6a2e */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 01:6a30 */     if (ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a32:
    /* LD E,$00 */
    /* 01:6a32 */     ctx->e = 0x00;
    ctx->pc = 0x6a34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a34:
    /* LD A,E */
    /* 01:6a34 */     ctx->a = ctx->e;
    /* LD ($c156),A */
    /* 01:6a35 */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x6a38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a38:
    /* RET */
    /* 01:6a38 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a42:
    /* INC DE */
    /* 01:6a42 */     ctx->de++;
    /* RRCA */
    /* 01:6a43 */     gb_rrca(ctx);
    /* RRCA */
    /* 01:6a44 */     gb_rrca(ctx);
    /* NOP */
    /* 01:6a45 */     /* NOP */
    /* NOP */
    /* 01:6a46 */     /* NOP */
    /* CALL Z,$0010 */
    /* 01:6a47 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6a4a);
        ctx->pc = 0x10;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a4a:
    /* LD ($10ce),SP */
    /* 01:6a4a */     gb_write16(ctx, 0x10ce, ctx->sp);
    /* NOP */
    /* 01:6a4d */     /* NOP */
    /* STOP */
    /* 01:6a4e */     gb_stop(ctx);
    /* STOP */
    /* 01:6a50 */     gb_stop(ctx);
    /* JR -52 */
    /* 01:6a52 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a20; return;
loc_6a62:
    /* JR -34 */
    /* 01:6a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a7c:
    /* STOP */
    /* 01:6a7c */     gb_stop(ctx);
    /* STOP */
    /* 01:6a7e */     gb_stop(ctx);
    /* JR NC,48 */
    /* 01:6a80 */     if (!ctx->f_c) {
        ctx->pc = 0x6ab2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a82;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a82:
    /* JR -34 */
    /* 01:6a82 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a62; return;
loc_6a94:
    /* JR NC,0 */
    /* 01:6a94 */     if (!ctx->f_c) {
        ctx->pc = 0x6a96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a96;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a96:
    /* STOP */
    /* 01:6a96 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 01:6a98 */     ctx->d = 0x10;
    /* STOP */
    /* 01:6a9a */     gb_stop(ctx);
    /* LD D,$20 */
    /* 01:6a9c */     ctx->d = 0x20;
    /* STOP */
    /* 01:6a9e */     gb_stop(ctx);
    /* LD D,$00 */
    /* 01:6aa0 */     ctx->d = 0x00;
    /* NOP */
    /* 01:6aa2 */     /* NOP */
    /* CALL Z,$0015 */
    /* 01:6aa3 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6aa6);
        ctx->pc = 0x15;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6aa6:
    /* LD ($15ce),SP */
    /* 01:6aa6 */     gb_write16(ctx, 0x15ce, ctx->sp);
    /* NOP */
    /* 01:6aa9 */     /* NOP */
    /* STOP */
    /* 01:6aaa */     gb_stop(ctx);
    /* DEC (HL) */
    /* 01:6aac */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 01:6aad */     /* NOP */
    /* JR -52 */
    /* 01:6aae */     gb_tick(ctx, 12);
    ctx->pc = 0x6a7c; return;
loc_6ab2:
    /* NOP */
    /* 01:6ab2 */     /* NOP */
    /* SBC A,$15 */
    /* 01:6ab3 */     gb_sbc8(ctx, 0x15);
    /* STOP */
    /* 01:6ab5 */     gb_stop(ctx);
    /* LDH ($FF00+$15),A */
    /* 01:6ab7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* STOP */
    /* 01:6ab9 */     gb_stop(ctx);
    /* LDH ($FF00+$35),A */
    /* 01:6abb */     gb_write8(ctx, 0xff35, ctx->a);
    /* STOP */
    /* 01:6abd */     gb_stop(ctx);
    /* SBC A,$35 */
    /* 01:6abf */     gb_sbc8(ctx, 0x35);
    /* JR NZ,0 */
    /* 01:6ac1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ac3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6ac3:
    goto loc_6ac3; /* fallthrough */
}

/* Function at 01:6ad0 */
void func_01_6ad0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ab4: goto loc_6ab4;
        case 0x6ac3: goto loc_6ac3;
        case 0x6ace: goto loc_6ace;
        case 0x6ad0: goto loc_6ad0;
        case 0x6ad3: goto loc_6ad3;
        case 0x6ad7: goto loc_6ad7;
        case 0x6adb: goto loc_6adb;
        case 0x6adf: goto loc_6adf;
        case 0x6aea: goto loc_6aea;
        case 0x6aeb: goto loc_6aeb;
        case 0x6af0: goto loc_6af0;
        case 0x6af7: goto loc_6af7;
        default: break;
    }

loc_6ab4:
    /* DEC D */
    /* 01:6ab4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 01:6ab5 */     gb_stop(ctx);
    /* LDH ($FF00+$15),A */
    /* 01:6ab7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* STOP */
    /* 01:6ab9 */     gb_stop(ctx);
    /* LDH ($FF00+$35),A */
    /* 01:6abb */     gb_write8(ctx, 0xff35, ctx->a);
    /* STOP */
    /* 01:6abd */     gb_stop(ctx);
    /* SBC A,$35 */
    /* 01:6abf */     gb_sbc8(ctx, 0x35);
    /* JR NZ,0 */
    /* 01:6ac1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ac3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ac3:
    goto loc_6ac3; /* fallthrough */
loc_6ace:
    /* JR -28 */
    /* 01:6ace */     gb_tick(ctx, 12);
    ctx->pc = 0x6ab4; return;
loc_6ad0:
    /* DEC (HL) */
    /* 01:6ad0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,0 */
    /* 01:6ad1 */     if (!ctx->f_c) {
        ctx->pc = 0x6ad3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ad3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ad3:
    /* SBC A,$15 */
    /* 01:6ad3 */     gb_sbc8(ctx, 0x15);
    /* JR NC,8 */
    /* 01:6ad5 */     if (!ctx->f_c) {
        ctx->pc = 0x6adf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ad7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ad7:
    /* LDH ($FF00+$15),A */
    /* 01:6ad7 */     gb_write8(ctx, 0xff15, ctx->a);
    /* JR NC,16 */
    /* 01:6ad9 */     if (!ctx->f_c) {
        ctx->pc = 0x6aeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6adb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6adb:
    /* LDH ($FF00+$35),A */
    /* 01:6adb */     gb_write8(ctx, 0xff35, ctx->a);
    /* JR NC,24 */
    /* 01:6add */     if (!ctx->f_c) {
        ctx->pc = 0x6af7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6adf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6adf:
    /* SBC A,$35 */
    /* 01:6adf */     gb_sbc8(ctx, 0x35);
    /* LD B,B */
    /* 01:6ae1 */     ctx->b = ctx->b;
    /* NOP */
    /* 01:6ae2 */     /* NOP */
    /* SBC A,$15 */
    /* 01:6ae3 */     gb_sbc8(ctx, 0x15);
    /* LD B,B */
    /* 01:6ae5 */     ctx->b = ctx->b;
    /* LD ($15e0),SP */
    /* 01:6ae6 */     gb_write16(ctx, 0x15e0, ctx->sp);
    /* LD B,B */
    /* 01:6ae9 */     ctx->b = ctx->b;
    ctx->pc = 0x6aea;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6aea:
    /* STOP */
    /* 01:6aea */     gb_stop(ctx);
    /* DEC (HL) */
    /* 01:6aec */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,B */
    /* 01:6aed */     ctx->b = ctx->b;
    /* JR -34 */
    /* 01:6aee */     gb_tick(ctx, 12);
    ctx->pc = 0x6ace; return;
loc_6aeb:
    /* LDH ($FF00+$35),A */
    /* 01:6aeb */     gb_write8(ctx, 0xff35, ctx->a);
    /* LD B,B */
    /* 01:6aed */     ctx->b = ctx->b;
    /* JR -34 */
    /* 01:6aee */     gb_tick(ctx, 12);
    ctx->pc = 0x6ace; return;
loc_6af0:
    /* DEC (HL) */
    /* 01:6af0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,B */
    /* 01:6af1 */     ctx->c = ctx->b;
    /* LD ($07f0),SP */
    /* 01:6af2 */     gb_write16(ctx, 0x07f0, ctx->sp);
    /* LD C,B */
    /* 01:6af5 */     ctx->c = ctx->b;
    /* STOP */
    /* 01:6af6 */     gb_stop(ctx);
    /* RLCA */
    /* 01:6af8 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6af9 */     ctx->c = ctx->b;
    /* JR -12 */
    /* 01:6afa */     gb_tick(ctx, 12);
    ctx->pc = 0x6af0; return;
loc_6af7:
    /* LDH A,(C) */
    /* 01:6af7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RLCA */
    /* 01:6af8 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6af9 */     ctx->c = ctx->b;
    /* JR -12 */
    /* 01:6afa */     gb_tick(ctx, 12);
    ctx->pc = 0x6af0; return;
}

/* Function at 01:6b07 */
void func_01_6b07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b07: goto loc_6b07;
        case 0x6b0e: goto loc_6b0e;
        case 0x6b12: goto loc_6b12;
        default: break;
    }

loc_6b07:
    /* LDH A,($FF00+$27) */
    /* 01:6b07 */     ctx->a = gb_read8(ctx, 0xff27);
    /* LD C,B */
    /* 01:6b09 */     ctx->c = ctx->b;
    /* LD ($07f6),SP */
    /* 01:6b0a */     gb_write16(ctx, 0x07f6, ctx->sp);
    /* LD C,B */
    /* 01:6b0d */     ctx->c = ctx->b;
    ctx->pc = 0x6b0e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b0e:
    /* STOP */
    /* 01:6b0e */     gb_stop(ctx);
    /* RLCA */
    /* 01:6b10 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6b11 */     ctx->c = ctx->b;
    ctx->pc = 0x6b12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b12:
    /* JR -6 */
    /* 01:6b12 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b0e; return;
}

/* Function at 01:6b1f */
void func_01_6b1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b0e: goto loc_6b0e;
        case 0x6b12: goto loc_6b12;
        case 0x6b14: goto loc_6b14;
        case 0x6b16: goto loc_6b16;
        case 0x6b18: goto loc_6b18;
        case 0x6b1a: goto loc_6b1a;
        case 0x6b1c: goto loc_6b1c;
        case 0x6b1f: goto loc_6b1f;
        case 0x6b20: goto loc_6b20;
        case 0x6b26: goto loc_6b26;
        default: break;
    }

loc_6b0e:
    /* STOP */
    /* 01:6b0e */     gb_stop(ctx);
    /* RLCA */
    /* 01:6b10 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6b11 */     ctx->c = ctx->b;
    ctx->pc = 0x6b12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b12:
    /* JR -6 */
    /* 01:6b12 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b0e; return;
loc_6b14:
    /* RLCA */
    /* 01:6b14 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6b15 */     ctx->c = ctx->b;
    ctx->pc = 0x6b16;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b16:
    /* JR NZ,-6 */
    /* 01:6b16 */     if (!ctx->f_z) {
        ctx->pc = 0x6b12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b18:
    /* DAA */
    /* 01:6b18 */     gb_daa(ctx);
    /* LD C,B */
    /* 01:6b19 */     ctx->c = ctx->b;
    ctx->pc = 0x6b1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b1a:
    /* JR Z,-8 */
    /* 01:6b1a */     if (ctx->f_z) {
        ctx->pc = 0x6b14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b1c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b1c:
    /* DAA */
    /* 01:6b1c */     gb_daa(ctx);
    /* LD C,B */
    /* 01:6b1d */     ctx->c = ctx->b;
    /* JR NC,-10 */
    /* 01:6b1e */     if (!ctx->f_c) {
        ctx->pc = 0x6b16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_6b20; /* fallthrough */
loc_6b1f:
    /* OR $27 */
    /* 01:6b1f */     gb_or8(ctx, 0x27);
    /* LD C,B */
    /* 01:6b21 */     ctx->c = ctx->b;
    /* LD ($07fc),SP */
    /* 01:6b22 */     gb_write16(ctx, 0x07fc, ctx->sp);
    /* LD C,B */
    /* 01:6b25 */     ctx->c = ctx->b;
    ctx->pc = 0x6b26;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_6b26; /* fallthrough */
loc_6b20:
    /* DAA */
    /* 01:6b20 */     gb_daa(ctx);
    /* LD C,B */
    /* 01:6b21 */     ctx->c = ctx->b;
    /* LD ($07fc),SP */
    /* 01:6b22 */     gb_write16(ctx, 0x07fc, ctx->sp);
    /* LD C,B */
    /* 01:6b25 */     ctx->c = ctx->b;
    ctx->pc = 0x6b26;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b26:
    /* STOP */
    /* 01:6b26 */     gb_stop(ctx);
    /* RLCA */
    /* 01:6b28 */     gb_rlca(ctx);
    /* LD C,B */
    /* 01:6b29 */     ctx->c = ctx->b;
    /* JR -18 */
    /* 01:6b2a */     gb_tick(ctx, 12);
    ctx->pc = 0x6b1a; return;
}

/* Function at 01:6b3f */
void func_01_6b3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b3f: goto loc_6b3f;
        case 0x6b44: goto loc_6b44;
        case 0x6b56: goto loc_6b56;
        case 0x6b5e: goto loc_6b5e;
        case 0x6b6b: goto loc_6b6b;
        case 0x6b70: goto loc_6b70;
        case 0x6b71: goto loc_6b71;
        case 0x6b7e: goto loc_6b7e;
        case 0x6b85: goto loc_6b85;
        case 0x6ba3: goto loc_6ba3;
        case 0x6ba6: goto loc_6ba6;
        case 0x6bac: goto loc_6bac;
        case 0x6bb4: goto loc_6bb4;
        case 0x6bb7: goto loc_6bb7;
        case 0x6bba: goto loc_6bba;
        default: break;
    }

loc_6b3f:
    /* LDH A,($FF00+$f7) */
    /* 01:6b3f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 01:6b41 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 01:6b43 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b44;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b44:
    /* XOR A */
    /* 01:6b44 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:6b45 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:6b47 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:6b49 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD A,$38 */
    /* 01:6b4b */     ctx->a = 0x38;
    /* LDH ($FF00+$ee),A */
    /* 01:6b4d */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($c156) */
    /* 01:6b4f */     ctx->a = gb_read8(ctx, 0xc156);
    /* LD E,A */
    /* 01:6b52 */     ctx->e = ctx->a;
    /* LD A,$20 */
    /* 01:6b53 */     ctx->a = 0x20;
    /* SUB E */
    /* 01:6b55 */     gb_sub8(ctx, ctx->e);
    ctx->pc = 0x6b56;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6b56:
    /* LDH ($FF00+$ec),A */
    /* 01:6b56 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d214) */
    /* 01:6b58 */     ctx->a = gb_read8(ctx, 0xd214);
    /* AND A */
    /* 01:6b5b */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 01:6b5c */     if (ctx->f_z) {
        ctx->pc = 0x6b85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b5e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b5e:
    /* DEC A */
    /* 01:6b5e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d214),A */
    /* 01:6b5f */     gb_write8(ctx, 0xd214, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:6b62 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6b64 */     gb_and8(ctx, 0x07);
    /* LD A,($d212) */
    /* 01:6b66 */     ctx->a = gb_read8(ctx, 0xd212);
    /* JR NZ,6 */
    /* 01:6b69 */     if (!ctx->f_z) {
        ctx->pc = 0x6b71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6b6b:
    /* INC A */
    /* 01:6b6b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 01:6b6c */     gb_cp8(ctx, 0x03);
    /* JR NZ,1 */
    /* 01:6b6e */     if (!ctx->f_z) {
        ctx->pc = 0x6b71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b70;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b70:
    /* XOR A */
    /* 01:6b70 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6b71;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6b71:
    /* LD ($d212),A */
    /* 01:6b71 */     gb_write8(ctx, 0xd212, ctx->a);
    /* RLA */
    /* 01:6b74 */     gb_rla(ctx);
    /* AND $06 */
    /* 01:6b75 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 01:6b77 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:6b78 */     ctx->d = ctx->b;
    /* LD HL,$6b39 */
    /* 01:6b79 */     ctx->hl = 0x6b39;
    /* ADD HL,DE */
    /* 01:6b7c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6b7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6b7d */     ctx->hl++;
    ctx->pc = 0x6b7e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6b7e:
    /* LD H,(HL) */
    /* 01:6b7e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6b7f */     ctx->l = ctx->a;
    /* LD C,$06 */
    /* 01:6b80 */     ctx->c = 0x06;
    /* CALL $3cd7 */
    /* 01:6b82 */     gb_push16(ctx, 0x6b85);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6b85:
    /* LD A,$48 */
    /* 01:6b85 */     ctx->a = 0x48;
    /* LDH ($FF00+$ee),A */
    /* 01:6b87 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($c156) */
    /* 01:6b89 */     ctx->a = gb_read8(ctx, 0xc156);
    /* LD E,A */
    /* 01:6b8c */     ctx->e = ctx->a;
    /* LD A,($d211) */
    /* 01:6b8d */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADD A,$20 */
    /* 01:6b90 */     gb_add8(ctx, 0x20);
    /* SUB E */
    /* 01:6b92 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 01:6b93 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d213) */
    /* 01:6b95 */     ctx->a = gb_read8(ctx, 0xd213);
    /* LD E,A */
    /* 01:6b98 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6b99 */     ctx->d = 0x00;
    /* LD HL,$6a39 */
    /* 01:6b9b */     ctx->hl = 0x6a39;
    /* LDH A,($FF00+$fe) */
    /* 01:6b9e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6ba0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6ba1 */     if (ctx->f_z) {
        ctx->pc = 0x6ba6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6ba3:
    /* LD HL,$6a3f */
    /* 01:6ba3 */     ctx->hl = 0x6a3f;
    ctx->pc = 0x6ba6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ba6:
    /* ADD HL,DE */
    /* 01:6ba6 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:6ba7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 01:6ba8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 01:6ba9 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x6bac;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6bac:
    /* LD HL,$6a45 */
    /* 01:6bac */     ctx->hl = 0x6a45;
    /* LDH A,($FF00+$fe) */
    /* 01:6baf */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6bb1 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6bb2 */     if (ctx->f_z) {
        ctx->pc = 0x6bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bb4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6bb4:
    /* LD HL,$6a95 */
    /* 01:6bb4 */     ctx->hl = 0x6a95;
    ctx->pc = 0x6bb7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bb7:
    /* CALL $3cdd */
    /* 01:6bb7 */     gb_push16(ctx, 0x6bba);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bba:
    /* RET */
    /* 01:6bba */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6b42 */
void func_01_6b42(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b42: goto loc_6b42;
        case 0x6b44: goto loc_6b44;
        case 0x6b56: goto loc_6b56;
        case 0x6b5e: goto loc_6b5e;
        case 0x6b6b: goto loc_6b6b;
        case 0x6b70: goto loc_6b70;
        case 0x6b71: goto loc_6b71;
        case 0x6b7e: goto loc_6b7e;
        case 0x6b85: goto loc_6b85;
        case 0x6ba3: goto loc_6ba3;
        case 0x6ba6: goto loc_6ba6;
        case 0x6bac: goto loc_6bac;
        case 0x6bb4: goto loc_6bb4;
        case 0x6bb7: goto loc_6bb7;
        case 0x6bba: goto loc_6bba;
        default: break;
    }

loc_6b42:
    /* LD B,$c0 */
    /* 01:6b42 */     ctx->b = 0xc0;
    ctx->pc = 0x6b44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b44:
    /* XOR A */
    /* 01:6b44 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 01:6b45 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 01:6b47 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:6b49 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD A,$38 */
    /* 01:6b4b */     ctx->a = 0x38;
    /* LDH ($FF00+$ee),A */
    /* 01:6b4d */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($c156) */
    /* 01:6b4f */     ctx->a = gb_read8(ctx, 0xc156);
    /* LD E,A */
    /* 01:6b52 */     ctx->e = ctx->a;
    /* LD A,$20 */
    /* 01:6b53 */     ctx->a = 0x20;
    /* SUB E */
    /* 01:6b55 */     gb_sub8(ctx, ctx->e);
    ctx->pc = 0x6b56;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6b56:
    /* LDH ($FF00+$ec),A */
    /* 01:6b56 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d214) */
    /* 01:6b58 */     ctx->a = gb_read8(ctx, 0xd214);
    /* AND A */
    /* 01:6b5b */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 01:6b5c */     if (ctx->f_z) {
        ctx->pc = 0x6b85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b5e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b5e:
    /* DEC A */
    /* 01:6b5e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d214),A */
    /* 01:6b5f */     gb_write8(ctx, 0xd214, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 01:6b62 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 01:6b64 */     gb_and8(ctx, 0x07);
    /* LD A,($d212) */
    /* 01:6b66 */     ctx->a = gb_read8(ctx, 0xd212);
    /* JR NZ,6 */
    /* 01:6b69 */     if (!ctx->f_z) {
        ctx->pc = 0x6b71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6b6b:
    /* INC A */
    /* 01:6b6b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 01:6b6c */     gb_cp8(ctx, 0x03);
    /* JR NZ,1 */
    /* 01:6b6e */     if (!ctx->f_z) {
        ctx->pc = 0x6b71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b70;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b70:
    /* XOR A */
    /* 01:6b70 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6b71;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6b71:
    /* LD ($d212),A */
    /* 01:6b71 */     gb_write8(ctx, 0xd212, ctx->a);
    /* RLA */
    /* 01:6b74 */     gb_rla(ctx);
    /* AND $06 */
    /* 01:6b75 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 01:6b77 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 01:6b78 */     ctx->d = ctx->b;
    /* LD HL,$6b39 */
    /* 01:6b79 */     ctx->hl = 0x6b39;
    /* ADD HL,DE */
    /* 01:6b7c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:6b7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:6b7d */     ctx->hl++;
    ctx->pc = 0x6b7e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6b7e:
    /* LD H,(HL) */
    /* 01:6b7e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6b7f */     ctx->l = ctx->a;
    /* LD C,$06 */
    /* 01:6b80 */     ctx->c = 0x06;
    /* CALL $3cd7 */
    /* 01:6b82 */     gb_push16(ctx, 0x6b85);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6b85:
    /* LD A,$48 */
    /* 01:6b85 */     ctx->a = 0x48;
    /* LDH ($FF00+$ee),A */
    /* 01:6b87 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($c156) */
    /* 01:6b89 */     ctx->a = gb_read8(ctx, 0xc156);
    /* LD E,A */
    /* 01:6b8c */     ctx->e = ctx->a;
    /* LD A,($d211) */
    /* 01:6b8d */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADD A,$20 */
    /* 01:6b90 */     gb_add8(ctx, 0x20);
    /* SUB E */
    /* 01:6b92 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 01:6b93 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d213) */
    /* 01:6b95 */     ctx->a = gb_read8(ctx, 0xd213);
    /* LD E,A */
    /* 01:6b98 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6b99 */     ctx->d = 0x00;
    /* LD HL,$6a39 */
    /* 01:6b9b */     ctx->hl = 0x6a39;
    /* LDH A,($FF00+$fe) */
    /* 01:6b9e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6ba0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6ba1 */     if (ctx->f_z) {
        ctx->pc = 0x6ba6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6ba3:
    /* LD HL,$6a3f */
    /* 01:6ba3 */     ctx->hl = 0x6a3f;
    ctx->pc = 0x6ba6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ba6:
    /* ADD HL,DE */
    /* 01:6ba6 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:6ba7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 01:6ba8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 01:6ba9 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x6bac;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6bac:
    /* LD HL,$6a45 */
    /* 01:6bac */     ctx->hl = 0x6a45;
    /* LDH A,($FF00+$fe) */
    /* 01:6baf */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6bb1 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6bb2 */     if (ctx->f_z) {
        ctx->pc = 0x6bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bb4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6bb4:
    /* LD HL,$6a95 */
    /* 01:6bb4 */     ctx->hl = 0x6a95;
    ctx->pc = 0x6bb7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bb7:
    /* CALL $3cdd */
    /* 01:6bb7 */     gb_push16(ctx, 0x6bba);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bba:
    /* RET */
    /* 01:6bba */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6bc0 */
void func_01_6bc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bc0: goto loc_6bc0;
        case 0x6bca: goto loc_6bca;
        case 0x6bcb: goto loc_6bcb;
        case 0x6bcd: goto loc_6bcd;
        case 0x6bd0: goto loc_6bd0;
        case 0x6bd3: goto loc_6bd3;
        case 0x6bd5: goto loc_6bd5;
        case 0x6bdb: goto loc_6bdb;
        case 0x6be4: goto loc_6be4;
        case 0x6bea: goto loc_6bea;
        case 0x6bee: goto loc_6bee;
        case 0x6bf6: goto loc_6bf6;
        case 0x6bfd: goto loc_6bfd;
        case 0x6c00: goto loc_6c00;
        case 0x6c08: goto loc_6c08;
        case 0x6c0b: goto loc_6c0b;
        case 0x6c14: goto loc_6c14;
        default: break;
    }

loc_6bc0:
    /* LD L,E */
    /* 01:6bc0 */     ctx->l = ctx->e;
    /* XOR $6b */
    /* 01:6bc1 */     gb_xor8(ctx, 0x6b);
    /* DEC D */
    /* 01:6bc3 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD L,H */
    /* 01:6bc4 */     ctx->l = ctx->h;
    /* LD (HL-),A */
    /* 01:6bc5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6bc5 */     ctx->hl--;
    /* LD L,H */
    /* 01:6bc6 */     ctx->l = ctx->h;
    /* LD B,H */
    /* 01:6bc7 */     ctx->b = ctx->h;
    /* LD L,H */
    /* 01:6bc8 */     ctx->l = ctx->h;
    /* LD E,L */
    /* 01:6bc9 */     ctx->e = ctx->l;
    ctx->pc = 0x6bca;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6bca:
    /* LD L,H */
    /* 01:6bca */     ctx->l = ctx->h;
    ctx->pc = 0x6bcb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6bcb:
    /* LD C,H */
    /* 01:6bcb */     ctx->c = ctx->h;
    /* LD E,B */
    /* 01:6bcc */     ctx->e = ctx->b;
    ctx->pc = 0x6bcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bcd:
    /* CALL $44d9 */
    /* 01:6bcd */     gb_push16(ctx, 0x6bd0);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bd0:
    /* LDH A,($FF00+$fe) */
    /* 01:6bd0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:6bd2 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x6bd3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6bd3:
    /* JR Z,25 */
    /* 01:6bd3 */     if (ctx->f_z) {
        ctx->pc = 0x6bee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bd5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bd5:
    /* LD HL,$dc10 */
    /* 01:6bd5 */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:6bd8 */     ctx->c = 0x80;
    /* DI */
    /* 01:6bda */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x6bdb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bdb:
    /* XOR A */
    /* 01:6bdb */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6bdc */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:6bde */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$03 */
    /* 01:6bdf */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:6be1 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:6be3 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6be4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6be4:
    /* INC HL */
    /* 01:6be4 */     ctx->hl++;
    /* DEC C */
    /* 01:6be5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:6be6 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:6be7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:6be8 */     if (!ctx->f_z) {
        ctx->pc = 0x6bdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6bea:
    /* XOR A */
    /* 01:6bea */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:6beb */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:6bed */     ctx->ime_pending = 1;
    ctx->pc = 0x6bee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6bee:
    /* LD A,$01 */
    /* 01:6bee */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 01:6bf0 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $1a1d */
    /* 01:6bf3 */     gb_push16(ctx, 0x6bf6);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6bf6:
    /* LD A,($c16b) */
    /* 01:6bf6 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:6bf9 */     gb_cp8(ctx, 0x04);
    /* JR NZ,23 */
    /* 01:6bfb */     if (!ctx->f_z) {
        ctx->pc = 0x6c14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bfd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bfd:
    /* CALL $58af */
    /* 01:6bfd */     gb_push16(ctx, 0x6c00);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c00:
    /* LD A,$03 */
    /* 01:6c00 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6c02 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6c04 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:6c06 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x6c08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c08:
    /* CALL $44d9 */
    /* 01:6c08 */     gb_push16(ctx, 0x6c0b);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c0b:
    /* XOR A */
    /* 01:6c0b */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6c0c */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$14 */
    /* 01:6c0f */     ctx->a = 0x14;
    /* LD ($d6fe),A */
    /* 01:6c11 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c14:
    /* RET */
    /* 01:6c14 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6bfa */
void func_01_6bfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bfa: goto loc_6bfa;
        case 0x6bfd: goto loc_6bfd;
        case 0x6c00: goto loc_6c00;
        case 0x6c08: goto loc_6c08;
        case 0x6c0b: goto loc_6c0b;
        case 0x6c14: goto loc_6c14;
        default: break;
    }

loc_6bfa:
    /* INC B */
    /* 01:6bfa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,23 */
    /* 01:6bfb */     if (!ctx->f_z) {
        ctx->pc = 0x6c14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bfd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bfd:
    /* CALL $58af */
    /* 01:6bfd */     gb_push16(ctx, 0x6c00);
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c00:
    /* LD A,$03 */
    /* 01:6c00 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:6c02 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:6c04 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:6c06 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x6c08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c08:
    /* CALL $44d9 */
    /* 01:6c08 */     gb_push16(ctx, 0x6c0b);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c0b:
    /* XOR A */
    /* 01:6c0b */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:6c0c */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD A,$14 */
    /* 01:6c0f */     ctx->a = 0x14;
    /* LD ($d6fe),A */
    /* 01:6c11 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c14:
    /* RET */
    /* 01:6c14 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c15 */
void func_01_6c15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6c15: goto loc_6c15;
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
loc_6c15:
    /* LD A,$15 */
    /* 01:6c15 */     ctx->a = 0x15;
    /* LD ($d6ff),A */
    /* 01:6c17 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$ff */
    /* 01:6c1a */     ctx->a = 0xff;
    /* LD ($db9a),A */
    /* 01:6c1c */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* XOR A */
    /* 01:6c1f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:6c20 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:6c22 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c16b),A */
    /* 01:6c24 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:6c27 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:6c2a */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:6c2c */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:6c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6c26 */
void func_01_6c26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6c26: goto loc_6c26;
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
loc_6c26:
    /* POP BC */
    /* 01:6c26 */     ctx->bc = gb_pop16(ctx);
    /* LD ($c16c),A */
    /* 01:6c27 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:6c2a */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:6c2c */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:6c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:6c32 */
void func_01_6c32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c32: goto loc_6c32;
        case 0x6c35: goto loc_6c35;
        case 0x6c3c: goto loc_6c3c;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c43: goto loc_6c43;
        default: break;
    }

loc_6c32:
    /* CALL $1a34 */
    /* 01:6c32 */     gb_push16(ctx, 0x6c35);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c35:
    /* LD A,($c16b) */
    /* 01:6c35 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:6c38 */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 01:6c3a */     if (!ctx->f_z) {
        ctx->pc = 0x6c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c3c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6c3c:
    /* CALL $44d9 */
    /* 01:6c3c */     gb_push16(ctx, 0x6c3f);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c3f:
    /* XOR A */
    /* 01:6c3f */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c4),A */
    /* 01:6c40 */     gb_write8(ctx, 0xc3c4, ctx->a);
    ctx->pc = 0x6c43;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c43:
    /* RET */
    /* 01:6c43 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c44 */
void func_01_6c44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x6c44: goto loc_6c44;
        case 0x6c49: goto loc_6c49;
        case 0x6c53: goto loc_6c53;
        case 0x6c57: goto loc_6c57;
        case 0x6c5c: goto loc_6c5c;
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
loc_6c44:
    /* LD A,($c19f) */
    /* 01:6c44 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 01:6c47 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 01:6c48 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c49;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c49:
    /* LD A,($c3c4) */
    /* 01:6c49 */     ctx->a = gb_read8(ctx, 0xc3c4);
    /* INC A */
    /* 01:6c4c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3c4),A */
    /* 01:6c4d */     gb_write8(ctx, 0xc3c4, ctx->a);
    /* JP Z,$44d9 */
    /* 01:6c50 */     if (ctx->f_z) {
        ctx->pc = 0x44d9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c53;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c53:
    /* CP $80 */
    /* 01:6c53 */     gb_cp8(ctx, 0x80);
    /* JR NZ,5 */
    /* 01:6c55 */     if (!ctx->f_z) {
        ctx->pc = 0x6c5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c57;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c57:
    /* LD A,$e7 */
    /* 01:6c57 */     ctx->a = 0xe7;
    /* CALL $237c */
    /* 01:6c59 */     gb_push16(ctx, 0x6c5c);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c5c:
    /* RET */
    /* 01:6c5c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c5d */
void func_01_6c5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c5d: goto loc_6c5d;
        case 0x6c63: goto loc_6c63;
        case 0x6c6a: goto loc_6c6a;
        default: break;
    }

loc_6c5d:
    /* LDH A,($FF00+$cc) */
    /* 01:6c5d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $b0 */
    /* 01:6c5f */     gb_and8(ctx, 0xb0);
    /* JR Z,7 */
    /* 01:6c61 */     if (ctx->f_z) {
        ctx->pc = 0x6c6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c63;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c63:
    /* LD A,$13 */
    /* 01:6c63 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:6c65 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $699c */
    /* 01:6c67 */     gb_push16(ctx, 0x6c6a);
    ctx->pc = 0x699c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6c6a:
    /* RET */
    /* 01:6c6a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c60 */
void func_01_6c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c60: goto loc_6c60;
        case 0x6c63: goto loc_6c63;
        case 0x6c6a: goto loc_6c6a;
        default: break;
    }

loc_6c60:
    /* OR B */
    /* 01:6c60 */     gb_or8(ctx, ctx->b);
    /* JR Z,7 */
    /* 01:6c61 */     if (ctx->f_z) {
        ctx->pc = 0x6c6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c63;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c63:
    /* LD A,$13 */
    /* 01:6c63 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:6c65 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $699c */
    /* 01:6c67 */     gb_push16(ctx, 0x6c6a);
    ctx->pc = 0x699c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6c6a:
    /* RET */
    /* 01:6c6a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c6b */
void func_01_6c6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6b: goto loc_6c6b;
        case 0x6c6f: goto loc_6c6f;
        case 0x6c71: goto loc_6c71;
        case 0x6c77: goto loc_6c77;
        default: break;
    }

loc_6c6b:
    /* LDH A,($FF00+$cc) */
    /* 01:6c6b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $0c */
    /* 01:6c6d */     gb_and8(ctx, 0x0c);
    ctx->pc = 0x6c6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c6f:
    /* JR Z,6 */
    /* 01:6c6f */     if (ctx->f_z) {
        ctx->pc = 0x6c77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c71:
    /* PUSH AF */
    /* 01:6c71 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$0a */
    /* 01:6c72 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 01:6c74 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* POP AF */
    /* 01:6c76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6c77;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c77:
    /* RET */
    /* 01:6c77 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c6c */
void func_01_6c6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6c: goto loc_6c6c;
        case 0x6c6f: goto loc_6c6f;
        case 0x6c71: goto loc_6c71;
        case 0x6c77: goto loc_6c77;
        default: break;
    }

loc_6c6c:
    /* CALL Z,$0ce6 */
    /* 01:6c6c */     if (ctx->f_z) {
        gb_push16(ctx, 0x6c6f);
        ctx->pc = 0xce6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c6f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c6f:
    /* JR Z,6 */
    /* 01:6c6f */     if (ctx->f_z) {
        ctx->pc = 0x6c77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c71:
    /* PUSH AF */
    /* 01:6c71 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$0a */
    /* 01:6c72 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 01:6c74 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* POP AF */
    /* 01:6c76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6c77;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c77:
    /* RET */
    /* 01:6c77 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c6e */
void func_01_6c6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6e: goto loc_6c6e;
        case 0x6c6f: goto loc_6c6f;
        case 0x6c71: goto loc_6c71;
        case 0x6c77: goto loc_6c77;
        default: break;
    }

loc_6c6e:
    /* INC C */
    /* 01:6c6e */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6c6f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6c6f:
    /* JR Z,6 */
    /* 01:6c6f */     if (ctx->f_z) {
        ctx->pc = 0x6c77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c71:
    /* PUSH AF */
    /* 01:6c71 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$0a */
    /* 01:6c72 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 01:6c74 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* POP AF */
    /* 01:6c76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6c77;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c77:
    /* RET */
    /* 01:6c77 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6c78 */
void func_01_6c78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c78: goto loc_6c78;
        case 0x6c7f: goto loc_6c7f;
        case 0x6c81: goto loc_6c81;
        case 0x6c84: goto loc_6c84;
        case 0x6c89: goto loc_6c89;
        case 0x6c8c: goto loc_6c8c;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d62: goto loc_6d62;
        case 0x6d64: goto loc_6d64;
        default: break;
    }

loc_6c78:
    /* LDH A,($FF00+$92) */
    /* 01:6c78 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 01:6c7a */     gb_cp8(ctx, 0x08);
    /* JP C,$6d3a */
    /* 01:6c7c */     if (ctx->f_c) {
        ctx->pc = 0x6d3a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c7f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6c7f:
    /* JR NZ,8 */
    /* 01:6c7f */     if (!ctx->f_z) {
        ctx->pc = 0x6c89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c81:
    /* CALL $6cb3 */
    /* 01:6c81 */     gb_push16(ctx, 0x6c84);
    ctx->pc = 0x6cb3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c84:
    /* LD HL,$ff92 */
    /* 01:6c84 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 01:6c87 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:6c88 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6c89:
    /* CALL $6cad */
    /* 01:6c89 */     gb_push16(ctx, 0x6c8c);
    ctx->pc = 0x6cad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c8c:
    /* XOR A */
    /* 01:6c8c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 01:6c8d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6c8f */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6c91 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6d3a:
    /* LD C,A */
    /* 01:6d3a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:6d3b */     ctx->b = 0x00;
    /* SLA r */
    /* 01:6d3d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d3f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d41 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d43 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d45 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d47 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d49 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d4d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d51 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d53 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 01:6d55 */     ctx->hl = 0x8d00;
    /* ADD HL,BC */
    /* 01:6d58 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 01:6d59 */     ctx->e = ctx->l;
    ctx->pc = 0x6d5a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6d5a:
    /* LD D,H */
    /* 01:6d5a */     ctx->d = ctx->h;
    /* LD HL,$4d00 */
    /* 01:6d5b */     ctx->hl = 0x4d00;
    /* ADD HL,BC */
    /* 01:6d5e */     gb_add16(ctx, ctx->bc);
    /* CALL $0c36 */
    /* 01:6d5f */     gb_push16(ctx, 0x6d62);
    ctx->pc = 0xc36;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d62:
    /* LDH A,($FF00+$92) */
    /* 01:6d62 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d64:
    /* INC A */
    /* 01:6d64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6d65 */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6d67 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:6c79 */
void func_01_6c79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c79: goto loc_6c79;
        case 0x6c7f: goto loc_6c7f;
        case 0x6c81: goto loc_6c81;
        case 0x6c84: goto loc_6c84;
        case 0x6c89: goto loc_6c89;
        case 0x6c8c: goto loc_6c8c;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d62: goto loc_6d62;
        case 0x6d64: goto loc_6d64;
        default: break;
    }

loc_6c79:
    /* SUB D */
    /* 01:6c79 */     gb_sub8(ctx, ctx->d);
    /* CP $08 */
    /* 01:6c7a */     gb_cp8(ctx, 0x08);
    /* JP C,$6d3a */
    /* 01:6c7c */     if (ctx->f_c) {
        ctx->pc = 0x6d3a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c7f:
    /* JR NZ,8 */
    /* 01:6c7f */     if (!ctx->f_z) {
        ctx->pc = 0x6c89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c81:
    /* CALL $6cb3 */
    /* 01:6c81 */     gb_push16(ctx, 0x6c84);
    ctx->pc = 0x6cb3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c84:
    /* LD HL,$ff92 */
    /* 01:6c84 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 01:6c87 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:6c88 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6c89:
    /* CALL $6cad */
    /* 01:6c89 */     gb_push16(ctx, 0x6c8c);
    ctx->pc = 0x6cad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c8c:
    /* XOR A */
    /* 01:6c8c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 01:6c8d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6c8f */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6c91 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6d3a:
    /* LD C,A */
    /* 01:6d3a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:6d3b */     ctx->b = 0x00;
    /* SLA r */
    /* 01:6d3d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d3f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d41 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d43 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d45 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d47 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d49 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d4d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d51 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d53 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 01:6d55 */     ctx->hl = 0x8d00;
    /* ADD HL,BC */
    /* 01:6d58 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 01:6d59 */     ctx->e = ctx->l;
    ctx->pc = 0x6d5a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6d5a:
    /* LD D,H */
    /* 01:6d5a */     ctx->d = ctx->h;
    /* LD HL,$4d00 */
    /* 01:6d5b */     ctx->hl = 0x4d00;
    /* ADD HL,BC */
    /* 01:6d5e */     gb_add16(ctx, ctx->bc);
    /* CALL $0c36 */
    /* 01:6d5f */     gb_push16(ctx, 0x6d62);
    ctx->pc = 0xc36;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d62:
    /* LDH A,($FF00+$92) */
    /* 01:6d62 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d64:
    /* INC A */
    /* 01:6d64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6d65 */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6d67 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:6c82 */
void func_01_6c82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c82: goto loc_6c82;
        case 0x6c84: goto loc_6c84;
        default: break;
    }

loc_6c82:
    /* OR E */
    /* 01:6c82 */     gb_or8(ctx, ctx->e);
    /* LD L,H */
    /* 01:6c83 */     ctx->l = ctx->h;
    ctx->pc = 0x6c84;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c84:
    /* LD HL,$ff92 */
    /* 01:6c84 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 01:6c87 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:6c88 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:6c8a */
void func_01_6c8a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c8a: goto loc_6c8a;
        case 0x6c8c: goto loc_6c8c;
        default: break;
    }

loc_6c8a:
    /* XOR L */
    /* 01:6c8a */     gb_xor8(ctx, ctx->l);
    /* LD L,H */
    /* 01:6c8b */     ctx->l = ctx->h;
    ctx->pc = 0x6c8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c8c:
    /* XOR A */
    /* 01:6c8c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 01:6c8d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6c8f */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6c91 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 01:6c97 */
void func_01_6c97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c97: goto loc_6c97;
        case 0x6ca3: goto loc_6ca3;
        case 0x6ca6: goto loc_6ca6;
        case 0x6ca7: goto loc_6ca7;
        case 0x6caa: goto loc_6caa;
        case 0x6cad: goto loc_6cad;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cbc: goto loc_6cbc;
        case 0x6ccf: goto loc_6ccf;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ced: goto loc_6ced;
        case 0x6d01: goto loc_6d01;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d11: goto loc_6d11;
        case 0x6d18: goto loc_6d18;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2b: goto loc_6d2b;
        default: break;
    }

loc_6c97:
    /* XOR D */
    /* 01:6c97 */     gb_xor8(ctx, ctx->d);
    /* LD C,D */
    /* 01:6c98 */     ctx->c = ctx->d;
    /* INC C */
    /* 01:6c99 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR C */
    /* 01:6c9a */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 01:6c9b */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 01:6c9c */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 01:6c9d */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 01:6c9e */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 01:6c9f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 01:6ca0 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 01:6ca1 */     gb_cp8(ctx, ctx->b);
    /* RET NC */
    /* 01:6ca2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6ca3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ca3:
    /* JP NC,$d6d4 */
    /* 01:6ca3 */     if (!ctx->f_c) {
        ctx->pc = 0xd6d4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ca6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ca6:
    /* RET C */
    /* 01:6ca6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6ca7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ca7:
    /* JP C,$dedc */
    /* 01:6ca7 */     if (ctx->f_c) {
        ctx->pc = 0xdedc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6caa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6caa:
    /* LD BC,$011f */
    /* 01:6caa */     ctx->bc = 0x011f;
    ctx->pc = 0x6cad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cad:
    /* LD C,$08 */
    /* 01:6cad */     ctx->c = 0x08;
    /* LD E,$04 */
    /* 01:6caf */     ctx->e = 0x04;
    /* JR 4 */
    /* 01:6cb1 */     gb_tick(ctx, 12);
    ctx->pc = 0x6cb7; return;
loc_6cb7:
    /* LD A,C */
    /* 01:6cb7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e0),A */
    /* 01:6cb8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD D,$00 */
    /* 01:6cba */     ctx->d = 0x00;
    ctx->pc = 0x6cbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cbc:
    /* XOR A */
    /* 01:6cbc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:6cbd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:6cbf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6cc1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6cc3 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$db65 */
    /* 01:6cc5 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 01:6cc8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 1,A */
    /* 01:6cca */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$6ced */
    /* 01:6ccc */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ccf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccf:
    /* LD C,$00 */
    /* 01:6ccf */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cd1 */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cd2 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cd7 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cd8 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cda */     gb_push16(ctx, ctx->hl);
    /* LD A,$7c */
    /* 01:6cdb */     ctx->a = 0x7c;
    /* LDH ($FF00+$d7),A */
    /* 01:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6cdf:
    /* LDH ($FF00+$d8),A */
    /* 01:6cdf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6ce1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$6c9a */
    /* 01:6ce3 */     ctx->hl = 0x6c9a;
    /* ADD HL,DE */
    /* 01:6ce6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:6ce8 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6cea */     ctx->hl = gb_pop16(ctx);
    /* JR 30 */
    /* 01:6ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0b; return;
loc_6ced:
    /* LD C,$00 */
    /* 01:6ced */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cef */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cf0 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6d01:
    /* LDH ($FF00+$d8),A */
    /* 01:6d01 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* ADD A,$0f */
    /* 01:6d03 */     gb_add8(ctx, 0x0f);
    /* LDH ($FF00+$d9),A */
    /* 01:6d05 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* INC A */
    /* 01:6d07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6d08 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6d0a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d0b:
    /* LDH A,($FF00+$d7) */
    /* 01:6d0b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 01:6d0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6d2c */
    /* 01:6d0e */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6d11:
    /* LDH A,($FF00+$d8) */
    /* 01:6d11 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 01:6d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d15 */     gb_push16(ctx, 0x6d18);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d18:
    /* LDH A,($FF00+$d9) */
    /* 01:6d18 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL),A */
    /* 01:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d1b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d1c */     gb_push16(ctx, 0x6d1f);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d1f:
    /* LDH A,($FF00+$da) */
    /* 01:6d1f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:6d21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 01:6d22 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6d23 */     ctx->a = ctx->e;
    /* LD HL,$ffe0 */
    /* 01:6d24 */     ctx->hl = 0xffe0;
    /* CP (HL) */
    /* 01:6d27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6cbc */
    /* 01:6d28 */     if (!ctx->f_z) {
        ctx->pc = 0x6cbc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2b:
    /* RET */
    /* 01:6d2b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6cb3 */
void func_01_6cb3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cb3: goto loc_6cb3;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cbc: goto loc_6cbc;
        case 0x6ccf: goto loc_6ccf;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ced: goto loc_6ced;
        case 0x6d01: goto loc_6d01;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d11: goto loc_6d11;
        case 0x6d18: goto loc_6d18;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2b: goto loc_6d2b;
        default: break;
    }

loc_6cb3:
    /* LD C,$04 */
    /* 01:6cb3 */     ctx->c = 0x04;
    /* LD E,$00 */
    /* 01:6cb5 */     ctx->e = 0x00;
    ctx->pc = 0x6cb7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cb7:
    /* LD A,C */
    /* 01:6cb7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e0),A */
    /* 01:6cb8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD D,$00 */
    /* 01:6cba */     ctx->d = 0x00;
    ctx->pc = 0x6cbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cbc:
    /* XOR A */
    /* 01:6cbc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:6cbd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:6cbf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6cc1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6cc3 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$db65 */
    /* 01:6cc5 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 01:6cc8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 1,A */
    /* 01:6cca */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$6ced */
    /* 01:6ccc */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ccf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccf:
    /* LD C,$00 */
    /* 01:6ccf */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cd1 */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cd2 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cd7 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cd8 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cda */     gb_push16(ctx, ctx->hl);
    /* LD A,$7c */
    /* 01:6cdb */     ctx->a = 0x7c;
    /* LDH ($FF00+$d7),A */
    /* 01:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6cdf:
    /* LDH ($FF00+$d8),A */
    /* 01:6cdf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6ce1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$6c9a */
    /* 01:6ce3 */     ctx->hl = 0x6c9a;
    /* ADD HL,DE */
    /* 01:6ce6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:6ce8 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6cea */     ctx->hl = gb_pop16(ctx);
    /* JR 30 */
    /* 01:6ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0b; return;
loc_6ced:
    /* LD C,$00 */
    /* 01:6ced */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cef */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cf0 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6d01:
    /* LDH ($FF00+$d8),A */
    /* 01:6d01 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* ADD A,$0f */
    /* 01:6d03 */     gb_add8(ctx, 0x0f);
    /* LDH ($FF00+$d9),A */
    /* 01:6d05 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* INC A */
    /* 01:6d07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6d08 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6d0a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d0b:
    /* LDH A,($FF00+$d7) */
    /* 01:6d0b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 01:6d0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6d2c */
    /* 01:6d0e */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6d11:
    /* LDH A,($FF00+$d8) */
    /* 01:6d11 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 01:6d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d15 */     gb_push16(ctx, 0x6d18);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d18:
    /* LDH A,($FF00+$d9) */
    /* 01:6d18 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL),A */
    /* 01:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d1b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d1c */     gb_push16(ctx, 0x6d1f);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d1f:
    /* LDH A,($FF00+$da) */
    /* 01:6d1f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:6d21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 01:6d22 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6d23 */     ctx->a = ctx->e;
    /* LD HL,$ffe0 */
    /* 01:6d24 */     ctx->hl = 0xffe0;
    /* CP (HL) */
    /* 01:6d27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6cbc */
    /* 01:6d28 */     if (!ctx->f_z) {
        ctx->pc = 0x6cbc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2b:
    /* RET */
    /* 01:6d2b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6cb4 */
void func_01_6cb4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cb4: goto loc_6cb4;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cbc: goto loc_6cbc;
        case 0x6ccf: goto loc_6ccf;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ced: goto loc_6ced;
        case 0x6d01: goto loc_6d01;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d11: goto loc_6d11;
        case 0x6d18: goto loc_6d18;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2b: goto loc_6d2b;
        default: break;
    }

loc_6cb4:
    /* INC B */
    /* 01:6cb4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD E,$00 */
    /* 01:6cb5 */     ctx->e = 0x00;
    ctx->pc = 0x6cb7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cb7:
    /* LD A,C */
    /* 01:6cb7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e0),A */
    /* 01:6cb8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD D,$00 */
    /* 01:6cba */     ctx->d = 0x00;
    ctx->pc = 0x6cbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cbc:
    /* XOR A */
    /* 01:6cbc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:6cbd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:6cbf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6cc1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6cc3 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$db65 */
    /* 01:6cc5 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 01:6cc8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 1,A */
    /* 01:6cca */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$6ced */
    /* 01:6ccc */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ccf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccf:
    /* LD C,$00 */
    /* 01:6ccf */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cd1 */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cd2 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cd7 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cd8 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cda */     gb_push16(ctx, ctx->hl);
    /* LD A,$7c */
    /* 01:6cdb */     ctx->a = 0x7c;
    /* LDH ($FF00+$d7),A */
    /* 01:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6cdf:
    /* LDH ($FF00+$d8),A */
    /* 01:6cdf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6ce1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$6c9a */
    /* 01:6ce3 */     ctx->hl = 0x6c9a;
    /* ADD HL,DE */
    /* 01:6ce6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:6ce8 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6cea */     ctx->hl = gb_pop16(ctx);
    /* JR 30 */
    /* 01:6ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0b; return;
loc_6ced:
    /* LD C,$00 */
    /* 01:6ced */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cef */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cf0 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6d01:
    /* LDH ($FF00+$d8),A */
    /* 01:6d01 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* ADD A,$0f */
    /* 01:6d03 */     gb_add8(ctx, 0x0f);
    /* LDH ($FF00+$d9),A */
    /* 01:6d05 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* INC A */
    /* 01:6d07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6d08 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6d0a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d0b:
    /* LDH A,($FF00+$d7) */
    /* 01:6d0b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 01:6d0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6d2c */
    /* 01:6d0e */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6d11:
    /* LDH A,($FF00+$d8) */
    /* 01:6d11 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 01:6d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d15 */     gb_push16(ctx, 0x6d18);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d18:
    /* LDH A,($FF00+$d9) */
    /* 01:6d18 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL),A */
    /* 01:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d1b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d1c */     gb_push16(ctx, 0x6d1f);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d1f:
    /* LDH A,($FF00+$da) */
    /* 01:6d1f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:6d21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 01:6d22 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6d23 */     ctx->a = ctx->e;
    /* LD HL,$ffe0 */
    /* 01:6d24 */     ctx->hl = 0xffe0;
    /* CP (HL) */
    /* 01:6d27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6cbc */
    /* 01:6d28 */     if (!ctx->f_z) {
        ctx->pc = 0x6cbc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2b:
    /* RET */
    /* 01:6d2b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6cf1 */
void func_01_6cf1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cbc: goto loc_6cbc;
        case 0x6ccf: goto loc_6ccf;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ced: goto loc_6ced;
        case 0x6cf1: goto loc_6cf1;
        case 0x6d01: goto loc_6d01;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d11: goto loc_6d11;
        case 0x6d18: goto loc_6d18;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2b: goto loc_6d2b;
        default: break;
    }

loc_6cbc:
    /* XOR A */
    /* 01:6cbc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:6cbd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:6cbf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6cc1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6cc3 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$db65 */
    /* 01:6cc5 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 01:6cc8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 1,A */
    /* 01:6cca */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$6ced */
    /* 01:6ccc */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ccf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccf:
    /* LD C,$00 */
    /* 01:6ccf */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cd1 */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cd2 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cd7 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cd8 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cda */     gb_push16(ctx, ctx->hl);
    /* LD A,$7c */
    /* 01:6cdb */     ctx->a = 0x7c;
    /* LDH ($FF00+$d7),A */
    /* 01:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6cdf:
    /* LDH ($FF00+$d8),A */
    /* 01:6cdf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6ce1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$6c9a */
    /* 01:6ce3 */     ctx->hl = 0x6c9a;
    /* ADD HL,DE */
    /* 01:6ce6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:6ce8 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6cea */     ctx->hl = gb_pop16(ctx);
    /* JR 30 */
    /* 01:6ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0b; return;
loc_6ced:
    /* LD C,$00 */
    /* 01:6ced */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cef */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cf0 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_6d01; /* fallthrough */
loc_6cf1:
    /* SUB D */
    /* 01:6cf1 */     gb_sub8(ctx, ctx->d);
    /* LD L,H */
    /* 01:6cf2 */     ctx->l = ctx->h;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6d01:
    /* LDH ($FF00+$d8),A */
    /* 01:6d01 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* ADD A,$0f */
    /* 01:6d03 */     gb_add8(ctx, 0x0f);
    /* LDH ($FF00+$d9),A */
    /* 01:6d05 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* INC A */
    /* 01:6d07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6d08 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6d0a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d0b:
    /* LDH A,($FF00+$d7) */
    /* 01:6d0b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 01:6d0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6d2c */
    /* 01:6d0e */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6d11:
    /* LDH A,($FF00+$d8) */
    /* 01:6d11 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 01:6d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d15 */     gb_push16(ctx, 0x6d18);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d18:
    /* LDH A,($FF00+$d9) */
    /* 01:6d18 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL),A */
    /* 01:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d1b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d1c */     gb_push16(ctx, 0x6d1f);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d1f:
    /* LDH A,($FF00+$da) */
    /* 01:6d1f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:6d21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 01:6d22 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6d23 */     ctx->a = ctx->e;
    /* LD HL,$ffe0 */
    /* 01:6d24 */     ctx->hl = 0xffe0;
    /* CP (HL) */
    /* 01:6d27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6cbc */
    /* 01:6d28 */     if (!ctx->f_z) {
        ctx->pc = 0x6cbc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2b:
    /* RET */
    /* 01:6d2b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6d16 */
void func_01_6d16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cbc: goto loc_6cbc;
        case 0x6ccf: goto loc_6ccf;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ced: goto loc_6ced;
        case 0x6d01: goto loc_6d01;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d11: goto loc_6d11;
        case 0x6d16: goto loc_6d16;
        case 0x6d18: goto loc_6d18;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2b: goto loc_6d2b;
        default: break;
    }

loc_6cbc:
    /* XOR A */
    /* 01:6cbc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 01:6cbd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 01:6cbf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6cc1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6cc3 */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$db65 */
    /* 01:6cc5 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 01:6cc8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 1,A */
    /* 01:6cca */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$6ced */
    /* 01:6ccc */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ccf;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccf:
    /* LD C,$00 */
    /* 01:6ccf */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cd1 */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cd2 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cd7 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cd8 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cda */     gb_push16(ctx, ctx->hl);
    /* LD A,$7c */
    /* 01:6cdb */     ctx->a = 0x7c;
    /* LDH ($FF00+$d7),A */
    /* 01:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6cdf:
    /* LDH ($FF00+$d8),A */
    /* 01:6cdf */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 01:6ce1 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$6c9a */
    /* 01:6ce3 */     ctx->hl = 0x6c9a;
    /* ADD HL,DE */
    /* 01:6ce6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 01:6ce8 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6cea */     ctx->hl = gb_pop16(ctx);
    /* JR 30 */
    /* 01:6ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0b; return;
loc_6ced:
    /* LD C,$00 */
    /* 01:6ced */     ctx->c = 0x00;
    /* LD B,C */
    /* 01:6cef */     ctx->b = ctx->c;
    /* LD HL,$6c92 */
    /* 01:6cf0 */     ctx->hl = 0x6c92;
    /* ADD HL,DE */
    /* 01:6cf3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:6cf5 */     ctx->l = ctx->a;
    /* LD H,$9d */
    /* 01:6cf6 */     ctx->h = 0x9d;
    /* PUSH HL */
    /* 01:6cf8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$6ca2 */
    /* 01:6cf9 */     ctx->hl = 0x6ca2;
    /* ADD HL,DE */
    /* 01:6cfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 01:6cfe */     gb_write8(ctx, 0xffd7, ctx->a);
    /* INC A */
    /* 01:6d00 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6d01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6d01:
    /* LDH ($FF00+$d8),A */
    /* 01:6d01 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* ADD A,$0f */
    /* 01:6d03 */     gb_add8(ctx, 0x0f);
    /* LDH ($FF00+$d9),A */
    /* 01:6d05 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* INC A */
    /* 01:6d07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 01:6d08 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 01:6d0a */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d0b:
    /* LDH A,($FF00+$d7) */
    /* 01:6d0b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 01:6d0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6d2c */
    /* 01:6d0e */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6d11:
    /* LDH A,($FF00+$d8) */
    /* 01:6d11 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 01:6d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d15 */     gb_push16(ctx, 0x6d18);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    goto loc_6d18; /* fallthrough */
loc_6d16:
    /* INC L */
    /* 01:6d16 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD L,L */
    /* 01:6d17 */     ctx->l = ctx->l;
    ctx->pc = 0x6d18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d18:
    /* LDH A,($FF00+$d9) */
    /* 01:6d18 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD (HL),A */
    /* 01:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC C */
    /* 01:6d1b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $6d2c */
    /* 01:6d1c */     gb_push16(ctx, 0x6d1f);
    ctx->pc = 0x6d2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d1f:
    /* LDH A,($FF00+$da) */
    /* 01:6d1f */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD (HL),A */
    /* 01:6d21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 01:6d22 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 01:6d23 */     ctx->a = ctx->e;
    /* LD HL,$ffe0 */
    /* 01:6d24 */     ctx->hl = 0xffe0;
    /* CP (HL) */
    /* 01:6d27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6cbc */
    /* 01:6d28 */     if (!ctx->f_z) {
        ctx->pc = 0x6cbc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2b:
    /* RET */
    /* 01:6d2b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6d3e */
void func_01_6d3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d3e: goto loc_6d3e;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d62: goto loc_6d62;
        case 0x6d64: goto loc_6d64;
        default: break;
    }

loc_6d3e:
    /* LD HL,$10cb */
    /* 01:6d3e */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 01:6d41 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d43 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d45 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d47 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d49 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d4d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d4f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 01:6d51 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 01:6d53 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 01:6d55 */     ctx->hl = 0x8d00;
    /* ADD HL,BC */
    /* 01:6d58 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 01:6d59 */     ctx->e = ctx->l;
    ctx->pc = 0x6d5a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_6d5a:
    /* LD D,H */
    /* 01:6d5a */     ctx->d = ctx->h;
    /* LD HL,$4d00 */
    /* 01:6d5b */     ctx->hl = 0x4d00;
    /* ADD HL,BC */
    /* 01:6d5e */     gb_add16(ctx, ctx->bc);
    /* CALL $0c36 */
    /* 01:6d5f */     gb_push16(ctx, 0x6d62);
    ctx->pc = 0xc36;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6d62:
    /* LDH A,($FF00+$92) */
    /* 01:6d62 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d64:
    /* INC A */
    /* 01:6d64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 01:6d65 */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 01:6d67 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:6d69 */
void func_01_6d69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d69: goto loc_6d69;
        case 0x6d78: goto loc_6d78;
        case 0x6d7a: goto loc_6d7a;
        case 0x6d91: goto loc_6d91;
        case 0x6d94: goto loc_6d94;
        case 0x6d99: goto loc_6d99;
        case 0x6da3: goto loc_6da3;
        case 0x6da5: goto loc_6da5;
        case 0x6dac: goto loc_6dac;
        case 0x6db3: goto loc_6db3;
        case 0x6db4: goto loc_6db4;
        case 0x6db5: goto loc_6db5;
        case 0x6db7: goto loc_6db7;
        case 0x6dbc: goto loc_6dbc;
        case 0x6dbd: goto loc_6dbd;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc5: goto loc_6dc5;
        case 0x6dcb: goto loc_6dcb;
        case 0x6dcd: goto loc_6dcd;
        case 0x6dd0: goto loc_6dd0;
        case 0x6dd3: goto loc_6dd3;
        default: break;
    }

loc_6d69:
    /* LD BC,$0302 */
    /* 01:6d69 */     ctx->bc = 0x0302;
    /* INC B */
    /* 01:6d6c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 01:6d6d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 01:6d6e */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 01:6d70 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 01:6d73 */     ctx->bc--;
    /* STOP */
    /* 01:6d74 */     gb_stop(ctx);
    /* JR NZ,43 */
    /* 01:6d76 */     if (!ctx->f_z) {
        ctx->pc = 0x6da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d78;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6d78:
    /* JR NC,59 */
    /* 01:6d78 */     if (!ctx->f_c) {
        ctx->pc = 0x6db5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d7a:
    /* LD B,B */
    /* 01:6d7a */     ctx->b = ctx->b;
    /* LD C,E */
    /* 01:6d7b */     ctx->c = ctx->e;
    /* LD D,B */
    /* 01:6d7c */     ctx->d = ctx->b;
    /* LD E,E */
    /* 01:6d7d */     ctx->e = ctx->e;
    /* LD H,B */
    /* 01:6d7e */     ctx->h = ctx->b;
    /* LD L,E */
    /* 01:6d7f */     ctx->l = ctx->e;
    /* LD (HL),B */
    /* 01:6d80 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,E */
    /* 01:6d81 */     ctx->a = ctx->e;
    /* ADD A,B */
    /* 01:6d82 */     gb_add8(ctx, ctx->b);
    /* ADC A,E */
    /* 01:6d83 */     gb_adc8(ctx, ctx->e);
    /* SUB B */
    /* 01:6d84 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 01:6d85 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 01:6d86 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 01:6d87 */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 01:6d88 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 01:6d89 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 01:6d8a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 01:6d8b */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 01:6d8c */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 01:6d8d */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 01:6d8e */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 01:6d8f */     gb_sbc8(ctx, ctx->e);
    /* RST $38 */
    /* 01:6d90 */     gb_push16(ctx, 0x6d91);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d91:
    /* LD BC,$6d68 */
    /* 01:6d91 */     ctx->bc = 0x6d68;
    ctx->pc = 0x6d94;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d94:
    /* LD A,(BC) */
    /* 01:6d94 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 01:6d95 */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 01:6d97 */     if (ctx->f_z) {
        ctx->pc = 0x6da5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d99:
    /* LD E,A */
    /* 01:6d99 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:6d9a */     ctx->d = 0x00;
    /* LD HL,$d700 */
    /* 01:6d9c */     ctx->hl = 0xd700;
    /* ADD HL,DE */
    /* 01:6d9f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 01:6da0 */     gb_write8(ctx, ctx->hl, 0xff);
    /* INC BC */
    /* 01:6da2 */     ctx->bc++;
    ctx->pc = 0x6da3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6da3:
    /* JR -17 */
    /* 01:6da3 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d94; return;
loc_6da5:
    /* RET */
    /* 01:6da5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6dac:
    /* LD E,$00 */
    /* 01:6dac */     ctx->e = 0x00;
    /* LD A,L */
    /* 01:6dae */     ctx->a = ctx->l;
    /* AND $20 */
    /* 01:6daf */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 01:6db1 */     if (ctx->f_z) {
        ctx->pc = 0x6db4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6db3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6db3:
    /* INC E */
    /* 01:6db3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6db4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6db4:
    /* LD D,$ae */
    /* 01:6db4 */     ctx->d = 0xae;
    /* LD A,L */
    /* 01:6db6 */     ctx->a = ctx->l;
    ctx->pc = 0x6db7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_6db7; /* fallthrough */
loc_6db5:
    /* XOR (HL) */
    /* 01:6db5 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,L */
    /* 01:6db6 */     ctx->a = ctx->l;
    ctx->pc = 0x6db7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6db7:
    /* AND $01 */
    /* 01:6db7 */     gb_and8(ctx, 0x01);
    /* XOR E */
    /* 01:6db9 */     gb_xor8(ctx, ctx->e);
    /* JR Z,1 */
    /* 01:6dba */     if (ctx->f_z) {
        ctx->pc = 0x6dbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dbc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dbc:
    /* INC D */
    /* 01:6dbc */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6dbd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6dbd:
    /* LD A,L */
    /* 01:6dbd */     ctx->a = ctx->l;
    /* AND $1f */
    /* 01:6dbe */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 01:6dc0 */     gb_cp8(ctx, 0x14);
    /* JR NC,1 */
    /* 01:6dc2 */     if (!ctx->f_c) {
        ctx->pc = 0x6dc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dc4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dc4:
    /* LD (HL),D */
    /* 01:6dc4 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6dc5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dc5:
    /* INC HL */
    /* 01:6dc5 */     ctx->hl++;
    /* DEC BC */
    /* 01:6dc6 */     ctx->bc--;
    /* LD A,B */
    /* 01:6dc7 */     ctx->a = ctx->b;
    /* OR C */
    /* 01:6dc8 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-31 */
    /* 01:6dc9 */     if (!ctx->f_z) {
        ctx->pc = 0x6dac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dcb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dcb:
    /* LDH A,($FF00+$fe) */
    /* 01:6dcb */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x6dcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dcd:
    /* AND A */
    /* 01:6dcd */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6dce */     if (ctx->f_z) {
        ctx->pc = 0x6dd3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dd0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dd0:
    /* CALL $6dd4 */
    /* 01:6dd0 */     gb_push16(ctx, 0x6dd3);
    ctx->pc = 0x6dd4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dd3:
    /* RET */
    /* 01:6dd3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6da6 */
void func_01_6da6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da6: goto loc_6da6;
        case 0x6dac: goto loc_6dac;
        case 0x6db3: goto loc_6db3;
        case 0x6db4: goto loc_6db4;
        case 0x6db7: goto loc_6db7;
        case 0x6dbc: goto loc_6dbc;
        case 0x6dbd: goto loc_6dbd;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc5: goto loc_6dc5;
        case 0x6dcb: goto loc_6dcb;
        case 0x6dcd: goto loc_6dcd;
        case 0x6dd0: goto loc_6dd0;
        case 0x6dd3: goto loc_6dd3;
        default: break;
    }

loc_6da6:
    /* LD BC,$0400 */
    /* 01:6da6 */     ctx->bc = 0x0400;
    /* LD HL,$9800 */
    /* 01:6da9 */     ctx->hl = 0x9800;
    ctx->pc = 0x6dac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6dac:
    /* LD E,$00 */
    /* 01:6dac */     ctx->e = 0x00;
    /* LD A,L */
    /* 01:6dae */     ctx->a = ctx->l;
    /* AND $20 */
    /* 01:6daf */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 01:6db1 */     if (ctx->f_z) {
        ctx->pc = 0x6db4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6db3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6db3:
    /* INC E */
    /* 01:6db3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6db4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6db4:
    /* LD D,$ae */
    /* 01:6db4 */     ctx->d = 0xae;
    /* LD A,L */
    /* 01:6db6 */     ctx->a = ctx->l;
    ctx->pc = 0x6db7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6db7:
    /* AND $01 */
    /* 01:6db7 */     gb_and8(ctx, 0x01);
    /* XOR E */
    /* 01:6db9 */     gb_xor8(ctx, ctx->e);
    /* JR Z,1 */
    /* 01:6dba */     if (ctx->f_z) {
        ctx->pc = 0x6dbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dbc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dbc:
    /* INC D */
    /* 01:6dbc */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6dbd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6dbd:
    /* LD A,L */
    /* 01:6dbd */     ctx->a = ctx->l;
    /* AND $1f */
    /* 01:6dbe */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 01:6dc0 */     gb_cp8(ctx, 0x14);
    /* JR NC,1 */
    /* 01:6dc2 */     if (!ctx->f_c) {
        ctx->pc = 0x6dc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dc4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dc4:
    /* LD (HL),D */
    /* 01:6dc4 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6dc5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dc5:
    /* INC HL */
    /* 01:6dc5 */     ctx->hl++;
    /* DEC BC */
    /* 01:6dc6 */     ctx->bc--;
    /* LD A,B */
    /* 01:6dc7 */     ctx->a = ctx->b;
    /* OR C */
    /* 01:6dc8 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-31 */
    /* 01:6dc9 */     if (!ctx->f_z) {
        ctx->pc = 0x6dac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dcb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dcb:
    /* LDH A,($FF00+$fe) */
    /* 01:6dcb */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x6dcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dcd:
    /* AND A */
    /* 01:6dcd */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6dce */     if (ctx->f_z) {
        ctx->pc = 0x6dd3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dd0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dd0:
    /* CALL $6dd4 */
    /* 01:6dd0 */     gb_push16(ctx, 0x6dd3);
    ctx->pc = 0x6dd4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dd3:
    /* RET */
    /* 01:6dd3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6da8 */
void func_01_6da8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da8: goto loc_6da8;
        case 0x6dac: goto loc_6dac;
        case 0x6db3: goto loc_6db3;
        case 0x6db4: goto loc_6db4;
        case 0x6db7: goto loc_6db7;
        case 0x6dbc: goto loc_6dbc;
        case 0x6dbd: goto loc_6dbd;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc5: goto loc_6dc5;
        case 0x6dcb: goto loc_6dcb;
        case 0x6dcd: goto loc_6dcd;
        case 0x6dd0: goto loc_6dd0;
        case 0x6dd3: goto loc_6dd3;
        default: break;
    }

loc_6da8:
    /* INC B */
    /* 01:6da8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$9800 */
    /* 01:6da9 */     ctx->hl = 0x9800;
    ctx->pc = 0x6dac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6dac:
    /* LD E,$00 */
    /* 01:6dac */     ctx->e = 0x00;
    /* LD A,L */
    /* 01:6dae */     ctx->a = ctx->l;
    /* AND $20 */
    /* 01:6daf */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 01:6db1 */     if (ctx->f_z) {
        ctx->pc = 0x6db4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6db3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6db3:
    /* INC E */
    /* 01:6db3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6db4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6db4:
    /* LD D,$ae */
    /* 01:6db4 */     ctx->d = 0xae;
    /* LD A,L */
    /* 01:6db6 */     ctx->a = ctx->l;
    ctx->pc = 0x6db7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6db7:
    /* AND $01 */
    /* 01:6db7 */     gb_and8(ctx, 0x01);
    /* XOR E */
    /* 01:6db9 */     gb_xor8(ctx, ctx->e);
    /* JR Z,1 */
    /* 01:6dba */     if (ctx->f_z) {
        ctx->pc = 0x6dbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dbc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dbc:
    /* INC D */
    /* 01:6dbc */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6dbd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6dbd:
    /* LD A,L */
    /* 01:6dbd */     ctx->a = ctx->l;
    /* AND $1f */
    /* 01:6dbe */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 01:6dc0 */     gb_cp8(ctx, 0x14);
    /* JR NC,1 */
    /* 01:6dc2 */     if (!ctx->f_c) {
        ctx->pc = 0x6dc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dc4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6dc4:
    /* LD (HL),D */
    /* 01:6dc4 */     gb_write8(ctx, ctx->hl, ctx->d);
    ctx->pc = 0x6dc5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dc5:
    /* INC HL */
    /* 01:6dc5 */     ctx->hl++;
    /* DEC BC */
    /* 01:6dc6 */     ctx->bc--;
    /* LD A,B */
    /* 01:6dc7 */     ctx->a = ctx->b;
    /* OR C */
    /* 01:6dc8 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-31 */
    /* 01:6dc9 */     if (!ctx->f_z) {
        ctx->pc = 0x6dac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dcb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dcb:
    /* LDH A,($FF00+$fe) */
    /* 01:6dcb */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x6dcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dcd:
    /* AND A */
    /* 01:6dcd */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 01:6dce */     if (ctx->f_z) {
        ctx->pc = 0x6dd3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dd0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dd0:
    /* CALL $6dd4 */
    /* 01:6dd0 */     gb_push16(ctx, 0x6dd3);
    ctx->pc = 0x6dd4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dd3:
    /* RET */
    /* 01:6dd3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:6dd4 */
void func_01_6dd4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd4: goto loc_6dd4;
        case 0x6ddd: goto loc_6ddd;
        case 0x6ddf: goto loc_6ddf;
        case 0x6de9: goto loc_6de9;
        case 0x6dea: goto loc_6dea;
        case 0x6df0: goto loc_6df0;
        default: break;
    }

loc_6dd4:
    /* LD D,$05 */
    /* 01:6dd4 */     ctx->d = 0x05;
    /* LD A,($db95) */
    /* 01:6dd6 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 01:6dd9 */     gb_cp8(ctx, 0x0b);
    /* JR Z,2 */
    /* 01:6ddb */     if (ctx->f_z) {
        ctx->pc = 0x6ddf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ddd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ddd:
    /* LD D,$06 */
    /* 01:6ddd */     ctx->d = 0x06;
    ctx->pc = 0x6ddf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ddf:
    /* LD A,$01 */
    /* 01:6ddf */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 01:6de1 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD HL,$9800 */
    /* 01:6de3 */     ctx->hl = 0x9800;
    /* LD BC,$0400 */
    /* 01:6de6 */     ctx->bc = 0x0400;
    ctx->pc = 0x6de9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6de9:
    /* LD A,D */
    /* 01:6de9 */     ctx->a = ctx->d;
    ctx->pc = 0x6dea;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6dea:
    /* LD (HL+),A */
    /* 01:6dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6dea */     ctx->hl++;
    /* DEC BC */
    /* 01:6deb */     ctx->bc--;
    /* LD A,B */
    /* 01:6dec */     ctx->a = ctx->b;
    /* OR C */
    /* 01:6ded */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 01:6dee */     if (!ctx->f_z) {
        ctx->pc = 0x6de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6df0:
    /* LD A,$00 */
    /* 01:6df0 */     ctx->a = 0x00;
    /* LDH ($FF00+$4f),A */
    /* 01:6df2 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 01:6df4 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:6dd5 */
void func_01_6dd5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd5: goto loc_6dd5;
        case 0x6ddd: goto loc_6ddd;
        case 0x6ddf: goto loc_6ddf;
        case 0x6de9: goto loc_6de9;
        case 0x6dea: goto loc_6dea;
        case 0x6df0: goto loc_6df0;
        default: break;
    }

loc_6dd5:
    /* DEC B */
    /* 01:6dd5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,($db95) */
    /* 01:6dd6 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 01:6dd9 */     gb_cp8(ctx, 0x0b);
    /* JR Z,2 */
    /* 01:6ddb */     if (ctx->f_z) {
        ctx->pc = 0x6ddf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ddd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ddd:
    /* LD D,$06 */
    /* 01:6ddd */     ctx->d = 0x06;
    ctx->pc = 0x6ddf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ddf:
    /* LD A,$01 */
    /* 01:6ddf */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 01:6de1 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD HL,$9800 */
    /* 01:6de3 */     ctx->hl = 0x9800;
    /* LD BC,$0400 */
    /* 01:6de6 */     ctx->bc = 0x0400;
    ctx->pc = 0x6de9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6de9:
    /* LD A,D */
    /* 01:6de9 */     ctx->a = ctx->d;
    ctx->pc = 0x6dea;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6dea:
    /* LD (HL+),A */
    /* 01:6dea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:6dea */     ctx->hl++;
    /* DEC BC */
    /* 01:6deb */     ctx->bc--;
    /* LD A,B */
    /* 01:6dec */     ctx->a = ctx->b;
    /* OR C */
    /* 01:6ded */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 01:6dee */     if (!ctx->f_z) {
        ctx->pc = 0x6de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6df0:
    /* LD A,$00 */
    /* 01:6df0 */     ctx->a = 0x00;
    /* LDH ($FF00+$4f),A */
    /* 01:6df2 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 01:6df4 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:6df5 */
