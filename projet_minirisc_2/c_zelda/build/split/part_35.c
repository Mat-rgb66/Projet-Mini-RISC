#include "prototypes.h"
#include "fast_wait.h"
void func_1f_5b78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b78: goto loc_5b78;
        case 0x5b7b: goto loc_5b7b;
        case 0x5b7f: goto loc_5b7f;
        case 0x5b85: goto loc_5b85;
        case 0x5b88: goto loc_5b88;
        case 0x5b8b: goto loc_5b8b;
        case 0x5b90: goto loc_5b90;
        case 0x5b95: goto loc_5b95;
        case 0x5b9e: goto loc_5b9e;
        case 0x5ba1: goto loc_5ba1;
        case 0x5ba4: goto loc_5ba4;
        case 0x5ba9: goto loc_5ba9;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5b78:
    /* CALL $7a75 */
    /* 1f:5b78 */     gb_push16(ctx, 0x5b7b);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b7b:
    /* CP $03 */
    /* 1f:5b7b */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:5b7d */     if (ctx->f_z) {
        ctx->pc = 0x5b85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b7f:
    /* LD HL,$5bae */
    /* 1f:5b7f */     ctx->hl = 0x5bae;
    /* JP $7aeb */
    /* 1f:5b82 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5b85:
    /* CALL $7aa6 */
    /* 1f:5b85 */     gb_push16(ctx, 0x5b88);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b88:
    /* JP Z,$6327 */
    /* 1f:5b88 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b8b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b8b:
    /* CP $06 */
    /* 1f:5b8b */     gb_cp8(ctx, 0x06);
    /* JP Z,$5b9e */
    /* 1f:5b8d */     if (ctx->f_z) {
        ctx->pc = 0x5b9e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b90;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b90:
    /* CP $03 */
    /* 1f:5b90 */     gb_cp8(ctx, 0x03);
    /* JP Z,$5ba9 */
    /* 1f:5b92 */     if (ctx->f_z) {
        ctx->pc = 0x5ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b95;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b95:
    /* LD A,$01 */
    /* 1f:5b95 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5b97 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5bae */
    /* 1f:5b98 */     ctx->hl = 0x5bae;
    /* JP $7aeb */
    /* 1f:5b9b */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5b9e:
    /* LD HL,$5bb8 */
    /* 1f:5b9e */     ctx->hl = 0x5bb8;
    ctx->pc = 0x5ba1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ba1:
    /* CALL $7abd */
    /* 1f:5ba1 */     gb_push16(ctx, 0x5ba4);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ba4:
    /* XOR A */
    /* 1f:5ba4 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5ba5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $7a85 */
    /* 1f:5ba6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5ba9:
    /* LD HL,$5bbe */
    /* 1f:5ba9 */     ctx->hl = 0x5bbe;
    /* JR -13 */
    /* 1f:5bac */     gb_tick(ctx, 12);
    ctx->pc = 0x5ba1; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5bad */
void func_1f_5bad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bad: goto loc_5bad;
        case 0x5bb6: goto loc_5bb6;
        case 0x5bcc: goto loc_5bcc;
        case 0x5bd2: goto loc_5bd2;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5bad:
    /* DI */
    /* 1f:5bad */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 1f:5bae */     /* NOP */
    /* LDH ($FF00+$ff),A */
    /* 1f:5baf */     gb_write8(ctx, 0xffff, ctx->a);
    /* AND B */
    /* 1f:5bb1 */     gb_and8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5bb2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5bb3 */     /* NOP */
    /* JR NZ,0 */
    /* 1f:5bb4 */     if (!ctx->f_z) {
        ctx->pc = 0x5bb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bb6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5bb6:
    /* ADD A,H */
    /* 1f:5bb6 */     gb_add8(ctx, ctx->h);
    /* LD BC,$0080 */
    /* 1f:5bb7 */     ctx->bc = 0x0080;
    /* LD B,B */
    /* 1f:5bba */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 1f:5bbb */     gb_add8(ctx, ctx->b);
    /* ADD A,L */
    /* 1f:5bbc */     gb_add8(ctx, ctx->l);
    /* LD BC,$0080 */
    /* 1f:5bbd */     ctx->bc = 0x0080;
    /* LD H,B */
    /* 1f:5bc0 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 1f:5bc1 */     gb_add8(ctx, ctx->b);
    /* ADD A,L */
    /* 1f:5bc2 */     gb_add8(ctx, ctx->l);
    /* LD BC,$123e */
    /* 1f:5bc3 */     ctx->bc = 0x123e;
    /* LD ($d3be),A */
    /* 1f:5bc6 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636a */
    /* 1f:5bc9 */     gb_push16(ctx, 0x5bcc);
    ctx->pc = 0x636a;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5bcc:
    /* LD HL,$5c00 */
    /* 1f:5bcc */     ctx->hl = 0x5c00;
    /* CALL $7abd */
    /* 1f:5bcf */     gb_push16(ctx, 0x5bd2);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5bd2:
    /* JP $62f8 */
    /* 1f:5bd2 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5bd5 */
void func_1f_5bd5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bd5: goto loc_5bd5;
        case 0x5bd8: goto loc_5bd8;
        case 0x5bdc: goto loc_5bdc;
        case 0x5be2: goto loc_5be2;
        case 0x5be5: goto loc_5be5;
        case 0x5be8: goto loc_5be8;
        case 0x5bec: goto loc_5bec;
        case 0x5bf1: goto loc_5bf1;
        case 0x5bf9: goto loc_5bf9;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5bd5:
    /* CALL $7a75 */
    /* 1f:5bd5 */     gb_push16(ctx, 0x5bd8);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bd8:
    /* CP $03 */
    /* 1f:5bd8 */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:5bda */     if (ctx->f_z) {
        ctx->pc = 0x5be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bdc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5bdc:
    /* LD HL,$5bfc */
    /* 1f:5bdc */     ctx->hl = 0x5bfc;
    /* JP $7aeb */
    /* 1f:5bdf */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5be2:
    /* CALL $7aa6 */
    /* 1f:5be2 */     gb_push16(ctx, 0x5be5);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5be5:
    /* JP Z,$6327 */
    /* 1f:5be5 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5be8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5be8:
    /* CP $06 */
    /* 1f:5be8 */     gb_cp8(ctx, 0x06);
    /* JR Z,5 */
    /* 1f:5bea */     if (ctx->f_z) {
        ctx->pc = 0x5bf1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5bec:
    /* LD A,$01 */
    /* 1f:5bec */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5bee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:5bef */     gb_tick(ctx, 12);
    ctx->pc = 0x5bdc; return;
loc_5bf1:
    /* XOR A */
    /* 1f:5bf1 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5bf2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5c06 */
    /* 1f:5bf3 */     ctx->hl = 0x5c06;
    /* CALL $7abd */
    /* 1f:5bf6 */     gb_push16(ctx, 0x5bf9);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5bf9:
    /* JP $7a85 */
    /* 1f:5bf9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5bfc */
void func_1f_5bfc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bfc: goto loc_5bfc;
        case 0x5c00: goto loc_5c00;
        case 0x5c04: goto loc_5c04;
        case 0x5c0a: goto loc_5c0a;
        case 0x5c14: goto loc_5c14;
        case 0x5c1a: goto loc_5c1a;
        case 0x5c44: goto loc_5c44;
        case 0x5c46: goto loc_5c46;
        case 0x5c4b: goto loc_5c4b;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5bfc:
    /* LD BC,$fe00 */
    /* 1f:5bfc */     ctx->bc = 0xfe00;
    /* RET NZ */
    /* 1f:5bff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c00:
    /* ADD A,B */
    /* 1f:5c00 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5c01 */     /* NOP */
    /* JR NZ,64 */
    /* 1f:5c02 */     if (!ctx->f_z) {
        ctx->pc = 0x5c44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c04:
    /* ADD A,(HL) */
    /* 1f:5c04 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:5c05 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:5c06 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5c07 */     /* NOP */
    /* LD H,B */
    /* 1f:5c08 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:5c09 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c0a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5c0a:
    /* ADD A,H */
    /* 1f:5c0a */     gb_add8(ctx, ctx->h);
    /* LD (BC),A */
    /* 1f:5c0b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$04 */
    /* 1f:5c0c */     ctx->a = 0x04;
    /* LD ($d3be),A */
    /* 1f:5c0e */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6374 */
    /* 1f:5c11 */     gb_push16(ctx, 0x5c14);
    ctx->pc = 0x6374;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5c14:
    /* LD HL,$5c6e */
    /* 1f:5c14 */     ctx->hl = 0x5c6e;
    /* CALL $7abd */
    /* 1f:5c17 */     gb_push16(ctx, 0x5c1a);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c1a:
    /* JP $62f8 */
    /* 1f:5c1a */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_5c44:
    /* LD (HL),H */
    /* 1f:5c44 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD E,H */
    /* 1f:5c45 */     ctx->e = ctx->h;
    ctx->pc = 0x5c46;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c46:
    /* XOR A */
    /* 1f:5c46 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5c47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $7abd */
    /* 1f:5c48 */     gb_push16(ctx, 0x5c4b);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c4b:
    /* JP $7a85 */
    /* 1f:5c4b */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5c1d */
void func_1f_5c1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c1d: goto loc_5c1d;
        case 0x5c20: goto loc_5c20;
        case 0x5c21: goto loc_5c21;
        case 0x5c27: goto loc_5c27;
        case 0x5c2b: goto loc_5c2b;
        case 0x5c2f: goto loc_5c2f;
        case 0x5c35: goto loc_5c35;
        case 0x5c38: goto loc_5c38;
        case 0x5c3b: goto loc_5c3b;
        case 0x5c3f: goto loc_5c3f;
        case 0x5c43: goto loc_5c43;
        case 0x5c46: goto loc_5c46;
        case 0x5c4b: goto loc_5c4b;
        case 0x5c4e: goto loc_5c4e;
        case 0x5c55: goto loc_5c55;
        case 0x5c58: goto loc_5c58;
        case 0x5c5f: goto loc_5c5f;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5c1d:
    /* CALL $7a71 */
    /* 1f:5c1d */     gb_push16(ctx, 0x5c20);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c20:
    /* RET NZ */
    /* 1f:5c20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c21:
    /* LD A,$01 */
    /* 1f:5c21 */     ctx->a = 0x01;
    /* LD (DE),A */
    /* 1f:5c23 */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:5c24 */     gb_push16(ctx, 0x5c27);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5c27:
    /* CP $06 */
    /* 1f:5c27 */     gb_cp8(ctx, 0x06);
    /* JR Z,35 */
    /* 1f:5c29 */     if (ctx->f_z) {
        ctx->pc = 0x5c4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c2b:
    /* CP $07 */
    /* 1f:5c2b */     gb_cp8(ctx, 0x07);
    /* JR Z,6 */
    /* 1f:5c2d */     if (ctx->f_z) {
        ctx->pc = 0x5c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c2f:
    /* LD HL,$5c64 */
    /* 1f:5c2f */     ctx->hl = 0x5c64;
    /* JP $7aeb */
    /* 1f:5c32 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5c35:
    /* CALL $7aa6 */
    /* 1f:5c35 */     gb_push16(ctx, 0x5c38);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c38:
    /* JP Z,$6327 */
    /* 1f:5c38 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c3b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c3b:
    /* CP $02 */
    /* 1f:5c3b */     gb_cp8(ctx, 0x02);
    /* JR Z,32 */
    /* 1f:5c3d */     if (ctx->f_z) {
        ctx->pc = 0x5c5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c3f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c3f:
    /* CP $01 */
    /* 1f:5c3f */     gb_cp8(ctx, 0x01);
    /* JR Z,28 */
    /* 1f:5c41 */     if (ctx->f_z) {
        ctx->pc = 0x5c5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c43;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c43:
    /* LD HL,$5c74 */
    /* 1f:5c43 */     ctx->hl = 0x5c74;
    ctx->pc = 0x5c46;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c46:
    /* XOR A */
    /* 1f:5c46 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5c47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $7abd */
    /* 1f:5c48 */     gb_push16(ctx, 0x5c4b);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c4b:
    /* JP $7a85 */
    /* 1f:5c4b */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5c4e:
    /* LD A,($d3be) */
    /* 1f:5c4e */     ctx->a = gb_read8(ctx, 0xd3be);
    /* CP $01 */
    /* 1f:5c51 */     gb_cp8(ctx, 0x01);
    /* JR Z,-32 */
    /* 1f:5c53 */     if (ctx->f_z) {
        ctx->pc = 0x5c35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c55:
    /* CP $04 */
    /* 1f:5c55 */     gb_cp8(ctx, 0x04);
    /* RET Z */
    /* 1f:5c57 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c58;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c58:
    /* LD A,$06 */
    /* 1f:5c58 */     ctx->a = 0x06;
    /* LD (DE),A */
    /* 1f:5c5a */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 1f:5c5b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1c),A */
    /* 1f:5c5c */     gb_write8(ctx, 0xff1c, ctx->a);
    /* RET */
    /* 1f:5c5e */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_5c5f:
    /* LD HL,$5c7a */
    /* 1f:5c5f */     ctx->hl = 0x5c7a;
    /* JR -30 */
    /* 1f:5c62 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c46; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5c7d */
void func_1f_5c7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53ed: goto loc_53ed;
        case 0x53f4: goto loc_53f4;
        case 0x53f8: goto loc_53f8;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x5409: goto loc_5409;
        case 0x540c: goto loc_540c;
        case 0x540f: goto loc_540f;
        case 0x541a: goto loc_541a;
        case 0x5c7d: goto loc_5c7d;
        case 0x5c88: goto loc_5c88;
        case 0x5c90: goto loc_5c90;
        case 0x5c96: goto loc_5c96;
        case 0x62f8: goto loc_62f8;
        case 0x6385: goto loc_6385;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_53ed:
    /* LD HL,$d370 */
    /* 1f:53ed */     ctx->hl = 0xd370;
    /* LD A,(HL) */
    /* 1f:53f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:53f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:53f2 */     if (ctx->f_z) {
        ctx->pc = 0x5405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53f4:
    /* CP $14 */
    /* 1f:53f4 */     gb_cp8(ctx, 0x14);
    /* JR Z,7 */
    /* 1f:53f6 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53f8:
    /* LD A,($d3c8) */
    /* 1f:53f8 */     ctx->a = gb_read8(ctx, 0xd3c8);
    /* AND A */
    /* 1f:53fb */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6385 */
    /* 1f:53fc */     if (!ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53ff:
    /* LD A,(HL) */
    /* 1f:53ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$541b */
    /* 1f:5400 */     ctx->hl = 0x541b;
    /* JR 7 */
    /* 1f:5403 */     gb_tick(ctx, 12);
    ctx->pc = 0x540c; return;
loc_5405:
    /* INC HL */
    /* 1f:5405 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:5406 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:5407 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:5408 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5409;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5409:
    /* LD HL,$5461 */
    /* 1f:5409 */     ctx->hl = 0x5461;
    ctx->pc = 0x540c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_540c:
    /* CALL $7a64 */
    /* 1f:540c */     gb_push16(ctx, 0x540f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540f:
    /* LD DE,$d392 */
    /* 1f:540f */     ctx->de = 0xd392;
    /* LD BC,$d396 */
    /* 1f:5412 */     ctx->bc = 0xd396;
    /* LD A,($d3cd) */
    /* 1f:5415 */     ctx->a = gb_read8(ctx, 0xd3cd);
    /* AND A */
    /* 1f:5418 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1f:5419 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x541a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_541a:
    /* JP HL */
    /* 1f:541a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5c7d:
    /* LD ($0184),SP */
    /* 1f:5c7d */     gb_write16(ctx, 0x0184, ctx->sp);
    /* LD A,($d371) */
    /* 1f:5c80 */     ctx->a = gb_read8(ctx, 0xd371);
    /* CP $14 */
    /* 1f:5c83 */     gb_cp8(ctx, 0x14);
    /* JP Z,$6385 */
    /* 1f:5c85 */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c88;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5c88:
    /* LD A,$04 */
    /* 1f:5c88 */     ctx->a = 0x04;
    /* LD ($d3be),A */
    /* 1f:5c8a */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636a */
    /* 1f:5c8d */     gb_push16(ctx, 0x5c90);
    ctx->pc = 0x636a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5c90:
    /* LD HL,$5caa */
    /* 1f:5c90 */     ctx->hl = 0x5caa;
    /* CALL $7abd */
    /* 1f:5c93 */     gb_push16(ctx, 0x5c96);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c96:
    /* JP $62f8 */
    /* 1f:5c96 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6385:
    /* XOR A */
    /* 1f:6385 */     gb_xor8(ctx, ctx->a);
    /* LD ($d370),A */
    /* 1f:6386 */     gb_write8(ctx, 0xd370, ctx->a);
    /* JP $53ed */
    /* 1f:6389 */     gb_tick(ctx, 16);
    ctx->pc = 0x53ed; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5c99 */
void func_1f_5c99(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c99: goto loc_5c99;
        case 0x5c9c: goto loc_5c9c;
        case 0x5c9f: goto loc_5c9f;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5c99:
    /* CALL $7aa6 */
    /* 1f:5c99 */     gb_push16(ctx, 0x5c9c);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c9c:
    /* JP Z,$6327 */
    /* 1f:5c9c */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c9f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c9f:
    /* LD A,$01 */
    /* 1f:5c9f */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5ca1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5ca8 */
    /* 1f:5ca2 */     ctx->hl = 0x5ca8;
    /* JP $7aeb */
    /* 1f:5ca5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5ca9 */
void func_1f_5ca9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ca9: goto loc_5ca9;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5ca9:
    /* LD C,$80 */
    /* 1f:5ca9 */     ctx->c = 0x80;
    /* NOP */
    /* 1f:5cab */     /* NOP */
    /* LD B,B */
    /* 1f:5cac */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 1f:5cad */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:5cae */     gb_add8(ctx, ctx->a);
    /* LD BC,$79cd */
    /* 1f:5caf */     ctx->bc = 0x79cd;
    /* LD H,E */
    /* 1f:5cb2 */     ctx->h = ctx->e;
    /* LD HL,$5cd8 */
    /* 1f:5cb3 */     ctx->hl = 0x5cd8;
    /* JP $62f3 */
    /* 1f:5cb6 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5cb9 */
void func_1f_5cb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cb9: goto loc_5cb9;
        case 0x5cbc: goto loc_5cbc;
        case 0x5cbd: goto loc_5cbd;
        case 0x5cc0: goto loc_5cc0;
        case 0x5cc5: goto loc_5cc5;
        case 0x5ccb: goto loc_5ccb;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5cb9:
    /* CALL $7a71 */
    /* 1f:5cb9 */     gb_push16(ctx, 0x5cbc);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cbc:
    /* RET NZ */
    /* 1f:5cbc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cbd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cbd:
    /* CALL $7a75 */
    /* 1f:5cbd */     gb_push16(ctx, 0x5cc0);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cc0:
    /* CP $06 */
    /* 1f:5cc0 */     gb_cp8(ctx, 0x06);
    /* JP Z,$632d */
    /* 1f:5cc2 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cc5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5cc5:
    /* LD HL,$5cce */
    /* 1f:5cc5 */     ctx->hl = 0x5cce;
    /* CALL $7a64 */
    /* 1f:5cc8 */     gb_push16(ctx, 0x5ccb);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ccb:
    /* JP $7a85 */
    /* 1f:5ccb */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5cfc */
void func_1f_5cfc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53ed: goto loc_53ed;
        case 0x53f4: goto loc_53f4;
        case 0x53f8: goto loc_53f8;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x5409: goto loc_5409;
        case 0x540c: goto loc_540c;
        case 0x540f: goto loc_540f;
        case 0x541a: goto loc_541a;
        case 0x5cfc: goto loc_5cfc;
        case 0x5d04: goto loc_5d04;
        case 0x5d09: goto loc_5d09;
        case 0x5d11: goto loc_5d11;
        case 0x5d17: goto loc_5d17;
        case 0x62f8: goto loc_62f8;
        case 0x6385: goto loc_6385;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_53ed:
    /* LD HL,$d370 */
    /* 1f:53ed */     ctx->hl = 0xd370;
    /* LD A,(HL) */
    /* 1f:53f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:53f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:53f2 */     if (ctx->f_z) {
        ctx->pc = 0x5405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53f4:
    /* CP $14 */
    /* 1f:53f4 */     gb_cp8(ctx, 0x14);
    /* JR Z,7 */
    /* 1f:53f6 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53f8:
    /* LD A,($d3c8) */
    /* 1f:53f8 */     ctx->a = gb_read8(ctx, 0xd3c8);
    /* AND A */
    /* 1f:53fb */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6385 */
    /* 1f:53fc */     if (!ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53ff:
    /* LD A,(HL) */
    /* 1f:53ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$541b */
    /* 1f:5400 */     ctx->hl = 0x541b;
    /* JR 7 */
    /* 1f:5403 */     gb_tick(ctx, 12);
    ctx->pc = 0x540c; return;
loc_5405:
    /* INC HL */
    /* 1f:5405 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:5406 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:5407 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:5408 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5409;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5409:
    /* LD HL,$5461 */
    /* 1f:5409 */     ctx->hl = 0x5461;
    ctx->pc = 0x540c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_540c:
    /* CALL $7a64 */
    /* 1f:540c */     gb_push16(ctx, 0x540f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540f:
    /* LD DE,$d392 */
    /* 1f:540f */     ctx->de = 0xd392;
    /* LD BC,$d396 */
    /* 1f:5412 */     ctx->bc = 0xd396;
    /* LD A,($d3cd) */
    /* 1f:5415 */     ctx->a = gb_read8(ctx, 0xd3cd);
    /* AND A */
    /* 1f:5418 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1f:5419 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x541a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_541a:
    /* JP HL */
    /* 1f:541a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5cfc:
    /* LD A,($d371) */
    /* 1f:5cfc */     ctx->a = gb_read8(ctx, 0xd371);
    /* CP $03 */
    /* 1f:5cff */     gb_cp8(ctx, 0x03);
    /* JP Z,$6385 */
    /* 1f:5d01 */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d04;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d04:
    /* CP $07 */
    /* 1f:5d04 */     gb_cp8(ctx, 0x07);
    /* JP Z,$6385 */
    /* 1f:5d06 */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d09;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5d09:
    /* LD A,$02 */
    /* 1f:5d09 */     ctx->a = 0x02;
    /* LD ($d3be),A */
    /* 1f:5d0b */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6365 */
    /* 1f:5d0e */     gb_push16(ctx, 0x5d11);
    ctx->pc = 0x6365;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5d11:
    /* LD HL,$5d68 */
    /* 1f:5d11 */     ctx->hl = 0x5d68;
    /* CALL $7abd */
    /* 1f:5d14 */     gb_push16(ctx, 0x5d17);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5d17:
    /* JP $62f8 */
    /* 1f:5d17 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6385:
    /* XOR A */
    /* 1f:6385 */     gb_xor8(ctx, ctx->a);
    /* LD ($d370),A */
    /* 1f:6386 */     gb_write8(ctx, 0xd370, ctx->a);
    /* JP $53ed */
    /* 1f:6389 */     gb_tick(ctx, 16);
    ctx->pc = 0x53ed; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5d1a */
void func_1f_5d1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d1a: goto loc_5d1a;
        case 0x5d1d: goto loc_5d1d;
        case 0x5d1e: goto loc_5d1e;
        case 0x5d26: goto loc_5d26;
        case 0x5d29: goto loc_5d29;
        case 0x5d2d: goto loc_5d2d;
        case 0x5d33: goto loc_5d33;
        case 0x5d38: goto loc_5d38;
        case 0x5d3b: goto loc_5d3b;
        case 0x5d3e: goto loc_5d3e;
        case 0x5d47: goto loc_5d47;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5d1a:
    /* CALL $7a71 */
    /* 1f:5d1a */     gb_push16(ctx, 0x5d1d);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d1d:
    /* RET NZ */
    /* 1f:5d1d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d1e:
    /* LD A,$01 */
    /* 1f:5d1e */     ctx->a = 0x01;
    /* LD (DE),A */
    /* 1f:5d20 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,(BC) */
    /* 1f:5d21 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $07 */
    /* 1f:5d22 */     gb_cp8(ctx, 0x07);
    /* JR NC,13 */
    /* 1f:5d24 */     if (!ctx->f_c) {
        ctx->pc = 0x5d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d26;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5d26:
    /* CALL $7a75 */
    /* 1f:5d26 */     gb_push16(ctx, 0x5d29);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d29:
    /* CP $10 */
    /* 1f:5d29 */     gb_cp8(ctx, 0x10);
    /* JR Z,11 */
    /* 1f:5d2b */     if (ctx->f_z) {
        ctx->pc = 0x5d38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d2d:
    /* LD HL,$5d4a */
    /* 1f:5d2d */     ctx->hl = 0x5d4a;
    /* JP $7aeb */
    /* 1f:5d30 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5d33:
    /* LD A,$03 */
    /* 1f:5d33 */     ctx->a = 0x03;
    /* LD (DE),A */
    /* 1f:5d35 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR -18 */
    /* 1f:5d36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5d26; return;
loc_5d38:
    /* CALL $7aa6 */
    /* 1f:5d38 */     gb_push16(ctx, 0x5d3b);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d3b:
    /* JP Z,$6327 */
    /* 1f:5d3b */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d3e:
    /* LD A,$03 */
    /* 1f:5d3e */     ctx->a = 0x03;
    /* LD (BC),A */
    /* 1f:5d40 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5d6e */
    /* 1f:5d41 */     ctx->hl = 0x5d6e;
    /* CALL $7abd */
    /* 1f:5d44 */     gb_push16(ctx, 0x5d47);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5d47:
    /* JP $7a85 */
    /* 1f:5d47 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5d37 */
void func_1f_5d37(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d37: goto loc_5d37;
        case 0x5d3b: goto loc_5d3b;
        case 0x5d3e: goto loc_5d3e;
        case 0x5d47: goto loc_5d47;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5d37:
    /* XOR $cd */
    /* 1f:5d37 */     gb_xor8(ctx, 0xcd);
    /* AND (HL) */
    /* 1f:5d39 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,D */
    /* 1f:5d3a */     ctx->a = ctx->d;
    ctx->pc = 0x5d3b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5d3b:
    /* JP Z,$6327 */
    /* 1f:5d3b */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d3e:
    /* LD A,$03 */
    /* 1f:5d3e */     ctx->a = 0x03;
    /* LD (BC),A */
    /* 1f:5d40 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5d6e */
    /* 1f:5d41 */     ctx->hl = 0x5d6e;
    /* CALL $7abd */
    /* 1f:5d44 */     gb_push16(ctx, 0x5d47);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5d47:
    /* JP $7a85 */
    /* 1f:5d47 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5d67 */
void func_1f_5d67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d67: goto loc_5d67;
        case 0x5d68: goto loc_5d68;
        case 0x5d6c: goto loc_5d6c;
        case 0x5d94: goto loc_5d94;
        case 0x5d97: goto loc_5d97;
        case 0x5d9d: goto loc_5d9d;
        case 0x5da3: goto loc_5da3;
        case 0x5db5: goto loc_5db5;
        case 0x5dbd: goto loc_5dbd;
        case 0x5dcc: goto loc_5dcc;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5d67:
    /* RET NZ */
    /* 1f:5d67 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d68;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d68:
    /* ADD A,B */
    /* 1f:5d68 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5d69 */     /* NOP */
    /* JR NZ,96 */
    /* 1f:5d6a */     if (!ctx->f_z) {
        ctx->pc = 0x5dcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d6c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d6c:
    /* ADD A,B */
    /* 1f:5d6c */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:5d6d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:5d6e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5d6f */     /* NOP */
    /* LD H,B */
    /* 1f:5d70 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 1f:5d71 */     ctx->h = ctx->b;
    /* ADD A,L */
    /* 1f:5d72 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 1f:5d73 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 1f:5d74 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,(HL) */
    /* 1f:5d75 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADC A,D */
    /* 1f:5d76 */     gb_adc8(ctx, ctx->d);
    /* ADC A,$fc */
    /* 1f:5d77 */     gb_adc8(ctx, 0xfc);
    /* SUB (HL) */
    /* 1f:5d79 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 1f:5d7a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 1f:5d7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:5d7c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,(HL) */
    /* 1f:5d7d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADC A,D */
    /* 1f:5d7e */     gb_adc8(ctx, ctx->d);
    /* ADC A,$fc */
    /* 1f:5d7f */     gb_adc8(ctx, 0xfc);
    /* SUB (HL) */
    /* 1f:5d81 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 1f:5d82 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 1f:5d83 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$d34f */
    /* 1f:5d84 */     ctx->hl = 0xd34f;
    /* SET n,(HL) */
    /* 1f:5d87 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD A,$03 */
    /* 1f:5d89 */     ctx->a = 0x03;
    /* LD ($d3be),A */
    /* 1f:5d8b */     gb_write8(ctx, 0xd3be, ctx->a);
    /* LD HL,$5eb1 */
    /* 1f:5d8e */     ctx->hl = 0x5eb1;
    /* CALL $7a8b */
    /* 1f:5d91 */     gb_push16(ctx, 0x5d94);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_5d94:
    /* CALL $636a */
    /* 1f:5d94 */     gb_push16(ctx, 0x5d97);
    ctx->pc = 0x636a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d97:
    /* LD HL,$5d74 */
    /* 1f:5d97 */     ctx->hl = 0x5d74;
    /* CALL $635a */
    /* 1f:5d9a */     gb_push16(ctx, 0x5d9d);
    ctx->pc = 0x635a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5d9d:
    /* LD HL,$5ec5 */
    /* 1f:5d9d */     ctx->hl = 0x5ec5;
    /* CALL $7abd */
    /* 1f:5da0 */     gb_push16(ctx, 0x5da3);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5da3:
    /* JP $62f3 */
    /* 1f:5da3 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_5db5:
    /* LD HL,$5e09 */
    /* 1f:5db5 */     ctx->hl = 0x5e09;
    /* JP $7aeb */
    /* 1f:5db8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5dbd:
    /* LDH ($FF00+$1c),A */
    /* 1f:5dbd */     gb_write8(ctx, 0xff1c, ctx->a);
    /* LD BC,$d396 */
    /* 1f:5dbf */     ctx->bc = 0xd396;
    /* JR -15 */
    /* 1f:5dc2 */     gb_tick(ctx, 12);
    ctx->pc = 0x5db5; return;
loc_5dcc:
    /* JR -17 */
    /* 1f:5dcc */     gb_tick(ctx, 12);
    ctx->pc = 0x5dbd; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5da6 */
void func_1f_5da6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5da6: goto loc_5da6;
        case 0x5da9: goto loc_5da9;
        case 0x5dad: goto loc_5dad;
        case 0x5db1: goto loc_5db1;
        case 0x5db5: goto loc_5db5;
        case 0x5dbb: goto loc_5dbb;
        case 0x5dbd: goto loc_5dbd;
        case 0x5dc4: goto loc_5dc4;
        case 0x5dca: goto loc_5dca;
        case 0x5dcc: goto loc_5dcc;
        case 0x5dce: goto loc_5dce;
        case 0x5dd1: goto loc_5dd1;
        case 0x5dd3: goto loc_5dd3;
        case 0x5dd7: goto loc_5dd7;
        case 0x5de0: goto loc_5de0;
        case 0x5de6: goto loc_5de6;
        case 0x5de9: goto loc_5de9;
        case 0x5df2: goto loc_5df2;
        case 0x5df8: goto loc_5df8;
        case 0x5dfb: goto loc_5dfb;
        case 0x5e06: goto loc_5e06;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5da6:
    /* CALL $7a75 */
    /* 1f:5da6 */     gb_push16(ctx, 0x5da9);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5da9:
    /* CP $55 */
    /* 1f:5da9 */     gb_cp8(ctx, 0x55);
    /* JR Z,33 */
    /* 1f:5dab */     if (ctx->f_z) {
        ctx->pc = 0x5dce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dad;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dad:
    /* CP $03 */
    /* 1f:5dad */     gb_cp8(ctx, 0x03);
    /* JR Z,10 */
    /* 1f:5daf */     if (ctx->f_z) {
        ctx->pc = 0x5dbb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5db1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5db1:
    /* CP $07 */
    /* 1f:5db1 */     gb_cp8(ctx, 0x07);
    /* JR Z,15 */
    /* 1f:5db3 */     if (ctx->f_z) {
        ctx->pc = 0x5dc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5db5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5db5:
    /* LD HL,$5e09 */
    /* 1f:5db5 */     ctx->hl = 0x5e09;
    /* JP $7aeb */
    /* 1f:5db8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5dbb:
    /* LD A,$40 */
    /* 1f:5dbb */     ctx->a = 0x40;
    ctx->pc = 0x5dbd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dbd:
    /* LDH ($FF00+$1c),A */
    /* 1f:5dbd */     gb_write8(ctx, 0xff1c, ctx->a);
    /* LD BC,$d396 */
    /* 1f:5dbf */     ctx->bc = 0xd396;
    /* JR -15 */
    /* 1f:5dc2 */     gb_tick(ctx, 12);
    ctx->pc = 0x5db5; return;
loc_5dc4:
    /* LD HL,$5eb6 */
    /* 1f:5dc4 */     ctx->hl = 0x5eb6;
    /* CALL $7a8b */
    /* 1f:5dc7 */     gb_push16(ctx, 0x5dca);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5dca:
    /* LD A,$20 */
    /* 1f:5dca */     ctx->a = 0x20;
    ctx->pc = 0x5dcc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dcc:
    /* JR -17 */
    /* 1f:5dcc */     gb_tick(ctx, 12);
    ctx->pc = 0x5dbd; return;
loc_5dce:
    /* CALL $7aa6 */
    /* 1f:5dce */     gb_push16(ctx, 0x5dd1);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dd1:
    /* JR Z,40 */
    /* 1f:5dd1 */     if (ctx->f_z) {
        ctx->pc = 0x5dfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dd3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dd3:
    /* CP $01 */
    /* 1f:5dd3 */     gb_cp8(ctx, 0x01);
    /* JR Z,18 */
    /* 1f:5dd5 */     if (ctx->f_z) {
        ctx->pc = 0x5de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dd7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd7:
    /* LD A,$40 */
    /* 1f:5dd7 */     ctx->a = 0x40;
    /* LD (BC),A */
    /* 1f:5dd9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5ebb */
    /* 1f:5dda */     ctx->hl = 0x5ebb;
    /* CALL $7a8b */
    /* 1f:5ddd */     gb_push16(ctx, 0x5de0);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5de0:
    /* LD HL,$5ecb */
    /* 1f:5de0 */     ctx->hl = 0x5ecb;
    /* CALL $7abd */
    /* 1f:5de3 */     gb_push16(ctx, 0x5de6);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5de6:
    /* JP $7a85 */
    /* 1f:5de6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5de9:
    /* LD A,$40 */
    /* 1f:5de9 */     ctx->a = 0x40;
    /* LD (BC),A */
    /* 1f:5deb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5ec0 */
    /* 1f:5dec */     ctx->hl = 0x5ec0;
    /* CALL $7a8b */
    /* 1f:5def */     gb_push16(ctx, 0x5df2);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5df2:
    /* LD HL,$5ed1 */
    /* 1f:5df2 */     ctx->hl = 0x5ed1;
    /* CALL $7abd */
    /* 1f:5df5 */     gb_push16(ctx, 0x5df8);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5df8:
    /* JP $7a85 */
    /* 1f:5df8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5dfb:
    /* LD HL,$d34f */
    /* 1f:5dfb */     ctx->hl = 0xd34f;
    /* RES n,(HL) */
    /* 1f:5dfe */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$7a20 */
    /* 1f:5e00 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:5e03 */     gb_push16(ctx, 0x5e06);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5e06:
    /* JP $6327 */
    /* 1f:5e06 */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5eb9 */
void func_1f_5eb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e57: goto loc_5e57;
        case 0x5e58: goto loc_5e58;
        case 0x5e59: goto loc_5e59;
        case 0x5e5d: goto loc_5e5d;
        case 0x5eb9: goto loc_5eb9;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed6: goto loc_5ed6;
        case 0x5edf: goto loc_5edf;
        case 0x5ee5: goto loc_5ee5;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5e57:
    /* RST $38 */
    /* 1f:5e57 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e58:
    /* RST $30 */
    /* 1f:5e58 */     gb_push16(ctx, 0x5e59);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e59:
    /* NOP */
    /* 1f:5e59 */     /* NOP */
    /* LD ($f7ff),SP */
    /* 1f:5e5a */     gb_write16(ctx, 0xf7ff, ctx->sp);
    ctx->pc = 0x5e5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e5d:
    /* NOP */
    /* 1f:5e5d */     /* NOP */
    /* LD ($f7ff),SP */
    /* 1f:5e5e */     gb_write16(ctx, 0xf7ff, ctx->sp);
    /* NOP */
    /* 1f:5e61 */     /* NOP */
    /* LD ($f7ff),SP */
    /* 1f:5e62 */     gb_write16(ctx, 0xf7ff, ctx->sp);
    /* NOP */
    /* 1f:5e65 */     /* NOP */
    /* LD ($f7ff),SP */
    /* 1f:5e66 */     gb_write16(ctx, 0xf7ff, ctx->sp);
    /* NOP */
    /* 1f:5e69 */     /* NOP */
    /* STOP */
    /* 1f:5e6a */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e6c */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e6e */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e70 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e72 */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e74 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e76 */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e78 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e7a */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e7c */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e7e */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e80 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e82 */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e84 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e86 */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e88 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e8a */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e8c */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e8e */     gb_stop(ctx);
    /* XOR $00 */
    /* 1f:5e90 */     gb_xor8(ctx, 0x00);
    /* STOP */
    /* 1f:5e92 */     gb_stop(ctx);
    /* warning: fallthrough to unanalyzed code at 0x5e94 in bank 31 */
    return;
loc_5eb9:
    /* ADD A,B */
    /* 1f:5eb9 */     gb_add8(ctx, ctx->b);
    /* LD BC,$5000 */
    /* 1f:5eba */     ctx->bc = 0x5000;
    /* NOP */
    /* 1f:5ebd */     /* NOP */
    /* ADD A,B */
    /* 1f:5ebe */     gb_add8(ctx, ctx->b);
    /* LD BC,$2000 */
    /* 1f:5ebf */     ctx->bc = 0x2000;
    /* NOP */
    /* 1f:5ec2 */     /* NOP */
    /* ADD A,B */
    /* 1f:5ec3 */     gb_add8(ctx, ctx->b);
    /* LD BC,$0080 */
    /* 1f:5ec4 */     ctx->bc = 0x0080;
    /* LD H,B */
    /* 1f:5ec7 */     ctx->h = ctx->b;
    /* AND B */
    /* 1f:5ec8 */     gb_and8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 1f:5ec9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:5eca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:5ecb */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5ecc */     /* NOP */
    /* LD B,B */
    /* 1f:5ecd */     ctx->b = ctx->b;
    /* JR NZ,-121 */
    /* 1f:5ece */     if (!ctx->f_z) {
        ctx->pc = 0x5e57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ed0;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5ed0:
    /* LD (BC),A */
    /* 1f:5ed0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:5ed1 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5ed2 */     /* NOP */
    /* LD H,B */
    /* 1f:5ed3 */     ctx->h = ctx->b;
    /* JR NZ,-121 */
    /* 1f:5ed4 */     if (!ctx->f_z) {
        ctx->pc = 0x5e5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ed6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ed6:
    /* LD (BC),A */
    /* 1f:5ed6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$0e */
    /* 1f:5ed7 */     ctx->a = 0x0e;
    /* LD ($d3be),A */
    /* 1f:5ed9 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6365 */
    /* 1f:5edc */     gb_push16(ctx, 0x5edf);
    ctx->pc = 0x6365;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5edf:
    /* LD HL,$5f13 */
    /* 1f:5edf */     ctx->hl = 0x5f13;
    /* CALL $7abd */
    /* 1f:5ee2 */     gb_push16(ctx, 0x5ee5);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ee5:
    /* JP $62f3 */
    /* 1f:5ee5 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5ee8 */
void func_1f_5ee8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ee8: goto loc_5ee8;
        case 0x5eeb: goto loc_5eeb;
        case 0x5eef: goto loc_5eef;
        case 0x5ef5: goto loc_5ef5;
        case 0x5ef8: goto loc_5ef8;
        case 0x5efb: goto loc_5efb;
        case 0x5eff: goto loc_5eff;
        case 0x5f04: goto loc_5f04;
        case 0x5f0c: goto loc_5f0c;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5ee8:
    /* CALL $7a75 */
    /* 1f:5ee8 */     gb_push16(ctx, 0x5eeb);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5eeb:
    /* CP $03 */
    /* 1f:5eeb */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:5eed */     if (ctx->f_z) {
        ctx->pc = 0x5ef5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5eef:
    /* LD HL,$5f0f */
    /* 1f:5eef */     ctx->hl = 0x5f0f;
    /* JP $7aeb */
    /* 1f:5ef2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5ef5:
    /* CALL $7aa6 */
    /* 1f:5ef5 */     gb_push16(ctx, 0x5ef8);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ef8:
    /* JP Z,$6327 */
    /* 1f:5ef8 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5efb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5efb:
    /* CP $07 */
    /* 1f:5efb */     gb_cp8(ctx, 0x07);
    /* JR Z,5 */
    /* 1f:5efd */     if (ctx->f_z) {
        ctx->pc = 0x5f04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5eff:
    /* LD A,$01 */
    /* 1f:5eff */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:5f02 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eef; return;
loc_5f04:
    /* XOR A */
    /* 1f:5f04 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5f05 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5f13 */
    /* 1f:5f06 */     ctx->hl = 0x5f13;
    /* CALL $7abd */
    /* 1f:5f09 */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5f0c:
    /* JP $7a85 */
    /* 1f:5f0c */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5f13 */
void func_1f_5f13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eef: goto loc_5eef;
        case 0x5efe: goto loc_5efe;
        case 0x5eff: goto loc_5eff;
        case 0x5f13: goto loc_5f13;
        case 0x5f17: goto loc_5f17;
        case 0x5f1c: goto loc_5f1c;
        case 0x5f22: goto loc_5f22;
        case 0x5f57: goto loc_5f57;
        case 0x5f5b: goto loc_5f5b;
        case 0x5f63: goto loc_5f63;
        case 0x5f67: goto loc_5f67;
        case 0x5f6a: goto loc_5f6a;
        case 0x5f6b: goto loc_5f6b;
        case 0x5f6f: goto loc_5f6f;
        case 0x5f77: goto loc_5f77;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5eef:
    /* LD HL,$5f0f */
    /* 1f:5eef */     ctx->hl = 0x5f0f;
    /* JP $7aeb */
    /* 1f:5ef2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5efe:
    /* DEC B */
    /* 1f:5efe */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5eff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5eff:
    /* LD A,$01 */
    /* 1f:5eff */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:5f02 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eef; return;
loc_5f13:
    /* ADD A,B */
    /* 1f:5f13 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5f14 */     /* NOP */
    /* JR NZ,64 */
    /* 1f:5f15 */     if (!ctx->f_z) {
        ctx->pc = 0x5f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f17:
    /* ADD A,(HL) */
    /* 1f:5f17 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 1f:5f18 */     /* NOP */
    /* CALL $6379 */
    /* 1f:5f19 */     gb_push16(ctx, 0x5f1c);
    ctx->pc = 0x6379;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f1c:
    /* LD HL,$5f72 */
    /* 1f:5f1c */     ctx->hl = 0x5f72;
    /* CALL $7abd */
    /* 1f:5f1f */     gb_push16(ctx, 0x5f22);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f22:
    /* JP $62f8 */
    /* 1f:5f22 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_5f57:
    /* LDH A,($FF00+$00) */
    /* 1f:5f57 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 1f:5f59 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f5a */     gb_push16(ctx, 0x5f5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f5b:
    /* LDH ($FF00+$00),A */
    /* 1f:5f5b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD E,$ff */
    /* 1f:5f5d */     ctx->e = 0xff;
    /* LDH ($FF00+$00),A */
    /* 1f:5f5f */     gb_write8(ctx, 0xff00, ctx->a);
    /* INC E */
    /* 1f:5f61 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 1f:5f62 */     gb_push16(ctx, 0x5f63);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f63:
    /* LDH ($FF00+$00),A */
    /* 1f:5f63 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,(DE) */
    /* 1f:5f65 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $38 */
    /* 1f:5f66 */     gb_push16(ctx, 0x5f67);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f67:
    /* LDH ($FF00+$00),A */
    /* 1f:5f67 */     gb_write8(ctx, 0xff00, ctx->a);
    /* JR -1 */
    /* 1f:5f69 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f6a; return;
loc_5f6a:
    /* RST $38 */
    /* 1f:5f6a */     gb_push16(ctx, 0x5f6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f6b:
    /* LDH ($FF00+$00),A */
    /* 1f:5f6b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD (DE),A */
    /* 1f:5f6d */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f6e */     gb_push16(ctx, 0x5f6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f6f:
    /* LDH ($FF00+$00),A */
    /* 1f:5f6f */     gb_write8(ctx, 0xff00, ctx->a);
    /* INC D */
    /* 1f:5f71 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:5f72 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5f73 */     /* NOP */
    /* LD B,B */
    /* 1f:5f74 */     ctx->b = ctx->b;
    /* JR NC,-121 */
    /* 1f:5f75 */     if (!ctx->f_c) {
        ctx->pc = 0x5efe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f77;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f77:
    /* LD BC,$71fa */
    /* 1f:5f77 */     ctx->bc = 0x71fa;
    ctx->pc = 0x5f7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f7a in bank 31 */
    return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5f25 */
void func_1f_5f25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f25: goto loc_5f25;
        case 0x5f28: goto loc_5f28;
        case 0x5f2d: goto loc_5f2d;
        case 0x5f31: goto loc_5f31;
        case 0x5f35: goto loc_5f35;
        case 0x5f39: goto loc_5f39;
        case 0x5f3f: goto loc_5f3f;
        case 0x5f41: goto loc_5f41;
        case 0x5f46: goto loc_5f46;
        case 0x5f4a: goto loc_5f4a;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5f25:
    /* CALL $7a75 */
    /* 1f:5f25 */     gb_push16(ctx, 0x5f28);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f28:
    /* CP $13 */
    /* 1f:5f28 */     gb_cp8(ctx, 0x13);
    /* JP Z,$6327 */
    /* 1f:5f2a */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f2d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f2d:
    /* CP $02 */
    /* 1f:5f2d */     gb_cp8(ctx, 0x02);
    /* JR Z,14 */
    /* 1f:5f2f */     if (ctx->f_z) {
        ctx->pc = 0x5f3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f31;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f31:
    /* CP $0e */
    /* 1f:5f31 */     gb_cp8(ctx, 0x0e);
    /* JR Z,17 */
    /* 1f:5f33 */     if (ctx->f_z) {
        ctx->pc = 0x5f46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f35:
    /* CP $10 */
    /* 1f:5f35 */     gb_cp8(ctx, 0x10);
    /* JR Z,17 */
    /* 1f:5f37 */     if (ctx->f_z) {
        ctx->pc = 0x5f4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f39;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f39:
    /* LD HL,$5f4e */
    /* 1f:5f39 */     ctx->hl = 0x5f4e;
    /* JP $7aeb */
    /* 1f:5f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5f3f:
    /* LD A,$20 */
    /* 1f:5f3f */     ctx->a = 0x20;
    ctx->pc = 0x5f41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f41:
    /* LDH ($FF00+$1c),A */
    /* 1f:5f41 */     gb_write8(ctx, 0xff1c, ctx->a);
    /* LD A,(BC) */
    /* 1f:5f43 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -13 */
    /* 1f:5f44 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f39; return;
loc_5f46:
    /* LD A,$40 */
    /* 1f:5f46 */     ctx->a = 0x40;
    /* JR -9 */
    /* 1f:5f48 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f41; return;
loc_5f4a:
    /* LD A,$60 */
    /* 1f:5f4a */     ctx->a = 0x60;
    /* JR -13 */
    /* 1f:5f4c */     gb_tick(ctx, 12);
    ctx->pc = 0x5f41; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5f4f */
void func_1f_5f4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eef: goto loc_5eef;
        case 0x5efe: goto loc_5efe;
        case 0x5eff: goto loc_5eff;
        case 0x5f4f: goto loc_5f4f;
        case 0x5f53: goto loc_5f53;
        case 0x5f57: goto loc_5f57;
        case 0x5f5b: goto loc_5f5b;
        case 0x5f63: goto loc_5f63;
        case 0x5f67: goto loc_5f67;
        case 0x5f6a: goto loc_5f6a;
        case 0x5f6b: goto loc_5f6b;
        case 0x5f6f: goto loc_5f6f;
        case 0x5f77: goto loc_5f77;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5eef:
    /* LD HL,$5f0f */
    /* 1f:5eef */     ctx->hl = 0x5f0f;
    /* JP $7aeb */
    /* 1f:5ef2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5efe:
    /* DEC B */
    /* 1f:5efe */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5eff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5eff:
    /* LD A,$01 */
    /* 1f:5eff */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:5f02 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eef; return;
loc_5f4f:
    /* LDH A,($FF00+$00) */
    /* 1f:5f4f */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 1f:5f51 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f52 */     gb_push16(ctx, 0x5f53);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f53:
    /* LDH A,($FF00+$00) */
    /* 1f:5f53 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 1f:5f55 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f56 */     gb_push16(ctx, 0x5f57);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f57:
    /* LDH A,($FF00+$00) */
    /* 1f:5f57 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 1f:5f59 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f5a */     gb_push16(ctx, 0x5f5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f5b:
    /* LDH ($FF00+$00),A */
    /* 1f:5f5b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD E,$ff */
    /* 1f:5f5d */     ctx->e = 0xff;
    /* LDH ($FF00+$00),A */
    /* 1f:5f5f */     gb_write8(ctx, 0xff00, ctx->a);
    /* INC E */
    /* 1f:5f61 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 1f:5f62 */     gb_push16(ctx, 0x5f63);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f63:
    /* LDH ($FF00+$00),A */
    /* 1f:5f63 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,(DE) */
    /* 1f:5f65 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $38 */
    /* 1f:5f66 */     gb_push16(ctx, 0x5f67);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f67:
    /* LDH ($FF00+$00),A */
    /* 1f:5f67 */     gb_write8(ctx, 0xff00, ctx->a);
    /* JR -1 */
    /* 1f:5f69 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f6a; return;
loc_5f6a:
    /* RST $38 */
    /* 1f:5f6a */     gb_push16(ctx, 0x5f6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f6b:
    /* LDH ($FF00+$00),A */
    /* 1f:5f6b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD (DE),A */
    /* 1f:5f6d */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 1f:5f6e */     gb_push16(ctx, 0x5f6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f6f:
    /* LDH ($FF00+$00),A */
    /* 1f:5f6f */     gb_write8(ctx, 0xff00, ctx->a);
    /* INC D */
    /* 1f:5f71 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:5f72 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5f73 */     /* NOP */
    /* LD B,B */
    /* 1f:5f74 */     ctx->b = ctx->b;
    /* JR NC,-121 */
    /* 1f:5f75 */     if (!ctx->f_c) {
        ctx->pc = 0x5efe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f77;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f77:
    /* LD BC,$71fa */
    /* 1f:5f77 */     ctx->bc = 0x71fa;
    ctx->pc = 0x5f7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f7a in bank 31 */
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:5f78 */
void func_1f_5f78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53ed: goto loc_53ed;
        case 0x53f4: goto loc_53f4;
        case 0x53f8: goto loc_53f8;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x5409: goto loc_5409;
        case 0x540c: goto loc_540c;
        case 0x540f: goto loc_540f;
        case 0x541a: goto loc_541a;
        case 0x5f78: goto loc_5f78;
        case 0x5f80: goto loc_5f80;
        case 0x5f85: goto loc_5f85;
        case 0x5f8a: goto loc_5f8a;
        case 0x5f8d: goto loc_5f8d;
        case 0x62f8: goto loc_62f8;
        case 0x6385: goto loc_6385;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_53ed:
    /* LD HL,$d370 */
    /* 1f:53ed */     ctx->hl = 0xd370;
    /* LD A,(HL) */
    /* 1f:53f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:53f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:53f2 */     if (ctx->f_z) {
        ctx->pc = 0x5405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53f4:
    /* CP $14 */
    /* 1f:53f4 */     gb_cp8(ctx, 0x14);
    /* JR Z,7 */
    /* 1f:53f6 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53f8:
    /* LD A,($d3c8) */
    /* 1f:53f8 */     ctx->a = gb_read8(ctx, 0xd3c8);
    /* AND A */
    /* 1f:53fb */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6385 */
    /* 1f:53fc */     if (!ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53ff:
    /* LD A,(HL) */
    /* 1f:53ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$541b */
    /* 1f:5400 */     ctx->hl = 0x541b;
    /* JR 7 */
    /* 1f:5403 */     gb_tick(ctx, 12);
    ctx->pc = 0x540c; return;
loc_5405:
    /* INC HL */
    /* 1f:5405 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:5406 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:5407 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:5408 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5409;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5409:
    /* LD HL,$5461 */
    /* 1f:5409 */     ctx->hl = 0x5461;
    ctx->pc = 0x540c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_540c:
    /* CALL $7a64 */
    /* 1f:540c */     gb_push16(ctx, 0x540f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540f:
    /* LD DE,$d392 */
    /* 1f:540f */     ctx->de = 0xd392;
    /* LD BC,$d396 */
    /* 1f:5412 */     ctx->bc = 0xd396;
    /* LD A,($d3cd) */
    /* 1f:5415 */     ctx->a = gb_read8(ctx, 0xd3cd);
    /* AND A */
    /* 1f:5418 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1f:5419 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x541a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_541a:
    /* JP HL */
    /* 1f:541a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5f78:
    /* LD A,($d371) */
    /* 1f:5f78 */     ctx->a = gb_read8(ctx, 0xd371);
    /* CP $03 */
    /* 1f:5f7b */     gb_cp8(ctx, 0x03);
    /* JP Z,$6385 */
    /* 1f:5f7d */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f80;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f80:
    /* CP $06 */
    /* 1f:5f80 */     gb_cp8(ctx, 0x06);
    /* JP Z,$6385 */
    /* 1f:5f82 */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f85;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f85:
    /* CP $07 */
    /* 1f:5f85 */     gb_cp8(ctx, 0x07);
    /* JP Z,$6385 */
    /* 1f:5f87 */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f8a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f8a:
    /* CALL $6360 */
    /* 1f:5f8a */     gb_push16(ctx, 0x5f8d);
    ctx->pc = 0x6360;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f8d:
    /* LD HL,$5fae */
    /* 1f:5f8d */     ctx->hl = 0x5fae;
    /* JP $62f8 */
    /* 1f:5f90 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_6385:
    /* XOR A */
    /* 1f:6385 */     gb_xor8(ctx, ctx->a);
    /* LD ($d370),A */
    /* 1f:6386 */     gb_write8(ctx, 0xd370, ctx->a);
    /* JP $53ed */
    /* 1f:6389 */     gb_tick(ctx, 16);
    ctx->pc = 0x53ed; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5f93 */
void func_1f_5f93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f93: goto loc_5f93;
        case 0x5f96: goto loc_5f96;
        case 0x5f97: goto loc_5f97;
        case 0x5f9a: goto loc_5f9a;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa5: goto loc_5fa5;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5f93:
    /* CALL $7a71 */
    /* 1f:5f93 */     gb_push16(ctx, 0x5f96);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f96:
    /* RET NZ */
    /* 1f:5f96 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f97;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f97:
    /* CALL $7a75 */
    /* 1f:5f97 */     gb_push16(ctx, 0x5f9a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f9a:
    /* CP $04 */
    /* 1f:5f9a */     gb_cp8(ctx, 0x04);
    /* JP Z,$632d */
    /* 1f:5f9c */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f9f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f9f:
    /* LD HL,$5fa8 */
    /* 1f:5f9f */     ctx->hl = 0x5fa8;
    /* CALL $7a64 */
    /* 1f:5fa2 */     gb_push16(ctx, 0x5fa5);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5fa5:
    /* JP $7a85 */
    /* 1f:5fa5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5fbc */
void func_1f_5fbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fbc: goto loc_5fbc;
        case 0x5fc1: goto loc_5fc1;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5fbc:
    /* LD B,B */
    /* 1f:5fbc */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5fbd */     /* NOP */
    /* JP NZ,$cd02 */
    /* 1f:5fbe */     if (!ctx->f_z) {
        ctx->pc = 0xcd02;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fc1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fc1:
    /* LD A,C */
    /* 1f:5fc1 */     ctx->a = ctx->c;
    /* LD H,E */
    /* 1f:5fc2 */     ctx->h = ctx->e;
    /* LD HL,$5fec */
    /* 1f:5fc3 */     ctx->hl = 0x5fec;
    /* JP $62f3 */
    /* 1f:5fc6 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5fc9 */
void func_1f_5fc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fc9: goto loc_5fc9;
        case 0x5fcc: goto loc_5fcc;
        case 0x5fcd: goto loc_5fcd;
        case 0x5fd0: goto loc_5fd0;
        case 0x5fd5: goto loc_5fd5;
        case 0x5fdb: goto loc_5fdb;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5fc9:
    /* CALL $7a71 */
    /* 1f:5fc9 */     gb_push16(ctx, 0x5fcc);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fcc:
    /* RET NZ */
    /* 1f:5fcc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fcd:
    /* CALL $7a75 */
    /* 1f:5fcd */     gb_push16(ctx, 0x5fd0);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fd0:
    /* CP $08 */
    /* 1f:5fd0 */     gb_cp8(ctx, 0x08);
    /* JP Z,$632d */
    /* 1f:5fd2 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fd5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fd5:
    /* LD HL,$5fde */
    /* 1f:5fd5 */     ctx->hl = 0x5fde;
    /* CALL $7a64 */
    /* 1f:5fd8 */     gb_push16(ctx, 0x5fdb);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5fdb:
    /* JP $7a85 */
    /* 1f:5fdb */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:5fde */
void func_1f_5fde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fde: goto loc_5fde;
        case 0x5ff1: goto loc_5ff1;
        case 0x5ff7: goto loc_5ff7;
        case 0x5ffd: goto loc_5ffd;
        case 0x6003: goto loc_6003;
        case 0x6009: goto loc_6009;
        case 0x600f: goto loc_600f;
        case 0x6015: goto loc_6015;
        case 0x601b: goto loc_601b;
        case 0x6024: goto loc_6024;
        case 0x602a: goto loc_602a;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5fde:
    /* INC B */
    /* 1f:5fde */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:5fdf */     ctx->h = ctx->b;
    /* LDH A,(C) */
    /* 1f:5fe0 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD E,A */
    /* 1f:5fe1 */     ctx->e = ctx->a;
    /* LD A,(BC) */
    /* 1f:5fe2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD H,B */
    /* 1f:5fe3 */     ctx->h = ctx->b;
    /* LD HL,SP+95 */
    /* 1f:5fe4 */     gb_ld_hl_sp_n(ctx, 95);
    /* STOP */
    /* 1f:5fe6 */     gb_stop(ctx);
    /* CP $5f */
    /* 1f:5fe8 */     gb_cp8(ctx, 0x5f);
    /* LD D,$60 */
    /* 1f:5fea */     ctx->d = 0x60;
    /* ADD A,B */
    /* 1f:5fec */     gb_add8(ctx, ctx->b);
    /* LD ($6220),A */
    /* 1f:5fed */     gb_write8(ctx, 0x6220, ctx->a);
    /* RST $00 */
    /* 1f:5ff0 */     gb_push16(ctx, 0x5ff1);
    ctx->pc = 0x00;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ff1:
    /* LD B,$80 */
    /* 1f:5ff1 */     ctx->b = 0x80;
    /* LD ($7420),A */
    /* 1f:5ff3 */     gb_write8(ctx, 0x7420, ctx->a);
    /* RST $00 */
    /* 1f:5ff6 */     gb_push16(ctx, 0x5ff7);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ff7:
    /* LD B,$80 */
    /* 1f:5ff7 */     ctx->b = 0x80;
    /* LD ($7b20),A */
    /* 1f:5ff9 */     gb_write8(ctx, 0x7b20, ctx->a);
    /* RST $00 */
    /* 1f:5ffc */     gb_push16(ctx, 0x5ffd);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ffd:
    /* LD B,$80 */
    /* 1f:5ffd */     ctx->b = 0x80;
    /* LD ($a720),A */
    /* 1f:5fff */     gb_write8(ctx, 0xa720, ctx->a);
    /* RST $00 */
    /* 1f:6002 */     gb_push16(ctx, 0x6003);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6003:
    /* LD B,$80 */
    /* 1f:6003 */     ctx->b = 0x80;
    /* LD ($6260),A */
    /* 1f:6005 */     gb_write8(ctx, 0x6260, ctx->a);
    /* RST $00 */
    /* 1f:6008 */     gb_push16(ctx, 0x6009);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6009:
    /* LD B,$80 */
    /* 1f:6009 */     ctx->b = 0x80;
    /* LD ($7460),A */
    /* 1f:600b */     gb_write8(ctx, 0x7460, ctx->a);
    /* RST $00 */
    /* 1f:600e */     gb_push16(ctx, 0x600f);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600f:
    /* LD B,$80 */
    /* 1f:600f */     ctx->b = 0x80;
    /* LD ($7b60),A */
    /* 1f:6011 */     gb_write8(ctx, 0x7b60, ctx->a);
    /* RST $00 */
    /* 1f:6014 */     gb_push16(ctx, 0x6015);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6015:
    /* LD B,$80 */
    /* 1f:6015 */     ctx->b = 0x80;
    /* LD ($a760),A */
    /* 1f:6017 */     gb_write8(ctx, 0xa760, ctx->a);
    /* RST $00 */
    /* 1f:601a */     gb_push16(ctx, 0x601b);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_601b:
    /* LD B,$3e */
    /* 1f:601b */     ctx->b = 0x3e;
    /* INC B */
    /* 1f:601d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($d3be),A */
    /* 1f:601e */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6379 */
    /* 1f:6021 */     gb_push16(ctx, 0x6024);
    ctx->pc = 0x6379;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6024:
    /* LD HL,$6060 */
    /* 1f:6024 */     ctx->hl = 0x6060;
    /* CALL $7abd */
    /* 1f:6027 */     gb_push16(ctx, 0x602a);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_602a:
    /* JP $62f8 */
    /* 1f:602a */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:602d */
void func_1f_602d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x602d: goto loc_602d;
        case 0x6030: goto loc_6030;
        case 0x6034: goto loc_6034;
        case 0x603a: goto loc_603a;
        case 0x603d: goto loc_603d;
        case 0x6040: goto loc_6040;
        case 0x6044: goto loc_6044;
        case 0x6047: goto loc_6047;
        case 0x604c: goto loc_604c;
        case 0x604f: goto loc_604f;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_602d:
    /* CALL $7a75 */
    /* 1f:602d */     gb_push16(ctx, 0x6030);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6030:
    /* CP $07 */
    /* 1f:6030 */     gb_cp8(ctx, 0x07);
    /* JR Z,6 */
    /* 1f:6032 */     if (ctx->f_z) {
        ctx->pc = 0x603a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6034:
    /* LD HL,$6054 */
    /* 1f:6034 */     ctx->hl = 0x6054;
    /* JP $7aeb */
    /* 1f:6037 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_603a:
    /* CALL $7aa6 */
    /* 1f:603a */     gb_push16(ctx, 0x603d);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_603d:
    /* JP Z,$6327 */
    /* 1f:603d */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6040;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6040:
    /* CP $02 */
    /* 1f:6040 */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 1f:6042 */     if (ctx->f_z) {
        ctx->pc = 0x604f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6044;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6044:
    /* LD HL,$6066 */
    /* 1f:6044 */     ctx->hl = 0x6066;
    ctx->pc = 0x6047;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6047:
    /* XOR A */
    /* 1f:6047 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:6048 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $7abd */
    /* 1f:6049 */     gb_push16(ctx, 0x604c);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_604c:
    /* JP $7a85 */
    /* 1f:604c */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_604f:
    /* LD HL,$6060 */
    /* 1f:604f */     ctx->hl = 0x6060;
    /* JR -13 */
    /* 1f:6052 */     gb_tick(ctx, 12);
    ctx->pc = 0x6047; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:6053 */
void func_1f_6053(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6053: goto loc_6053;
        case 0x605b: goto loc_605b;
        case 0x6064: goto loc_6064;
        case 0x607b: goto loc_607b;
        case 0x6081: goto loc_6081;
        case 0x60c4: goto loc_60c4;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6053:
    /* DI */
    /* 1f:6053 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 1f:6054 */     /* NOP */
    /* LD B,$00 */
    /* 1f:6055 */     ctx->b = 0x00;
    /* INC B */
    /* 1f:6057 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:6058 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6059 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 1f:605a */     gb_push16(ctx, 0x605b);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_605b:
    /* LD HL,SP+-1 */
    /* 1f:605b */     gb_ld_hl_sp_n(ctx, -1);
    /* LDH A,($FF00+$ff) */
    /* 1f:605d */     ctx->a = gb_read8(ctx, 0xffff);
    /* ADD SP,-128 */
    /* 1f:605f */     gb_add_sp(ctx, -128);
    /* NOP */
    /* 1f:6061 */     /* NOP */
    /* JR NZ,96 */
    /* 1f:6062 */     if (!ctx->f_z) {
        ctx->pc = 0x60c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6064;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6064:
    /* ADD A,A */
    /* 1f:6064 */     gb_add8(ctx, ctx->a);
    /* LD BC,$0080 */
    /* 1f:6065 */     ctx->bc = 0x0080;
    /* LD H,B */
    /* 1f:6068 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 1f:6069 */     ctx->h = ctx->b;
    /* ADD A,A */
    /* 1f:606a */     gb_add8(ctx, ctx->a);
    /* LD BC,$c9c9 */
    /* 1f:606b */     ctx->bc = 0xc9c9;
    /* LD A,$07 */
    /* 1f:606e */     ctx->a = 0x07;
    /* LD ($d3dc),A */
    /* 1f:6070 */     gb_write8(ctx, 0xd3dc, ctx->a);
    /* LD A,$40 */
    /* 1f:6073 */     ctx->a = 0x40;
    /* LD ($d3be),A */
    /* 1f:6075 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6360 */
    /* 1f:6078 */     gb_push16(ctx, 0x607b);
    ctx->pc = 0x6360;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_607b:
    /* LD HL,$60be */
    /* 1f:607b */     ctx->hl = 0x60be;
    /* CALL $7abd */
    /* 1f:607e */     gb_push16(ctx, 0x6081);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6081:
    /* JP $62f8 */
    /* 1f:6081 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_60c4:
    /* LD B,$c6 */
    /* 1f:60c4 */     ctx->b = 0xc6;
    /* LD B,$c6 */
    /* 1f:60c6 */     ctx->b = 0xc6;
    /* LD B,$c6 */
    /* 1f:60c8 */     ctx->b = 0xc6;
    /* LD B,$c6 */
    /* 1f:60ca */     ctx->b = 0xc6;
    /* ADC A,C */
    /* 1f:60cc */     gb_adc8(ctx, ctx->c);
    /* CP L */
    /* 1f:60cd */     gb_cp8(ctx, ctx->l);
    ctx->pc = 0x60ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60ce in bank 31 */
    return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6084 */
void func_1f_6084(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6084: goto loc_6084;
        case 0x6087: goto loc_6087;
        case 0x608a: goto loc_608a;
        case 0x6091: goto loc_6091;
        case 0x6095: goto loc_6095;
        case 0x6097: goto loc_6097;
        case 0x609e: goto loc_609e;
        case 0x60a2: goto loc_60a2;
        case 0x60a6: goto loc_60a6;
        case 0x60ad: goto loc_60ad;
        case 0x60b1: goto loc_60b1;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_6084:
    /* CALL $7aa6 */
    /* 1f:6084 */     gb_push16(ctx, 0x6087);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6087:
    /* JP Z,$60a6 */
    /* 1f:6087 */     if (ctx->f_z) {
        ctx->pc = 0x60a6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x608a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_608a:
    /* LD A,($d3dc) */
    /* 1f:608a */     ctx->a = gb_read8(ctx, 0xd3dc);
    /* CP $07 */
    /* 1f:608d */     gb_cp8(ctx, 0x07);
    /* JR Z,13 */
    /* 1f:608f */     if (ctx->f_z) {
        ctx->pc = 0x609e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6091;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6091:
    /* CP $06 */
    /* 1f:6091 */     gb_cp8(ctx, 0x06);
    /* JR Z,13 */
    /* 1f:6093 */     if (ctx->f_z) {
        ctx->pc = 0x60a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6095;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6095:
    /* LD A,$03 */
    /* 1f:6095 */     ctx->a = 0x03;
    ctx->pc = 0x6097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6097:
    /* LD (BC),A */
    /* 1f:6097 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$60b8 */
    /* 1f:6098 */     ctx->hl = 0x60b8;
    /* JP $7aeb */
    /* 1f:609b */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_609e:
    /* LD A,$01 */
    /* 1f:609e */     ctx->a = 0x01;
    /* JR -11 */
    /* 1f:60a0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6097; return;
loc_60a2:
    /* LD A,$02 */
    /* 1f:60a2 */     ctx->a = 0x02;
    /* JR -15 */
    /* 1f:60a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6097; return;
loc_60a6:
    /* PUSH DE */
    /* 1f:60a6 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3dc */
    /* 1f:60a7 */     ctx->de = 0xd3dc;
    /* CALL $7a71 */
    /* 1f:60aa */     gb_push16(ctx, 0x60ad);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_60ad:
    /* POP DE */
    /* 1f:60ad */     ctx->de = gb_pop16(ctx);
    /* JP Z,$6327 */
    /* 1f:60ae */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60b1:
    /* LD A,$40 */
    /* 1f:60b1 */     ctx->a = 0x40;
    /* LD ($d3be),A */
    /* 1f:60b3 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* JR -46 */
    /* 1f:60b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x608a; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:60a5 */
void func_1f_60a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x608a: goto loc_608a;
        case 0x6091: goto loc_6091;
        case 0x6095: goto loc_6095;
        case 0x6097: goto loc_6097;
        case 0x609e: goto loc_609e;
        case 0x60a2: goto loc_60a2;
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60ad: goto loc_60ad;
        case 0x60b1: goto loc_60b1;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_608a:
    /* LD A,($d3dc) */
    /* 1f:608a */     ctx->a = gb_read8(ctx, 0xd3dc);
    /* CP $07 */
    /* 1f:608d */     gb_cp8(ctx, 0x07);
    /* JR Z,13 */
    /* 1f:608f */     if (ctx->f_z) {
        ctx->pc = 0x609e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6091;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6091:
    /* CP $06 */
    /* 1f:6091 */     gb_cp8(ctx, 0x06);
    /* JR Z,13 */
    /* 1f:6093 */     if (ctx->f_z) {
        ctx->pc = 0x60a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6095;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6095:
    /* LD A,$03 */
    /* 1f:6095 */     ctx->a = 0x03;
    ctx->pc = 0x6097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6097:
    /* LD (BC),A */
    /* 1f:6097 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$60b8 */
    /* 1f:6098 */     ctx->hl = 0x60b8;
    /* JP $7aeb */
    /* 1f:609b */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_609e:
    /* LD A,$01 */
    /* 1f:609e */     ctx->a = 0x01;
    /* JR -11 */
    /* 1f:60a0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6097; return;
loc_60a2:
    /* LD A,$02 */
    /* 1f:60a2 */     ctx->a = 0x02;
    /* JR -15 */
    /* 1f:60a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6097; return;
loc_60a5:
    /* POP AF */
    /* 1f:60a5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x60a6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60a6:
    /* PUSH DE */
    /* 1f:60a6 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3dc */
    /* 1f:60a7 */     ctx->de = 0xd3dc;
    /* CALL $7a71 */
    /* 1f:60aa */     gb_push16(ctx, 0x60ad);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_60ad:
    /* POP DE */
    /* 1f:60ad */     ctx->de = gb_pop16(ctx);
    /* JP Z,$6327 */
    /* 1f:60ae */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60b1:
    /* LD A,$40 */
    /* 1f:60b1 */     ctx->a = 0x40;
    /* LD ($d3be),A */
    /* 1f:60b3 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* JR -46 */
    /* 1f:60b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x608a; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:60cf */
void func_1f_60cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60cf: goto loc_60cf;
        case 0x60d7: goto loc_60d7;
        case 0x60dd: goto loc_60dd;
        case 0x60ec: goto loc_60ec;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_60cf:
    /* CP C */
    /* 1f:60cf */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 1f:60d0 */     gb_add8(ctx, ctx->a);
    /* LD D,E */
    /* 1f:60d1 */     ctx->d = ctx->e;
    /* INC HL */
    /* 1f:60d2 */     ctx->hl++;
    /* LD D,A */
    /* 1f:60d3 */     ctx->d = ctx->a;
    /* CALL $7b5c */
    /* 1f:60d4 */     gb_push16(ctx, 0x60d7);
    ctx->pc = 0x7b5c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_60d7:
    /* LD HL,$60c4 */
    /* 1f:60d7 */     ctx->hl = 0x60c4;
    /* CALL $635a */
    /* 1f:60da */     gb_push16(ctx, 0x60dd);
    ctx->pc = 0x635a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_60dd:
    /* LD A,$05 */
    /* 1f:60dd */     ctx->a = 0x05;
    /* LD ($d3be),A */
    /* 1f:60df */     gb_write8(ctx, 0xd3be, ctx->a);
    /* XOR A */
    /* 1f:60e2 */     gb_xor8(ctx, ctx->a);
    /* LD ($d3dd),A */
    /* 1f:60e3 */     gb_write8(ctx, 0xd3dd, ctx->a);
    /* LD HL,$6147 */
    /* 1f:60e6 */     ctx->hl = 0x6147;
    /* CALL $7abd */
    /* 1f:60e9 */     gb_push16(ctx, 0x60ec);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_60ec:
    /* JP $62f3 */
    /* 1f:60ec */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:60ef */
void func_1f_60ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60ef: goto loc_60ef;
        case 0x60f2: goto loc_60f2;
        case 0x60f6: goto loc_60f6;
        case 0x60fd: goto loc_60fd;
        case 0x6101: goto loc_6101;
        case 0x6103: goto loc_6103;
        case 0x610d: goto loc_610d;
        case 0x6111: goto loc_6111;
        case 0x6115: goto loc_6115;
        case 0x611c: goto loc_611c;
        case 0x6121: goto loc_6121;
        case 0x612d: goto loc_612d;
        case 0x6131: goto loc_6131;
        case 0x6135: goto loc_6135;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_60ef:
    /* CALL $7aa6 */
    /* 1f:60ef */     gb_push16(ctx, 0x60f2);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60f2:
    /* CP $01 */
    /* 1f:60f2 */     gb_cp8(ctx, 0x01);
    /* JR Z,31 */
    /* 1f:60f4 */     if (ctx->f_z) {
        ctx->pc = 0x6115;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60f6:
    /* LD A,($d3dd) */
    /* 1f:60f6 */     ctx->a = gb_read8(ctx, 0xd3dd);
    /* CP $11 */
    /* 1f:60f9 */     gb_cp8(ctx, 0x11);
    /* JR Z,16 */
    /* 1f:60fb */     if (ctx->f_z) {
        ctx->pc = 0x610d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60fd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fd:
    /* CP $0a */
    /* 1f:60fd */     gb_cp8(ctx, 0x0a);
    /* JR NC,16 */
    /* 1f:60ff */     if (!ctx->f_c) {
        ctx->pc = 0x6111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6101;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6101:
    /* LD A,$01 */
    /* 1f:6101 */     ctx->a = 0x01;
    ctx->pc = 0x6103;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6103:
    /* LD BC,$d396 */
    /* 1f:6103 */     ctx->bc = 0xd396;
    /* LD (BC),A */
    /* 1f:6106 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$613d */
    /* 1f:6107 */     ctx->hl = 0x613d;
    /* JP $7aeb */
    /* 1f:610a */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_610d:
    /* LD A,$05 */
    /* 1f:610d */     ctx->a = 0x05;
    /* JR -14 */
    /* 1f:610f */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6111:
    /* LD A,$03 */
    /* 1f:6111 */     ctx->a = 0x03;
    /* JR -18 */
    /* 1f:6113 */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6115:
    /* PUSH BC */
    /* 1f:6115 */     gb_push16(ctx, ctx->bc);
    /* LD BC,$d3dd */
    /* 1f:6116 */     ctx->bc = 0xd3dd;
    /* CALL $7a75 */
    /* 1f:6119 */     gb_push16(ctx, 0x611c);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_611c:
    /* POP BC */
    /* 1f:611c */     ctx->bc = gb_pop16(ctx);
    /* CP $12 */
    /* 1f:611d */     gb_cp8(ctx, 0x12);
    /* JR Z,20 */
    /* 1f:611f */     if (ctx->f_z) {
        ctx->pc = 0x6135;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6121;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6121:
    /* ADD A,$05 */
    /* 1f:6121 */     gb_add8(ctx, 0x05);
    /* LD ($d3be),A */
    /* 1f:6123 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* LD A,($d3dd) */
    /* 1f:6126 */     ctx->a = gb_read8(ctx, 0xd3dd);
    /* CP $0b */
    /* 1f:6129 */     gb_cp8(ctx, 0x0b);
    /* JR NC,4 */
    /* 1f:612b */     if (!ctx->f_c) {
        ctx->pc = 0x6131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x612d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_612d:
    /* LD A,$02 */
    /* 1f:612d */     ctx->a = 0x02;
    /* JR -46 */
    /* 1f:612f */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6131:
    /* LD A,$04 */
    /* 1f:6131 */     ctx->a = 0x04;
    /* JR -50 */
    /* 1f:6133 */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6135:
    /* LD A,$59 */
    /* 1f:6135 */     ctx->a = 0x59;
    /* LD ($d368),A */
    /* 1f:6137 */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $6327 */
    /* 1f:613a */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:6114 */
void func_1f_6114(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6103: goto loc_6103;
        case 0x6114: goto loc_6114;
        case 0x611c: goto loc_611c;
        case 0x6121: goto loc_6121;
        case 0x612d: goto loc_612d;
        case 0x6131: goto loc_6131;
        case 0x6135: goto loc_6135;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_6103:
    /* LD BC,$d396 */
    /* 1f:6103 */     ctx->bc = 0xd396;
    /* LD (BC),A */
    /* 1f:6106 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$613d */
    /* 1f:6107 */     ctx->hl = 0x613d;
    /* JP $7aeb */
    /* 1f:610a */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_6114:
    /* XOR $c5 */
    /* 1f:6114 */     gb_xor8(ctx, 0xc5);
    /* LD BC,$d3dd */
    /* 1f:6116 */     ctx->bc = 0xd3dd;
    /* CALL $7a75 */
    /* 1f:6119 */     gb_push16(ctx, 0x611c);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_611c:
    /* POP BC */
    /* 1f:611c */     ctx->bc = gb_pop16(ctx);
    /* CP $12 */
    /* 1f:611d */     gb_cp8(ctx, 0x12);
    /* JR Z,20 */
    /* 1f:611f */     if (ctx->f_z) {
        ctx->pc = 0x6135;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6121;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6121:
    /* ADD A,$05 */
    /* 1f:6121 */     gb_add8(ctx, 0x05);
    /* LD ($d3be),A */
    /* 1f:6123 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* LD A,($d3dd) */
    /* 1f:6126 */     ctx->a = gb_read8(ctx, 0xd3dd);
    /* CP $0b */
    /* 1f:6129 */     gb_cp8(ctx, 0x0b);
    /* JR NC,4 */
    /* 1f:612b */     if (!ctx->f_c) {
        ctx->pc = 0x6131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x612d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_612d:
    /* LD A,$02 */
    /* 1f:612d */     ctx->a = 0x02;
    /* JR -46 */
    /* 1f:612f */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6131:
    /* LD A,$04 */
    /* 1f:6131 */     ctx->a = 0x04;
    /* JR -50 */
    /* 1f:6133 */     gb_tick(ctx, 12);
    ctx->pc = 0x6103; return;
loc_6135:
    /* LD A,$59 */
    /* 1f:6135 */     ctx->a = 0x59;
    /* LD ($d368),A */
    /* 1f:6137 */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $6327 */
    /* 1f:613a */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:6134 */
void func_1f_6134(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6134: goto loc_6134;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        default: break;
    }

loc_6134:
    /* ADC A,$3e */
    /* 1f:6134 */     gb_adc8(ctx, 0x3e);
    /* LD E,C */
    /* 1f:6136 */     ctx->e = ctx->c;
    /* LD ($d368),A */
    /* 1f:6137 */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $6327 */
    /* 1f:613a */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
}

/* Function at 1f:6142 */
void func_1f_6142(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6142: goto loc_6142;
        case 0x6146: goto loc_6146;
        case 0x6160: goto loc_6160;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6142:
    /* LDH A,($FF00+$00) */
    /* 1f:6142 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (HL),B */
    /* 1f:6144 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 1f:6145 */     gb_push16(ctx, 0x6146);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6146:
    /* ADD SP,-128 */
    /* 1f:6146 */     gb_add_sp(ctx, -128);
    /* NOP */
    /* 1f:6148 */     /* NOP */
    /* LD B,B */
    /* 1f:6149 */     ctx->b = ctx->b;
    /* AND B */
    /* 1f:614a */     gb_and8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:614b */     gb_add8(ctx, ctx->a);
    /* LD BC,$60cd */
    /* 1f:614c */     ctx->bc = 0x60cd;
    /* LD H,E */
    /* 1f:614f */     ctx->h = ctx->e;
    /* LD A,$03 */
    /* 1f:6150 */     ctx->a = 0x03;
    /* LD ($d3de),A */
    /* 1f:6152 */     gb_write8(ctx, 0xd3de, ctx->a);
    /* LD A,$90 */
    /* 1f:6155 */     ctx->a = 0x90;
    /* LD ($d3be),A */
    /* 1f:6157 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* LD HL,$619c */
    /* 1f:615a */     ctx->hl = 0x619c;
    /* CALL $7abd */
    /* 1f:615d */     gb_push16(ctx, 0x6160);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_6160:
    /* JP $62f8 */
    /* 1f:6160 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6163 */
void func_1f_6163(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6163: goto loc_6163;
        case 0x6166: goto loc_6166;
        case 0x6168: goto loc_6168;
        case 0x616f: goto loc_616f;
        case 0x6173: goto loc_6173;
        case 0x6175: goto loc_6175;
        case 0x617c: goto loc_617c;
        case 0x6180: goto loc_6180;
        case 0x6184: goto loc_6184;
        case 0x618b: goto loc_618b;
        case 0x618f: goto loc_618f;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_6163:
    /* CALL $7aa6 */
    /* 1f:6163 */     gb_push16(ctx, 0x6166);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6166:
    /* JR Z,28 */
    /* 1f:6166 */     if (ctx->f_z) {
        ctx->pc = 0x6184;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6168;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6168:
    /* LD A,($d3de) */
    /* 1f:6168 */     ctx->a = gb_read8(ctx, 0xd3de);
    /* CP $03 */
    /* 1f:616b */     gb_cp8(ctx, 0x03);
    /* JR Z,13 */
    /* 1f:616d */     if (ctx->f_z) {
        ctx->pc = 0x617c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x616f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_616f:
    /* CP $02 */
    /* 1f:616f */     gb_cp8(ctx, 0x02);
    /* JR Z,13 */
    /* 1f:6171 */     if (ctx->f_z) {
        ctx->pc = 0x6180;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6173;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6173:
    /* LD A,$01 */
    /* 1f:6173 */     ctx->a = 0x01;
    ctx->pc = 0x6175;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6175:
    /* LD (BC),A */
    /* 1f:6175 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$6196 */
    /* 1f:6176 */     ctx->hl = 0x6196;
    /* JP $7aeb */
    /* 1f:6179 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_617c:
    /* LD A,$03 */
    /* 1f:617c */     ctx->a = 0x03;
    /* JR -11 */
    /* 1f:617e */     gb_tick(ctx, 12);
    ctx->pc = 0x6175; return;
loc_6180:
    /* LD A,$02 */
    /* 1f:6180 */     ctx->a = 0x02;
    /* JR -15 */
    /* 1f:6182 */     gb_tick(ctx, 12);
    ctx->pc = 0x6175; return;
loc_6184:
    /* PUSH DE */
    /* 1f:6184 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3de */
    /* 1f:6185 */     ctx->de = 0xd3de;
    /* CALL $7a71 */
    /* 1f:6188 */     gb_push16(ctx, 0x618b);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_618b:
    /* POP DE */
    /* 1f:618b */     ctx->de = gb_pop16(ctx);
    /* JP Z,$6327 */
    /* 1f:618c */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x618f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_618f:
    /* LD A,$90 */
    /* 1f:618f */     ctx->a = 0x90;
    /* LD ($d3be),A */
    /* 1f:6191 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* JR -46 */
    /* 1f:6194 */     gb_tick(ctx, 12);
    ctx->pc = 0x6168; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:6183 */
void func_1f_6183(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6168: goto loc_6168;
        case 0x616f: goto loc_616f;
        case 0x6173: goto loc_6173;
        case 0x6175: goto loc_6175;
        case 0x617c: goto loc_617c;
        case 0x6180: goto loc_6180;
        case 0x6183: goto loc_6183;
        case 0x6184: goto loc_6184;
        case 0x618b: goto loc_618b;
        case 0x618f: goto loc_618f;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_6168:
    /* LD A,($d3de) */
    /* 1f:6168 */     ctx->a = gb_read8(ctx, 0xd3de);
    /* CP $03 */
    /* 1f:616b */     gb_cp8(ctx, 0x03);
    /* JR Z,13 */
    /* 1f:616d */     if (ctx->f_z) {
        ctx->pc = 0x617c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x616f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_616f:
    /* CP $02 */
    /* 1f:616f */     gb_cp8(ctx, 0x02);
    /* JR Z,13 */
    /* 1f:6171 */     if (ctx->f_z) {
        ctx->pc = 0x6180;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6173;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6173:
    /* LD A,$01 */
    /* 1f:6173 */     ctx->a = 0x01;
    ctx->pc = 0x6175;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6175:
    /* LD (BC),A */
    /* 1f:6175 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$6196 */
    /* 1f:6176 */     ctx->hl = 0x6196;
    /* JP $7aeb */
    /* 1f:6179 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_617c:
    /* LD A,$03 */
    /* 1f:617c */     ctx->a = 0x03;
    /* JR -11 */
    /* 1f:617e */     gb_tick(ctx, 12);
    ctx->pc = 0x6175; return;
loc_6180:
    /* LD A,$02 */
    /* 1f:6180 */     ctx->a = 0x02;
    /* JR -15 */
    /* 1f:6182 */     gb_tick(ctx, 12);
    ctx->pc = 0x6175; return;
loc_6183:
    /* POP AF */
    /* 1f:6183 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6184:
    /* PUSH DE */
    /* 1f:6184 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3de */
    /* 1f:6185 */     ctx->de = 0xd3de;
    /* CALL $7a71 */
    /* 1f:6188 */     gb_push16(ctx, 0x618b);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_618b:
    /* POP DE */
    /* 1f:618b */     ctx->de = gb_pop16(ctx);
    /* JP Z,$6327 */
    /* 1f:618c */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x618f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_618f:
    /* LD A,$90 */
    /* 1f:618f */     ctx->a = 0x90;
    /* LD ($d3be),A */
    /* 1f:6191 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* JR -46 */
    /* 1f:6194 */     gb_tick(ctx, 12);
    ctx->pc = 0x6168; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:6197 */
void func_1f_6197(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6197: goto loc_6197;
        case 0x61c6: goto loc_61c6;
        case 0x61cc: goto loc_61cc;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6197:
    /* LD BC,$0200 */
    /* 1f:6197 */     ctx->bc = 0x0200;
    /* NOP */
    /* 1f:619a */     /* NOP */
    /* INC BC */
    /* 1f:619b */     ctx->bc++;
    /* ADD A,B */
    /* 1f:619c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:619d */     /* NOP */
    /* LD H,B */
    /* 1f:619e */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 1f:619f */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 1f:61a0 */     gb_add8(ctx, ctx->h);
    /* LD (BC),A */
    /* 1f:61a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$07 */
    /* 1f:61a2 */     ctx->a = 0x07;
    /* LD ($d3be),A */
    /* 1f:61a4 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* LD A,($d370) */
    /* 1f:61a7 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:61aa */     gb_write8(ctx, 0xd371, ctx->a);
    /* LD A,$01 */
    /* 1f:61ad */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:61af */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d32f */
    /* 1f:61b2 */     ctx->hl = 0xd32f;
    /* SET n,(HL) */
    /* 1f:61b5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* XOR A */
    /* 1f:61b7 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:61b8 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:61bb */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:61be */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD HL,$6354 */
    /* 1f:61c0 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:61c3 */     gb_push16(ctx, 0x61c6);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
    return;
loc_61c6:
    /* LD HL,$6217 */
    /* 1f:61c6 */     ctx->hl = 0x6217;
    /* CALL $7ad0 */
    /* 1f:61c9 */     gb_push16(ctx, 0x61cc);
    ctx->pc = 0x7ad0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_61cc:
    /* JP $7a7f */
    /* 1f:61cc */     gb_tick(ctx, 16);
    ctx->pc = 0x7a7f; return;
loc_7a7f:
    /* LD B,$04 */
    /* 1f:7a7f */     ctx->b = 0x04;
    /* LD C,$16 */
    /* 1f:7a81 */     ctx->c = 0x16;
    /* JR 12 */
    /* 1f:7a83 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:61cf */
void func_1f_61cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61cf: goto loc_61cf;
        case 0x61d2: goto loc_61d2;
        case 0x61d6: goto loc_61d6;
        case 0x61da: goto loc_61da;
        case 0x61e0: goto loc_61e0;
        case 0x61e3: goto loc_61e3;
        case 0x61e5: goto loc_61e5;
        case 0x61e8: goto loc_61e8;
        case 0x61ed: goto loc_61ed;
        case 0x61ff: goto loc_61ff;
        case 0x7af5: goto loc_7af5;
        case 0x7b11: goto loc_7b11;
        default: break;
    }

loc_61cf:
    /* CALL $7a75 */
    /* 1f:61cf */     gb_push16(ctx, 0x61d2);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61d2:
    /* CP $09 */
    /* 1f:61d2 */     gb_cp8(ctx, 0x09);
    /* JR Z,10 */
    /* 1f:61d4 */     if (ctx->f_z) {
        ctx->pc = 0x61e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61d6:
    /* CP $0a */
    /* 1f:61d6 */     gb_cp8(ctx, 0x0a);
    /* JR Z,14 */
    /* 1f:61d8 */     if (ctx->f_z) {
        ctx->pc = 0x61e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61da:
    /* LD HL,$6205 */
    /* 1f:61da */     ctx->hl = 0x6205;
    /* JP $7b11 */
    /* 1f:61dd */     gb_tick(ctx, 16);
    ctx->pc = 0x7b11; return;
loc_61e0:
    /* CALL $7aa6 */
    /* 1f:61e0 */     gb_push16(ctx, 0x61e3);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61e3:
    /* JR Z,8 */
    /* 1f:61e3 */     if (ctx->f_z) {
        ctx->pc = 0x61ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61e5:
    /* LD A,(BC) */
    /* 1f:61e5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -14 */
    /* 1f:61e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61da; return;
loc_61e8:
    /* LD A,$01 */
    /* 1f:61e8 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:61ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -19 */
    /* 1f:61eb */     gb_tick(ctx, 12);
    ctx->pc = 0x61da; return;
loc_61ed:
    /* XOR A */
    /* 1f:61ed */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:61ee */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:61f1 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:61f4 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:61f7 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d32f */
    /* 1f:61fa */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:61fd */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    ctx->pc = 0x61ff;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_61ff:
    /* LD HL,$d32f */
    /* 1f:61ff */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:6202 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* RET */
    /* 1f:6204 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
loc_7b11:
    /* PUSH DE */
    /* 1f:7b11 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c3 */
    /* 1f:7b12 */     ctx->de = 0xd3c3;
    /* LD A,(BC) */
    /* 1f:7b15 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$18 */
    /* 1f:7b16 */     ctx->c = 0x18;
    /* PUSH BC */
    /* 1f:7b18 */     gb_push16(ctx, ctx->bc);
    /* JR -38 */
    /* 1f:7b19 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
}

/* Function at 1f:6210 */
void func_1f_6210(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6210: goto loc_6210;
        case 0x6214: goto loc_6214;
        case 0x6228: goto loc_6228;
        case 0x622e: goto loc_622e;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6210:
    /* OR $ff */
    /* 1f:6210 */     gb_or8(ctx, 0xff);
    /* LDH A,(C) */
    /* 1f:6212 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $38 */
    /* 1f:6213 */     gb_push16(ctx, 0x6214);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6214:
    /* XOR $00 */
    /* 1f:6214 */     gb_xor8(ctx, 0x00);
    /* LD A,(HL-) */
    /* 1f:6216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:6216 */     ctx->hl--;
    /* NOP */
    /* 1f:6217 */     /* NOP */
    /* SUB A */
    /* 1f:6218 */     gb_sub8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:6219 */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:621a */     gb_add8(ctx, ctx->a);
    /* LD BC,$2e3e */
    /* 1f:621b */     ctx->bc = 0x2e3e;
    /* LD ($d3be),A */
    /* 1f:621e */     gb_write8(ctx, 0xd3be, ctx->a);
    /* XOR A */
    /* 1f:6221 */     gb_xor8(ctx, ctx->a);
    /* LD ($d3e1),A */
    /* 1f:6222 */     gb_write8(ctx, 0xd3e1, ctx->a);
    /* CALL $6360 */
    /* 1f:6225 */     gb_push16(ctx, 0x6228);
    ctx->pc = 0x6360;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_6228:
    /* LD HL,$6276 */
    /* 1f:6228 */     ctx->hl = 0x6276;
    /* CALL $7abd */
    /* 1f:622b */     gb_push16(ctx, 0x622e);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_622e:
    /* JP $62f3 */
    /* 1f:622e */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6231 */
void func_1f_6231(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6231: goto loc_6231;
        case 0x6234: goto loc_6234;
        case 0x6236: goto loc_6236;
        case 0x623d: goto loc_623d;
        case 0x6241: goto loc_6241;
        case 0x6245: goto loc_6245;
        case 0x6247: goto loc_6247;
        case 0x624e: goto loc_624e;
        case 0x6255: goto loc_6255;
        case 0x625b: goto loc_625b;
        case 0x6262: goto loc_6262;
        case 0x6266: goto loc_6266;
        case 0x626a: goto loc_626a;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_6231:
    /* CALL $7aa6 */
    /* 1f:6231 */     gb_push16(ctx, 0x6234);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6234:
    /* JR Z,24 */
    /* 1f:6234 */     if (ctx->f_z) {
        ctx->pc = 0x624e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6236;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6236:
    /* LD A,($d3e1) */
    /* 1f:6236 */     ctx->a = gb_read8(ctx, 0xd3e1);
    /* CP $01 */
    /* 1f:6239 */     gb_cp8(ctx, 0x01);
    /* JR Z,37 */
    /* 1f:623b */     if (ctx->f_z) {
        ctx->pc = 0x6262;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x623d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_623d:
    /* CP $02 */
    /* 1f:623d */     gb_cp8(ctx, 0x02);
    /* JR Z,37 */
    /* 1f:623f */     if (ctx->f_z) {
        ctx->pc = 0x6266;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6241:
    /* CP $03 */
    /* 1f:6241 */     gb_cp8(ctx, 0x03);
    /* JR Z,37 */
    /* 1f:6243 */     if (ctx->f_z) {
        ctx->pc = 0x626a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6245;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6245:
    /* LD A,$01 */
    /* 1f:6245 */     ctx->a = 0x01;
    ctx->pc = 0x6247;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6247:
    /* LD (BC),A */
    /* 1f:6247 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$626e */
    /* 1f:6248 */     ctx->hl = 0x626e;
    /* JP $7aeb */
    /* 1f:624b */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_624e:
    /* PUSH BC */
    /* 1f:624e */     gb_push16(ctx, ctx->bc);
    /* LD BC,$d3e1 */
    /* 1f:624f */     ctx->bc = 0xd3e1;
    /* CALL $7a75 */
    /* 1f:6252 */     gb_push16(ctx, 0x6255);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6255:
    /* POP BC */
    /* 1f:6255 */     ctx->bc = gb_pop16(ctx);
    /* CP $04 */
    /* 1f:6256 */     gb_cp8(ctx, 0x04);
    /* JP Z,$6327 */
    /* 1f:6258 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x625b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_625b:
    /* LD A,$2e */
    /* 1f:625b */     ctx->a = 0x2e;
    /* LD ($d3be),A */
    /* 1f:625d */     gb_write8(ctx, 0xd3be, ctx->a);
    /* JR -44 */
    /* 1f:6260 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6262:
    /* LD A,$02 */
    /* 1f:6262 */     ctx->a = 0x02;
    /* JR -31 */
    /* 1f:6264 */     gb_tick(ctx, 12);
    ctx->pc = 0x6247; return;
loc_6266:
    /* LD A,$03 */
    /* 1f:6266 */     ctx->a = 0x03;
    /* JR -35 */
    /* 1f:6268 */     gb_tick(ctx, 12);
    ctx->pc = 0x6247; return;
loc_626a:
    /* LD A,$04 */
    /* 1f:626a */     ctx->a = 0x04;
    /* JR -39 */
    /* 1f:626c */     gb_tick(ctx, 12);
    ctx->pc = 0x6247; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_7aeb:
    /* PUSH DE */
    /* 1f:7aeb */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c5 */
    /* 1f:7aec */     ctx->de = 0xd3c5;
    /* LD A,(BC) */
    /* 1f:7aef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$1d */
    /* 1f:7af0 */     ctx->c = 0x1d;
    /* PUSH BC */
    /* 1f:7af2 */     gb_push16(ctx, ctx->bc);
    /* JR 0 */
    /* 1f:7af3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7af5; return;
loc_7af5:
    /* DEC A */
    /* 1f:7af5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 1f:7af6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 1f:7af8 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 1f:7af9 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 1f:7afb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 1f:7afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7afc */     ctx->hl++;
    /* LD B,A */
    /* 1f:7afd */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 1f:7afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 1f:7aff */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b00 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC E */
    /* 1f:7b01 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:7b02 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 1f:7b03 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 1f:7b04 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 1f:7b05 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 1f:7b06 */     ctx->bc = gb_pop16(ctx);
    /* LD A,L */
    /* 1f:7b07 */     ctx->a = ctx->l;
    /* LDH (C),A */
    /* 1f:7b08 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b09 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 1f:7b0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 1f:7b0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 1f:7b0c */     ctx->a = ctx->h;
    /* LDH (C),A */
    /* 1f:7b0d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD (DE),A */
    /* 1f:7b0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP DE */
    /* 1f:7b0f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 1f:7b10 */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 1f:626f */
void func_1f_626f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61ff: goto loc_61ff;
        case 0x626f: goto loc_626f;
        case 0x627b: goto loc_627b;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_61ff:
    /* LD HL,$d32f */
    /* 1f:61ff */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:6202 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* RET */
    /* 1f:6204 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_626f:
    /* LD ($0600),SP */
    /* 1f:626f */     gb_write16(ctx, 0x0600, ctx->sp);
    /* NOP */
    /* 1f:6272 */     /* NOP */
    /* INC B */
    /* 1f:6273 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:6274 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6275 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:6276 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:6277 */     /* NOP */
    /* LD B,B */
    /* 1f:6278 */     ctx->b = ctx->b;
    /* JR NC,-124 */
    /* 1f:6279 */     if (!ctx->f_c) {
        ctx->pc = 0x61ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x627b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_627b:
    /* LD BC,$65cd */
    /* 1f:627b */     ctx->bc = 0x65cd;
    /* LD H,E */
    /* 1f:627e */     ctx->h = ctx->e;
    /* LD HL,$62c9 */
    /* 1f:627f */     ctx->hl = 0x62c9;
    /* JP $62f3 */
    /* 1f:6282 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6285 */
void func_1f_6285(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6285: goto loc_6285;
        case 0x6288: goto loc_6288;
        case 0x6289: goto loc_6289;
        case 0x628c: goto loc_628c;
        case 0x6291: goto loc_6291;
        case 0x6297: goto loc_6297;
        case 0x629f: goto loc_629f;
        case 0x62a4: goto loc_62a4;
        case 0x62a9: goto loc_62a9;
        case 0x62ae: goto loc_62ae;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x637e: goto loc_637e;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6285:
    /* CALL $7a71 */
    /* 1f:6285 */     gb_push16(ctx, 0x6288);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6288:
    /* RET NZ */
    /* 1f:6288 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6289;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6289:
    /* CALL $7a75 */
    /* 1f:6289 */     gb_push16(ctx, 0x628c);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_628c:
    /* CP $0d */
    /* 1f:628c */     gb_cp8(ctx, 0x0d);
    /* JP Z,$6327 */
    /* 1f:628e */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6291;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6291:
    /* LD HL,$62b1 */
    /* 1f:6291 */     ctx->hl = 0x62b1;
    /* CALL $7a64 */
    /* 1f:6294 */     gb_push16(ctx, 0x6297);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6297:
    /* LD A,($d396) */
    /* 1f:6297 */     ctx->a = gb_read8(ctx, 0xd396);
    /* CP $01 */
    /* 1f:629a */     gb_cp8(ctx, 0x01);
    /* JP Z,$7a85 */
    /* 1f:629c */     if (ctx->f_z) {
        ctx->pc = 0x7a85;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x629f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_629f:
    /* CP $02 */
    /* 1f:629f */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a85 */
    /* 1f:62a1 */     if (ctx->f_z) {
        ctx->pc = 0x7a85;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62a4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_62a4:
    /* CP $07 */
    /* 1f:62a4 */     gb_cp8(ctx, 0x07);
    /* JP Z,$7a85 */
    /* 1f:62a6 */     if (ctx->f_z) {
        ctx->pc = 0x7a85;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62a9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_62a9:
    /* CP $0a */
    /* 1f:62a9 */     gb_cp8(ctx, 0x0a);
    /* JP Z,$7a85 */
    /* 1f:62ab */     if (ctx->f_z) {
        ctx->pc = 0x7a85;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62ae;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_62ae:
    /* JP $637e */
    /* 1f:62ae */     gb_tick(ctx, 16);
    ctx->pc = 0x637e; return;
loc_6327:
    /* LD HL,$6354 */
    /* 1f:6327 */     ctx->hl = 0x6354;
    /* CALL $7a85 */
    /* 1f:632a */     gb_push16(ctx, 0x632d);
    ctx->pc = 0x7a85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_632d:
    /* XOR A */
    /* 1f:632d */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:632e */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6331 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LD ($d371),A */
    /* 1f:6334 */     gb_write8(ctx, 0xd371, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:6337 */     gb_write8(ctx, 0xff1a, ctx->a);
    /* LD ($d3c8),A */
    /* 1f:6339 */     gb_write8(ctx, 0xd3c8, ctx->a);
    /* LD HL,$d33f */
    /* 1f:633c */     ctx->hl = 0xd33f;
    /* RES n,(HL) */
    /* 1f:633f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$01 */
    /* 1f:6341 */     ctx->a = 0x01;
    /* LD ($d3e7),A */
    /* 1f:6343 */     gb_write8(ctx, 0xd3e7, ctx->a);
    /* RET */
    /* 1f:6346 */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
loc_637e:
    /* LD C,$1d */
    /* 1f:637e */     ctx->c = 0x1d;
    /* LD B,$02 */
    /* 1f:6380 */     ctx->b = 0x02;
    /* JP $7a91 */
    /* 1f:6382 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:62c6 */
void func_1f_62c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b8: goto loc_62b8;
        case 0x62c6: goto loc_62c6;
        case 0x62cd: goto loc_62cd;
        case 0x62d3: goto loc_62d3;
        case 0x62d9: goto loc_62d9;
        case 0x62f2: goto loc_62f2;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_62b8:
    /* LD H,D */
    /* 1f:62b8 */     ctx->h = ctx->d;
    ctx->pc = 0x62b9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62b9 in bank 31 */
    return;
loc_62c6:
    /* LD H,D */
    /* 1f:62c6 */     ctx->h = ctx->d;
    /* LDH A,($FF00+$62) */
    /* 1f:62c7 */     ctx->a = gb_read8(ctx, 0xff62);
    /* ADD A,B */
    /* 1f:62c9 */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:62ca */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD H,B */
    /* 1f:62cb */     ctx->h = ctx->b;
    /* RST $18 */
    /* 1f:62cc */     gb_push16(ctx, 0x62cd);
    ctx->pc = 0x18;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62cd:
    /* ADD A,A */
    /* 1f:62cd */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:62ce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:62cf */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:62d0 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 1f:62d1 */     ctx->b = ctx->b;
    /* RST $18 */
    /* 1f:62d2 */     gb_push16(ctx, 0x62d3);
    ctx->pc = 0x18;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62d3:
    /* ADD A,A */
    /* 1f:62d3 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:62d4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:62d5 */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:62d6 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JR NZ,-33 */
    /* 1f:62d7 */     if (!ctx->f_z) {
        ctx->pc = 0x62b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62d9:
    /* ADD A,A */
    /* 1f:62d9 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62da */     ctx->bc++;
    /* ADD A,B */
    /* 1f:62db */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:62dc */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 1f:62dd */     ctx->b = ctx->b;
    /* AND D */
    /* 1f:62de */     gb_and8(ctx, ctx->d);
    /* ADD A,A */
    /* 1f:62df */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62e0 */     ctx->bc++;
    /* ADD A,B */
    /* 1f:62e1 */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:62e2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD H,B */
    /* 1f:62e3 */     ctx->h = ctx->b;
    /* AND D */
    /* 1f:62e4 */     gb_and8(ctx, ctx->d);
    /* ADD A,A */
    /* 1f:62e5 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62e6 */     ctx->bc++;
    /* CP (HL) */
    /* 1f:62e7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:62e8 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62e9 */     ctx->bc++;
    /* AND D */
    /* 1f:62ea */     gb_and8(ctx, ctx->d);
    /* ADD A,A */
    /* 1f:62eb */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62ec */     ctx->bc++;
    /* ADD A,E */
    /* 1f:62ed */     gb_add8(ctx, ctx->e);
    /* ADD A,A */
    /* 1f:62ee */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:62ef */     ctx->bc++;
    /* AND A */
    /* 1f:62f0 */     gb_and8(ctx, ctx->a);
    /* RST $00 */
    /* 1f:62f1 */     gb_push16(ctx, 0x62f2);
    ctx->pc = 0x00;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62f2:
    /* INC BC */
    /* 1f:62f2 */     ctx->bc++;
    ctx->pc = 0x62f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62f3:
    /* LD A,$01 */
    /* 1f:62f3 */     ctx->a = 0x01;
    /* LD ($d3c8),A */
    /* 1f:62f5 */     gb_write8(ctx, 0xd3c8, ctx->a);
    ctx->pc = 0x62f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f8:
    /* LD A,($d370) */
    /* 1f:62f8 */     ctx->a = gb_read8(ctx, 0xd370);
    /* LD ($d371),A */
    /* 1f:62fb */     gb_write8(ctx, 0xd371, ctx->a);
    /* PUSH HL */
    /* 1f:62fe */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d33f */
    /* 1f:62ff */     ctx->hl = 0xd33f;
    /* SET n,(HL) */
    /* 1f:6302 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 1f:6304 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 1f:6305 */     gb_xor8(ctx, ctx->a);
    /* LD ($d392),A */
    /* 1f:6306 */     gb_write8(ctx, 0xd392, ctx->a);
    /* LD ($d396),A */
    /* 1f:6309 */     gb_write8(ctx, 0xd396, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:630c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $7a85 */
    /* 1f:630e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_7a85:
    /* LD B,$05 */
    /* 1f:7a85 */     ctx->b = 0x05;
    /* LD C,$1a */
    /* 1f:7a87 */     ctx->c = 0x1a;
    /* JR 6 */
    /* 1f:7a89 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:635e */
void func_1f_635e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x635e: goto loc_635e;
        case 0x6360: goto loc_6360;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_635e:
    /* LD B,A */
    /* 1f:635e */     ctx->b = ctx->a;
    /* LD H,E */
    /* 1f:635f */     ctx->h = ctx->e;
    ctx->pc = 0x6360;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6360:
    /* LD HL,$63ac */
    /* 1f:6360 */     ctx->hl = 0x63ac;
    /* JR -11 */
    /* 1f:6363 */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:6365 */
void func_1f_6365(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x6365: goto loc_6365;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_6365:
    /* LD HL,$63bc */
    /* 1f:6365 */     ctx->hl = 0x63bc;
    /* JR -16 */
    /* 1f:6368 */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:6369 */
void func_1f_6369(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x6369: goto loc_6369;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_6369:
    /* LDH A,($FF00+$21) */
    /* 1f:6369 */     ctx->a = gb_read8(ctx, 0xff21);
    /* SBC A,H */
    /* 1f:636b */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 1f:636c */     ctx->h = ctx->e;
    /* JR -21 */
    /* 1f:636d */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:636a */
void func_1f_636a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x636a: goto loc_636a;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_636a:
    /* LD HL,$639c */
    /* 1f:636a */     ctx->hl = 0x639c;
    /* JR -21 */
    /* 1f:636d */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:636f */
void func_1f_636f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x636f: goto loc_636f;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_636f:
    /* LD HL,$63cc */
    /* 1f:636f */     ctx->hl = 0x63cc;
    /* JR -26 */
    /* 1f:6372 */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:6370 */
void func_1f_6370(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x6370: goto loc_6370;
        case 0x6373: goto loc_6373;
        case 0x6378: goto loc_6378;
        case 0x6379: goto loc_6379;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_6370:
    /* CALL Z,$1863 */
    /* 1f:6370 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6373);
        ctx->pc = 0x1863;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6373;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6373:
    /* AND $21 */
    /* 1f:6373 */     gb_and8(ctx, 0x21);
    /* CALL C,$1863 */
    /* 1f:6375 */     if (ctx->f_c) {
        gb_push16(ctx, 0x6378);
        ctx->pc = 0x1863;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6378;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6378:
    /* POP HL */
    /* 1f:6378 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6379;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6379:
    /* LD HL,$638c */
    /* 1f:6379 */     ctx->hl = 0x638c;
    /* JR -36 */
    /* 1f:637c */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:6374 */
void func_1f_6374(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        case 0x6374: goto loc_6374;
        default: break;
    }

loc_6347:
    /* PUSH BC */
    /* 1f:6347 */     gb_push16(ctx, ctx->bc);
    /* LD C,$30 */
    /* 1f:6348 */     ctx->c = 0x30;
    ctx->pc = 0x634a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_634a:
    /* LD A,(HL+) */
    /* 1f:634a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:634a */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:634b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 1f:634d */     ctx->a = ctx->c;
    /* CP $40 */
    /* 1f:634e */     gb_cp8(ctx, 0x40);
    /* JR NZ,-8 */
    /* 1f:6350 */     if (!ctx->f_z) {
        ctx->pc = 0x634a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6352:
    /* POP BC */
    /* 1f:6352 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 1f:6353 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_635a:
    /* XOR A */
    /* 1f:635a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:635b */     gb_write8(ctx, 0xff1a, ctx->a);
    /* JP $6347 */
    /* 1f:635d */     gb_tick(ctx, 16);
    ctx->pc = 0x6347; return;
loc_6374:
    /* LD HL,$63dc */
    /* 1f:6374 */     ctx->hl = 0x63dc;
    /* JR -31 */
    /* 1f:6377 */     gb_tick(ctx, 12);
    ctx->pc = 0x635a; return;
}

/* Function at 1f:6383 */
void func_1f_6383(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53ed: goto loc_53ed;
        case 0x53f4: goto loc_53f4;
        case 0x53f8: goto loc_53f8;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x5409: goto loc_5409;
        case 0x540c: goto loc_540c;
        case 0x540f: goto loc_540f;
        case 0x541a: goto loc_541a;
        case 0x6383: goto loc_6383;
        case 0x6385: goto loc_6385;
        default: break;
    }

loc_53ed:
    /* LD HL,$d370 */
    /* 1f:53ed */     ctx->hl = 0xd370;
    /* LD A,(HL) */
    /* 1f:53f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:53f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:53f2 */     if (ctx->f_z) {
        ctx->pc = 0x5405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53f4:
    /* CP $14 */
    /* 1f:53f4 */     gb_cp8(ctx, 0x14);
    /* JR Z,7 */
    /* 1f:53f6 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53f8:
    /* LD A,($d3c8) */
    /* 1f:53f8 */     ctx->a = gb_read8(ctx, 0xd3c8);
    /* AND A */
    /* 1f:53fb */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6385 */
    /* 1f:53fc */     if (!ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53ff:
    /* LD A,(HL) */
    /* 1f:53ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$541b */
    /* 1f:5400 */     ctx->hl = 0x541b;
    /* JR 7 */
    /* 1f:5403 */     gb_tick(ctx, 12);
    ctx->pc = 0x540c; return;
loc_5405:
    /* INC HL */
    /* 1f:5405 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:5406 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:5407 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:5408 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5409;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5409:
    /* LD HL,$5461 */
    /* 1f:5409 */     ctx->hl = 0x5461;
    ctx->pc = 0x540c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_540c:
    /* CALL $7a64 */
    /* 1f:540c */     gb_push16(ctx, 0x540f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540f:
    /* LD DE,$d392 */
    /* 1f:540f */     ctx->de = 0xd392;
    /* LD BC,$d396 */
    /* 1f:5412 */     ctx->bc = 0xd396;
    /* LD A,($d3cd) */
    /* 1f:5415 */     ctx->a = gb_read8(ctx, 0xd3cd);
    /* AND A */
    /* 1f:5418 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1f:5419 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x541a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_541a:
    /* JP HL */
    /* 1f:541a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_6383:
    /* SUB C */
    /* 1f:6383 */     gb_sub8(ctx, ctx->c);
    /* LD A,D */
    /* 1f:6384 */     ctx->a = ctx->d;
    ctx->pc = 0x6385;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6385:
    /* XOR A */
    /* 1f:6385 */     gb_xor8(ctx, ctx->a);
    /* LD ($d370),A */
    /* 1f:6386 */     gb_write8(ctx, 0xd370, ctx->a);
    /* JP $53ed */
    /* 1f:6389 */     gb_tick(ctx, 16);
    ctx->pc = 0x53ed; return;
}

/* Function at 1f:638c */
void func_1f_638c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x638c: goto loc_638c;
        case 0x638e: goto loc_638e;
        case 0x6396: goto loc_6396;
        case 0x63a5: goto loc_63a5;
        case 0x63ad: goto loc_63ad;
        case 0x63c6: goto loc_63c6;
        case 0x63cd: goto loc_63cd;
        case 0x63ce: goto loc_63ce;
        case 0x63d5: goto loc_63d5;
        default: break;
    }

loc_638c:
    /* ADC A,H */
    /* 1f:638c */     gb_adc8(ctx, ctx->h);
    /* RST $28 */
    /* 1f:638d */     gb_push16(ctx, 0x638e);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_638e:
    /* CP $c8 */
    /* 1f:638e */     gb_cp8(ctx, 0xc8);
    /* ADD A,H */
    /* 1f:6390 */     gb_add8(ctx, ctx->h);
    /* LD HL,$4812 */
    /* 1f:6391 */     ctx->hl = 0x4812;
    /* ADC A,H */
    /* 1f:6394 */     gb_adc8(ctx, ctx->h);
    /* RST $28 */
    /* 1f:6395 */     gb_push16(ctx, 0x6396);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6396:
    /* CP $c8 */
    /* 1f:6396 */     gb_cp8(ctx, 0xc8);
    /* ADD A,H */
    /* 1f:6398 */     gb_add8(ctx, ctx->h);
    /* LD HL,$4812 */
    /* 1f:6399 */     ctx->hl = 0x4812;
    /* NOP */
    /* 1f:639c */     /* NOP */
    /* LD (HL+),A */
    /* 1f:639d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:639d */     ctx->hl++;
    /* LD B,H */
    /* 1f:639e */     ctx->b = ctx->h;
    /* LD H,(HL) */
    /* 1f:639f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADC A,B */
    /* 1f:63a0 */     gb_adc8(ctx, ctx->b);
    /* XOR D */
    /* 1f:63a1 */     gb_xor8(ctx, ctx->d);
    /* CALL Z,$00cc */
    /* 1f:63a2 */     if (ctx->f_z) {
        gb_push16(ctx, 0x63a5);
        ctx->pc = 0xcc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63a5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_63a5:
    /* LD (HL+),A */
    /* 1f:63a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:63a5 */     ctx->hl++;
    /* LD B,H */
    /* 1f:63a6 */     ctx->b = ctx->h;
    /* LD H,(HL) */
    /* 1f:63a7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADC A,B */
    /* 1f:63a8 */     gb_adc8(ctx, ctx->b);
    /* XOR D */
    /* 1f:63a9 */     gb_xor8(ctx, ctx->d);
    /* CALL Z,$0fcc */
    /* 1f:63aa */     if (ctx->f_z) {
        gb_push16(ctx, 0x63ad);
        ctx->pc = 0xfcc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63ad;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63ad:
    /* RRCA */
    /* 1f:63ad */     gb_rrca(ctx);
    /* RRA */
    /* 1f:63ae */     gb_rra(ctx);
    /* RRA */
    /* 1f:63af */     gb_rra(ctx);
    /* CPL */
    /* 1f:63b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 1f:63b1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 1f:63b2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 1f:63b3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 1f:63b4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 1f:63b5 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 1f:63b6 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 1f:63b7 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 1f:63b8 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 1f:63b9 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 1f:63ba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 1f:63bb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC C */
    /* 1f:63bc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 1f:63bd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:63be */     /* NOP */
    /* LD (HL+),A */
    /* 1f:63bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:63bf */     ctx->hl++;
    /* LD B,H */
    /* 1f:63c0 */     ctx->b = ctx->h;
    /* ADC A,B */
    /* 1f:63c1 */     gb_adc8(ctx, ctx->b);
    /* XOR D */
    /* 1f:63c2 */     gb_xor8(ctx, ctx->d);
    /* CALL Z,$00ee */
    /* 1f:63c3 */     if (ctx->f_z) {
        gb_push16(ctx, 0x63c6);
        ctx->pc = 0xee;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c6;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_63c6:
    /* LD L,H */
    /* 1f:63c6 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 1f:63c7 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:63c8 */     /* NOP */
    /* LD L,H */
    /* 1f:63c9 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 1f:63ca */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:63cb */     /* NOP */
    /* RST $38 */
    /* 1f:63cc */     gb_push16(ctx, 0x63cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63cd:
    /* RST $38 */
    /* 1f:63cd */     gb_push16(ctx, 0x63ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63ce:
    /* XOR $dd */
    /* 1f:63ce */     gb_xor8(ctx, 0xdd);
    /* XOR $dd */
    /* 1f:63d0 */     gb_xor8(ctx, 0xdd);
    /* XOR $ff */
    /* 1f:63d2 */     gb_xor8(ctx, 0xff);
    /* RST $38 */
    /* 1f:63d4 */     gb_push16(ctx, 0x63d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63d5:
    /* RET */
    /* 1f:63d5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1f:63d6 */
void func_1f_63d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63d6: goto loc_63d6;
        case 0x63f3: goto loc_63f3;
        default: break;
    }

loc_63d6:
    /* LD H,E */
    /* 1f:63d6 */     ctx->h = ctx->e;
    /* LD HL,$0000 */
    /* 1f:63d7 */     ctx->hl = 0x0000;
    /* INC B */
    /* 1f:63da */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,H */
    /* 1f:63db */     gb_adc8(ctx, ctx->h);
    /* LD BC,$4523 */
    /* 1f:63dc */     ctx->bc = 0x4523;
    /* LD H,A */
    /* 1f:63df */     ctx->h = ctx->a;
    /* ADC A,C */
    /* 1f:63e0 */     gb_adc8(ctx, ctx->c);
    /* XOR H */
    /* 1f:63e1 */     gb_xor8(ctx, ctx->h);
    /* XOR $ee */
    /* 1f:63e2 */     gb_xor8(ctx, 0xee);
    /* CP $dc */
    /* 1f:63e4 */     gb_cp8(ctx, 0xdc);
    /* CP D */
    /* 1f:63e6 */     gb_cp8(ctx, ctx->d);
    /* SBC A,B */
    /* 1f:63e7 */     gb_sbc8(ctx, ctx->b);
    /* HALT */
    /* 1f:63e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD D,H */
    /* 1f:63e9 */     ctx->d = ctx->h;
    /* LD (HL-),A */
    /* 1f:63ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:63ea */     ctx->hl--;
    /* STOP */
    /* 1f:63eb */     gb_stop(ctx);
    /* LD H,L */
    /* 1f:63ed */     ctx->h = ctx->l;
    /* DEC A */
    /* 1f:63ee */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,L */
    /* 1f:63ef */     ctx->h = ctx->l;
    /* ADD A,A */
    /* 1f:63f0 */     gb_add8(ctx, ctx->a);
    /* LD H,L */
    /* 1f:63f1 */     ctx->h = ctx->l;
    /* RST $28 */
    /* 1f:63f2 */     gb_push16(ctx, 0x63f3);
    ctx->pc = 0x28;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63f3:
    /* LD H,L */
    /* 1f:63f3 */     ctx->h = ctx->l;
    /* RRA */
    /* 1f:63f4 */     gb_rra(ctx);
    /* LD H,(HL) */
    /* 1f:63f5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,L */
    /* 1f:63f6 */     ctx->l = ctx->l;
    /* LD H,(HL) */
    /* 1f:63f7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* AND D */
    /* 1f:63f8 */     gb_and8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 1f:63f9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$66),A */
    /* 1f:63fa */     gb_write8(ctx, 0xff66, ctx->a);
    /* LD H,$67 */
    /* 1f:63fc */     ctx->h = 0x67;
    /* LD H,B */
    /* 1f:63fe */     ctx->h = ctx->b;
    /* LD H,A */
    /* 1f:63ff */     ctx->h = ctx->a;
    /* SUB D */
    /* 1f:6400 */     gb_sub8(ctx, ctx->d);
    /* LD H,A */
    /* 1f:6401 */     ctx->h = ctx->a;
    /* OR H */
    /* 1f:6402 */     gb_or8(ctx, ctx->h);
    /* LD H,A */
    /* 1f:6403 */     ctx->h = ctx->a;
    /* PUSH AF */
    /* 1f:6404 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD H,A */
    /* 1f:6405 */     ctx->h = ctx->a;
    /* LD L,$68 */
    /* 1f:6406 */     ctx->l = 0x68;
    /* LD E,H */
    /* 1f:6408 */     ctx->e = ctx->h;
    /* LD L,B */
    /* 1f:6409 */     ctx->l = ctx->b;
    /* SUB C */
    /* 1f:640a */     gb_sub8(ctx, ctx->c);
    /* LD L,B */
    /* 1f:640b */     ctx->l = ctx->b;
    /* LDH A,($FF00+$68) */
    /* 1f:640c */     ctx->a = gb_read8(ctx, 0xff68);
    /* LD (BC),A */
    /* 1f:640e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,C */
    /* 1f:640f */     ctx->l = ctx->c;
    /* CCF */
    /* 1f:6410 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,C */
    /* 1f:6411 */     ctx->l = ctx->c;
    /* RET */
    /* 1f:6412 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
}

/* Function at 1f:646c */
void func_1f_646c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x646c: goto loc_646c;
        case 0x647b: goto loc_647b;
        case 0x6483: goto loc_6483;
        case 0x6493: goto loc_6493;
        case 0x64a0: goto loc_64a0;
        case 0x64a9: goto loc_64a9;
        case 0x650b: goto loc_650b;
        default: break;
    }

loc_646c:
    /* ADD HL,HL */
    /* 1f:646c */     gb_add16(ctx, ctx->hl);
    /* LD H,L */
    /* 1f:646d */     ctx->h = ctx->l;
    /* LD B,E */
    /* 1f:646e */     ctx->b = ctx->e;
    /* LD H,L */
    /* 1f:646f */     ctx->h = ctx->l;
    /* ADC A,L */
    /* 1f:6470 */     gb_adc8(ctx, ctx->l);
    /* LD H,L */
    /* 1f:6471 */     ctx->h = ctx->l;
    /* PUSH AF */
    /* 1f:6472 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD H,L */
    /* 1f:6473 */     ctx->h = ctx->l;
    /* INC A */
    /* 1f:6474 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 1f:6475 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL),E */
    /* 1f:6476 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD H,(HL) */
    /* 1f:6477 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL NZ,$f366 */
    /* 1f:6478 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x647b);
        ctx->pc = 0xf366;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x647b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_647b:
    /* LD H,(HL) */
    /* 1f:647b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC L */
    /* 1f:647c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD H,A */
    /* 1f:647d */     ctx->h = ctx->a;
    /* LD H,(HL) */
    /* 1f:647e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 1f:647f */     ctx->h = ctx->a;
    /* SBC A,B */
    /* 1f:6480 */     gb_sbc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:6481 */     ctx->h = ctx->a;
    /* RST $00 */
    /* 1f:6482 */     gb_push16(ctx, 0x6483);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6483:
    /* LD H,A */
    /* 1f:6483 */     ctx->h = ctx->a;
    /* NOP */
    /* 1f:6484 */     /* NOP */
    /* LD L,B */
    /* 1f:6485 */     ctx->l = ctx->b;
    /* INC (HL) */
    /* 1f:6486 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD L,B */
    /* 1f:6487 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 1f:6488 */     ctx->l = ctx->c;
    /* LD L,B */
    /* 1f:6489 */     ctx->l = ctx->b;
    /* SBC A,H */
    /* 1f:648a */     gb_sbc8(ctx, ctx->h);
    /* LD L,B */
    /* 1f:648b */     ctx->l = ctx->b;
    /* OR $68 */
    /* 1f:648c */     gb_or8(ctx, 0x68);
    /* LD ($4569),SP */
    /* 1f:648e */     gb_write16(ctx, 0x4569, ctx->sp);
    /* LD L,C */
    /* 1f:6491 */     ctx->l = ctx->c;
    /* RST $08 */
    /* 1f:6492 */     gb_push16(ctx, 0x6493);
    ctx->pc = 0x08;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6493:
    /* LD L,C */
    /* 1f:6493 */     ctx->l = ctx->c;
    /* DEC D */
    /* 1f:6494 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD L,D */
    /* 1f:6495 */     ctx->l = ctx->d;
    /* LD E,H */
    /* 1f:6496 */     ctx->e = ctx->h;
    /* LD L,D */
    /* 1f:6497 */     ctx->l = ctx->d;
    /* ADD A,(HL) */
    /* 1f:6498 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,D */
    /* 1f:6499 */     ctx->l = ctx->d;
    /* XOR B */
    /* 1f:649a */     gb_xor8(ctx, ctx->b);
    /* LD L,D */
    /* 1f:649b */     ctx->l = ctx->d;
    /* LDH A,(C) */
    /* 1f:649c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,D */
    /* 1f:649d */     ctx->l = ctx->d;
    /* JR C,107 */
    /* 1f:649e */     if (ctx->f_c) {
        ctx->pc = 0x650b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x64a0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_64a0:
    /* XOR A */
    /* 1f:64a0 */     gb_xor8(ctx, ctx->a);
    /* LD L,E */
    /* 1f:64a1 */     ctx->l = ctx->e;
    /* LD E,$6c */
    /* 1f:64a2 */     ctx->e = 0x6c;
    /* LD D,A */
    /* 1f:64a4 */     ctx->d = ctx->a;
    /* LD L,H */
    /* 1f:64a5 */     ctx->l = ctx->h;
    /* AND H */
    /* 1f:64a6 */     gb_and8(ctx, ctx->h);
    /* LD L,H */
    /* 1f:64a7 */     ctx->l = ctx->h;
    /* RST $08 */
    /* 1f:64a8 */     gb_push16(ctx, 0x64a9);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64a9:
    /* LD L,H */
    /* 1f:64a9 */     ctx->l = ctx->h;
    /* LD DE,$016d */
    /* 1f:64aa */     ctx->de = 0x016d;
    /* LD A,D */
    /* 1f:64ad */     ctx->a = ctx->d;
    /* DEC SP */
    /* 1f:64ae */     ctx->sp--;
    /* LD L,L */
    /* 1f:64af */     ctx->l = ctx->l;
    /* LD A,C */
    /* 1f:64b0 */     ctx->a = ctx->c;
    /* LD L,L */
    /* 1f:64b1 */     ctx->l = ctx->l;
    /* SBC A,E */
    /* 1f:64b2 */     gb_sbc8(ctx, ctx->e);
    /* LD L,L */
    /* 1f:64b3 */     ctx->l = ctx->l;
    /* CP L */
    /* 1f:64b4 */     gb_cp8(ctx, ctx->l);
    /* LD L,L */
    /* 1f:64b5 */     ctx->l = ctx->l;
    /* LD E,C */
    /* 1f:64b6 */     ctx->e = ctx->c;
    /* LD L,(HL) */
    /* 1f:64b7 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADC A,L */
    /* 1f:64b8 */     gb_adc8(ctx, ctx->l);
    /* LD L,(HL) */
    /* 1f:64b9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD SP,110 */
    /* 1f:64ba */     gb_add_sp(ctx, 110);
    /* INC A */
    /* 1f:64bc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,A */
    /* 1f:64bd */     ctx->l = ctx->a;
    /* ADD A,E */
    /* 1f:64be */     gb_add8(ctx, ctx->e);
    /* LD L,A */
    /* 1f:64bf */     ctx->l = ctx->a;
    ctx->pc = 0x64c0;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64c0 in bank 31 */
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 1f:64eb */
void func_1f_64eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64eb: goto loc_64eb;
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x7a2c: goto loc_7a2c;
        default: break;
    }

loc_64eb:
    /* LD A,E */
    /* 1f:64eb */     ctx->a = ctx->e;
    ctx->pc = 0x64ec;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
}

/* Function at 1f:651e */
void func_1f_651e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x651e: goto loc_651e;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_651e:
    /* LD A,$01 */
    /* 1f:651e */     ctx->a = 0x01;
    /* LD ($d379),A */
    /* 1f:6520 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD HL,$6533 */
    /* 1f:6523 */     ctx->hl = 0x6533;
    /* JP $7a8b */
    /* 1f:6526 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6529 */
void func_1f_6529(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6529: goto loc_6529;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6529:
    /* XOR A */
    /* 1f:6529 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:652a */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD HL,$6538 */
    /* 1f:652d */     ctx->hl = 0x6538;
    /* JP $7a8b */
    /* 1f:6530 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6533 */
void func_1f_6533(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6533: goto loc_6533;
        case 0x6537: goto loc_6537;
        case 0x653c: goto loc_653c;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6533:
    /* DEC SP */
    /* 1f:6533 */     ctx->sp--;
    /* ADD A,B */
    /* 1f:6534 */     gb_add8(ctx, ctx->b);
    /* RLCA */
    /* 1f:6535 */     gb_rlca(ctx);
    /* RET NZ */
    /* 1f:6536 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6537;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6537:
    /* LD BC,$4200 */
    /* 1f:6537 */     ctx->bc = 0x4200;
    /* LD (BC),A */
    /* 1f:653a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NZ */
    /* 1f:653b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x653c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_653c:
    /* INC B */
    /* 1f:653c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$6564 */
    /* 1f:653d */     ctx->hl = 0x6564;
    /* JP $79e9 */
    /* 1f:6540 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6543 */
void func_1f_6543(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6543: goto loc_6543;
        case 0x6546: goto loc_6546;
        case 0x6547: goto loc_6547;
        case 0x654a: goto loc_654a;
        case 0x654f: goto loc_654f;
        case 0x6555: goto loc_6555;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6543:
    /* CALL $7a71 */
    /* 1f:6543 */     gb_push16(ctx, 0x6546);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6546:
    /* RET NZ */
    /* 1f:6546 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6547;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6547:
    /* CALL $7a75 */
    /* 1f:6547 */     gb_push16(ctx, 0x654a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_654a:
    /* CP $07 */
    /* 1f:654a */     gb_cp8(ctx, 0x07);
    /* JP Z,$7a07 */
    /* 1f:654c */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x654f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_654f:
    /* LD HL,$6558 */
    /* 1f:654f */     ctx->hl = 0x6558;
    /* CALL $7a64 */
    /* 1f:6552 */     gb_push16(ctx, 0x6555);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6555:
    /* JP $7a8b */
    /* 1f:6555 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6558 */
void func_1f_6558(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6558: goto loc_6558;
        case 0x6586: goto loc_6586;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6558:
    /* LD L,C */
    /* 1f:6558 */     ctx->l = ctx->c;
    /* LD H,L */
    /* 1f:6559 */     ctx->h = ctx->l;
    /* LD L,(HL) */
    /* 1f:655a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,L */
    /* 1f:655b */     ctx->h = ctx->l;
    /* LD (HL),E */
    /* 1f:655c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD H,L */
    /* 1f:655d */     ctx->h = ctx->l;
    /* LD A,B */
    /* 1f:655e */     ctx->a = ctx->b;
    /* LD H,L */
    /* 1f:655f */     ctx->h = ctx->l;
    /* LD A,L */
    /* 1f:6560 */     ctx->a = ctx->l;
    /* LD H,L */
    /* 1f:6561 */     ctx->h = ctx->l;
    /* ADD A,D */
    /* 1f:6562 */     gb_add8(ctx, ctx->d);
    /* LD H,L */
    /* 1f:6563 */     ctx->h = ctx->l;
    /* NOP */
    /* 1f:6564 */     /* NOP */
    /* LD B,B */
    /* 1f:6565 */     ctx->b = ctx->b;
    /* LD HL,$0180 */
    /* 1f:6566 */     ctx->hl = 0x0180;
    /* NOP */
    /* 1f:6569 */     /* NOP */
    /* LD D,B */
    /* 1f:656a */     ctx->d = ctx->b;
    /* LD (HL+),A */
    /* 1f:656b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:656b */     ctx->hl++;
    /* ADD A,B */
    /* 1f:656c */     gb_add8(ctx, ctx->b);
    /* LD BC,$6000 */
    /* 1f:656d */     ctx->bc = 0x6000;
    /* INC HL */
    /* 1f:6570 */     ctx->hl++;
    /* ADD A,B */
    /* 1f:6571 */     gb_add8(ctx, ctx->b);
    /* LD BC,$7000 */
    /* 1f:6572 */     ctx->bc = 0x7000;
    /* INC H */
    /* 1f:6575 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 1f:6576 */     gb_add8(ctx, ctx->b);
    /* LD BC,$8000 */
    /* 1f:6577 */     ctx->bc = 0x8000;
    /* DEC H */
    /* 1f:657a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* ADD A,B */
    /* 1f:657b */     gb_add8(ctx, ctx->b);
    /* LD BC,$9000 */
    /* 1f:657c */     ctx->bc = 0x9000;
    /* LD H,$80 */
    /* 1f:657f */     ctx->h = 0x80;
    /* LD BC,$a03c */
    /* 1f:6581 */     ctx->bc = 0xa03c;
    /* DAA */
    /* 1f:6584 */     gb_daa(ctx);
    /* RET NZ */
    /* 1f:6585 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6586;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_6586:
    /* LD BC,$c221 */
    /* 1f:6586 */     ctx->bc = 0xc221;
    /* LD H,L */
    /* 1f:6589 */     ctx->h = ctx->l;
    /* JP $79e9 */
    /* 1f:658a */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:658d */
void func_1f_658d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x658d: goto loc_658d;
        case 0x6590: goto loc_6590;
        case 0x6591: goto loc_6591;
        case 0x6594: goto loc_6594;
        case 0x6599: goto loc_6599;
        case 0x659f: goto loc_659f;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_658d:
    /* CALL $7a71 */
    /* 1f:658d */     gb_push16(ctx, 0x6590);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6590:
    /* RET NZ */
    /* 1f:6590 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6591;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6591:
    /* CALL $7a75 */
    /* 1f:6591 */     gb_push16(ctx, 0x6594);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6594:
    /* CP $11 */
    /* 1f:6594 */     gb_cp8(ctx, 0x11);
    /* JP Z,$7a07 */
    /* 1f:6596 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6599;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6599:
    /* LD HL,$65a2 */
    /* 1f:6599 */     ctx->hl = 0x65a2;
    /* CALL $7a64 */
    /* 1f:659c */     gb_push16(ctx, 0x659f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_659f:
    /* JP $7a8b */
    /* 1f:659f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:65d7 */
void func_1f_65d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65d7: goto loc_65d7;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_65d7:
    /* LD D,B */
    /* 1f:65d7 */     ctx->d = ctx->b;
    /* INC H */
    /* 1f:65d8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 1f:65d9 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:65da */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:65db */     /* NOP */
    /* LD H,B */
    /* 1f:65dc */     ctx->h = ctx->b;
    /* LD H,$80 */
    /* 1f:65dd */     ctx->h = 0x80;
    /* LD (BC),A */
    /* 1f:65df */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:65e0 */     /* NOP */
    /* LD (HL),B */
    /* 1f:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC (HL) */
    /* 1f:65e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,B */
    /* 1f:65e3 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:65e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:65e5 */     /* NOP */
    /* ADD A,B */
    /* 1f:65e6 */     gb_add8(ctx, ctx->b);
    /* LD (HL),$80 */
    /* 1f:65e7 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD (BC),A */
    /* 1f:65e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:65ea */     /* NOP */
    /* SUB B */
    /* 1f:65eb */     gb_sub8(ctx, ctx->b);
    /* LD B,H */
    /* 1f:65ec */     ctx->b = ctx->h;
    /* ADD A,B */
    /* 1f:65ed */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:65ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$6610 */
    /* 1f:65ef */     ctx->hl = 0x6610;
    /* JP $79e9 */
    /* 1f:65f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:65f5 */
void func_1f_65f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65f5: goto loc_65f5;
        case 0x65f8: goto loc_65f8;
        case 0x65f9: goto loc_65f9;
        case 0x65fc: goto loc_65fc;
        case 0x6601: goto loc_6601;
        case 0x6607: goto loc_6607;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_65f5:
    /* CALL $7a71 */
    /* 1f:65f5 */     gb_push16(ctx, 0x65f8);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65f8:
    /* RET NZ */
    /* 1f:65f8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65f9:
    /* CALL $7a75 */
    /* 1f:65f9 */     gb_push16(ctx, 0x65fc);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65fc:
    /* CP $04 */
    /* 1f:65fc */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a07 */
    /* 1f:65fe */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6601;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6601:
    /* LD HL,$660a */
    /* 1f:6601 */     ctx->hl = 0x660a;
    /* CALL $7a64 */
    /* 1f:6604 */     gb_push16(ctx, 0x6607);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6607:
    /* JP $7a8b */
    /* 1f:6607 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6615 */
void func_1f_6615(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6615: goto loc_6615;
        case 0x6619: goto loc_6619;
        case 0x661e: goto loc_661e;
        case 0x6627: goto loc_6627;
        case 0x662c: goto loc_662c;
        case 0x6631: goto loc_6631;
        case 0x6636: goto loc_6636;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6615:
    /* INC SP */
    /* 1f:6615 */     ctx->sp++;
    /* LDH A,($FF00+$6e) */
    /* 1f:6616 */     ctx->a = gb_read8(ctx, 0xff6e);
    /* RET NZ */
    /* 1f:6618 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6619;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6619:
    /* LD B,$36 */
    /* 1f:6619 */     ctx->b = 0x36;
    /* LD (HL),B */
    /* 1f:661b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,(HL) */
    /* 1f:661c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RET NZ */
    /* 1f:661d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x661e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_661e:
    /* INC BC */
    /* 1f:661e */     ctx->bc++;
    /* LD A,($d379) */
    /* 1f:661f */     ctx->a = gb_read8(ctx, 0xd379);
    /* CP $02 */
    /* 1f:6622 */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a2c */
    /* 1f:6624 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6627;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6627:
    /* CP $03 */
    /* 1f:6627 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a2c */
    /* 1f:6629 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x662c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_662c:
    /* CP $0c */
    /* 1f:662c */     gb_cp8(ctx, 0x0c);
    /* JP Z,$7a2c */
    /* 1f:662e */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6631;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6631:
    /* CP $13 */
    /* 1f:6631 */     gb_cp8(ctx, 0x13);
    /* JP Z,$7a2c */
    /* 1f:6633 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6636;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6636:
    /* LD HL,$6659 */
    /* 1f:6636 */     ctx->hl = 0x6659;
    /* JP $79e9 */
    /* 1f:6639 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:663c */
void func_1f_663c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x663c: goto loc_663c;
        case 0x663f: goto loc_663f;
        case 0x6640: goto loc_6640;
        case 0x6643: goto loc_6643;
        case 0x6648: goto loc_6648;
        case 0x664e: goto loc_664e;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_663c:
    /* CALL $7a71 */
    /* 1f:663c */     gb_push16(ctx, 0x663f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_663f:
    /* RET NZ */
    /* 1f:663f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6640;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6640:
    /* CALL $7a75 */
    /* 1f:6640 */     gb_push16(ctx, 0x6643);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6643:
    /* CP $05 */
    /* 1f:6643 */     gb_cp8(ctx, 0x05);
    /* JP Z,$7a07 */
    /* 1f:6645 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6648;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6648:
    /* LD HL,$6651 */
    /* 1f:6648 */     ctx->hl = 0x6651;
    /* CALL $7a64 */
    /* 1f:664b */     gb_push16(ctx, 0x664e);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_664e:
    /* JP $7a8b */
    /* 1f:664e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6651 */
void func_1f_6651(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6627: goto loc_6627;
        case 0x662c: goto loc_662c;
        case 0x6631: goto loc_6631;
        case 0x6636: goto loc_6636;
        case 0x6651: goto loc_6651;
        case 0x665b: goto loc_665b;
        case 0x665d: goto loc_665d;
        case 0x6662: goto loc_6662;
        case 0x6667: goto loc_6667;
        case 0x666c: goto loc_666c;
        case 0x66a4: goto loc_66a4;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6627:
    /* CP $03 */
    /* 1f:6627 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a2c */
    /* 1f:6629 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x662c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_662c:
    /* CP $0c */
    /* 1f:662c */     gb_cp8(ctx, 0x0c);
    /* JP Z,$7a2c */
    /* 1f:662e */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6631;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6631:
    /* CP $13 */
    /* 1f:6631 */     gb_cp8(ctx, 0x13);
    /* JP Z,$7a2c */
    /* 1f:6633 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6636;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6636:
    /* LD HL,$6659 */
    /* 1f:6636 */     ctx->hl = 0x6659;
    /* JP $79e9 */
    /* 1f:6639 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6651:
    /* LD E,(HL) */
    /* 1f:6651 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 1f:6652 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 1f:6653 */     ctx->h = ctx->e;
    /* LD H,(HL) */
    /* 1f:6654 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,B */
    /* 1f:6655 */     ctx->l = ctx->b;
    /* LD H,(HL) */
    /* 1f:6656 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,B */
    /* 1f:6657 */     ctx->l = ctx->b;
    /* LD H,(HL) */
    /* 1f:6658 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NC,73 */
    /* 1f:6659 */     if (!ctx->f_c) {
        ctx->pc = 0x66a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x665b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_665b:
    /* LD H,B */
    /* 1f:665b */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:665c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x665d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_665d:
    /* LD B,$30 */
    /* 1f:665d */     ctx->b = 0x30;
    /* LD C,C */
    /* 1f:665f */     ctx->c = ctx->c;
    /* LD B,B */
    /* 1f:6660 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 1f:6661 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6662;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6662:
    /* LD B,$30 */
    /* 1f:6662 */     ctx->b = 0x30;
    /* LD C,C */
    /* 1f:6664 */     ctx->c = ctx->c;
    /* JR NZ,-64 */
    /* 1f:6665 */     if (!ctx->f_z) {
        ctx->pc = 0x6627;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6667;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6667:
    /* LD B,$30 */
    /* 1f:6667 */     ctx->b = 0x30;
    /* LD C,C */
    /* 1f:6669 */     ctx->c = ctx->c;
    /* NOP */
    /* 1f:666a */     /* NOP */
    /* RET NZ */
    /* 1f:666b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x666c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_666c:
    /* LD B,$21 */
    /* 1f:666c */     ctx->b = 0x21;
    /* ADC A,(HL) */
    /* 1f:666e */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,(HL) */
    /* 1f:666f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $79e9 */
    /* 1f:6670 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_66a4:
    /* warning: fallthrough to unanalyzed code at 0x66aa in bank 31 */
    return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6673 */
void func_1f_6673(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6673: goto loc_6673;
        case 0x6676: goto loc_6676;
        case 0x6677: goto loc_6677;
        case 0x667a: goto loc_667a;
        case 0x667f: goto loc_667f;
        case 0x6685: goto loc_6685;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6673:
    /* CALL $7a71 */
    /* 1f:6673 */     gb_push16(ctx, 0x6676);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6676:
    /* RET NZ */
    /* 1f:6676 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6677;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6677:
    /* CALL $7a75 */
    /* 1f:6677 */     gb_push16(ctx, 0x667a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_667a:
    /* CP $04 */
    /* 1f:667a */     gb_cp8(ctx, 0x04);
    /* JP Z,$7a07 */
    /* 1f:667c */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x667f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_667f:
    /* LD HL,$6688 */
    /* 1f:667f */     ctx->hl = 0x6688;
    /* CALL $7a64 */
    /* 1f:6682 */     gb_push16(ctx, 0x6685);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6685:
    /* JP $7a8b */
    /* 1f:6685 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6688 */
void func_1f_6688(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6688: goto loc_6688;
        case 0x66aa: goto loc_66aa;
        case 0x66af: goto loc_66af;
        case 0x66b4: goto loc_66b4;
        case 0x66b9: goto loc_66b9;
        case 0x66be: goto loc_66be;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6688:
    /* SUB E */
    /* 1f:6688 */     gb_sub8(ctx, ctx->e);
    /* LD H,(HL) */
    /* 1f:6689 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 1f:668a */     gb_sbc8(ctx, ctx->b);
    /* LD H,(HL) */
    /* 1f:668b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,L */
    /* 1f:668c */     gb_sbc8(ctx, ctx->l);
    /* LD H,(HL) */
    /* 1f:668d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:668e */     /* NOP */
    /* LD H,C */
    /* 1f:668f */     ctx->h = ctx->c;
    /* INC H */
    /* 1f:6690 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 1f:6691 */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 1f:6692 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:6693 */     /* NOP */
    /* LD D,C */
    /* 1f:6694 */     ctx->d = ctx->c;
    /* DEC H */
    /* 1f:6695 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* ADD A,B */
    /* 1f:6696 */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 1f:6697 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:6698 */     /* NOP */
    /* LD (HL-),A */
    /* 1f:6699 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:6699 */     ctx->hl--;
    /* DAA */
    /* 1f:669a */     gb_daa(ctx);
    /* ADD A,B */
    /* 1f:669b */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 1f:669c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:669d */     /* NOP */
    /* LD (HL+),A */
    /* 1f:669e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:669e */     ctx->hl++;
    /* INC (HL) */
    /* 1f:669f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,B */
    /* 1f:66a0 */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 1f:66a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($d379) */
    /* 1f:66a2 */     ctx->a = gb_read8(ctx, 0xd379);
    /* CP $05 */
    /* 1f:66a5 */     gb_cp8(ctx, 0x05);
    /* JP Z,$7a2c */
    /* 1f:66a7 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66aa;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_66aa:
    /* CP $08 */
    /* 1f:66aa */     gb_cp8(ctx, 0x08);
    /* JP Z,$7a2c */
    /* 1f:66ac */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66af;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66af:
    /* CP $0c */
    /* 1f:66af */     gb_cp8(ctx, 0x0c);
    /* JP Z,$7a2c */
    /* 1f:66b1 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66b4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66b4:
    /* CP $10 */
    /* 1f:66b4 */     gb_cp8(ctx, 0x10);
    /* JP Z,$7a2c */
    /* 1f:66b6 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66b9:
    /* CP $13 */
    /* 1f:66b9 */     gb_cp8(ctx, 0x13);
    /* JP Z,$7a2c */
    /* 1f:66bb */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66be;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66be:
    /* LD HL,$66d6 */
    /* 1f:66be */     ctx->hl = 0x66d6;
    /* JP $79e9 */
    /* 1f:66c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:66c4 */
void func_1f_66c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66c4: goto loc_66c4;
        case 0x66c7: goto loc_66c7;
        case 0x66c8: goto loc_66c8;
        case 0x66cb: goto loc_66cb;
        case 0x66d0: goto loc_66d0;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_66c4:
    /* CALL $7a71 */
    /* 1f:66c4 */     gb_push16(ctx, 0x66c7);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66c7:
    /* RET NZ */
    /* 1f:66c7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66c8:
    /* CALL $7a75 */
    /* 1f:66c8 */     gb_push16(ctx, 0x66cb);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66cb:
    /* CP $02 */
    /* 1f:66cb */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a07 */
    /* 1f:66cd */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66d0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66d0:
    /* LD HL,$66db */
    /* 1f:66d0 */     ctx->hl = 0x66db;
    /* JP $7a8b */
    /* 1f:66d3 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:66e0 */
void func_1f_66e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x66e0: goto loc_66e0;
        case 0x66e8: goto loc_66e8;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_66e0:
    /* LD A,($d379) */
    /* 1f:66e0 */     ctx->a = gb_read8(ctx, 0xd379);
    /* CP $0c */
    /* 1f:66e3 */     gb_cp8(ctx, 0x0c);
    /* JP Z,$7a2c */
    /* 1f:66e5 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66e8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_66e8:
    /* LD A,$03 */
    /* 1f:66e8 */     ctx->a = 0x03;
    /* LD ($d3bf),A */
    /* 1f:66ea */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6718 */
    /* 1f:66ed */     ctx->hl = 0x6718;
    /* JP $79e9 */
    /* 1f:66f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:66f3 */
void func_1f_66f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66f3: goto loc_66f3;
        case 0x66f6: goto loc_66f6;
        case 0x66f7: goto loc_66f7;
        case 0x66fa: goto loc_66fa;
        case 0x66fe: goto loc_66fe;
        case 0x6704: goto loc_6704;
        case 0x6707: goto loc_6707;
        case 0x670a: goto loc_670a;
        case 0x670d: goto loc_670d;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_66f3:
    /* CALL $7a71 */
    /* 1f:66f3 */     gb_push16(ctx, 0x66f6);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66f6:
    /* RET NZ */
    /* 1f:66f6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66f7:
    /* CALL $7a75 */
    /* 1f:66f7 */     gb_push16(ctx, 0x66fa);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66fa:
    /* CP $04 */
    /* 1f:66fa */     gb_cp8(ctx, 0x04);
    /* JR Z,9 */
    /* 1f:66fc */     if (ctx->f_z) {
        ctx->pc = 0x6707;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66fe:
    /* LD HL,$6712 */
    /* 1f:66fe */     ctx->hl = 0x6712;
    /* CALL $7a64 */
    /* 1f:6701 */     gb_push16(ctx, 0x6704);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6704:
    /* JP $7a25 */
    /* 1f:6704 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6707:
    /* CALL $7aac */
    /* 1f:6707 */     gb_push16(ctx, 0x670a);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_670a:
    /* JP Z,$7a07 */
    /* 1f:670a */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x670d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_670d:
    /* LD A,$01 */
    /* 1f:670d */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:670f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6710 */     gb_tick(ctx, 12);
    ctx->pc = 0x66fe; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6712 */
void func_1f_6712(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6712: goto loc_6712;
        case 0x6716: goto loc_6716;
        case 0x671c: goto loc_671c;
        case 0x677d: goto loc_677d;
        case 0x6787: goto loc_6787;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6712:
    /* DEC E */
    /* 1f:6712 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:6713 */     ctx->h = ctx->a;
    /* JR NZ,103 */
    /* 1f:6714 */     if (!ctx->f_z) {
        ctx->pc = 0x677d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6716;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6716:
    /* INC HL */
    /* 1f:6716 */     ctx->hl++;
    /* LD H,A */
    /* 1f:6717 */     ctx->h = ctx->a;
    /* NOP */
    /* 1f:6718 */     /* NOP */
    /* AND E */
    /* 1f:6719 */     gb_and8(ctx, ctx->e);
    /* INC A */
    /* 1f:671a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:671b */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x671c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_671c:
    /* INC BC */
    /* 1f:671c */     ctx->bc++;
    /* DEC A */
    /* 1f:671d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 1f:671e */     /* NOP */
    /* INC BC */
    /* 1f:671f */     ctx->bc++;
    /* LD A,$00 */
    /* 1f:6720 */     ctx->a = 0x00;
    /* INC BC */
    /* 1f:6722 */     ctx->bc++;
    /* CCF */
    /* 1f:6723 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 1f:6724 */     /* NOP */
    /* INC BC */
    /* 1f:6725 */     ctx->bc++;
    /* LD HL,$674f */
    /* 1f:6726 */     ctx->hl = 0x674f;
    /* JP $79e9 */
    /* 1f:6729 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_677d:
    /* ADC A,L */
    /* 1f:677d */     gb_adc8(ctx, ctx->l);
    /* LD H,A */
    /* 1f:677e */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 1f:677f */     gb_adc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:6780 */     ctx->h = ctx->a;
    /* ADD A,E */
    /* 1f:6781 */     gb_add8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:6782 */     ctx->h = ctx->a;
    /* SCF */
    /* 1f:6783 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,B */
    /* 1f:6784 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 1f:6785 */     ctx->b = ctx->a;
    /* RET NZ */
    /* 1f:6786 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6787;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6787:
    /* LD BC,$6000 */
    /* 1f:6787 */     ctx->bc = 0x6000;
    /* DAA */
    /* 1f:678a */     gb_daa(ctx);
    /* ADD A,B */
    /* 1f:678b */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:678c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:678d */     /* NOP */
    /* AND B */
    /* 1f:678e */     gb_and8(ctx, ctx->b);
    /* DEC D */
    /* 1f:678f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:6790 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6791 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$67aa */
    /* 1f:6792 */     ctx->hl = 0x67aa;
    /* JP $79e9 */
    /* 1f:6795 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:672c */
void func_1f_672c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x672c: goto loc_672c;
        case 0x672f: goto loc_672f;
        case 0x6730: goto loc_6730;
        case 0x6737: goto loc_6737;
        case 0x673c: goto loc_673c;
        case 0x6742: goto loc_6742;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_672c:
    /* CALL $7a71 */
    /* 1f:672c */     gb_push16(ctx, 0x672f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_672f:
    /* RET NZ */
    /* 1f:672f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6730;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6730:
    /* LD A,$33 */
    /* 1f:6730 */     ctx->a = 0x33;
    /* LDH ($FF00+$20),A */
    /* 1f:6732 */     gb_write8(ctx, 0xff20, ctx->a);
    /* CALL $7a75 */
    /* 1f:6734 */     gb_push16(ctx, 0x6737);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6737:
    /* CP $06 */
    /* 1f:6737 */     gb_cp8(ctx, 0x06);
    /* JP Z,$7a07 */
    /* 1f:6739 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x673c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_673c:
    /* LD HL,$6745 */
    /* 1f:673c */     ctx->hl = 0x6745;
    /* CALL $7a64 */
    /* 1f:673f */     gb_push16(ctx, 0x6742);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6742:
    /* JP $7a25 */
    /* 1f:6742 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6745 */
void func_1f_6745(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x671c: goto loc_671c;
        case 0x6745: goto loc_6745;
        case 0x6753: goto loc_6753;
        case 0x6756: goto loc_6756;
        case 0x6759: goto loc_6759;
        case 0x675c: goto loc_675c;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_671c:
    /* INC BC */
    /* 1f:671c */     ctx->bc++;
    /* DEC A */
    /* 1f:671d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 1f:671e */     /* NOP */
    /* INC BC */
    /* 1f:671f */     ctx->bc++;
    /* LD A,$00 */
    /* 1f:6720 */     ctx->a = 0x00;
    /* INC BC */
    /* 1f:6722 */     ctx->bc++;
    /* CCF */
    /* 1f:6723 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 1f:6724 */     /* NOP */
    /* INC BC */
    /* 1f:6725 */     ctx->bc++;
    /* LD HL,$674f */
    /* 1f:6726 */     ctx->hl = 0x674f;
    /* JP $79e9 */
    /* 1f:6729 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6745:
    /* LD D,H */
    /* 1f:6745 */     ctx->d = ctx->h;
    /* LD H,A */
    /* 1f:6746 */     ctx->h = ctx->a;
    /* LD D,A */
    /* 1f:6747 */     ctx->d = ctx->a;
    /* LD H,A */
    /* 1f:6748 */     ctx->h = ctx->a;
    /* LD E,D */
    /* 1f:6749 */     ctx->e = ctx->d;
    /* LD H,A */
    /* 1f:674a */     ctx->h = ctx->a;
    /* LD E,L */
    /* 1f:674b */     ctx->e = ctx->l;
    /* LD H,A */
    /* 1f:674c */     ctx->h = ctx->a;
    /* LD E,L */
    /* 1f:674d */     ctx->e = ctx->l;
    /* LD H,A */
    /* 1f:674e */     ctx->h = ctx->a;
    /* INC SP */
    /* 1f:674f */     ctx->sp++;
    /* AND B */
    /* 1f:6750 */     gb_and8(ctx, ctx->b);
    /* LD (HL),D */
    /* 1f:6751 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET NZ */
    /* 1f:6752 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6753;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6753:
    /* INC B */
    /* 1f:6753 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,D */
    /* 1f:6754 */     ctx->d = ctx->d;
    /* RET NZ */
    /* 1f:6755 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6756;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6756:
    /* INC B */
    /* 1f:6756 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,B */
    /* 1f:6757 */     ctx->d = ctx->b;
    /* RET NZ */
    /* 1f:6758 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6759;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6759:
    /* INC B */
    /* 1f:6759 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 1f:675a */     if (!ctx->f_c) {
        ctx->pc = 0x671c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x675c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_675c:
    /* INC B */
    /* 1f:675c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 1f:675d */     gb_stop(ctx);
    /* INC B */
    /* 1f:675f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$6783 */
    /* 1f:6760 */     ctx->hl = 0x6783;
    /* JP $79e9 */
    /* 1f:6763 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6766 */
void func_1f_6766(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6766: goto loc_6766;
        case 0x6769: goto loc_6769;
        case 0x676a: goto loc_676a;
        case 0x676d: goto loc_676d;
        case 0x6772: goto loc_6772;
        case 0x6778: goto loc_6778;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6766:
    /* CALL $7a71 */
    /* 1f:6766 */     gb_push16(ctx, 0x6769);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6769:
    /* RET NZ */
    /* 1f:6769 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x676a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_676a:
    /* CALL $7a75 */
    /* 1f:676a */     gb_push16(ctx, 0x676d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_676d:
    /* CP $05 */
    /* 1f:676d */     gb_cp8(ctx, 0x05);
    /* JP Z,$7a07 */
    /* 1f:676f */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6772;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6772:
    /* LD HL,$677b */
    /* 1f:6772 */     ctx->hl = 0x677b;
    /* CALL $7a64 */
    /* 1f:6775 */     gb_push16(ctx, 0x6778);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6778:
    /* JP $7a8b */
    /* 1f:6778 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:677b */
void func_1f_677b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x677b: goto loc_677b;
        case 0x677d: goto loc_677d;
        case 0x6787: goto loc_6787;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_677b:
    /* ADC A,B */
    /* 1f:677b */     gb_adc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:677c */     ctx->h = ctx->a;
    ctx->pc = 0x677d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_677d:
    /* ADC A,L */
    /* 1f:677d */     gb_adc8(ctx, ctx->l);
    /* LD H,A */
    /* 1f:677e */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 1f:677f */     gb_adc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:6780 */     ctx->h = ctx->a;
    /* ADD A,E */
    /* 1f:6781 */     gb_add8(ctx, ctx->e);
    /* LD H,A */
    /* 1f:6782 */     ctx->h = ctx->a;
    /* SCF */
    /* 1f:6783 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,B */
    /* 1f:6784 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 1f:6785 */     ctx->b = ctx->a;
    /* RET NZ */
    /* 1f:6786 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6787;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6787:
    /* LD BC,$6000 */
    /* 1f:6787 */     ctx->bc = 0x6000;
    /* DAA */
    /* 1f:678a */     gb_daa(ctx);
    /* ADD A,B */
    /* 1f:678b */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:678c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:678d */     /* NOP */
    /* AND B */
    /* 1f:678e */     gb_and8(ctx, ctx->b);
    /* DEC D */
    /* 1f:678f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:6790 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6791 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$67aa */
    /* 1f:6792 */     ctx->hl = 0x67aa;
    /* JP $79e9 */
    /* 1f:6795 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6798 */
void func_1f_6798(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6798: goto loc_6798;
        case 0x679b: goto loc_679b;
        case 0x679c: goto loc_679c;
        case 0x679f: goto loc_679f;
        case 0x67a4: goto loc_67a4;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6798:
    /* CALL $7a71 */
    /* 1f:6798 */     gb_push16(ctx, 0x679b);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_679b:
    /* RET NZ */
    /* 1f:679b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x679c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_679c:
    /* CALL $7a75 */
    /* 1f:679c */     gb_push16(ctx, 0x679f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_679f:
    /* CP $02 */
    /* 1f:679f */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a07 */
    /* 1f:67a1 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67a4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67a4:
    /* LD HL,$67af */
    /* 1f:67a4 */     ctx->hl = 0x67af;
    /* JP $7a8b */
    /* 1f:67a7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:67b2 */
void func_1f_67b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x67b2: goto loc_67b2;
        case 0x67b3: goto loc_67b3;
        case 0x67bc: goto loc_67bc;
        case 0x67c1: goto loc_67c1;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_67b2:
    /* RET NZ */
    /* 1f:67b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x67b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67b3:
    /* LD (BC),A */
    /* 1f:67b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,($d379) */
    /* 1f:67b4 */     ctx->a = gb_read8(ctx, 0xd379);
    /* CP $02 */
    /* 1f:67b7 */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a2c */
    /* 1f:67b9 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67bc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_67bc:
    /* CP $03 */
    /* 1f:67bc */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a2c */
    /* 1f:67be */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67c1:
    /* LD HL,$67e4 */
    /* 1f:67c1 */     ctx->hl = 0x67e4;
    /* JP $79e9 */
    /* 1f:67c4 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:67c7 */
void func_1f_67c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67c7: goto loc_67c7;
        case 0x67ca: goto loc_67ca;
        case 0x67cb: goto loc_67cb;
        case 0x67ce: goto loc_67ce;
        case 0x67d3: goto loc_67d3;
        case 0x67d9: goto loc_67d9;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_67c7:
    /* CALL $7a71 */
    /* 1f:67c7 */     gb_push16(ctx, 0x67ca);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ca:
    /* RET NZ */
    /* 1f:67ca */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x67cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67cb:
    /* CALL $7a75 */
    /* 1f:67cb */     gb_push16(ctx, 0x67ce);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ce:
    /* CP $05 */
    /* 1f:67ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$7a07 */
    /* 1f:67d0 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67d3:
    /* LD HL,$67dc */
    /* 1f:67d3 */     ctx->hl = 0x67dc;
    /* CALL $7a64 */
    /* 1f:67d6 */     gb_push16(ctx, 0x67d9);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_67d9:
    /* JP $7a25 */
    /* 1f:67d9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:67f5 */
void func_1f_67f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67f5: goto loc_67f5;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_67f5:
    /* LD A,$0e */
    /* 1f:67f5 */     ctx->a = 0x0e;
    /* LD ($d3bf),A */
    /* 1f:67f7 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6823 */
    /* 1f:67fa */     ctx->hl = 0x6823;
    /* JP $79e9 */
    /* 1f:67fd */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6800 */
void func_1f_6800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6800: goto loc_6800;
        case 0x6803: goto loc_6803;
        case 0x6804: goto loc_6804;
        case 0x6807: goto loc_6807;
        case 0x680b: goto loc_680b;
        case 0x6811: goto loc_6811;
        case 0x6814: goto loc_6814;
        case 0x6817: goto loc_6817;
        case 0x681a: goto loc_681a;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6800:
    /* CALL $7a71 */
    /* 1f:6800 */     gb_push16(ctx, 0x6803);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6803:
    /* RET NZ */
    /* 1f:6803 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6804;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6804:
    /* CALL $7a75 */
    /* 1f:6804 */     gb_push16(ctx, 0x6807);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6807:
    /* CP $03 */
    /* 1f:6807 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6809 */     if (ctx->f_z) {
        ctx->pc = 0x6814;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x680b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_680b:
    /* LD HL,$681f */
    /* 1f:680b */     ctx->hl = 0x681f;
    /* CALL $7a64 */
    /* 1f:680e */     gb_push16(ctx, 0x6811);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6811:
    /* JP $7a25 */
    /* 1f:6811 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6814:
    /* CALL $7aac */
    /* 1f:6814 */     gb_push16(ctx, 0x6817);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6817:
    /* JP Z,$7a01 */
    /* 1f:6817 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x681a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_681a:
    /* LD A,$01 */
    /* 1f:681a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:681c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:681d */     gb_tick(ctx, 12);
    ctx->pc = 0x680b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:681f */
void func_1f_681f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x681f: goto loc_681f;
        case 0x6821: goto loc_6821;
        case 0x6889: goto loc_6889;
        case 0x688d: goto loc_688d;
        case 0x6892: goto loc_6892;
        case 0x68d0: goto loc_68d0;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_681f:
    /* JR Z,104 */
    /* 1f:681f */     if (ctx->f_z) {
        ctx->pc = 0x6889;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6821;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6821:
    /* DEC HL */
    /* 1f:6821 */     ctx->hl--;
    /* LD L,B */
    /* 1f:6822 */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:6823 */     /* NOP */
    /* LD H,A */
    /* 1f:6824 */     ctx->h = ctx->a;
    /* RRCA */
    /* 1f:6825 */     gb_rrca(ctx);
    /* ADD A,B */
    /* 1f:6826 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6827 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,B */
    /* 1f:6828 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:6829 */     /* NOP */
    /* LD (BC),A */
    /* 1f:682a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 1f:682b */     gb_rrca(ctx);
    /* NOP */
    /* 1f:682c */     /* NOP */
    /* LD (BC),A */
    /* 1f:682d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$684d */
    /* 1f:682e */     ctx->hl = 0x684d;
    /* JP $79e9 */
    /* 1f:6831 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6889:
    /* INC BC */
    /* 1f:6889 */     ctx->bc++;
    /* ADD A,B */
    /* 1f:688a */     gb_add8(ctx, ctx->b);
    /* JR NC,0 */
    /* 1f:688b */     if (!ctx->f_c) {
        ctx->pc = 0x688d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x688d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_688d:
    /* LD H,A */
    /* 1f:688d */     ctx->h = ctx->a;
    /* INC BC */
    /* 1f:688e */     ctx->bc++;
    /* ADD A,B */
    /* 1f:688f */     gb_add8(ctx, ctx->b);
    /* JR NZ,62 */
    /* 1f:6890 */     if (!ctx->f_z) {
        ctx->pc = 0x68d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6892;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6892:
    /* INC BC */
    /* 1f:6892 */     ctx->bc++;
    /* LD ($d3bf),A */
    /* 1f:6893 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$68d2 */
    /* 1f:6896 */     ctx->hl = 0x68d2;
    /* JP $79e9 */
    /* 1f:6899 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_68d0:
    /* warning: fallthrough to unanalyzed code at 0x68c8 in bank 31 */
    return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6834 */
void func_1f_6834(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6834: goto loc_6834;
        case 0x6837: goto loc_6837;
        case 0x6838: goto loc_6838;
        case 0x683b: goto loc_683b;
        case 0x6840: goto loc_6840;
        case 0x6846: goto loc_6846;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6834:
    /* CALL $7a71 */
    /* 1f:6834 */     gb_push16(ctx, 0x6837);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6837:
    /* RET NZ */
    /* 1f:6837 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6838:
    /* CALL $7a75 */
    /* 1f:6838 */     gb_push16(ctx, 0x683b);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_683b:
    /* CP $03 */
    /* 1f:683b */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a07 */
    /* 1f:683d */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6840;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6840:
    /* LD HL,$6849 */
    /* 1f:6840 */     ctx->hl = 0x6849;
    /* CALL $7a64 */
    /* 1f:6843 */     gb_push16(ctx, 0x6846);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6846:
    /* JP $7a8b */
    /* 1f:6846 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:685c */
void func_1f_685c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x685c: goto loc_685c;
        case 0x6863: goto loc_6863;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_685c:
    /* LD A,($d379) */
    /* 1f:685c */     ctx->a = gb_read8(ctx, 0xd379);
    /* AND A */
    /* 1f:685f */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:6860 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6863;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6863:
    /* LD HL,$6882 */
    /* 1f:6863 */     ctx->hl = 0x6882;
    /* JP $79e9 */
    /* 1f:6866 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6869 */
void func_1f_6869(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6869: goto loc_6869;
        case 0x686c: goto loc_686c;
        case 0x686d: goto loc_686d;
        case 0x6870: goto loc_6870;
        case 0x6875: goto loc_6875;
        case 0x687b: goto loc_687b;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6869:
    /* CALL $7a71 */
    /* 1f:6869 */     gb_push16(ctx, 0x686c);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_686c:
    /* RET NZ */
    /* 1f:686c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x686d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_686d:
    /* CALL $7a75 */
    /* 1f:686d */     gb_push16(ctx, 0x6870);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6870:
    /* CP $03 */
    /* 1f:6870 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a07 */
    /* 1f:6872 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6875;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6875:
    /* LD HL,$687e */
    /* 1f:6875 */     ctx->hl = 0x687e;
    /* CALL $7a64 */
    /* 1f:6878 */     gb_push16(ctx, 0x687b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_687b:
    /* JP $7a8b */
    /* 1f:687b */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:687e */
void func_1f_687e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6806: goto loc_6806;
        case 0x6807: goto loc_6807;
        case 0x680b: goto loc_680b;
        case 0x6811: goto loc_6811;
        case 0x6814: goto loc_6814;
        case 0x6817: goto loc_6817;
        case 0x681a: goto loc_681a;
        case 0x687e: goto loc_687e;
        case 0x6886: goto loc_6886;
        case 0x6888: goto loc_6888;
        case 0x6889: goto loc_6889;
        case 0x688d: goto loc_688d;
        case 0x6892: goto loc_6892;
        case 0x68d0: goto loc_68d0;
        case 0x79e9: goto loc_79e9;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6806:
    /* LD A,D */
    /* 1f:6806 */     ctx->a = ctx->d;
    ctx->pc = 0x6807;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6807:
    /* CP $03 */
    /* 1f:6807 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6809 */     if (ctx->f_z) {
        ctx->pc = 0x6814;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x680b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_680b:
    /* LD HL,$681f */
    /* 1f:680b */     ctx->hl = 0x681f;
    /* CALL $7a64 */
    /* 1f:680e */     gb_push16(ctx, 0x6811);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6811:
    /* JP $7a25 */
    /* 1f:6811 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6814:
    /* CALL $7aac */
    /* 1f:6814 */     gb_push16(ctx, 0x6817);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6817:
    /* JP Z,$7a01 */
    /* 1f:6817 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x681a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_681a:
    /* LD A,$01 */
    /* 1f:681a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:681c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:681d */     gb_tick(ctx, 12);
    ctx->pc = 0x680b; return;
loc_687e:
    /* ADD A,A */
    /* 1f:687e */     gb_add8(ctx, ctx->a);
    /* LD L,B */
    /* 1f:687f */     ctx->l = ctx->b;
    /* ADC A,H */
    /* 1f:6880 */     gb_adc8(ctx, ctx->h);
    /* LD L,B */
    /* 1f:6881 */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:6882 */     /* NOP */
    /* RRCA */
    /* 1f:6883 */     gb_rrca(ctx);
    /* JR NC,-128 */
    /* 1f:6884 */     if (!ctx->f_c) {
        ctx->pc = 0x6806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6886;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6886:
    /* JR NZ,0 */
    /* 1f:6886 */     if (!ctx->f_z) {
        ctx->pc = 0x6888;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6888;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6888:
    /* LD H,B */
    /* 1f:6888 */     ctx->h = ctx->b;
    ctx->pc = 0x6889;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6889:
    /* INC BC */
    /* 1f:6889 */     ctx->bc++;
    /* ADD A,B */
    /* 1f:688a */     gb_add8(ctx, ctx->b);
    /* JR NC,0 */
    /* 1f:688b */     if (!ctx->f_c) {
        ctx->pc = 0x688d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x688d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_688d:
    /* LD H,A */
    /* 1f:688d */     ctx->h = ctx->a;
    /* INC BC */
    /* 1f:688e */     ctx->bc++;
    /* ADD A,B */
    /* 1f:688f */     gb_add8(ctx, ctx->b);
    /* JR NZ,62 */
    /* 1f:6890 */     if (!ctx->f_z) {
        ctx->pc = 0x68d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6892;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6892:
    /* INC BC */
    /* 1f:6892 */     ctx->bc++;
    /* LD ($d3bf),A */
    /* 1f:6893 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$68d2 */
    /* 1f:6896 */     ctx->hl = 0x68d2;
    /* JP $79e9 */
    /* 1f:6899 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_68d0:
    /* warning: fallthrough to unanalyzed code at 0x68c8 in bank 31 */
    return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:689c */
void func_1f_689c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x689c: goto loc_689c;
        case 0x689f: goto loc_689f;
        case 0x68a0: goto loc_68a0;
        case 0x68a3: goto loc_68a3;
        case 0x68a7: goto loc_68a7;
        case 0x68ad: goto loc_68ad;
        case 0x68b0: goto loc_68b0;
        case 0x68b3: goto loc_68b3;
        case 0x68b6: goto loc_68b6;
        case 0x68ba: goto loc_68ba;
        case 0x68bd: goto loc_68bd;
        case 0x68c3: goto loc_68c3;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_689c:
    /* CALL $7a71 */
    /* 1f:689c */     gb_push16(ctx, 0x689f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_689f:
    /* RET NZ */
    /* 1f:689f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68a0:
    /* CALL $7a75 */
    /* 1f:68a0 */     gb_push16(ctx, 0x68a3);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68a3:
    /* CP $06 */
    /* 1f:68a3 */     gb_cp8(ctx, 0x06);
    /* JR Z,9 */
    /* 1f:68a5 */     if (ctx->f_z) {
        ctx->pc = 0x68b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68a7:
    /* LD HL,$68c8 */
    /* 1f:68a7 */     ctx->hl = 0x68c8;
    /* CALL $7a64 */
    /* 1f:68aa */     gb_push16(ctx, 0x68ad);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_68ad:
    /* JP $7a25 */
    /* 1f:68ad */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_68b0:
    /* CALL $7aac */
    /* 1f:68b0 */     gb_push16(ctx, 0x68b3);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68b3:
    /* JP Z,$7a01 */
    /* 1f:68b3 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68b6:
    /* CP $01 */
    /* 1f:68b6 */     gb_cp8(ctx, 0x01);
    /* JR Z,9 */
    /* 1f:68b8 */     if (ctx->f_z) {
        ctx->pc = 0x68c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68ba:
    /* LD HL,$68e6 */
    /* 1f:68ba */     ctx->hl = 0x68e6;
    ctx->pc = 0x68bd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68bd:
    /* LD A,$01 */
    /* 1f:68bd */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:68bf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $7a8b */
    /* 1f:68c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_68c3:
    /* LD HL,$68eb */
    /* 1f:68c3 */     ctx->hl = 0x68eb;
    /* JR -11 */
    /* 1f:68c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x68bd; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:68f5 */
void func_1f_68f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68f5: goto loc_68f5;
        case 0x68f9: goto loc_68f9;
        case 0x68fa: goto loc_68fa;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        default: break;
    }

loc_68f5:
    /* LD A,C */
    /* 1f:68f5 */     ctx->a = ctx->c;
    /* CALL $7a71 */
    /* 1f:68f6 */     gb_push16(ctx, 0x68f9);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_68f9:
    /* RET NZ */
    /* 1f:68f9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68fa:
    /* JP $7a01 */
    /* 1f:68fa */     gb_tick(ctx, 16);
    ctx->pc = 0x7a01; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
}

/* Function at 1f:68fe */
void func_1f_68fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68fe: goto loc_68fe;
        case 0x6903: goto loc_6903;
        case 0x6924: goto loc_6924;
        case 0x6927: goto loc_6927;
        case 0x6932: goto loc_6932;
        case 0x693d: goto loc_693d;
        case 0x6990: goto loc_6990;
        case 0x699f: goto loc_699f;
        case 0x69a0: goto loc_69a0;
        case 0x69bc: goto loc_69bc;
        case 0x69c1: goto loc_69c1;
        case 0x69c4: goto loc_69c4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_68fe:
    /* LDH A,($FF00+$a0) */
    /* 1f:68fe */     ctx->a = gb_read8(ctx, 0xffa0);
    /* ADD A,B */
    /* 1f:6900 */     gb_add8(ctx, ctx->b);
    /* JR NZ,33 */
    /* 1f:6901 */     if (!ctx->f_z) {
        ctx->pc = 0x6924;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6903;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6903:
    /* DEC HL */
    /* 1f:6903 */     ctx->hl--;
    /* LD L,C */
    /* 1f:6904 */     ctx->l = ctx->c;
    /* JP $79e9 */
    /* 1f:6905 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6924:
    /* LD L,C */
    /* 1f:6924 */     ctx->l = ctx->c;
    /* JR NC,105 */
    /* 1f:6925 */     if (!ctx->f_c) {
        ctx->pc = 0x6990;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6927;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6927:
    /* ADD HL,SP */
    /* 1f:6927 */     gb_add16(ctx, ctx->sp);
    /* LD L,C */
    /* 1f:6928 */     ctx->l = ctx->c;
    /* INC A */
    /* 1f:6929 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,C */
    /* 1f:692a */     ctx->l = ctx->c;
    /* NOP */
    /* 1f:692b */     /* NOP */
    /* LD L,C */
    /* 1f:692c */     ctx->l = ctx->c;
    /* CP B */
    /* 1f:692d */     gb_cp8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:692e */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:692f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* XOR B */
    /* 1f:6930 */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 1f:6931 */     /* NOP */
    ctx->pc = 0x6932;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6932:
    /* LD (BC),A */
    /* 1f:6932 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 1f:6933 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 1f:6934 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6935 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADC A,B */
    /* 1f:6936 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 1f:6937 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6938 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CP B */
    /* 1f:6939 */     gb_cp8(ctx, ctx->b);
    /* NOP */
    /* 1f:693a */     /* NOP */
    /* LD (BC),A */
    /* 1f:693b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET Z */
    /* 1f:693c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x693d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_693d:
    /* NOP */
    /* 1f:693d */     /* NOP */
    /* LD (BC),A */
    /* 1f:693e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$699c */
    /* 1f:693f */     ctx->hl = 0x699c;
    /* JP $79e9 */
    /* 1f:6942 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6990:
    /* OR L */
    /* 1f:6990 */     gb_or8(ctx, ctx->l);
    /* LD L,C */
    /* 1f:6991 */     ctx->l = ctx->c;
    /* OR B */
    /* 1f:6992 */     gb_or8(ctx, ctx->b);
    /* LD L,C */
    /* 1f:6993 */     ctx->l = ctx->c;
    /* XOR E */
    /* 1f:6994 */     gb_xor8(ctx, ctx->e);
    /* LD L,C */
    /* 1f:6995 */     ctx->l = ctx->c;
    /* AND (HL) */
    /* 1f:6996 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,C */
    /* 1f:6997 */     ctx->l = ctx->c;
    /* AND C */
    /* 1f:6998 */     gb_and8(ctx, ctx->c);
    /* LD L,C */
    /* 1f:6999 */     ctx->l = ctx->c;
    /* SBC A,H */
    /* 1f:699a */     gb_sbc8(ctx, ctx->h);
    /* LD L,C */
    /* 1f:699b */     ctx->l = ctx->c;
    /* SCF */
    /* 1f:699c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR NZ,37 */
    /* 1f:699d */     if (!ctx->f_z) {
        ctx->pc = 0x69c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x699f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_699f:
    /* RET NZ */
    /* 1f:699f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69a0:
    /* LD BC,$4000 */
    /* 1f:69a0 */     ctx->bc = 0x4000;
    /* DAA */
    /* 1f:69a3 */     gb_daa(ctx);
    /* ADD A,B */
    /* 1f:69a4 */     gb_add8(ctx, ctx->b);
    /* LD BC,$6000 */
    /* 1f:69a5 */     ctx->bc = 0x6000;
    /* DEC (HL) */
    /* 1f:69a8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,B */
    /* 1f:69a9 */     gb_add8(ctx, ctx->b);
    /* LD BC,$8000 */
    /* 1f:69aa */     ctx->bc = 0x8000;
    /* SCF */
    /* 1f:69ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD A,B */
    /* 1f:69ae */     gb_add8(ctx, ctx->b);
    /* LD BC,$a000 */
    /* 1f:69af */     ctx->bc = 0xa000;
    /* LD C,L */
    /* 1f:69b2 */     ctx->c = ctx->l;
    /* ADD A,B */
    /* 1f:69b3 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69b5 */     /* NOP */
    /* OR B */
    /* 1f:69b6 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 1f:69b7 */     ctx->c = ctx->a;
    /* ADD A,B */
    /* 1f:69b8 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69ba */     /* NOP */
    /* RET NZ */
    /* 1f:69bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69bc;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_69bc:
    /* LD E,L */
    /* 1f:69bc */     ctx->e = ctx->l;
    /* ADD A,B */
    /* 1f:69bd */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69bf */     /* NOP */
    /* RET NC */
    /* 1f:69c0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x69c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69c1:
    /* LD E,A */
    /* 1f:69c1 */     ctx->e = ctx->a;
    /* ADD A,B */
    /* 1f:69c2 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69c3 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x69c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69c4:
    /* NOP */
    /* 1f:69c4 */     /* NOP */
    /* LDH ($FF00+$6d),A */
    /* 1f:69c5 */     gb_write8(ctx, 0xff6d, ctx->a);
    /* ADD A,B */
    /* 1f:69c7 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$69ec */
    /* 1f:69c9 */     ctx->hl = 0x69ec;
    /* JP $79e9 */
    /* 1f:69cc */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6908 */
void func_1f_6908(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6908: goto loc_6908;
        case 0x690b: goto loc_690b;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6914: goto loc_6914;
        case 0x691a: goto loc_691a;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6908:
    /* CALL $7a71 */
    /* 1f:6908 */     gb_push16(ctx, 0x690b);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690b:
    /* RET NZ */
    /* 1f:690b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x690c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_690c:
    /* CALL $7a75 */
    /* 1f:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* CP $08 */
    /* 1f:690f */     gb_cp8(ctx, 0x08);
    /* JP Z,$7a01 */
    /* 1f:6911 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6914;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6914:
    /* LD HL,$691d */
    /* 1f:6914 */     ctx->hl = 0x691d;
    /* CALL $7a64 */
    /* 1f:6917 */     gb_push16(ctx, 0x691a);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_691a:
    /* JP $7a25 */
    /* 1f:691a */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6945 */
void func_1f_6945(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6945: goto loc_6945;
        case 0x6948: goto loc_6948;
        case 0x6949: goto loc_6949;
        case 0x694c: goto loc_694c;
        case 0x6951: goto loc_6951;
        case 0x6957: goto loc_6957;
        case 0x695e: goto loc_695e;
        case 0x6961: goto loc_6961;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6945:
    /* CALL $7a71 */
    /* 1f:6945 */     gb_push16(ctx, 0x6948);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6948:
    /* RET NZ */
    /* 1f:6948 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6949;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6949:
    /* CALL $7a75 */
    /* 1f:6949 */     gb_push16(ctx, 0x694c);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_694c:
    /* CP $1a */
    /* 1f:694c */     gb_cp8(ctx, 0x1a);
    /* JP Z,$7a07 */
    /* 1f:694e */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6951;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6951:
    /* LD HL,$696a */
    /* 1f:6951 */     ctx->hl = 0x696a;
    /* CALL $7a64 */
    /* 1f:6954 */     gb_push16(ctx, 0x6957);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6957:
    /* LD A,($d398) */
    /* 1f:6957 */     ctx->a = gb_read8(ctx, 0xd398);
    /* CP $11 */
    /* 1f:695a */     gb_cp8(ctx, 0x11);
    /* JR NC,3 */
    /* 1f:695c */     if (!ctx->f_c) {
        ctx->pc = 0x6961;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x695e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_695e:
    /* JP $7a8b */
    /* 1f:695e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_6961:
    /* INC HL */
    /* 1f:6961 */     ctx->hl++;
    /* INC HL */
    /* 1f:6962 */     ctx->hl++;
    /* LD A,$20 */
    /* 1f:6963 */     ctx->a = 0x20;
    /* LDH ($FF00+$21),A */
    /* 1f:6965 */     gb_write8(ctx, 0xff21, ctx->a);
    /* JP $7a25 */
    /* 1f:6967 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:697f */
void func_1f_697f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x697f: goto loc_697f;
        case 0x698d: goto loc_698d;
        case 0x6990: goto loc_6990;
        case 0x699f: goto loc_699f;
        case 0x69a0: goto loc_69a0;
        case 0x69bc: goto loc_69bc;
        case 0x69c1: goto loc_69c1;
        case 0x69c4: goto loc_69c4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_697f:
    /* LD L,C */
    /* 1f:697f */     ctx->l = ctx->c;
    /* OR B */
    /* 1f:6980 */     gb_or8(ctx, ctx->b);
    /* LD L,C */
    /* 1f:6981 */     ctx->l = ctx->c;
    /* XOR E */
    /* 1f:6982 */     gb_xor8(ctx, ctx->e);
    /* LD L,C */
    /* 1f:6983 */     ctx->l = ctx->c;
    /* AND (HL) */
    /* 1f:6984 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,C */
    /* 1f:6985 */     ctx->l = ctx->c;
    /* AND C */
    /* 1f:6986 */     gb_and8(ctx, ctx->c);
    /* LD L,C */
    /* 1f:6987 */     ctx->l = ctx->c;
    /* SBC A,H */
    /* 1f:6988 */     gb_sbc8(ctx, ctx->h);
    /* LD L,C */
    /* 1f:6989 */     ctx->l = ctx->c;
    /* CALL NZ,$bf69 */
    /* 1f:698a */     if (!ctx->f_z) {
        gb_push16(ctx, 0x698d);
        ctx->pc = 0xbf69;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x698d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_698d:
    /* LD L,C */
    /* 1f:698d */     ctx->l = ctx->c;
    /* CP D */
    /* 1f:698e */     gb_cp8(ctx, ctx->d);
    /* LD L,C */
    /* 1f:698f */     ctx->l = ctx->c;
    ctx->pc = 0x6990;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6990:
    /* OR L */
    /* 1f:6990 */     gb_or8(ctx, ctx->l);
    /* LD L,C */
    /* 1f:6991 */     ctx->l = ctx->c;
    /* OR B */
    /* 1f:6992 */     gb_or8(ctx, ctx->b);
    /* LD L,C */
    /* 1f:6993 */     ctx->l = ctx->c;
    /* XOR E */
    /* 1f:6994 */     gb_xor8(ctx, ctx->e);
    /* LD L,C */
    /* 1f:6995 */     ctx->l = ctx->c;
    /* AND (HL) */
    /* 1f:6996 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,C */
    /* 1f:6997 */     ctx->l = ctx->c;
    /* AND C */
    /* 1f:6998 */     gb_and8(ctx, ctx->c);
    /* LD L,C */
    /* 1f:6999 */     ctx->l = ctx->c;
    /* SBC A,H */
    /* 1f:699a */     gb_sbc8(ctx, ctx->h);
    /* LD L,C */
    /* 1f:699b */     ctx->l = ctx->c;
    /* SCF */
    /* 1f:699c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR NZ,37 */
    /* 1f:699d */     if (!ctx->f_z) {
        ctx->pc = 0x69c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x699f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_699f:
    /* RET NZ */
    /* 1f:699f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69a0:
    /* LD BC,$4000 */
    /* 1f:69a0 */     ctx->bc = 0x4000;
    /* DAA */
    /* 1f:69a3 */     gb_daa(ctx);
    /* ADD A,B */
    /* 1f:69a4 */     gb_add8(ctx, ctx->b);
    /* LD BC,$6000 */
    /* 1f:69a5 */     ctx->bc = 0x6000;
    /* DEC (HL) */
    /* 1f:69a8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,B */
    /* 1f:69a9 */     gb_add8(ctx, ctx->b);
    /* LD BC,$8000 */
    /* 1f:69aa */     ctx->bc = 0x8000;
    /* SCF */
    /* 1f:69ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD A,B */
    /* 1f:69ae */     gb_add8(ctx, ctx->b);
    /* LD BC,$a000 */
    /* 1f:69af */     ctx->bc = 0xa000;
    /* LD C,L */
    /* 1f:69b2 */     ctx->c = ctx->l;
    /* ADD A,B */
    /* 1f:69b3 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69b5 */     /* NOP */
    /* OR B */
    /* 1f:69b6 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 1f:69b7 */     ctx->c = ctx->a;
    /* ADD A,B */
    /* 1f:69b8 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69ba */     /* NOP */
    /* RET NZ */
    /* 1f:69bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69bc;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_69bc:
    /* LD E,L */
    /* 1f:69bc */     ctx->e = ctx->l;
    /* ADD A,B */
    /* 1f:69bd */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:69bf */     /* NOP */
    /* RET NC */
    /* 1f:69c0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x69c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69c1:
    /* LD E,A */
    /* 1f:69c1 */     ctx->e = ctx->a;
    /* ADD A,B */
    /* 1f:69c2 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69c3 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x69c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69c4:
    /* NOP */
    /* 1f:69c4 */     /* NOP */
    /* LDH ($FF00+$6d),A */
    /* 1f:69c5 */     gb_write8(ctx, 0xff6d, ctx->a);
    /* ADD A,B */
    /* 1f:69c7 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:69c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$69ec */
    /* 1f:69c9 */     ctx->hl = 0x69ec;
    /* JP $79e9 */
    /* 1f:69cc */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:69cf */
void func_1f_69cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69cf: goto loc_69cf;
        case 0x69d2: goto loc_69d2;
        case 0x69d7: goto loc_69d7;
        case 0x69dd: goto loc_69dd;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_69cf:
    /* CALL $7a75 */
    /* 1f:69cf */     gb_push16(ctx, 0x69d2);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d2:
    /* CP $07 */
    /* 1f:69d2 */     gb_cp8(ctx, 0x07);
    /* JP Z,$7a07 */
    /* 1f:69d4 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69d7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_69d7:
    /* LD HL,$69e0 */
    /* 1f:69d7 */     ctx->hl = 0x69e0;
    /* CALL $7a64 */
    /* 1f:69da */     gb_push16(ctx, 0x69dd);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_69dd:
    /* JP $7a8b */
    /* 1f:69dd */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:69e0 */
void func_1f_69e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69e0: goto loc_69e0;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_69e0:
    /* POP AF */
    /* 1f:69e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,C */
    /* 1f:69e1 */     ctx->l = ctx->c;
    /* OR $69 */
    /* 1f:69e2 */     gb_or8(ctx, 0x69);
    /* EI */
    /* 1f:69e4 */     ctx->ime_pending = 1;
    /* LD L,C */
    /* 1f:69e5 */     ctx->l = ctx->c;
    /* NOP */
    /* 1f:69e6 */     /* NOP */
    /* LD L,D */
    /* 1f:69e7 */     ctx->l = ctx->d;
    /* DEC B */
    /* 1f:69e8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,D */
    /* 1f:69e9 */     ctx->l = ctx->d;
    /* LD A,(BC) */
    /* 1f:69ea */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,D */
    /* 1f:69eb */     ctx->l = ctx->d;
    /* NOP */
    /* 1f:69ec */     /* NOP */
    /* LD B,B */
    /* 1f:69ed */     ctx->b = ctx->b;
    /* LD E,A */
    /* 1f:69ee */     ctx->e = ctx->a;
    /* ADD A,B */
    /* 1f:69ef */     gb_add8(ctx, ctx->b);
    /* LD BC,$5000 */
    /* 1f:69f0 */     ctx->bc = 0x5000;
    /* LD E,L */
    /* 1f:69f3 */     ctx->e = ctx->l;
    /* ADD A,B */
    /* 1f:69f4 */     gb_add8(ctx, ctx->b);
    /* LD BC,$6000 */
    /* 1f:69f5 */     ctx->bc = 0x6000;
    /* LD C,A */
    /* 1f:69f8 */     ctx->c = ctx->a;
    /* ADD A,B */
    /* 1f:69f9 */     gb_add8(ctx, ctx->b);
    /* LD BC,$7000 */
    /* 1f:69fa */     ctx->bc = 0x7000;
    /* LD C,L */
    /* 1f:69fd */     ctx->c = ctx->l;
    /* ADD A,B */
    /* 1f:69fe */     gb_add8(ctx, ctx->b);
    /* LD BC,$8000 */
    /* 1f:69ff */     ctx->bc = 0x8000;
    /* CCF */
    /* 1f:6a02 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 1f:6a03 */     gb_add8(ctx, ctx->b);
    /* LD BC,$9000 */
    /* 1f:6a04 */     ctx->bc = 0x9000;
    /* INC A */
    /* 1f:6a07 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:6a08 */     gb_add8(ctx, ctx->b);
    /* LD BC,$a03c */
    /* 1f:6a09 */     ctx->bc = 0xa03c;
    /* LD L,$c0 */
    /* 1f:6a0c */     ctx->l = 0xc0;
    /* LD BC,$3021 */
    /* 1f:6a0e */     ctx->bc = 0x3021;
    /* LD L,D */
    /* 1f:6a11 */     ctx->l = ctx->d;
    /* JP $79e9 */
    /* 1f:6a12 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6a15 */
void func_1f_6a15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a15: goto loc_6a15;
        case 0x6a18: goto loc_6a18;
        case 0x6a1d: goto loc_6a1d;
        case 0x6a23: goto loc_6a23;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6a15:
    /* CALL $7a75 */
    /* 1f:6a15 */     gb_push16(ctx, 0x6a18);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a18:
    /* CP $06 */
    /* 1f:6a18 */     gb_cp8(ctx, 0x06);
    /* JP Z,$7a07 */
    /* 1f:6a1a */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a1d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a1d:
    /* LD HL,$6a26 */
    /* 1f:6a1d */     ctx->hl = 0x6a26;
    /* CALL $7a64 */
    /* 1f:6a20 */     gb_push16(ctx, 0x6a23);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a23:
    /* JP $7a8b */
    /* 1f:6a23 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6a4e */
void func_1f_6a4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6a4e: goto loc_6a4e;
        case 0x6a56: goto loc_6a56;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6a4e:
    /* LD A,($d379) */
    /* 1f:6a4e */     ctx->a = gb_read8(ctx, 0xd379);
    /* CP $03 */
    /* 1f:6a51 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a2c */
    /* 1f:6a53 */     if (ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a56;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a56:
    /* LD HL,$6a71 */
    /* 1f:6a56 */     ctx->hl = 0x6a71;
    /* JP $79e9 */
    /* 1f:6a59 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6a5c */
void func_1f_6a5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a5c: goto loc_6a5c;
        case 0x6a5f: goto loc_6a5f;
        case 0x6a64: goto loc_6a64;
        case 0x6a6a: goto loc_6a6a;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6a5c:
    /* CALL $7a75 */
    /* 1f:6a5c */     gb_push16(ctx, 0x6a5f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a5f:
    /* CP $03 */
    /* 1f:6a5f */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a07 */
    /* 1f:6a61 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a64;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a64:
    /* LD HL,$6a6d */
    /* 1f:6a64 */     ctx->hl = 0x6a6d;
    /* CALL $7a64 */
    /* 1f:6a67 */     gb_push16(ctx, 0x6a6a);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a6a:
    /* JP $7a8b */
    /* 1f:6a6a */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6a6d */
void func_1f_6a6d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a3f: goto loc_6a3f;
        case 0x6a4d: goto loc_6a4d;
        case 0x6a6d: goto loc_6a6d;
        case 0x6a78: goto loc_6a78;
        case 0x6a7a: goto loc_6a7a;
        default: break;
    }

loc_6a3f:
    /* NOP */
    /* 1f:6a3f */     /* NOP */
    /* ADD A,B */
    /* 1f:6a40 */     gb_add8(ctx, ctx->b);
    /* RLA */
    /* 1f:6a41 */     gb_rla(ctx);
    /* ADD A,B */
    /* 1f:6a42 */     gb_add8(ctx, ctx->b);
    /* LD BC,$a000 */
    /* 1f:6a43 */     ctx->bc = 0xa000;
    /* RLCA */
    /* 1f:6a46 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:6a47 */     gb_add8(ctx, ctx->b);
    /* LD BC,$c03c */
    /* 1f:6a48 */     ctx->bc = 0xc03c;
    /* INC BC */
    /* 1f:6a4b */     ctx->bc++;
    /* RET NZ */
    /* 1f:6a4c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a4d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6a4d:
    /* LD BC,$79fa */
    /* 1f:6a4d */     ctx->bc = 0x79fa;
    ctx->pc = 0x6a50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a50 in bank 31 */
    return;
loc_6a6d:
    /* HALT */
    /* 1f:6a6d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6a6e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6a6e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD L,D */
    /* 1f:6a6e */     ctx->l = ctx->d;
    /* LD A,E */
    /* 1f:6a6f */     ctx->a = ctx->e;
    /* LD L,D */
    /* 1f:6a70 */     ctx->l = ctx->d;
    /* NOP */
    /* 1f:6a71 */     /* NOP */
    /* ADD HL,HL */
    /* 1f:6a72 */     gb_add16(ctx, ctx->hl);
    /* LD L,B */
    /* 1f:6a73 */     ctx->l = ctx->b;
    /* ADD A,B */
    /* 1f:6a74 */     gb_add8(ctx, ctx->b);
    /* STOP */
    /* 1f:6a75 */     gb_stop(ctx);
    /* RET NZ */
    /* 1f:6a77 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a78;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6a78:
    /* LD D,B */
    /* 1f:6a78 */     ctx->d = ctx->b;
    /* RET NZ */
    /* 1f:6a79 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a7a:
    /* LD BC,$c13c */
    /* 1f:6a7a */     ctx->bc = 0xc13c;
    /* JR -64 */
    /* 1f:6a7d */     gb_tick(ctx, 12);
    ctx->pc = 0x6a3f; return;
}

/* Function at 1f:6a85 */
void func_1f_6a85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a85: goto loc_6a85;
        case 0x6a89: goto loc_6a89;
        case 0x6a8a: goto loc_6a8a;
        case 0x6a8d: goto loc_6a8d;
        case 0x6a92: goto loc_6a92;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6a85:
    /* LD A,C */
    /* 1f:6a85 */     ctx->a = ctx->c;
    /* CALL $7a71 */
    /* 1f:6a86 */     gb_push16(ctx, 0x6a89);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6a89:
    /* RET NZ */
    /* 1f:6a89 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a8a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a8a:
    /* CALL $7a75 */
    /* 1f:6a8a */     gb_push16(ctx, 0x6a8d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a8d:
    /* CP $02 */
    /* 1f:6a8d */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a07 */
    /* 1f:6a8f */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a92;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a92:
    /* LD HL,$6a9d */
    /* 1f:6a92 */     ctx->hl = 0x6a9d;
    /* JP $7a8b */
    /* 1f:6a95 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6a99 */
void func_1f_6a99(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a99: goto loc_6a99;
        default: break;
    }

loc_6a99:
    /* POP AF */
    /* 1f:6a99 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD HL,BC */
    /* 1f:6a9a */     gb_add16(ctx, ctx->bc);
    /* ADD A,B */
    /* 1f:6a9b */     gb_add8(ctx, ctx->b);
    /* LD C,$00 */
    /* 1f:6a9c */     ctx->c = 0x00;
    /* LD H,D */
    /* 1f:6a9e */     ctx->h = ctx->d;
    /* ADD HL,BC */
    /* 1f:6a9f */     gb_add16(ctx, ctx->bc);
    /* ADD A,B */
    /* 1f:6aa0 */     gb_add8(ctx, ctx->b);
    /* STOP */
    /* 1f:6aa1 */     gb_stop(ctx);
    /* RET */
    /* 1f:6aa3 */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 1f:6aa7 */
void func_1f_6aa7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6aa7: goto loc_6aa7;
        case 0x6aab: goto loc_6aab;
        case 0x6aac: goto loc_6aac;
        case 0x6aaf: goto loc_6aaf;
        case 0x6ab4: goto loc_6ab4;
        case 0x6aba: goto loc_6aba;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6aa7:
    /* LD A,C */
    /* 1f:6aa7 */     ctx->a = ctx->c;
    /* CALL $7a71 */
    /* 1f:6aa8 */     gb_push16(ctx, 0x6aab);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6aab:
    /* RET NZ */
    /* 1f:6aab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6aac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aac:
    /* CALL $7a75 */
    /* 1f:6aac */     gb_push16(ctx, 0x6aaf);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aaf:
    /* CP $07 */
    /* 1f:6aaf */     gb_cp8(ctx, 0x07);
    /* JP Z,$7a07 */
    /* 1f:6ab1 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ab4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ab4:
    /* LD HL,$6abd */
    /* 1f:6ab4 */     ctx->hl = 0x6abd;
    /* CALL $7a64 */
    /* 1f:6ab7 */     gb_push16(ctx, 0x6aba);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6aba:
    /* JP $7a8b */
    /* 1f:6aba */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ae7 */
void func_1f_6ae7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ae7: goto loc_6ae7;
        case 0x6aeb: goto loc_6aeb;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6ae7:
    /* INC A */
    /* 1f:6ae7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 1f:6ae8 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET NZ */
    /* 1f:6aea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6aeb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aeb:
    /* LD BC,$1b21 */
    /* 1f:6aeb */     ctx->bc = 0x1b21;
    /* LD L,E */
    /* 1f:6aee */     ctx->l = ctx->e;
    /* JP $79e9 */
    /* 1f:6aef */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6af2 */
void func_1f_6af2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6af2: goto loc_6af2;
        case 0x6af5: goto loc_6af5;
        case 0x6af6: goto loc_6af6;
        case 0x6af9: goto loc_6af9;
        case 0x6afe: goto loc_6afe;
        case 0x6b04: goto loc_6b04;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6af2:
    /* CALL $7a71 */
    /* 1f:6af2 */     gb_push16(ctx, 0x6af5);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6af5:
    /* RET NZ */
    /* 1f:6af5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6af6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6af6:
    /* CALL $7a75 */
    /* 1f:6af6 */     gb_push16(ctx, 0x6af9);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6af9:
    /* CP $0b */
    /* 1f:6af9 */     gb_cp8(ctx, 0x0b);
    /* JP Z,$7a07 */
    /* 1f:6afb */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6afe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6afe:
    /* LD HL,$6b07 */
    /* 1f:6afe */     ctx->hl = 0x6b07;
    /* CALL $7a64 */
    /* 1f:6b01 */     gb_push16(ctx, 0x6b04);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b04:
    /* JP $7a25 */
    /* 1f:6b04 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6b07 */
void func_1f_6b07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b07: goto loc_6b07;
        case 0x6b09: goto loc_6b09;
        case 0x6b19: goto loc_6b19;
        case 0x6b33: goto loc_6b33;
        case 0x6b54: goto loc_6b54;
        case 0x6b74: goto loc_6b74;
        case 0x6b79: goto loc_6b79;
        case 0x6b84: goto loc_6b84;
        case 0x6b8d: goto loc_6b8d;
        case 0x6b92: goto loc_6b92;
        case 0x6b98: goto loc_6b98;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6b07:
    /* JR NZ,107 */
    /* 1f:6b07 */     if (!ctx->f_z) {
        ctx->pc = 0x6b74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b09:
    /* INC HL */
    /* 1f:6b09 */     ctx->hl++;
    /* LD L,E */
    /* 1f:6b0a */     ctx->l = ctx->e;
    /* LD H,$6b */
    /* 1f:6b0b */     ctx->h = 0x6b;
    /* ADD HL,HL */
    /* 1f:6b0d */     gb_add16(ctx, ctx->hl);
    /* LD L,E */
    /* 1f:6b0e */     ctx->l = ctx->e;
    /* INC L */
    /* 1f:6b0f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD L,E */
    /* 1f:6b10 */     ctx->l = ctx->e;
    /* ADD HL,HL */
    /* 1f:6b11 */     gb_add16(ctx, ctx->hl);
    /* LD L,E */
    /* 1f:6b12 */     ctx->l = ctx->e;
    /* LD H,$6b */
    /* 1f:6b13 */     ctx->h = 0x6b;
    /* INC HL */
    /* 1f:6b15 */     ctx->hl++;
    /* LD L,E */
    /* 1f:6b16 */     ctx->l = ctx->e;
    /* JR NZ,107 */
    /* 1f:6b17 */     if (!ctx->f_z) {
        ctx->pc = 0x6b84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b19;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6b19:
    /* CPL */
    /* 1f:6b19 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,E */
    /* 1f:6b1a */     ctx->l = ctx->e;
    /* NOP */
    /* 1f:6b1b */     /* NOP */
    /* LD H,A */
    /* 1f:6b1c */     ctx->h = ctx->a;
    /* INC L */
    /* 1f:6b1d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* ADD A,B */
    /* 1f:6b1e */     gb_add8(ctx, ctx->b);
    /* LD BC,$003c */
    /* 1f:6b1f */     ctx->bc = 0x003c;
    /* LD BC,$004c */
    /* 1f:6b22 */     ctx->bc = 0x004c;
    /* LD BC,$005c */
    /* 1f:6b25 */     ctx->bc = 0x005c;
    /* LD BC,$006c */
    /* 1f:6b28 */     ctx->bc = 0x006c;
    /* LD BC,$007c */
    /* 1f:6b2b */     ctx->bc = 0x007c;
    /* LD BC,$8009 */
    /* 1f:6b2e */     ctx->bc = 0x8009;
    /* JR NC,33 */
    /* 1f:6b31 */     if (!ctx->f_c) {
        ctx->pc = 0x6b54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b33;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6b33:
    /* LD (HL),A */
    /* 1f:6b33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,E */
    /* 1f:6b34 */     ctx->l = ctx->e;
    /* JP $79e4 */
    /* 1f:6b35 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_6b54:
    /* LD L,E */
    /* 1f:6b54 */     ctx->l = ctx->e;
    /* ADC A,B */
    /* 1f:6b55 */     gb_adc8(ctx, ctx->b);
    /* LD L,E */
    /* 1f:6b56 */     ctx->l = ctx->e;
    /* ADD A,L */
    /* 1f:6b57 */     gb_add8(ctx, ctx->l);
    /* LD L,E */
    /* 1f:6b58 */     ctx->l = ctx->e;
    /* ADD A,D */
    /* 1f:6b59 */     gb_add8(ctx, ctx->d);
    /* LD L,E */
    /* 1f:6b5a */     ctx->l = ctx->e;
    /* LD A,A */
    /* 1f:6b5b */     ctx->a = ctx->a;
    /* LD L,E */
    /* 1f:6b5c */     ctx->l = ctx->e;
    /* ADD A,D */
    /* 1f:6b5d */     gb_add8(ctx, ctx->d);
    /* LD L,E */
    /* 1f:6b5e */     ctx->l = ctx->e;
    /* ADD A,L */
    /* 1f:6b5f */     gb_add8(ctx, ctx->l);
    /* LD L,E */
    /* 1f:6b60 */     ctx->l = ctx->e;
    /* ADC A,B */
    /* 1f:6b61 */     gb_adc8(ctx, ctx->b);
    /* LD L,E */
    /* 1f:6b62 */     ctx->l = ctx->e;
    /* ADC A,E */
    /* 1f:6b63 */     gb_adc8(ctx, ctx->e);
    /* LD L,E */
    /* 1f:6b64 */     ctx->l = ctx->e;
    /* ADC A,(HL) */
    /* 1f:6b65 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,E */
    /* 1f:6b66 */     ctx->l = ctx->e;
    /* ADC A,E */
    /* 1f:6b67 */     gb_adc8(ctx, ctx->e);
    /* LD L,E */
    /* 1f:6b68 */     ctx->l = ctx->e;
    /* ADC A,B */
    /* 1f:6b69 */     gb_adc8(ctx, ctx->b);
    /* LD L,E */
    /* 1f:6b6a */     ctx->l = ctx->e;
    /* ADD A,L */
    /* 1f:6b6b */     gb_add8(ctx, ctx->l);
    /* LD L,E */
    /* 1f:6b6c */     ctx->l = ctx->e;
    /* ADC A,B */
    /* 1f:6b6d */     gb_adc8(ctx, ctx->b);
    /* LD L,E */
    /* 1f:6b6e */     ctx->l = ctx->e;
    /* ADC A,E */
    /* 1f:6b6f */     gb_adc8(ctx, ctx->e);
    /* LD L,E */
    /* 1f:6b70 */     ctx->l = ctx->e;
    /* ADC A,(HL) */
    /* 1f:6b71 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,E */
    /* 1f:6b72 */     ctx->l = ctx->e;
    /* SUB C */
    /* 1f:6b73 */     gb_sub8(ctx, ctx->c);
    ctx->pc = 0x6b74;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6b74:
    /* LD L,E */
    /* 1f:6b74 */     ctx->l = ctx->e;
    /* SUB H */
    /* 1f:6b75 */     gb_sub8(ctx, ctx->h);
    /* LD L,E */
    /* 1f:6b76 */     ctx->l = ctx->e;
    /* NOP */
    /* 1f:6b77 */     /* NOP */
    /* RST $30 */
    /* 1f:6b78 */     gb_push16(ctx, 0x6b79);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b79:
    /* DEC A */
    /* 1f:6b79 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:6b7a */     gb_add8(ctx, ctx->b);
    /* INC B */
    /* 1f:6b7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:6b7c */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:6b7d */     /* NOP */
    /* INC B */
    /* 1f:6b7e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,C */
    /* 1f:6b7f */     ctx->h = ctx->c;
    /* NOP */
    /* 1f:6b80 */     /* NOP */
    /* INC B */
    /* 1f:6b81 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,D */
    /* 1f:6b82 */     ctx->h = ctx->d;
    /* NOP */
    /* 1f:6b83 */     /* NOP */
    ctx->pc = 0x6b84;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b84:
    /* INC B */
    /* 1f:6b84 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,E */
    /* 1f:6b85 */     ctx->h = ctx->e;
    /* NOP */
    /* 1f:6b86 */     /* NOP */
    /* INC B */
    /* 1f:6b87 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,H */
    /* 1f:6b88 */     ctx->h = ctx->h;
    /* NOP */
    /* 1f:6b89 */     /* NOP */
    /* INC B */
    /* 1f:6b8a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,L */
    /* 1f:6b8b */     ctx->h = ctx->l;
    /* NOP */
    /* 1f:6b8c */     /* NOP */
    ctx->pc = 0x6b8d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b8d:
    /* INC B */
    /* 1f:6b8d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,(HL) */
    /* 1f:6b8e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:6b8f */     /* NOP */
    /* INC B */
    /* 1f:6b90 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:6b91 */     ctx->h = ctx->a;
    ctx->pc = 0x6b92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b92:
    /* NOP */
    /* 1f:6b92 */     /* NOP */
    /* INC B */
    /* 1f:6b93 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),H */
    /* 1f:6b94 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 1f:6b95 */     /* NOP */
    /* JR Z,-6 */
    /* 1f:6b96 */     if (ctx->f_z) {
        ctx->pc = 0x6b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b98;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b98:
    /* LD A,C */
    /* 1f:6b98 */     ctx->a = ctx->c;
    ctx->pc = 0x6b99;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b99 in bank 31 */
    return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6b38 */
void func_1f_6b38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b38: goto loc_6b38;
        case 0x6b3b: goto loc_6b3b;
        case 0x6b3c: goto loc_6b3c;
        case 0x6b3f: goto loc_6b3f;
        case 0x6b44: goto loc_6b44;
        case 0x6b4a: goto loc_6b4a;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6b38:
    /* CALL $7a71 */
    /* 1f:6b38 */     gb_push16(ctx, 0x6b3b);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b3b:
    /* RET NZ */
    /* 1f:6b3b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b3c:
    /* CALL $7a75 */
    /* 1f:6b3c */     gb_push16(ctx, 0x6b3f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b3f:
    /* CP $16 */
    /* 1f:6b3f */     gb_cp8(ctx, 0x16);
    /* JP Z,$7a07 */
    /* 1f:6b41 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b44;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b44:
    /* LD HL,$6b4d */
    /* 1f:6b44 */     ctx->hl = 0x6b4d;
    /* CALL $7a64 */
    /* 1f:6b47 */     gb_push16(ctx, 0x6b4a);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b4a:
    /* JP $7a25 */
    /* 1f:6b4a */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6b97 */
void func_1f_6b97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6b97: goto loc_6b97;
        case 0x6b9e: goto loc_6b9e;
        case 0x6ba4: goto loc_6ba4;
        case 0x6ba7: goto loc_6ba7;
        case 0x6baa: goto loc_6baa;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6b97:
    /* LD A,($d379) */
    /* 1f:6b97 */     ctx->a = gb_read8(ctx, 0xd379);
    /* AND A */
    /* 1f:6b9a */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:6b9b */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b9e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b9e:
    /* LD A,($d3d6) */
    /* 1f:6b9e */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:6ba1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 1f:6ba2 */     if (!ctx->f_z) {
        ctx->pc = 0x6baa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ba4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ba4:
    /* LD HL,$6bf5 */
    /* 1f:6ba4 */     ctx->hl = 0x6bf5;
    ctx->pc = 0x6ba7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ba7:
    /* JP $79e9 */
    /* 1f:6ba7 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6baa:
    /* LD HL,$6c09 */
    /* 1f:6baa */     ctx->hl = 0x6c09;
    /* JR -8 */
    /* 1f:6bad */     gb_tick(ctx, 12);
    ctx->pc = 0x6ba7; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6bae */
void func_1f_6bae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6b97: goto loc_6b97;
        case 0x6b9e: goto loc_6b9e;
        case 0x6ba4: goto loc_6ba4;
        case 0x6ba7: goto loc_6ba7;
        case 0x6baa: goto loc_6baa;
        case 0x6bae: goto loc_6bae;
        case 0x6bb3: goto loc_6bb3;
        case 0x6bb6: goto loc_6bb6;
        case 0x6bba: goto loc_6bba;
        case 0x6bbf: goto loc_6bbf;
        case 0x6bc5: goto loc_6bc5;
        case 0x6bc8: goto loc_6bc8;
        case 0x6bcc: goto loc_6bcc;
        case 0x6bcf: goto loc_6bcf;
        case 0x6bd4: goto loc_6bd4;
        case 0x6bdb: goto loc_6bdb;
        case 0x6bdd: goto loc_6bdd;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6b97:
    /* LD A,($d379) */
    /* 1f:6b97 */     ctx->a = gb_read8(ctx, 0xd379);
    /* AND A */
    /* 1f:6b9a */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:6b9b */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b9e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b9e:
    /* LD A,($d3d6) */
    /* 1f:6b9e */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:6ba1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 1f:6ba2 */     if (!ctx->f_z) {
        ctx->pc = 0x6baa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ba4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ba4:
    /* LD HL,$6bf5 */
    /* 1f:6ba4 */     ctx->hl = 0x6bf5;
    ctx->pc = 0x6ba7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ba7:
    /* JP $79e9 */
    /* 1f:6ba7 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6baa:
    /* LD HL,$6c09 */
    /* 1f:6baa */     ctx->hl = 0x6c09;
    /* JR -8 */
    /* 1f:6bad */     gb_tick(ctx, 12);
    ctx->pc = 0x6ba7; return;
loc_6bae:
    /* LD HL,SP+-51 */
    /* 1f:6bae */     gb_ld_hl_sp_n(ctx, -51);
    /* LD (HL),C */
    /* 1f:6bb0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:6bb1 */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:6bb2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6bb3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bb3:
    /* CALL $7a75 */
    /* 1f:6bb3 */     gb_push16(ctx, 0x6bb6);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bb6:
    /* CP $03 */
    /* 1f:6bb6 */     gb_cp8(ctx, 0x03);
    /* JR Z,26 */
    /* 1f:6bb8 */     if (ctx->f_z) {
        ctx->pc = 0x6bd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6bba:
    /* CP $06 */
    /* 1f:6bba */     gb_cp8(ctx, 0x06);
    /* JP Z,$6bdd */
    /* 1f:6bbc */     if (ctx->f_z) {
        ctx->pc = 0x6bdd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bbf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6bbf:
    /* LD A,($d3d6) */
    /* 1f:6bbf */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:6bc2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 1f:6bc3 */     if (!ctx->f_z) {
        ctx->pc = 0x6bcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bc5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6bc5:
    /* LD HL,$6be7 */
    /* 1f:6bc5 */     ctx->hl = 0x6be7;
    ctx->pc = 0x6bc8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bc8:
    /* LD A,(BC) */
    /* 1f:6bc8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $7a64 */
    /* 1f:6bc9 */     gb_push16(ctx, 0x6bcc);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6bcc:
    /* JP $7a8b */
    /* 1f:6bcc */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_6bcf:
    /* LD HL,$6bf1 */
    /* 1f:6bcf */     ctx->hl = 0x6bf1;
    /* JR -12 */
    /* 1f:6bd2 */     gb_tick(ctx, 12);
    ctx->pc = 0x6bc8; return;
loc_6bd4:
    /* LD A,($d3d6) */
    /* 1f:6bd4 */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:6bd7 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6bdd */
    /* 1f:6bd8 */     if (!ctx->f_z) {
        ctx->pc = 0x6bdd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bdb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bdb:
    /* JR -24 */
    /* 1f:6bdb */     gb_tick(ctx, 12);
    ctx->pc = 0x6bc5; return;
loc_6bdd:
    /* LD HL,$d378 */
    /* 1f:6bdd */     ctx->hl = 0xd378;
    /* LD A,$1b */
    /* 1f:6be0 */     ctx->a = 0x1b;
    /* LD (HL+),A */
    /* 1f:6be2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:6be2 */     ctx->hl++;
    /* XOR A */
    /* 1f:6be3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 1f:6be4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR -80 */
    /* 1f:6be5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b97;
    func_1f_6b97(ctx);
    return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6be8 */
void func_1f_6be8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b79: goto loc_6b79;
        case 0x6b84: goto loc_6b84;
        case 0x6b8d: goto loc_6b8d;
        case 0x6b92: goto loc_6b92;
        case 0x6b98: goto loc_6b98;
        case 0x6be8: goto loc_6be8;
        case 0x6bf9: goto loc_6bf9;
        case 0x6c02: goto loc_6c02;
        case 0x6c03: goto loc_6c03;
        case 0x6c07: goto loc_6c07;
        case 0x6c08: goto loc_6c08;
        case 0x6c0d: goto loc_6c0d;
        case 0x6c1b: goto loc_6c1b;
        case 0x6c29: goto loc_6c29;
        case 0x6c2f: goto loc_6c2f;
        case 0x6c32: goto loc_6c32;
        case 0x6c35: goto loc_6c35;
        case 0x6c38: goto loc_6c38;
        case 0x79e9: goto loc_79e9;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6b79:
    /* DEC A */
    /* 1f:6b79 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:6b7a */     gb_add8(ctx, ctx->b);
    /* INC B */
    /* 1f:6b7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:6b7c */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:6b7d */     /* NOP */
    /* INC B */
    /* 1f:6b7e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,C */
    /* 1f:6b7f */     ctx->h = ctx->c;
    /* NOP */
    /* 1f:6b80 */     /* NOP */
    /* INC B */
    /* 1f:6b81 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,D */
    /* 1f:6b82 */     ctx->h = ctx->d;
    /* NOP */
    /* 1f:6b83 */     /* NOP */
    ctx->pc = 0x6b84;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b84:
    /* INC B */
    /* 1f:6b84 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,E */
    /* 1f:6b85 */     ctx->h = ctx->e;
    /* NOP */
    /* 1f:6b86 */     /* NOP */
    /* INC B */
    /* 1f:6b87 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,H */
    /* 1f:6b88 */     ctx->h = ctx->h;
    /* NOP */
    /* 1f:6b89 */     /* NOP */
    /* INC B */
    /* 1f:6b8a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,L */
    /* 1f:6b8b */     ctx->h = ctx->l;
    /* NOP */
    /* 1f:6b8c */     /* NOP */
    ctx->pc = 0x6b8d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b8d:
    /* INC B */
    /* 1f:6b8d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,(HL) */
    /* 1f:6b8e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:6b8f */     /* NOP */
    /* INC B */
    /* 1f:6b90 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,A */
    /* 1f:6b91 */     ctx->h = ctx->a;
    ctx->pc = 0x6b92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b92:
    /* NOP */
    /* 1f:6b92 */     /* NOP */
    /* INC B */
    /* 1f:6b93 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),H */
    /* 1f:6b94 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 1f:6b95 */     /* NOP */
    /* JR Z,-6 */
    /* 1f:6b96 */     if (ctx->f_z) {
        ctx->pc = 0x6b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b98;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b98:
    /* LD A,C */
    /* 1f:6b98 */     ctx->a = ctx->c;
    ctx->pc = 0x6b99;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b99 in bank 31 */
    return;
loc_6be8:
    /* LD L,E */
    /* 1f:6be8 */     ctx->l = ctx->e;
    /* LD A,($046b) */
    /* 1f:6be9 */     ctx->a = gb_read8(ctx, 0x046b);
    /* LD L,H */
    /* 1f:6bec */     ctx->l = ctx->h;
    /* LD A,($046b) */
    /* 1f:6bed */     ctx->a = gb_read8(ctx, 0x046b);
    /* LD L,H */
    /* 1f:6bf0 */     ctx->l = ctx->h;
    /* LD C,$6c */
    /* 1f:6bf1 */     ctx->c = 0x6c;
    /* LD C,$6c */
    /* 1f:6bf3 */     ctx->c = 0x6c;
    /* SCF */
    /* 1f:6bf5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD H,C */
    /* 1f:6bf6 */     ctx->h = ctx->c;
    /* JR NC,-128 */
    /* 1f:6bf7 */     if (!ctx->f_c) {
        ctx->pc = 0x6b79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6bf9;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6bf9:
    /* INC BC */
    /* 1f:6bf9 */     ctx->bc++;
    /* SCF */
    /* 1f:6bfa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,C */
    /* 1f:6bfb */     ctx->b = ctx->c;
    /* INC D */
    /* 1f:6bfc */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:6bfd */     gb_add8(ctx, ctx->b);
    /* INC BC */
    /* 1f:6bfe */     ctx->bc++;
    /* SCF */
    /* 1f:6bff */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR NZ,48 */
    /* 1f:6c00 */     if (!ctx->f_z) {
        ctx->pc = 0x6c32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c02:
    /* RET NZ */
    /* 1f:6c02 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c03:
    /* LD (BC),A */
    /* 1f:6c03 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SCF */
    /* 1f:6c04 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR NZ,20 */
    /* 1f:6c05 */     if (!ctx->f_z) {
        ctx->pc = 0x6c1b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c07;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c07:
    /* RET NZ */
    /* 1f:6c07 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c08:
    /* LD (BC),A */
    /* 1f:6c08 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SCF */
    /* 1f:6c09 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* AND C */
    /* 1f:6c0a */     gb_and8(ctx, ctx->c);
    /* JR NC,-128 */
    /* 1f:6c0b */     if (!ctx->f_c) {
        ctx->pc = 0x6b8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c0d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c0d:
    /* INC B */
    /* 1f:6c0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SCF */
    /* 1f:6c0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD D,C */
    /* 1f:6c0f */     ctx->d = ctx->c;
    /* INC D */
    /* 1f:6c10 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:6c11 */     gb_add8(ctx, ctx->b);
    /* INC B */
    /* 1f:6c12 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$06 */
    /* 1f:6c13 */     ctx->a = 0x06;
    /* LD ($d3bf),A */
    /* 1f:6c15 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6c41 */
    /* 1f:6c18 */     ctx->hl = 0x6c41;
    ctx->pc = 0x6c1b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6c1b:
    /* JP $79e9 */
    /* 1f:6c1b */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6c29:
    /* LD HL,$6c3d */
    /* 1f:6c29 */     ctx->hl = 0x6c3d;
    /* CALL $7a64 */
    /* 1f:6c2c */     gb_push16(ctx, 0x6c2f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c2f:
    /* JP $7a25 */
    /* 1f:6c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6c32:
    /* CALL $7aac */
    /* 1f:6c32 */     gb_push16(ctx, 0x6c35);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c35:
    /* JP Z,$7a01 */
    /* 1f:6c35 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c38:
    /* LD A,$01 */
    /* 1f:6c38 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6c3a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6c3b */     gb_tick(ctx, 12);
    ctx->pc = 0x6c29; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6c1e */
void func_1f_6c1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c1e: goto loc_6c1e;
        case 0x6c21: goto loc_6c21;
        case 0x6c22: goto loc_6c22;
        case 0x6c25: goto loc_6c25;
        case 0x6c29: goto loc_6c29;
        case 0x6c2f: goto loc_6c2f;
        case 0x6c32: goto loc_6c32;
        case 0x6c35: goto loc_6c35;
        case 0x6c38: goto loc_6c38;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6c1e:
    /* CALL $7a71 */
    /* 1f:6c1e */     gb_push16(ctx, 0x6c21);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c21:
    /* RET NZ */
    /* 1f:6c21 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c22:
    /* CALL $7a75 */
    /* 1f:6c22 */     gb_push16(ctx, 0x6c25);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c25:
    /* CP $03 */
    /* 1f:6c25 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6c27 */     if (ctx->f_z) {
        ctx->pc = 0x6c32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c29;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c29:
    /* LD HL,$6c3d */
    /* 1f:6c29 */     ctx->hl = 0x6c3d;
    /* CALL $7a64 */
    /* 1f:6c2c */     gb_push16(ctx, 0x6c2f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c2f:
    /* JP $7a25 */
    /* 1f:6c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6c32:
    /* CALL $7aac */
    /* 1f:6c32 */     gb_push16(ctx, 0x6c35);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c35:
    /* JP Z,$7a01 */
    /* 1f:6c35 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c38:
    /* LD A,$01 */
    /* 1f:6c38 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6c3a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6c3b */     gb_tick(ctx, 12);
    ctx->pc = 0x6c29; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6c3d */
void func_1f_6c3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c3d: goto loc_6c3d;
        case 0x6c43: goto loc_6c43;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6c3d:
    /* LD B,(HL) */
    /* 1f:6c3d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 1f:6c3e */     ctx->l = ctx->h;
    /* LD C,C */
    /* 1f:6c3f */     ctx->c = ctx->c;
    /* LD L,H */
    /* 1f:6c40 */     ctx->l = ctx->h;
    /* NOP */
    /* 1f:6c41 */     /* NOP */
    /* RET NZ */
    /* 1f:6c42 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6c43:
    /* LD E,B */
    /* 1f:6c43 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:6c44 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6c45 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,B */
    /* 1f:6c46 */     ctx->l = ctx->b;
    /* ADD A,B */
    /* 1f:6c47 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6c48 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,B */
    /* 1f:6c49 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:6c4a */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6c4b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$78 */
    /* 1f:6c4c */     ctx->a = 0x78;
    /* LD ($d3bf),A */
    /* 1f:6c4e */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6c87 */
    /* 1f:6c51 */     ctx->hl = 0x6c87;
    /* JP $79e4 */
    /* 1f:6c54 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6c57 */
void func_1f_6c57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c57: goto loc_6c57;
        case 0x6c5a: goto loc_6c5a;
        case 0x6c5b: goto loc_6c5b;
        case 0x6c5e: goto loc_6c5e;
        case 0x6c62: goto loc_6c62;
        case 0x6c68: goto loc_6c68;
        case 0x6c6b: goto loc_6c6b;
        case 0x6c6e: goto loc_6c6e;
        case 0x6c71: goto loc_6c71;
        case 0x6c75: goto loc_6c75;
        case 0x6c7a: goto loc_6c7a;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6c57:
    /* CALL $7a71 */
    /* 1f:6c57 */     gb_push16(ctx, 0x6c5a);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c5a:
    /* RET NZ */
    /* 1f:6c5a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c5b:
    /* CALL $7a75 */
    /* 1f:6c5b */     gb_push16(ctx, 0x6c5e);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c5e:
    /* CP $03 */
    /* 1f:6c5e */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6c60 */     if (ctx->f_z) {
        ctx->pc = 0x6c6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c62;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c62:
    /* LD HL,$6c83 */
    /* 1f:6c62 */     ctx->hl = 0x6c83;
    /* CALL $7a64 */
    /* 1f:6c65 */     gb_push16(ctx, 0x6c68);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c68:
    /* JP $7a25 */
    /* 1f:6c68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6c6b:
    /* CALL $7aac */
    /* 1f:6c6b */     gb_push16(ctx, 0x6c6e);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c6e:
    /* JP Z,$7a01 */
    /* 1f:6c6e */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c71;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c71:
    /* CP $18 */
    /* 1f:6c71 */     gb_cp8(ctx, 0x18);
    /* JR Z,5 */
    /* 1f:6c73 */     if (ctx->f_z) {
        ctx->pc = 0x6c7a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c75:
    /* LD A,$01 */
    /* 1f:6c75 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6c77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -24 */
    /* 1f:6c78 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c62; return;
loc_6c7a:
    /* LD A,$01 */
    /* 1f:6c7a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6c7c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$6c8c */
    /* 1f:6c7d */     ctx->hl = 0x6c8c;
    /* JP $7a8b */
    /* 1f:6c80 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6c83 */
void func_1f_6c83(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64ec: goto loc_64ec;
        case 0x64f3: goto loc_64f3;
        case 0x64fa: goto loc_64fa;
        case 0x6500: goto loc_6500;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x650b: goto loc_650b;
        case 0x6512: goto loc_6512;
        case 0x6517: goto loc_6517;
        case 0x6c83: goto loc_6c83;
        case 0x6c8e: goto loc_6c8e;
        case 0x6c9e: goto loc_6c9e;
        case 0x79e9: goto loc_79e9;
        case 0x7a2c: goto loc_7a2c;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_64ec:
    /* LD HL,$d378 */
    /* 1f:64ec */     ctx->hl = 0xd378;
    /* LD A,(HL) */
    /* 1f:64ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:64f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:64f1 */     if (ctx->f_z) {
        ctx->pc = 0x6500;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64f3:
    /* LD A,($d3c9) */
    /* 1f:64f3 */     ctx->a = gb_read8(ctx, 0xd3c9);
    /* AND A */
    /* 1f:64f6 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:64f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64fa:
    /* LD A,(HL) */
    /* 1f:64fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$63ec */
    /* 1f:64fb */     ctx->hl = 0x63ec;
    /* JR 8 */
    /* 1f:64fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6508; return;
loc_6500:
    /* INC HL */
    /* 1f:6500 */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:6501 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:6502 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 1f:6503 */     if (ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6505:
    /* LD HL,$646c */
    /* 1f:6505 */     ctx->hl = 0x646c;
    ctx->pc = 0x6508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6508:
    /* CALL $7a64 */
    /* 1f:6508 */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650b:
    /* LD DE,$d393 */
    /* 1f:650b */     ctx->de = 0xd393;
    /* LD BC,$d398 */
    /* 1f:650e */     ctx->bc = 0xd398;
    /* JP HL */
    /* 1f:6511 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6512:
    /* LD A,($c50e) */
    /* 1f:6512 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6515 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:6516 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* LD A,$1e */
    /* 1f:6517 */     ctx->a = 0x1e;
    /* LD ($d378),A */
    /* 1f:6519 */     gb_write8(ctx, 0xd378, ctx->a);
    /* JR -50 */
    /* 1f:651c */     gb_tick(ctx, 12);
    ctx->pc = 0x64ec; return;
loc_6c83:
    /* SUB C */
    /* 1f:6c83 */     gb_sub8(ctx, ctx->c);
    /* LD L,H */
    /* 1f:6c84 */     ctx->l = ctx->h;
    /* SUB H */
    /* 1f:6c85 */     gb_sub8(ctx, ctx->h);
    /* LD L,H */
    /* 1f:6c86 */     ctx->l = ctx->h;
    /* NOP */
    /* 1f:6c87 */     /* NOP */
    /* INC L */
    /* 1f:6c88 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,H */
    /* 1f:6c89 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 1f:6c8a */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6c8b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:6c8c */     /* NOP */
    /* RST $30 */
    /* 1f:6c8d */     gb_push16(ctx, 0x6c8e);
    ctx->pc = 0x30;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c8e:
    /* LD A,H */
    /* 1f:6c8e */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 1f:6c8f */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6c90 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,L */
    /* 1f:6c91 */     ctx->a = ctx->l;
    /* NOP */
    /* 1f:6c92 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6c93 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,H */
    /* 1f:6c94 */     ctx->a = ctx->h;
    /* NOP */
    /* 1f:6c95 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6c96 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,($d379) */
    /* 1f:6c97 */     ctx->a = gb_read8(ctx, 0xd379);
    /* AND A */
    /* 1f:6c9a */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a2c */
    /* 1f:6c9b */     if (!ctx->f_z) {
        ctx->pc = 0x7a2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c9e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6c9e:
    /* LD HL,$6cba */
    /* 1f:6c9e */     ctx->hl = 0x6cba;
    /* JP $79e9 */
    /* 1f:6ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a2c:
    /* XOR A */
    /* 1f:7a2c */     gb_xor8(ctx, ctx->a);
    /* LD ($d378),A */
    /* 1f:7a2d */     gb_write8(ctx, 0xd378, ctx->a);
    /* JP $64ec */
    /* 1f:7a30 */     gb_tick(ctx, 16);
    ctx->pc = 0x64ec; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ca4 */
void func_1f_6ca4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ca4: goto loc_6ca4;
        case 0x6caa: goto loc_6caa;
        case 0x6cad: goto loc_6cad;
        case 0x6cae: goto loc_6cae;
        case 0x6cb1: goto loc_6cb1;
        case 0x6cb7: goto loc_6cb7;
        case 0x7a07: goto loc_7a07;
        default: break;
    }

loc_6ca4:
    /* LD A,($c50e) */
    /* 1f:6ca4 */     ctx->a = gb_read8(ctx, 0xc50e);
    /* AND A */
    /* 1f:6ca7 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 1f:6ca8 */     if (ctx->f_z) {
        ctx->pc = 0x6cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6caa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6caa:
    /* CALL $7a71 */
    /* 1f:6caa */     gb_push16(ctx, 0x6cad);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cad:
    /* RET NZ */
    /* 1f:6cad */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6cae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cae:
    /* JP $7a07 */
    /* 1f:6cae */     gb_tick(ctx, 16);
    ctx->pc = 0x7a07; return;
loc_6cb1:
    /* LD HL,$6cbf */
    /* 1f:6cb1 */     ctx->hl = 0x6cbf;
    /* CALL $7a8b */
    /* 1f:6cb4 */     gb_push16(ctx, 0x6cb7);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cb7:
    /* JP $7a07 */
    /* 1f:6cb7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a07; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
}

/* Function at 1f:6cb2 */
void func_1f_6cb2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cb2: goto loc_6cb2;
        case 0x6cb7: goto loc_6cb7;
        case 0x7a07: goto loc_7a07;
        default: break;
    }

loc_6cb2:
    /* CP A */
    /* 1f:6cb2 */     gb_cp8(ctx, ctx->a);
    /* LD L,H */
    /* 1f:6cb3 */     ctx->l = ctx->h;
    /* CALL $7a8b */
    /* 1f:6cb4 */     gb_push16(ctx, 0x6cb7);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6cb7:
    /* JP $7a07 */
    /* 1f:6cb7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a07; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
}

/* Function at 1f:6cba */
void func_1f_6cba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cba: goto loc_6cba;
        case 0x6cbe: goto loc_6cbe;
        case 0x6cc5: goto loc_6cc5;
        case 0x6d03: goto loc_6d03;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6cba:
    /* LD ($0060),SP */
    /* 1f:6cba */     gb_write16(ctx, 0x0060, ctx->sp);
    /* RET NZ */
    /* 1f:6cbd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6cbe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cbe:
    /* INC C */
    /* 1f:6cbe */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:6cbf */     /* NOP */
    /* LD H,A */
    /* 1f:6cc0 */     ctx->h = ctx->a;
    /* NOP */
    /* 1f:6cc1 */     /* NOP */
    /* NOP */
    /* 1f:6cc2 */     /* NOP */
    /* JR NZ,62 */
    /* 1f:6cc3 */     if (!ctx->f_z) {
        ctx->pc = 0x6d03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cc5:
    /* INC D */
    /* 1f:6cc5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($d3bf),A */
    /* 1f:6cc6 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6cfb */
    /* 1f:6cc9 */     ctx->hl = 0x6cfb;
    /* JP $79e9 */
    /* 1f:6ccc */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_6d03:
    /* ADD A,B */
    /* 1f:6d03 */     gb_add8(ctx, ctx->b);
    /* LD BC,$0006 */
    /* 1f:6d04 */     ctx->bc = 0x0006;
    /* LD BC,$0048 */
    /* 1f:6d07 */     ctx->bc = 0x0048;
    /* LD BC,$2a21 */
    /* 1f:6d0a */     ctx->bc = 0x2a21;
    /* LD L,L */
    /* 1f:6d0d */     ctx->l = ctx->l;
    /* JP $79e9 */
    /* 1f:6d0e */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ccf */
void func_1f_6ccf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ccf: goto loc_6ccf;
        case 0x6cd2: goto loc_6cd2;
        case 0x6cd6: goto loc_6cd6;
        case 0x6cdc: goto loc_6cdc;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ce2: goto loc_6ce2;
        case 0x6ce5: goto loc_6ce5;
        case 0x6ce9: goto loc_6ce9;
        case 0x6cee: goto loc_6cee;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6ccf:
    /* CALL $7a75 */
    /* 1f:6ccf */     gb_push16(ctx, 0x6cd2);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cd2:
    /* CP $03 */
    /* 1f:6cd2 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6cd4 */     if (ctx->f_z) {
        ctx->pc = 0x6cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cd6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cd6:
    /* LD HL,$6cf7 */
    /* 1f:6cd6 */     ctx->hl = 0x6cf7;
    /* CALL $7a64 */
    /* 1f:6cd9 */     gb_push16(ctx, 0x6cdc);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cdc:
    /* JP $7a25 */
    /* 1f:6cdc */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6cdf:
    /* CALL $7aac */
    /* 1f:6cdf */     gb_push16(ctx, 0x6ce2);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce2:
    /* JP Z,$7a07 */
    /* 1f:6ce2 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ce5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ce5:
    /* CP $0e */
    /* 1f:6ce5 */     gb_cp8(ctx, 0x0e);
    /* JR Z,5 */
    /* 1f:6ce7 */     if (ctx->f_z) {
        ctx->pc = 0x6cee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ce9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ce9:
    /* LD A,$01 */
    /* 1f:6ce9 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6ceb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -24 */
    /* 1f:6cec */     gb_tick(ctx, 12);
    ctx->pc = 0x6cd6; return;
loc_6cee:
    /* LD A,$01 */
    /* 1f:6cee */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6cf0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$6d00 */
    /* 1f:6cf1 */     ctx->hl = 0x6d00;
    /* JP $7a8b */
    /* 1f:6cf4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6cf7 */
void func_1f_6cf7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cf7: goto loc_6cf7;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6cf7:
    /* DEC B */
    /* 1f:6cf7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,L */
    /* 1f:6cf8 */     ctx->l = ctx->l;
    /* LD ($006d),SP */
    /* 1f:6cf9 */     gb_write16(ctx, 0x006d, ctx->sp);
    /* LD A,(DE) */
    /* 1f:6cfc */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,$80 */
    /* 1f:6cfd */     ctx->b = 0x80;
    /* LD BC,$6400 */
    /* 1f:6cff */     ctx->bc = 0x6400;
    /* LD B,$80 */
    /* 1f:6d02 */     ctx->b = 0x80;
    /* LD BC,$0006 */
    /* 1f:6d04 */     ctx->bc = 0x0006;
    /* LD BC,$0048 */
    /* 1f:6d07 */     ctx->bc = 0x0048;
    /* LD BC,$2a21 */
    /* 1f:6d0a */     ctx->bc = 0x2a21;
    /* LD L,L */
    /* 1f:6d0d */     ctx->l = ctx->l;
    /* JP $79e9 */
    /* 1f:6d0e */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d11 */
void func_1f_6d11(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d11: goto loc_6d11;
        case 0x6d14: goto loc_6d14;
        case 0x6d18: goto loc_6d18;
        case 0x6d1e: goto loc_6d1e;
        case 0x6d21: goto loc_6d21;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d11:
    /* CALL $7a75 */
    /* 1f:6d11 */     gb_push16(ctx, 0x6d14);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d14:
    /* CP $03 */
    /* 1f:6d14 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6d16 */     if (ctx->f_z) {
        ctx->pc = 0x6d21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d18:
    /* LD HL,$6d26 */
    /* 1f:6d18 */     ctx->hl = 0x6d26;
    /* CALL $7a64 */
    /* 1f:6d1b */     gb_push16(ctx, 0x6d1e);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6d1e:
    /* JP $7a25 */
    /* 1f:6d1e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6d21:
    /* LD A,$01 */
    /* 1f:6d21 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6d23 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -14 */
    /* 1f:6d24 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d18; return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d27 */
void func_1f_6d27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d27: goto loc_6d27;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d27:
    /* LD L,L */
    /* 1f:6d27 */     ctx->l = ctx->l;
    /* LD (HL-),A */
    /* 1f:6d28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:6d28 */     ctx->hl--;
    /* LD L,L */
    /* 1f:6d29 */     ctx->l = ctx->l;
    /* NOP */
    /* 1f:6d2a */     /* NOP */
    /* LD D,B */
    /* 1f:6d2b */     ctx->d = ctx->b;
    /* DEC BC */
    /* 1f:6d2c */     ctx->bc--;
    /* ADD A,B */
    /* 1f:6d2d */     gb_add8(ctx, ctx->b);
    /* LD BC,$000c */
    /* 1f:6d2e */     ctx->bc = 0x000c;
    /* LD BC,$000b */
    /* 1f:6d31 */     ctx->bc = 0x000b;
    /* LD BC,$6021 */
    /* 1f:6d34 */     ctx->bc = 0x6021;
    /* LD L,L */
    /* 1f:6d37 */     ctx->l = ctx->l;
    /* JP $79e4 */
    /* 1f:6d38 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d3b */
void func_1f_6d3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d3b: goto loc_6d3b;
        case 0x6d3e: goto loc_6d3e;
        case 0x6d3f: goto loc_6d3f;
        case 0x6d42: goto loc_6d42;
        case 0x6d47: goto loc_6d47;
        case 0x6d4d: goto loc_6d4d;
        case 0x6d55: goto loc_6d55;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d3b:
    /* CALL $7a71 */
    /* 1f:6d3b */     gb_push16(ctx, 0x6d3e);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d3e:
    /* RET NZ */
    /* 1f:6d3e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d3f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d3f:
    /* CALL $7a75 */
    /* 1f:6d3f */     gb_push16(ctx, 0x6d42);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d42:
    /* CP $05 */
    /* 1f:6d42 */     gb_cp8(ctx, 0x05);
    /* JP Z,$7a07 */
    /* 1f:6d44 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d47;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d47:
    /* LD HL,$6d58 */
    /* 1f:6d47 */     ctx->hl = 0x6d58;
    /* CALL $7a64 */
    /* 1f:6d4a */     gb_push16(ctx, 0x6d4d);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6d4d:
    /* LD A,($d398) */
    /* 1f:6d4d */     ctx->a = gb_read8(ctx, 0xd398);
    /* CP $01 */
    /* 1f:6d50 */     gb_cp8(ctx, 0x01);
    /* JP Z,$7a8b */
    /* 1f:6d52 */     if (ctx->f_z) {
        ctx->pc = 0x7a8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d55;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d55:
    /* JP $7a25 */
    /* 1f:6d55 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d58 */
void func_1f_6d58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d58: goto loc_6d58;
        case 0x6d66: goto loc_6d66;
        case 0x6d74: goto loc_6d74;
        case 0x6d95: goto loc_6d95;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d58:
    /* LD H,L */
    /* 1f:6d58 */     ctx->h = ctx->l;
    /* LD L,L */
    /* 1f:6d59 */     ctx->l = ctx->l;
    /* LD L,D */
    /* 1f:6d5a */     ctx->l = ctx->d;
    /* LD L,L */
    /* 1f:6d5b */     ctx->l = ctx->l;
    /* LD L,L */
    /* 1f:6d5c */     ctx->l = ctx->l;
    /* LD L,L */
    /* 1f:6d5d */     ctx->l = ctx->l;
    /* LD (HL),B */
    /* 1f:6d5e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,L */
    /* 1f:6d5f */     ctx->l = ctx->l;
    /* NOP */
    /* 1f:6d60 */     /* NOP */
    /* RRCA */
    /* 1f:6d61 */     gb_rrca(ctx);
    /* LD H,B */
    /* 1f:6d62 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 1f:6d63 */     gb_add8(ctx, ctx->b);
    /* JR C,0 */
    /* 1f:6d64 */     if (ctx->f_c) {
        ctx->pc = 0x6d66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d66;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d66:
    /* OR $60 */
    /* 1f:6d66 */     gb_or8(ctx, 0x60);
    /* ADD A,B */
    /* 1f:6d68 */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 1f:6d69 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD H,C */
    /* 1f:6d6a */     ctx->h = ctx->c;
    /* NOP */
    /* 1f:6d6b */     /* NOP */
    /* INC C */
    /* 1f:6d6c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD H,D */
    /* 1f:6d6d */     ctx->h = ctx->d;
    /* NOP */
    /* 1f:6d6e */     /* NOP */
    /* INC C */
    /* 1f:6d6f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD H,E */
    /* 1f:6d70 */     ctx->h = ctx->e;
    /* NOP */
    /* 1f:6d71 */     /* NOP */
    /* JR C,33 */
    /* 1f:6d72 */     if (ctx->f_c) {
        ctx->pc = 0x6d95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d74;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d74:
    /* ADC A,E */
    /* 1f:6d74 */     gb_adc8(ctx, ctx->e);
    /* LD L,L */
    /* 1f:6d75 */     ctx->l = ctx->l;
    /* JP $79e4 */
    /* 1f:6d76 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_6d95:
    /* LD HL,$6dad */
    /* 1f:6d95 */     ctx->hl = 0x6dad;
    /* JP $79e9 */
    /* 1f:6d98 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d79 */
void func_1f_6d79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d79: goto loc_6d79;
        case 0x6d7c: goto loc_6d7c;
        case 0x6d7d: goto loc_6d7d;
        case 0x6d80: goto loc_6d80;
        case 0x6d85: goto loc_6d85;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d79:
    /* CALL $7a71 */
    /* 1f:6d79 */     gb_push16(ctx, 0x6d7c);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d7c:
    /* RET NZ */
    /* 1f:6d7c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d7d:
    /* CALL $7a75 */
    /* 1f:6d7d */     gb_push16(ctx, 0x6d80);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d80:
    /* CP $02 */
    /* 1f:6d80 */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a01 */
    /* 1f:6d82 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d85;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d85:
    /* LD HL,$6d90 */
    /* 1f:6d85 */     ctx->hl = 0x6d90;
    /* JP $7a8b */
    /* 1f:6d88 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d8c */
void func_1f_6d8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d8c: goto loc_6d8c;
        case 0x6d92: goto loc_6d92;
        case 0x6d95: goto loc_6d95;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d8c:
    /* RRCA */
    /* 1f:6d8c */     gb_rrca(ctx);
    /* XOR B */
    /* 1f:6d8d */     gb_xor8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:6d8e */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 1f:6d8f */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:6d90 */     /* NOP */
    /* RST $30 */
    /* 1f:6d91 */     gb_push16(ctx, 0x6d92);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d92:
    /* XOR B */
    /* 1f:6d92 */     gb_xor8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:6d93 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:6d94 */     ctx->h = ctx->b;
    ctx->pc = 0x6d95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d95:
    /* LD HL,$6dad */
    /* 1f:6d95 */     ctx->hl = 0x6dad;
    /* JP $79e9 */
    /* 1f:6d98 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6d9b */
void func_1f_6d9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d9b: goto loc_6d9b;
        case 0x6d9e: goto loc_6d9e;
        case 0x6d9f: goto loc_6d9f;
        case 0x6da2: goto loc_6da2;
        case 0x6da7: goto loc_6da7;
        case 0x7a07: goto loc_7a07;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6d9b:
    /* CALL $7a71 */
    /* 1f:6d9b */     gb_push16(ctx, 0x6d9e);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d9e:
    /* RET NZ */
    /* 1f:6d9e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d9f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d9f:
    /* CALL $7a75 */
    /* 1f:6d9f */     gb_push16(ctx, 0x6da2);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6da2:
    /* CP $02 */
    /* 1f:6da2 */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a07 */
    /* 1f:6da4 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6da7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6da7:
    /* LD HL,$6db2 */
    /* 1f:6da7 */     ctx->hl = 0x6db2;
    /* JP $7a8b */
    /* 1f:6daa */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6dae */
void func_1f_6dae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dae: goto loc_6dae;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6dae:
    /* ADD HL,HL */
    /* 1f:6dae */     gb_add16(ctx, ctx->hl);
    /* RLCA */
    /* 1f:6daf */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:6db0 */     gb_add8(ctx, ctx->b);
    /* LD ($a700),SP */
    /* 1f:6db1 */     gb_write16(ctx, 0xa700, ctx->sp);
    /* DEC B */
    /* 1f:6db4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:6db5 */     gb_add8(ctx, ctx->b);
    /* LD D,B */
    /* 1f:6db6 */     ctx->d = ctx->b;
    /* LD HL,$6e20 */
    /* 1f:6db7 */     ctx->hl = 0x6e20;
    /* JP $79e4 */
    /* 1f:6dba */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6dbd */
void func_1f_6dbd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dbd: goto loc_6dbd;
        case 0x6dc0: goto loc_6dc0;
        case 0x6dc1: goto loc_6dc1;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc9: goto loc_6dc9;
        case 0x6dcf: goto loc_6dcf;
        case 0x6dd7: goto loc_6dd7;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6dbd:
    /* CALL $7a71 */
    /* 1f:6dbd */     gb_push16(ctx, 0x6dc0);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc0:
    /* RET NZ */
    /* 1f:6dc0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6dc1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dc1:
    /* CALL $7a75 */
    /* 1f:6dc1 */     gb_push16(ctx, 0x6dc4);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc4:
    /* CP $24 */
    /* 1f:6dc4 */     gb_cp8(ctx, 0x24);
    /* JP Z,$7a01 */
    /* 1f:6dc6 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dc9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6dc9:
    /* LD HL,$6dda */
    /* 1f:6dc9 */     ctx->hl = 0x6dda;
    /* CALL $7a64 */
    /* 1f:6dcc */     gb_push16(ctx, 0x6dcf);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6dcf:
    /* LD A,($d398) */
    /* 1f:6dcf */     ctx->a = gb_read8(ctx, 0xd398);
    /* CP $1e */
    /* 1f:6dd2 */     gb_cp8(ctx, 0x1e);
    /* JP Z,$7a8b */
    /* 1f:6dd4 */     if (ctx->f_z) {
        ctx->pc = 0x7a8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6dd7:
    /* JP $7a25 */
    /* 1f:6dd7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6e41 */
void func_1f_6e41(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e41: goto loc_6e41;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6e41:
    /* INC C */
    /* 1f:6e41 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,L */
    /* 1f:6e42 */     ctx->l = ctx->l;
    /* NOP */
    /* 1f:6e43 */     /* NOP */
    /* INC C */
    /* 1f:6e44 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 1f:6e45 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:6e46 */     /* NOP */
    /* INC C */
    /* 1f:6e47 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,H */
    /* 1f:6e48 */     ctx->a = ctx->h;
    /* NOP */
    /* 1f:6e49 */     /* NOP */
    /* INC C */
    /* 1f:6e4a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 1f:6e4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:6e4c */     /* NOP */
    /* INC (HL) */
    /* 1f:6e4d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$40 */
    /* 1f:6e4e */     ctx->a = 0x40;
    /* LD ($d3bf),A */
    /* 1f:6e50 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6e7c */
    /* 1f:6e53 */     ctx->hl = 0x6e7c;
    /* JP $79e9 */
    /* 1f:6e56 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6e59 */
void func_1f_6e59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e59: goto loc_6e59;
        case 0x6e5c: goto loc_6e5c;
        case 0x6e5d: goto loc_6e5d;
        case 0x6e60: goto loc_6e60;
        case 0x6e64: goto loc_6e64;
        case 0x6e6a: goto loc_6e6a;
        case 0x6e6d: goto loc_6e6d;
        case 0x6e70: goto loc_6e70;
        case 0x6e73: goto loc_6e73;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6e59:
    /* CALL $7a71 */
    /* 1f:6e59 */     gb_push16(ctx, 0x6e5c);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e5c:
    /* RET NZ */
    /* 1f:6e5c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e5d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e5d:
    /* CALL $7a75 */
    /* 1f:6e5d */     gb_push16(ctx, 0x6e60);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e60:
    /* CP $03 */
    /* 1f:6e60 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:6e62 */     if (ctx->f_z) {
        ctx->pc = 0x6e6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e64;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e64:
    /* LD HL,$6e78 */
    /* 1f:6e64 */     ctx->hl = 0x6e78;
    /* CALL $7a64 */
    /* 1f:6e67 */     gb_push16(ctx, 0x6e6a);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6e6a:
    /* JP $7a25 */
    /* 1f:6e6a */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6e6d:
    /* CALL $7aac */
    /* 1f:6e6d */     gb_push16(ctx, 0x6e70);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e70:
    /* JP Z,$7a01 */
    /* 1f:6e70 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e73;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e73:
    /* LD A,$01 */
    /* 1f:6e73 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6e75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6e76 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e64; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6e78 */
void func_1f_6e78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e78: goto loc_6e78;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6e78:
    /* ADD A,C */
    /* 1f:6e78 */     gb_add8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 1f:6e79 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,H */
    /* 1f:6e7a */     gb_add8(ctx, ctx->h);
    /* LD L,(HL) */
    /* 1f:6e7b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 1f:6e7c */     /* NOP */
    /* ADD A,B */
    /* 1f:6e7d */     gb_add8(ctx, ctx->b);
    /* LD A,(HL-) */
    /* 1f:6e7e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:6e7e */     ctx->hl--;
    /* ADD A,B */
    /* 1f:6e7f */     gb_add8(ctx, ctx->b);
    /* LD BC,$8039 */
    /* 1f:6e80 */     ctx->bc = 0x8039;
    /* LD (BC),A */
    /* 1f:6e83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL-) */
    /* 1f:6e84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:6e84 */     ctx->hl--;
    /* ADD A,B */
    /* 1f:6e85 */     gb_add8(ctx, ctx->b);
    /* LD BC,$ba21 */
    /* 1f:6e86 */     ctx->bc = 0xba21;
    /* LD L,(HL) */
    /* 1f:6e89 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JP $79e9 */
    /* 1f:6e8a */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6e8d */
void func_1f_6e8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e8d: goto loc_6e8d;
        case 0x6e90: goto loc_6e90;
        case 0x6e91: goto loc_6e91;
        case 0x6e94: goto loc_6e94;
        case 0x6e99: goto loc_6e99;
        case 0x6e9f: goto loc_6e9f;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6e8d:
    /* CALL $7a71 */
    /* 1f:6e8d */     gb_push16(ctx, 0x6e90);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e90:
    /* RET NZ */
    /* 1f:6e90 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e91:
    /* CALL $7a75 */
    /* 1f:6e91 */     gb_push16(ctx, 0x6e94);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e94:
    /* CP $0d */
    /* 1f:6e94 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$7a07 */
    /* 1f:6e96 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e99;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e99:
    /* LD HL,$6ea2 */
    /* 1f:6e99 */     ctx->hl = 0x6ea2;
    /* CALL $7a64 */
    /* 1f:6e9c */     gb_push16(ctx, 0x6e9f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6e9f:
    /* JP $7a25 */
    /* 1f:6e9f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ea2 */
void func_1f_6ea2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ea2: goto loc_6ea2;
        case 0x6ea7: goto loc_6ea7;
        case 0x6eab: goto loc_6eab;
        case 0x6ead: goto loc_6ead;
        case 0x6eb7: goto loc_6eb7;
        case 0x6ebb: goto loc_6ebb;
        case 0x6ebe: goto loc_6ebe;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6ea2:
    /* CP A */
    /* 1f:6ea2 */     gb_cp8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 1f:6ea3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JP NZ,$c56e */
    /* 1f:6ea4 */     if (!ctx->f_z) {
        ctx->pc = 0xc56e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ea7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ea7:
    /* LD L,(HL) */
    /* 1f:6ea7 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JP NZ,$bf6e */
    /* 1f:6ea8 */     if (!ctx->f_z) {
        ctx->pc = 0xbf6e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6eab:
    /* LD L,(HL) */
    /* 1f:6eab */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RET Z */
    /* 1f:6eac */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6ead;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ead:
    /* LD L,(HL) */
    /* 1f:6ead */     ctx->l = gb_read8(ctx, ctx->hl);
    /* BIT 5,(HL) */
    /* 1f:6eae */     gb_bit(ctx, 5, gb_read8(ctx, ctx->hl));
    /* ADC A,$6e */
    /* 1f:6eb0 */     gb_adc8(ctx, 0x6e);
    /* POP DE */
    /* 1f:6eb2 */     ctx->de = gb_pop16(ctx);
    /* LD L,(HL) */
    /* 1f:6eb3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CALL NC,$d76e */
    /* 1f:6eb4 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6eb7);
        ctx->pc = 0xd76e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6eb7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6eb7:
    /* LD L,(HL) */
    /* 1f:6eb7 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JP C,$006e */
    /* 1f:6eb8 */     if (ctx->f_c) {
        ctx->pc = 0x6e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ebb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ebb:
    /* JP NZ,$805d */
    /* 1f:6ebb */     if (!ctx->f_z) {
        ctx->pc = 0x805d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ebe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ebe:
    /* LD BC,$005c */
    /* 1f:6ebe */     ctx->bc = 0x005c;
    /* LD BC,$004f */
    /* 1f:6ec1 */     ctx->bc = 0x004f;
    /* LD BC,$004e */
    /* 1f:6ec4 */     ctx->bc = 0x004e;
    /* LD BC,$005d */
    /* 1f:6ec7 */     ctx->bc = 0x005d;
    /* LD BC,$005e */
    /* 1f:6eca */     ctx->bc = 0x005e;
    /* LD BC,$005f */
    /* 1f:6ecd */     ctx->bc = 0x005f;
    /* LD BC,$006c */
    /* 1f:6ed0 */     ctx->bc = 0x006c;
    /* LD BC,$006d */
    /* 1f:6ed3 */     ctx->bc = 0x006d;
    /* LD BC,$006e */
    /* 1f:6ed6 */     ctx->bc = 0x006e;
    /* LD BC,$006f */
    /* 1f:6ed9 */     ctx->bc = 0x006f;
    /* STOP */
    /* 1f:6edc */     gb_stop(ctx);
    /* DEC B */
    /* 1f:6ede */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($d3bf),A */
    /* 1f:6edf */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6f1d */
    /* 1f:6ee2 */     ctx->hl = 0x6f1d;
    /* JP $79e9 */
    /* 1f:6ee5 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ee8 */
void func_1f_6ee8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ee8: goto loc_6ee8;
        case 0x6eeb: goto loc_6eeb;
        case 0x6eec: goto loc_6eec;
        case 0x6eef: goto loc_6eef;
        case 0x6ef3: goto loc_6ef3;
        case 0x6ef9: goto loc_6ef9;
        case 0x6efc: goto loc_6efc;
        case 0x6eff: goto loc_6eff;
        case 0x6f02: goto loc_6f02;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6ee8:
    /* CALL $7a71 */
    /* 1f:6ee8 */     gb_push16(ctx, 0x6eeb);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eeb:
    /* RET NZ */
    /* 1f:6eeb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6eec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6eec:
    /* CALL $7a75 */
    /* 1f:6eec */     gb_push16(ctx, 0x6eef);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eef:
    /* CP $0c */
    /* 1f:6eef */     gb_cp8(ctx, 0x0c);
    /* JR Z,9 */
    /* 1f:6ef1 */     if (ctx->f_z) {
        ctx->pc = 0x6efc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ef3:
    /* LD HL,$6f07 */
    /* 1f:6ef3 */     ctx->hl = 0x6f07;
    /* CALL $7a64 */
    /* 1f:6ef6 */     gb_push16(ctx, 0x6ef9);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ef9:
    /* JP $7a25 */
    /* 1f:6ef9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6efc:
    /* CALL $7aac */
    /* 1f:6efc */     gb_push16(ctx, 0x6eff);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eff:
    /* JP Z,$7a07 */
    /* 1f:6eff */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f02;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f02:
    /* LD A,$04 */
    /* 1f:6f02 */     ctx->a = 0x04;
    /* LD (BC),A */
    /* 1f:6f04 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6f05 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ef3; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6f07 */
void func_1f_6f07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f07: goto loc_6f07;
        case 0x6f0b: goto loc_6f0b;
        case 0x6f13: goto loc_6f13;
        case 0x6f1b: goto loc_6f1b;
        case 0x6f7a: goto loc_6f7a;
        case 0x6f82: goto loc_6f82;
        case 0x6f83: goto loc_6f83;
        case 0x6f86: goto loc_6f86;
        case 0x6f87: goto loc_6f87;
        case 0x6f8a: goto loc_6f8a;
        case 0x6f8e: goto loc_6f8e;
        case 0x6f94: goto loc_6f94;
        case 0x6f9c: goto loc_6f9c;
        case 0x6f9f: goto loc_6f9f;
        case 0x6fa2: goto loc_6fa2;
        case 0x6fa5: goto loc_6fa5;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6f07:
    /* DEC H */
    /* 1f:6f07 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD L,A */
    /* 1f:6f08 */     ctx->l = ctx->a;
    /* JR Z,111 */
    /* 1f:6f09 */     if (ctx->f_z) {
        ctx->pc = 0x6f7a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f0b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f0b:
    /* DEC HL */
    /* 1f:6f0b */     ctx->hl--;
    /* LD L,A */
    /* 1f:6f0c */     ctx->l = ctx->a;
    /* LD L,$6f */
    /* 1f:6f0d */     ctx->l = 0x6f;
    /* DEC HL */
    /* 1f:6f0f */     ctx->hl--;
    /* LD L,A */
    /* 1f:6f10 */     ctx->l = ctx->a;
    /* JR Z,111 */
    /* 1f:6f11 */     if (ctx->f_z) {
        ctx->pc = 0x6f82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f13;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f13:
    /* DEC H */
    /* 1f:6f13 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD L,A */
    /* 1f:6f14 */     ctx->l = ctx->a;
    /* LD (HL+),A */
    /* 1f:6f15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:6f15 */     ctx->hl++;
    /* LD L,A */
    /* 1f:6f16 */     ctx->l = ctx->a;
    /* DEC H */
    /* 1f:6f17 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD L,A */
    /* 1f:6f18 */     ctx->l = ctx->a;
    /* JR Z,111 */
    /* 1f:6f19 */     if (ctx->f_z) {
        ctx->pc = 0x6f8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f1b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f1b:
    /* DEC HL */
    /* 1f:6f1b */     ctx->hl--;
    /* LD L,A */
    /* 1f:6f1c */     ctx->l = ctx->a;
    /* NOP */
    /* 1f:6f1d */     /* NOP */
    /* LD H,A */
    /* 1f:6f1e */     ctx->h = ctx->a;
    /* LD L,H */
    /* 1f:6f1f */     ctx->l = ctx->h;
    /* ADD A,B */
    /* 1f:6f20 */     gb_add8(ctx, ctx->b);
    /* LD BC,$006c */
    /* 1f:6f21 */     ctx->bc = 0x006c;
    /* LD BC,$006b */
    /* 1f:6f24 */     ctx->bc = 0x006b;
    /* LD BC,$006a */
    /* 1f:6f27 */     ctx->bc = 0x006a;
    /* LD BC,$0069 */
    /* 1f:6f2a */     ctx->bc = 0x0069;
    /* LD BC,$0068 */
    /* 1f:6f2d */     ctx->bc = 0x0068;
    /* LD (BC),A */
    /* 1f:6f30 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$05 */
    /* 1f:6f31 */     ctx->a = 0x05;
    /* LD ($d3bf),A */
    /* 1f:6f33 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6f67 */
    /* 1f:6f36 */     ctx->hl = 0x6f67;
    /* JP $79e4 */
    /* 1f:6f39 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_6f7a:
    /* LD ($d3bf),A */
    /* 1f:6f7a */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6fbe */
    /* 1f:6f7d */     ctx->hl = 0x6fbe;
    /* JP $79e4 */
    /* 1f:6f80 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_6f82:
    /* LD A,C */
    /* 1f:6f82 */     ctx->a = ctx->c;
    ctx->pc = 0x6f83;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f83:
    /* CALL $7a71 */
    /* 1f:6f83 */     gb_push16(ctx, 0x6f86);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f86:
    /* RET NZ */
    /* 1f:6f86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f87;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f87:
    /* CALL $7a75 */
    /* 1f:6f87 */     gb_push16(ctx, 0x6f8a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f8a:
    /* CP $0a */
    /* 1f:6f8a */     gb_cp8(ctx, 0x0a);
    /* JR Z,17 */
    /* 1f:6f8c */     if (ctx->f_z) {
        ctx->pc = 0x6f9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f8e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f8e:
    /* LD HL,$6faa */
    /* 1f:6f8e */     ctx->hl = 0x6faa;
    /* CALL $7a64 */
    /* 1f:6f91 */     gb_push16(ctx, 0x6f94);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f94:
    /* LD A,($d398) */
    /* 1f:6f94 */     ctx->a = gb_read8(ctx, 0xd398);
    /* CP $01 */
    /* 1f:6f97 */     gb_cp8(ctx, 0x01);
    /* JP Z,$7a8b */
    /* 1f:6f99 */     if (ctx->f_z) {
        ctx->pc = 0x7a8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f9c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f9c:
    /* JP $7a25 */
    /* 1f:6f9c */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6f9f:
    /* CALL $7aac */
    /* 1f:6f9f */     gb_push16(ctx, 0x6fa2);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fa2:
    /* JP Z,$7a01 */
    /* 1f:6fa2 */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fa5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fa5:
    /* LD A,$02 */
    /* 1f:6fa5 */     ctx->a = 0x02;
    /* LD (BC),A */
    /* 1f:6fa7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -28 */
    /* 1f:6fa8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f8e; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6f3c */
void func_1f_6f3c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f3c: goto loc_6f3c;
        case 0x6f3f: goto loc_6f3f;
        case 0x6f40: goto loc_6f40;
        case 0x6f43: goto loc_6f43;
        case 0x6f47: goto loc_6f47;
        case 0x6f4d: goto loc_6f4d;
        case 0x6f50: goto loc_6f50;
        case 0x6f53: goto loc_6f53;
        case 0x6f56: goto loc_6f56;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6f3c:
    /* CALL $7a71 */
    /* 1f:6f3c */     gb_push16(ctx, 0x6f3f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f3f:
    /* RET NZ */
    /* 1f:6f3f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f40:
    /* CALL $7a75 */
    /* 1f:6f40 */     gb_push16(ctx, 0x6f43);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f43:
    /* CP $07 */
    /* 1f:6f43 */     gb_cp8(ctx, 0x07);
    /* JR Z,9 */
    /* 1f:6f45 */     if (ctx->f_z) {
        ctx->pc = 0x6f50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f47;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f47:
    /* LD HL,$6f5b */
    /* 1f:6f47 */     ctx->hl = 0x6f5b;
    /* CALL $7a64 */
    /* 1f:6f4a */     gb_push16(ctx, 0x6f4d);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f4d:
    /* JP $7a25 */
    /* 1f:6f4d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_6f50:
    /* CALL $7aac */
    /* 1f:6f50 */     gb_push16(ctx, 0x6f53);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f53:
    /* JP Z,$7a07 */
    /* 1f:6f53 */     if (ctx->f_z) {
        ctx->pc = 0x7a07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f56;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f56:
    /* LD A,$01 */
    /* 1f:6f56 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:6f58 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:6f59 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f47; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6f69 */
void func_1f_6f69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f69: goto loc_6f69;
        case 0x6f7a: goto loc_6f7a;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6f69:
    /* LD L,B */
    /* 1f:6f69 */     ctx->l = ctx->b;
    /* ADD A,B */
    /* 1f:6f6a */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:6f6b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,A */
    /* 1f:6f6c */     ctx->l = ctx->a;
    /* NOP */
    /* 1f:6f6d */     /* NOP */
    /* LD (BC),A */
    /* 1f:6f6e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,C */
    /* 1f:6f6f */     ctx->l = ctx->c;
    /* NOP */
    /* 1f:6f70 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6f71 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,D */
    /* 1f:6f72 */     ctx->l = ctx->d;
    /* NOP */
    /* 1f:6f73 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6f74 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,B */
    /* 1f:6f75 */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:6f76 */     /* NOP */
    /* LD (BC),A */
    /* 1f:6f77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$08 */
    /* 1f:6f78 */     ctx->a = 0x08;
    ctx->pc = 0x6f7a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6f7a:
    /* LD ($d3bf),A */
    /* 1f:6f7a */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$6fbe */
    /* 1f:6f7d */     ctx->hl = 0x6fbe;
    /* JP $79e4 */
    /* 1f:6f80 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6fe2 */
void func_1f_6fe2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fe2: goto loc_6fe2;
        case 0x6fe6: goto loc_6fe6;
        case 0x6fe7: goto loc_6fe7;
        case 0x7a07: goto loc_7a07;
        default: break;
    }

loc_6fe2:
    /* LD A,C */
    /* 1f:6fe2 */     ctx->a = ctx->c;
    /* CALL $7a71 */
    /* 1f:6fe3 */     gb_push16(ctx, 0x6fe6);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6fe6:
    /* RET NZ */
    /* 1f:6fe6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fe7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fe7:
    /* JP $7a07 */
    /* 1f:6fe7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a07; return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
}

/* Function at 1f:6fec */
void func_1f_6fec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fec: goto loc_6fec;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6fec:
    /* LD A,L */
    /* 1f:6fec */     ctx->a = ctx->l;
    /* ADD A,B */
    /* 1f:6fed */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 1f:6fee */     ctx->b = ctx->b;
    /* LD HL,$7038 */
    /* 1f:6fef */     ctx->hl = 0x7038;
    /* JP $79e9 */
    /* 1f:6ff2 */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:6ff5 */
void func_1f_6ff5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ff5: goto loc_6ff5;
        case 0x6ff8: goto loc_6ff8;
        case 0x6ff9: goto loc_6ff9;
        case 0x6ffc: goto loc_6ffc;
        case 0x7001: goto loc_7001;
        case 0x7007: goto loc_7007;
        case 0x700f: goto loc_700f;
        case 0x7a01: goto loc_7a01;
        case 0x7a07: goto loc_7a07;
        case 0x7a25: goto loc_7a25;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_6ff5:
    /* CALL $7a71 */
    /* 1f:6ff5 */     gb_push16(ctx, 0x6ff8);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ff8:
    /* RET NZ */
    /* 1f:6ff8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ff9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ff9:
    /* CALL $7a75 */
    /* 1f:6ff9 */     gb_push16(ctx, 0x6ffc);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffc:
    /* CP $14 */
    /* 1f:6ffc */     gb_cp8(ctx, 0x14);
    /* JP Z,$7a01 */
    /* 1f:6ffe */     if (ctx->f_z) {
        ctx->pc = 0x7a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7001;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7001:
    /* LD HL,$7012 */
    /* 1f:7001 */     ctx->hl = 0x7012;
    /* CALL $7a64 */
    /* 1f:7004 */     gb_push16(ctx, 0x7007);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7007:
    /* LD A,($d398) */
    /* 1f:7007 */     ctx->a = gb_read8(ctx, 0xd398);
    /* CP $13 */
    /* 1f:700a */     gb_cp8(ctx, 0x13);
    /* JP Z,$7a8b */
    /* 1f:700c */     if (ctx->f_z) {
        ctx->pc = 0x7a8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x700f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_700f:
    /* JP $7a25 */
    /* 1f:700f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a25; return;
loc_7a01:
    /* LD HL,$7a20 */
    /* 1f:7a01 */     ctx->hl = 0x7a20;
    /* CALL $7a8b */
    /* 1f:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7a8b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* XOR A */
    /* 1f:7a07 */     gb_xor8(ctx, ctx->a);
    /* LD ($d379),A */
    /* 1f:7a08 */     gb_write8(ctx, 0xd379, ctx->a);
    /* LD ($d393),A */
    /* 1f:7a0b */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:7a0e */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD ($d3bf),A */
    /* 1f:7a11 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD ($d3c9),A */
    /* 1f:7a14 */     gb_write8(ctx, 0xd3c9, ctx->a);
    /* LD A,($d34f) */
    /* 1f:7a17 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* RES n,r */
    /* 1f:7a1a */     ctx->a &= ~(1 << 7);
    /* LD ($d34f),A */
    /* 1f:7a1c */     gb_write8(ctx, 0xd34f, ctx->a);
    /* RET */
    /* 1f:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7a25:
    /* LD B,$02 */
    /* 1f:7a25 */     ctx->b = 0x02;
    /* LD C,$22 */
    /* 1f:7a27 */     ctx->c = 0x22;
    /* JP $7a91 */
    /* 1f:7a29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a91; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:7069 */
void func_1f_7069(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7069: goto loc_7069;
        case 0x7079: goto loc_7079;
        case 0x709a: goto loc_709a;
        case 0x70a5: goto loc_70a5;
        case 0x70aa: goto loc_70aa;
        case 0x70b9: goto loc_70b9;
        case 0x70be: goto loc_70be;
        case 0x79e4: goto loc_79e4;
        case 0x79e9: goto loc_79e9;
        case 0x7a8b: goto loc_7a8b;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_7069:
    /* LD B,$03 */
    /* 1f:7069 */     ctx->b = 0x03;
    /* NOP */
    /* 1f:706b */     /* NOP */
    /* LD B,$02 */
    /* 1f:706c */     ctx->b = 0x02;
    /* NOP */
    /* 1f:706e */     /* NOP */
    /* LD B,$01 */
    /* 1f:706f */     ctx->b = 0x01;
    /* NOP */
    /* 1f:7071 */     /* NOP */
    /* LD B,$00 */
    /* 1f:7072 */     ctx->b = 0x00;
    /* LD B,A */
    /* 1f:7074 */     ctx->b = ctx->a;
    /* NOP */
    /* 1f:7075 */     /* NOP */
    /* ADD A,B */
    /* 1f:7076 */     gb_add8(ctx, ctx->b);
    /* JR NZ,33 */
    /* 1f:7077 */     if (!ctx->f_z) {
        ctx->pc = 0x709a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7079;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7079:
    /* AND C */
    /* 1f:7079 */     gb_and8(ctx, ctx->c);
    /* LD (HL),B */
    /* 1f:707a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $79e9 */
    /* 1f:707b */     gb_tick(ctx, 16);
    ctx->pc = 0x79e9; return;
loc_709a:
    /* LD (HL),B */
    /* 1f:709a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP D */
    /* 1f:709b */     gb_cp8(ctx, ctx->d);
    /* LD (HL),B */
    /* 1f:709c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR E */
    /* 1f:709d */     gb_xor8(ctx, ctx->e);
    /* LD (HL),B */
    /* 1f:709e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP A */
    /* 1f:709f */     gb_cp8(ctx, ctx->a);
    /* LD (HL),B */
    /* 1f:70a0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,$29 */
    /* 1f:70a1 */     ctx->h = 0x29;
    /* LD B,B */
    /* 1f:70a3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 1f:70a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70a5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_70a5:
    /* INC B */
    /* 1f:70a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$10 */
    /* 1f:70a6 */     ctx->h = 0x10;
    /* LD B,B */
    /* 1f:70a8 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 1f:70a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70aa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70aa:
    /* LD (BC),A */
    /* 1f:70aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,$29 */
    /* 1f:70ab */     ctx->h = 0x29;
    /* STOP */
    /* 1f:70ad */     gb_stop(ctx);
    /* INC B */
    /* 1f:70af */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$10 */
    /* 1f:70b0 */     ctx->h = 0x10;
    /* STOP */
    /* 1f:70b2 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 1f:70b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,$19 */
    /* 1f:70b5 */     ctx->h = 0x19;
    /* LD H,B */
    /* 1f:70b7 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:70b8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70b9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_70b9:
    /* INC B */
    /* 1f:70b9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$10 */
    /* 1f:70ba */     ctx->h = 0x10;
    /* LD H,B */
    /* 1f:70bc */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:70bd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70be;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70be:
    /* LD (BC),A */
    /* 1f:70be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,$10 */
    /* 1f:70bf */     ctx->h = 0x10;
    /* STOP */
    /* 1f:70c1 */     gb_stop(ctx);
    /* INC BC */
    /* 1f:70c3 */     ctx->bc++;
    /* LD A,$08 */
    /* 1f:70c4 */     ctx->a = 0x08;
    /* LD ($d3bf),A */
    /* 1f:70c6 */     gb_write8(ctx, 0xd3bf, ctx->a);
    /* LD HL,$710c */
    /* 1f:70c9 */     ctx->hl = 0x710c;
    /* JP $79e4 */
    /* 1f:70cc */     gb_tick(ctx, 16);
    ctx->pc = 0x79e4; return;
loc_79e4:
    /* LD A,$01 */
    /* 1f:79e4 */     ctx->a = 0x01;
    /* LD ($d3c9),A */
    /* 1f:79e6 */     gb_write8(ctx, 0xd3c9, ctx->a);
    ctx->pc = 0x79e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79e9:
    /* LD A,($d378) */
    /* 1f:79e9 */     ctx->a = gb_read8(ctx, 0xd378);
    /* LD ($d379),A */
    /* 1f:79ec */     gb_write8(ctx, 0xd379, ctx->a);
    /* XOR A */
    /* 1f:79ef */     gb_xor8(ctx, ctx->a);
    /* LD ($d393),A */
    /* 1f:79f0 */     gb_write8(ctx, 0xd393, ctx->a);
    /* LD ($d398),A */
    /* 1f:79f3 */     gb_write8(ctx, 0xd398, ctx->a);
    /* LD A,($d34f) */
    /* 1f:79f6 */     ctx->a = gb_read8(ctx, 0xd34f);
    /* SET n,r */
    /* 1f:79f9 */     ctx->a |= (1 << 7);
    /* LD ($d34f),A */
    /* 1f:79fb */     gb_write8(ctx, 0xd34f, ctx->a);
    /* JP $7a8b */
    /* 1f:79fe */     gb_tick(ctx, 16);
    ctx->pc = 0x7a8b; return;
loc_7a8b:
    /* LD B,$04 */
    /* 1f:7a8b */     ctx->b = 0x04;
    /* LD C,$20 */
    /* 1f:7a8d */     ctx->c = 0x20;
    /* JR 0 */
    /* 1f:7a8f */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
loc_7a91:
    /* LD A,(HL+) */
    /* 1f:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:7a91 */     ctx->hl++;
    /* LDH (C),A */
    /* 1f:7a92 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 1f:7a93 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 1f:7a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-6 */
    /* 1f:7a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a97:
    /* LD A,(HL) */
    /* 1f:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 1f:7a98 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:7a99 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1f:707e */
