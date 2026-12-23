#include "prototypes.h"
#include "fast_wait.h"
void func_1f_46b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46b5: goto loc_46b5;
        case 0x46b9: goto loc_46b9;
        case 0x46ba: goto loc_46ba;
        case 0x46c0: goto loc_46c0;
        case 0x46c4: goto loc_46c4;
        case 0x46c7: goto loc_46c7;
        case 0x46ca: goto loc_46ca;
        case 0x46cd: goto loc_46cd;
        case 0x46d0: goto loc_46d0;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_46b5:
    /* PUSH AF */
    /* 1f:46b5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7a71 */
    /* 1f:46b6 */     gb_push16(ctx, 0x46b9);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_46b9:
    /* RET NZ */
    /* 1f:46b9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46ba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46ba:
    /* LD A,$03 */
    /* 1f:46ba */     ctx->a = 0x03;
    /* LD (DE),A */
    /* 1f:46bc */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:46bd */     gb_push16(ctx, 0x46c0);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_46c0:
    /* CP $04 */
    /* 1f:46c0 */     gb_cp8(ctx, 0x04);
    /* JR Z,6 */
    /* 1f:46c2 */     if (ctx->f_z) {
        ctx->pc = 0x46ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46c4:
    /* LD HL,$46d5 */
    /* 1f:46c4 */     ctx->hl = 0x46d5;
    ctx->pc = 0x46c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_46c7:
    /* JP $7ae1 */
    /* 1f:46c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_46ca:
    /* CALL $7a9a */
    /* 1f:46ca */     gb_push16(ctx, 0x46cd);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46cd:
    /* JP Z,$53b5 */
    /* 1f:46cd */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_46d0:
    /* LD A,$01 */
    /* 1f:46d0 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:46d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:46d3 */     gb_tick(ctx, 12);
    ctx->pc = 0x46c4; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:46d6 */
void func_1f_46d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x46d6: goto loc_46d6;
        case 0x46da: goto loc_46da;
        case 0x46ee: goto loc_46ee;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_46d6:
    /* LD (HL+),A */
    /* 1f:46d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:46d6 */     ctx->hl++;
    /* NOP */
    /* 1f:46d7 */     /* NOP */
    /* ADD HL,DE */
    /* 1f:46d8 */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 1f:46d9 */     gb_push16(ctx, 0x46da);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46da:
    /* PUSH BC */
    /* 1f:46da */     gb_push16(ctx, ctx->bc);
    /* NOP */
    /* 1f:46db */     /* NOP */
    /* ADD A,B */
    /* 1f:46dc */     gb_add8(ctx, ctx->b);
    /* AND H */
    /* 1f:46dd */     gb_and8(ctx, ctx->h);
    /* LD A,E */
    /* 1f:46de */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 1f:46df */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:46e0 */     ctx->bc++;
    /* NOP */
    /* 1f:46e1 */     /* NOP */
    /* ADD A,B */
    /* 1f:46e2 */     gb_add8(ctx, ctx->b);
    /* DI */
    /* 1f:46e3 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,E */
    /* 1f:46e4 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 1f:46e5 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 1f:46e6 */     ctx->bc++;
    /* LD A,($d361) */
    /* 1f:46e7 */     ctx->a = gb_read8(ctx, 0xd361);
    /* AND A */
    /* 1f:46ea */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:46eb */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46ee;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_46ee:
    /* LD HL,$46fb */
    /* 1f:46ee */     ctx->hl = 0x46fb;
    /* JP $539a */
    /* 1f:46f1 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:46f5 */
void func_1f_46f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46f5: goto loc_46f5;
        case 0x46f8: goto loc_46f8;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_46f5:
    /* LD (HL),C */
    /* 1f:46f5 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:46f6 */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:46f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46f8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_46f8:
    /* JP $53bb */
    /* 1f:46f8 */     gb_tick(ctx, 16);
    ctx->pc = 0x53bb; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:46fb */
void func_1f_46fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46c7: goto loc_46c7;
        case 0x46fb: goto loc_46fb;
        case 0x4700: goto loc_4700;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_46c7:
    /* JP $7ae1 */
    /* 1f:46c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_46fb:
    /* DEC (HL) */
    /* 1f:46fb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* OR B */
    /* 1f:46fc */     gb_or8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:46fd */     ctx->h = ctx->b;
    /* JR NZ,-57 */
    /* 1f:46fe */     if (!ctx->f_z) {
        ctx->pc = 0x46c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4700;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4700:
    /* INC B */
    /* 1f:4700 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$4720 */
    /* 1f:4701 */     ctx->hl = 0x4720;
    /* JP $539a */
    /* 1f:4704 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4707 */
void func_1f_4707(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4707: goto loc_4707;
        case 0x470a: goto loc_470a;
        case 0x470b: goto loc_470b;
        case 0x470e: goto loc_470e;
        case 0x4713: goto loc_4713;
        case 0x4719: goto loc_4719;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4707:
    /* CALL $7a71 */
    /* 1f:4707 */     gb_push16(ctx, 0x470a);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470a:
    /* RET NZ */
    /* 1f:470a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x470b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_470b:
    /* CALL $7a75 */
    /* 1f:470b */     gb_push16(ctx, 0x470e);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470e:
    /* CP $03 */
    /* 1f:470e */     gb_cp8(ctx, 0x03);
    /* JP Z,$53bb */
    /* 1f:4710 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4713;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4713:
    /* LD HL,$471c */
    /* 1f:4713 */     ctx->hl = 0x471c;
    /* CALL $7a64 */
    /* 1f:4716 */     gb_push16(ctx, 0x4719);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4719:
    /* JP $7a79 */
    /* 1f:4719 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:471c */
void func_1f_471c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x471c: goto loc_471c;
        case 0x4725: goto loc_4725;
        case 0x472b: goto loc_472b;
        case 0x4731: goto loc_4731;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_471c:
    /* LD H,$47 */
    /* 1f:471c */     ctx->h = 0x47;
    /* INC L */
    /* 1f:471e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD B,A */
    /* 1f:471f */     ctx->b = ctx->a;
    /* NOP */
    /* 1f:4720 */     /* NOP */
    /* OR B */
    /* 1f:4721 */     gb_or8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 1f:4722 */     gb_add16(ctx, ctx->de);
    /* LD C,A */
    /* 1f:4723 */     ctx->c = ctx->a;
    /* RST $00 */
    /* 1f:4724 */     gb_push16(ctx, 0x4725);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4725:
    /* LD B,$00 */
    /* 1f:4725 */     ctx->b = 0x00;
    /* OR B */
    /* 1f:4727 */     gb_or8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 1f:4728 */     gb_add16(ctx, ctx->de);
    /* LD A,E */
    /* 1f:4729 */     ctx->a = ctx->e;
    /* RST $00 */
    /* 1f:472a */     gb_push16(ctx, 0x472b);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_472b:
    /* LD B,$00 */
    /* 1f:472b */     ctx->b = 0x00;
    /* OR B */
    /* 1f:472d */     gb_or8(ctx, ctx->b);
    /* ADD HL,HL */
    /* 1f:472e */     gb_add16(ctx, ctx->hl);
    /* SBC A,L */
    /* 1f:472f */     gb_sbc8(ctx, ctx->l);
    /* RST $00 */
    /* 1f:4730 */     gb_push16(ctx, 0x4731);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4731:
    /* INC BC */
    /* 1f:4731 */     ctx->bc++;
    /* LD HL,$473f */
    /* 1f:4732 */     ctx->hl = 0x473f;
    /* JP $539a */
    /* 1f:4735 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4739 */
void func_1f_4739(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4739: goto loc_4739;
        case 0x473c: goto loc_473c;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_4739:
    /* LD (HL),C */
    /* 1f:4739 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:473a */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:473b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x473c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_473c:
    /* JP $53bb */
    /* 1f:473c */     gb_tick(ctx, 16);
    ctx->pc = 0x53bb; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:4741 */
void func_1f_4741(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4741: goto loc_4741;
        case 0x4744: goto loc_4744;
        case 0x4746: goto loc_4746;
        case 0x4750: goto loc_4750;
        case 0x4784: goto loc_4784;
        case 0x4787: goto loc_4787;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4741:
    /* ADD A,C */
    /* 1f:4741 */     gb_add8(ctx, ctx->c);
    /* CP E */
    /* 1f:4742 */     gb_cp8(ctx, ctx->e);
    /* RST $00 */
    /* 1f:4743 */     gb_push16(ctx, 0x4744);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4744:
    /* JR NZ,62 */
    /* 1f:4744 */     if (!ctx->f_z) {
        ctx->pc = 0x4784;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4746;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4746:
    /* LD A,(HL+) */
    /* 1f:4746 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:4746 */     ctx->hl++;
    /* LD ($d3bc),A */
    /* 1f:4747 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4784 */
    /* 1f:474a */     ctx->hl = 0x4784;
    /* CALL $7ab7 */
    /* 1f:474d */     gb_push16(ctx, 0x4750);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4750:
    /* JP $5395 */
    /* 1f:4750 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_4784:
    /* NOP */
    /* 1f:4784 */     /* NOP */
    /* ADD A,B */
    /* 1f:4785 */     gb_add8(ctx, ctx->b);
    /* RST $10 */
    /* 1f:4786 */     gb_push16(ctx, 0x4787);
    ctx->pc = 0x10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4787:
    /* LD L,B */
    /* 1f:4787 */     ctx->l = ctx->b;
    /* ADD A,A */
    /* 1f:4788 */     gb_add8(ctx, ctx->a);
    /* LD BC,$a221 */
    /* 1f:4789 */     ctx->bc = 0xa221;
    /* LD B,A */
    /* 1f:478c */     ctx->b = ctx->a;
    /* JP $539a */
    /* 1f:478d */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4753 */
void func_1f_4753(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4753: goto loc_4753;
        case 0x4756: goto loc_4756;
        case 0x475a: goto loc_475a;
        case 0x4760: goto loc_4760;
        case 0x4763: goto loc_4763;
        case 0x4766: goto loc_4766;
        case 0x476a: goto loc_476a;
        case 0x476e: goto loc_476e;
        case 0x4773: goto loc_4773;
        case 0x4779: goto loc_4779;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4753:
    /* CALL $7a75 */
    /* 1f:4753 */     gb_push16(ctx, 0x4756);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4756:
    /* CP $03 */
    /* 1f:4756 */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:4758 */     if (ctx->f_z) {
        ctx->pc = 0x4760;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x475a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_475a:
    /* LD HL,$477e */
    /* 1f:475a */     ctx->hl = 0x477e;
    /* JP $7ae1 */
    /* 1f:475d */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4760:
    /* CALL $7a9a */
    /* 1f:4760 */     gb_push16(ctx, 0x4763);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4763:
    /* JP Z,$53bb */
    /* 1f:4763 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4766;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4766:
    /* CP $0e */
    /* 1f:4766 */     gb_cp8(ctx, 0x0e);
    /* JR Z,9 */
    /* 1f:4768 */     if (ctx->f_z) {
        ctx->pc = 0x4773;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x476a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_476a:
    /* CP $1c */
    /* 1f:476a */     gb_cp8(ctx, 0x1c);
    /* JR Z,5 */
    /* 1f:476c */     if (ctx->f_z) {
        ctx->pc = 0x4773;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x476e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_476e:
    /* LD A,$01 */
    /* 1f:476e */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4770 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -25 */
    /* 1f:4771 */     gb_tick(ctx, 12);
    ctx->pc = 0x475a; return;
loc_4773:
    /* LD HL,$477e */
    /* 1f:4773 */     ctx->hl = 0x477e;
    /* CALL $7ae1 */
    /* 1f:4776 */     gb_push16(ctx, 0x4779);
    ctx->pc = 0x7ae1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4779:
    /* XOR A */
    /* 1f:4779 */     gb_xor8(ctx, ctx->a);
    /* LD ($d394),A */
    /* 1f:477a */     gb_write8(ctx, 0xd394, ctx->a);
    /* RET */
    /* 1f:477d */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:477f */
void func_1f_477f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x477f: goto loc_477f;
        case 0x4780: goto loc_4780;
        case 0x4781: goto loc_4781;
        case 0x4784: goto loc_4784;
        case 0x4787: goto loc_4787;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_477f:
    /* JR NZ,-1 */
    /* 1f:477f */     if (!ctx->f_z) {
        ctx->pc = 0x4780;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4781;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4781; /* fallthrough */
loc_4780:
    /* RST $38 */
    /* 1f:4780 */     gb_push16(ctx, 0x4781);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4781:
    /* ADD SP,-1 */
    /* 1f:4781 */     gb_add_sp(ctx, -1);
    /* SUB B */
    /* 1f:4783 */     gb_sub8(ctx, ctx->b);
    ctx->pc = 0x4784;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4784:
    /* NOP */
    /* 1f:4784 */     /* NOP */
    /* ADD A,B */
    /* 1f:4785 */     gb_add8(ctx, ctx->b);
    /* RST $10 */
    /* 1f:4786 */     gb_push16(ctx, 0x4787);
    ctx->pc = 0x10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4787:
    /* LD L,B */
    /* 1f:4787 */     ctx->l = ctx->b;
    /* ADD A,A */
    /* 1f:4788 */     gb_add8(ctx, ctx->a);
    /* LD BC,$a221 */
    /* 1f:4789 */     ctx->bc = 0xa221;
    /* LD B,A */
    /* 1f:478c */     ctx->b = ctx->a;
    /* JP $539a */
    /* 1f:478d */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4790 */
void func_1f_4790(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4790: goto loc_4790;
        case 0x4793: goto loc_4793;
        case 0x4794: goto loc_4794;
        case 0x4797: goto loc_4797;
        case 0x479c: goto loc_479c;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4790:
    /* CALL $7a71 */
    /* 1f:4790 */     gb_push16(ctx, 0x4793);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4793:
    /* RET NZ */
    /* 1f:4793 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4794;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4794:
    /* CALL $7a75 */
    /* 1f:4794 */     gb_push16(ctx, 0x4797);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4797:
    /* CP $02 */
    /* 1f:4797 */     gb_cp8(ctx, 0x02);
    /* JP Z,$53b5 */
    /* 1f:4799 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x479c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_479c:
    /* LD HL,$47a8 */
    /* 1f:479c */     ctx->hl = 0x47a8;
    /* JP $7a79 */
    /* 1f:479f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:47a3 */
void func_1f_47a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47a3: goto loc_47a3;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_47a3:
    /* ADD A,B */
    /* 1f:47a3 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:47a4 */     ctx->h = ctx->b;
    /* LDH ($FF00+$86),A */
    /* 1f:47a5 */     gb_write8(ctx, 0xff86, ctx->a);
    /* INC D */
    /* 1f:47a7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CPL */
    /* 1f:47a8 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* ADD A,B */
    /* 1f:47a9 */     gb_add8(ctx, ctx->b);
    /* STOP */
    /* 1f:47aa */     gb_stop(ctx);
    /* ADD A,(HL) */
    /* 1f:47ac */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 1f:47ad */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD HL,$47d1 */
    /* 1f:47ae */     ctx->hl = 0x47d1;
    /* JP $5395 */
    /* 1f:47b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:47b4 */
void func_1f_47b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47b4: goto loc_47b4;
        case 0x47b7: goto loc_47b7;
        case 0x47b8: goto loc_47b8;
        case 0x47bb: goto loc_47bb;
        case 0x47c0: goto loc_47c0;
        case 0x47c6: goto loc_47c6;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_47b4:
    /* CALL $7a71 */
    /* 1f:47b4 */     gb_push16(ctx, 0x47b7);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b7:
    /* RET NZ */
    /* 1f:47b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47b8:
    /* CALL $7a75 */
    /* 1f:47b8 */     gb_push16(ctx, 0x47bb);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47bb:
    /* CP $05 */
    /* 1f:47bb */     gb_cp8(ctx, 0x05);
    /* JP Z,$53bb */
    /* 1f:47bd */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47c0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47c0:
    /* LD HL,$47c9 */
    /* 1f:47c0 */     ctx->hl = 0x47c9;
    /* CALL $7a64 */
    /* 1f:47c3 */     gb_push16(ctx, 0x47c6);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_47c6:
    /* JP $7a79 */
    /* 1f:47c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:47ef */
void func_1f_47ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x47ef: goto loc_47ef;
        case 0x47f7: goto loc_47f7;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_47ef:
    /* LD A,($d361) */
    /* 1f:47ef */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $1a */
    /* 1f:47f2 */     gb_cp8(ctx, 0x1a);
    /* JP Z,$53e6 */
    /* 1f:47f4 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47f7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47f7:
    /* LD HL,$480f */
    /* 1f:47f7 */     ctx->hl = 0x480f;
    /* JP $539a */
    /* 1f:47fa */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:47fd */
void func_1f_47fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47fd: goto loc_47fd;
        case 0x4800: goto loc_4800;
        case 0x4801: goto loc_4801;
        case 0x4804: goto loc_4804;
        case 0x4809: goto loc_4809;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x53df: goto loc_53df;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_47fd:
    /* CALL $7a71 */
    /* 1f:47fd */     gb_push16(ctx, 0x4800);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4800:
    /* RET NZ */
    /* 1f:4800 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4801;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4801:
    /* CALL $7a75 */
    /* 1f:4801 */     gb_push16(ctx, 0x4804);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4804:
    /* CP $02 */
    /* 1f:4804 */     gb_cp8(ctx, 0x02);
    /* JP Z,$53b5 */
    /* 1f:4806 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4809;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4809:
    /* LD HL,$4815 */
    /* 1f:4809 */     ctx->hl = 0x4815;
    /* JP $53df */
    /* 1f:480c */     gb_tick(ctx, 16);
    ctx->pc = 0x53df; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_53df:
    /* LD B,$02 */
    /* 1f:53df */     ctx->b = 0x02;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:4810 */
void func_1f_4810(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4810: goto loc_4810;
        case 0x4823: goto loc_4823;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4810:
    /* ADD A,B */
    /* 1f:4810 */     gb_add8(ctx, ctx->b);
    /* INC (HL) */
    /* 1f:4811 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* SUB B */
    /* 1f:4812 */     gb_sub8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:4813 */     gb_add8(ctx, ctx->a);
    /* LD BC,$07c8 */
    /* 1f:4814 */     ctx->bc = 0x07c8;
    /* INC B */
    /* 1f:4817 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$03 */
    /* 1f:4818 */     ctx->a = 0x03;
    /* LD ($d3bc),A */
    /* 1f:481a */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4863 */
    /* 1f:481d */     ctx->hl = 0x4863;
    /* CALL $7ab7 */
    /* 1f:4820 */     gb_push16(ctx, 0x4823);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4823:
    /* JP $5395 */
    /* 1f:4823 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4826 */
void func_1f_4826(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4826: goto loc_4826;
        case 0x4829: goto loc_4829;
        case 0x482a: goto loc_482a;
        case 0x4830: goto loc_4830;
        case 0x4834: goto loc_4834;
        case 0x483a: goto loc_483a;
        case 0x483d: goto loc_483d;
        case 0x4840: goto loc_4840;
        case 0x4844: goto loc_4844;
        case 0x4847: goto loc_4847;
        case 0x484a: goto loc_484a;
        case 0x4850: goto loc_4850;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4826:
    /* CALL $7a71 */
    /* 1f:4826 */     gb_push16(ctx, 0x4829);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4829:
    /* RET NZ */
    /* 1f:4829 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x482a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_482a:
    /* LD A,$04 */
    /* 1f:482a */     ctx->a = 0x04;
    /* LD (DE),A */
    /* 1f:482c */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:482d */     gb_push16(ctx, 0x4830);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4830:
    /* CP $08 */
    /* 1f:4830 */     gb_cp8(ctx, 0x08);
    /* JR Z,6 */
    /* 1f:4832 */     if (ctx->f_z) {
        ctx->pc = 0x483a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4834;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4834:
    /* LD HL,$4855 */
    /* 1f:4834 */     ctx->hl = 0x4855;
    /* JP $7ae1 */
    /* 1f:4837 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_483a:
    /* CALL $7a9a */
    /* 1f:483a */     gb_push16(ctx, 0x483d);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_483d:
    /* JP Z,$53b5 */
    /* 1f:483d */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4840;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4840:
    /* CP $02 */
    /* 1f:4840 */     gb_cp8(ctx, 0x02);
    /* JR Z,12 */
    /* 1f:4842 */     if (ctx->f_z) {
        ctx->pc = 0x4850;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4844;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4844:
    /* LD HL,$486f */
    /* 1f:4844 */     ctx->hl = 0x486f;
    ctx->pc = 0x4847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4847:
    /* CALL $7ab7 */
    /* 1f:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$04 */
    /* 1f:484a */     ctx->a = 0x04;
    /* LD (BC),A */
    /* 1f:484c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $7a79 */
    /* 1f:484d */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_4850:
    /* LD HL,$4869 */
    /* 1f:4850 */     ctx->hl = 0x4869;
    /* JR -14 */
    /* 1f:4853 */     gb_tick(ctx, 12);
    ctx->pc = 0x4847; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4862 */
void func_1f_4862(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4862: goto loc_4862;
        case 0x4867: goto loc_4867;
        case 0x4880: goto loc_4880;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4862:
    /* INC DE */
    /* 1f:4862 */     ctx->de++;
    /* NOP */
    /* 1f:4863 */     /* NOP */
    /* NOP */
    /* 1f:4864 */     /* NOP */
    /* LD C,H */
    /* 1f:4865 */     ctx->c = ctx->h;
    /* RST $30 */
    /* 1f:4866 */     gb_push16(ctx, 0x4867);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4867:
    /* ADD A,(HL) */
    /* 1f:4867 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 1f:4868 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:4869 */     /* NOP */
    /* LD B,B */
    /* 1f:486a */     ctx->b = ctx->b;
    /* LD B,B */
    /* 1f:486b */     ctx->b = ctx->b;
    /* LD A,E */
    /* 1f:486c */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 1f:486d */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 1f:486e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:486f */     /* NOP */
    /* ADD A,B */
    /* 1f:4870 */     gb_add8(ctx, ctx->b);
    /* STOP */
    /* 1f:4871 */     gb_stop(ctx);
    /* ADD A,A */
    /* 1f:4873 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 1f:4874 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$2c */
    /* 1f:4875 */     ctx->a = 0x2c;
    /* LD ($d3bc),A */
    /* 1f:4877 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$48c3 */
    /* 1f:487a */     ctx->hl = 0x48c3;
    /* CALL $7ab7 */
    /* 1f:487d */     gb_push16(ctx, 0x4880);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4880:
    /* JP $539a */
    /* 1f:4880 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4883 */
void func_1f_4883(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4883: goto loc_4883;
        case 0x4886: goto loc_4886;
        case 0x488a: goto loc_488a;
        case 0x488e: goto loc_488e;
        case 0x4894: goto loc_4894;
        case 0x4897: goto loc_4897;
        case 0x489b: goto loc_489b;
        case 0x489f: goto loc_489f;
        case 0x48a4: goto loc_48a4;
        case 0x48ad: goto loc_48ad;
        case 0x48b0: goto loc_48b0;
        case 0x48b3: goto loc_48b3;
        case 0x48b6: goto loc_48b6;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4883:
    /* CALL $7a75 */
    /* 1f:4883 */     gb_push16(ctx, 0x4886);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4886:
    /* CP $03 */
    /* 1f:4886 */     gb_cp8(ctx, 0x03);
    /* JR Z,10 */
    /* 1f:4888 */     if (ctx->f_z) {
        ctx->pc = 0x4894;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x488a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_488a:
    /* CP $05 */
    /* 1f:488a */     gb_cp8(ctx, 0x05);
    /* JR Z,34 */
    /* 1f:488c */     if (ctx->f_z) {
        ctx->pc = 0x48b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x488e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_488e:
    /* LD HL,$48bb */
    /* 1f:488e */     ctx->hl = 0x48bb;
    /* JP $7ae1 */
    /* 1f:4891 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4894:
    /* CALL $7a9a */
    /* 1f:4894 */     gb_push16(ctx, 0x4897);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4897:
    /* CP $18 */
    /* 1f:4897 */     gb_cp8(ctx, 0x18);
    /* JR Z,9 */
    /* 1f:4899 */     if (ctx->f_z) {
        ctx->pc = 0x48a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x489b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_489b:
    /* CP $17 */
    /* 1f:489b */     gb_cp8(ctx, 0x17);
    /* JR Z,17 */
    /* 1f:489d */     if (ctx->f_z) {
        ctx->pc = 0x48b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x489f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_489f:
    /* LD A,$01 */
    /* 1f:489f */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:48a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -22 */
    /* 1f:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x488e; return;
loc_48a4:
    /* LD A,$02 */
    /* 1f:48a4 */     ctx->a = 0x02;
    /* LD (BC),A */
    /* 1f:48a6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$48c9 */
    /* 1f:48a7 */     ctx->hl = 0x48c9;
    /* CALL $7ab7 */
    /* 1f:48aa */     gb_push16(ctx, 0x48ad);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_48ad:
    /* JP $7a79 */
    /* 1f:48ad */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_48b0:
    /* CALL $7a9a */
    /* 1f:48b0 */     gb_push16(ctx, 0x48b3);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48b3:
    /* JP Z,$53bb */
    /* 1f:48b3 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48b6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48b6:
    /* LD A,$03 */
    /* 1f:48b6 */     ctx->a = 0x03;
    /* LD (BC),A */
    /* 1f:48b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -45 */
    /* 1f:48b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x488e; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:48be */
void func_1f_48be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48be: goto loc_48be;
        case 0x48c2: goto loc_48c2;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_48be:
    /* LD H,B */
    /* 1f:48be */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:48bf */     /* NOP */
    /* XOR D */
    /* 1f:48c0 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 1f:48c1 */     gb_push16(ctx, 0x48c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48c2:
    /* LD H,B */
    /* 1f:48c2 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:48c3 */     /* NOP */
    /* LD B,B */
    /* 1f:48c4 */     ctx->b = ctx->b;
    /* INC C */
    /* 1f:48c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:48c6 */     /* NOP */
    /* ADD A,L */
    /* 1f:48c7 */     gb_add8(ctx, ctx->l);
    /* LD BC,$4000 */
    /* 1f:48c8 */     ctx->bc = 0x4000;
    /* AND H */
    /* 1f:48cb */     gb_and8(ctx, ctx->h);
    /* LD B,B */
    /* 1f:48cc */     ctx->b = ctx->b;
    /* ADD A,(HL) */
    /* 1f:48cd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$083e */
    /* 1f:48ce */     ctx->bc = 0x083e;
    /* LD ($d3bc),A */
    /* 1f:48d1 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4901 */
    /* 1f:48d4 */     ctx->hl = 0x4901;
    /* JP $539a */
    /* 1f:48d7 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:48da */
void func_1f_48da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48da: goto loc_48da;
        case 0x48dd: goto loc_48dd;
        case 0x48de: goto loc_48de;
        case 0x48e5: goto loc_48e5;
        case 0x48e9: goto loc_48e9;
        case 0x48ef: goto loc_48ef;
        case 0x48f2: goto loc_48f2;
        case 0x48f5: goto loc_48f5;
        case 0x48f8: goto loc_48f8;
        case 0x53bb: goto loc_53bb;
        case 0x53df: goto loc_53df;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_48da:
    /* CALL $7a71 */
    /* 1f:48da */     gb_push16(ctx, 0x48dd);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48dd:
    /* RET NZ */
    /* 1f:48dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48de:
    /* LD A,$79 */
    /* 1f:48de */     ctx->a = 0x79;
    /* LDH ($FF00+$11),A */
    /* 1f:48e0 */     gb_write8(ctx, 0xff11, ctx->a);
    /* CALL $7a75 */
    /* 1f:48e2 */     gb_push16(ctx, 0x48e5);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_48e5:
    /* CP $03 */
    /* 1f:48e5 */     gb_cp8(ctx, 0x03);
    /* JR Z,9 */
    /* 1f:48e7 */     if (ctx->f_z) {
        ctx->pc = 0x48f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48e9:
    /* LD HL,$48fd */
    /* 1f:48e9 */     ctx->hl = 0x48fd;
    /* CALL $7a64 */
    /* 1f:48ec */     gb_push16(ctx, 0x48ef);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_48ef:
    /* JP $53df */
    /* 1f:48ef */     gb_tick(ctx, 16);
    ctx->pc = 0x53df; return;
loc_48f2:
    /* CALL $7a9a */
    /* 1f:48f2 */     gb_push16(ctx, 0x48f5);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48f5:
    /* JP Z,$53bb */
    /* 1f:48f5 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48f8:
    /* LD A,$02 */
    /* 1f:48f8 */     ctx->a = 0x02;
    /* LD (BC),A */
    /* 1f:48fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:48fb */     gb_tick(ctx, 12);
    ctx->pc = 0x48e9; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_53df:
    /* LD B,$02 */
    /* 1f:53df */     ctx->b = 0x02;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:48fd */
void func_1f_48fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48fd: goto loc_48fd;
        case 0x4908: goto loc_4908;
        case 0x490b: goto loc_490b;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_48fd:
    /* RLCA */
    /* 1f:48fd */     gb_rlca(ctx);
    /* LD C,C */
    /* 1f:48fe */     ctx->c = ctx->c;
    /* INC B */
    /* 1f:48ff */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,C */
    /* 1f:4900 */     ctx->c = ctx->c;
    /* NOP */
    /* 1f:4901 */     /* NOP */
    /* LD A,C */
    /* 1f:4902 */     ctx->a = ctx->c;
    /* LDH ($FF00+$c0),A */
    /* 1f:4903 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* CALL NZ,$c002 */
    /* 1f:4905 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4908);
        ctx->pc = 0xc002;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4908;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4908:
    /* CALL NZ,$210c */
    /* 1f:4908 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x490b);
        ctx->pc = 0x210c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x490b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_490b:
    /* DEC L */
    /* 1f:490b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,C */
    /* 1f:490c */     ctx->c = ctx->c;
    /* JP $5395 */
    /* 1f:490d */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4910 */
void func_1f_4910(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4910: goto loc_4910;
        case 0x4913: goto loc_4913;
        case 0x4914: goto loc_4914;
        case 0x4917: goto loc_4917;
        case 0x491c: goto loc_491c;
        case 0x4922: goto loc_4922;
        case 0x53bb: goto loc_53bb;
        case 0x53df: goto loc_53df;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4910:
    /* CALL $7a71 */
    /* 1f:4910 */     gb_push16(ctx, 0x4913);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4913:
    /* RET NZ */
    /* 1f:4913 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4914;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4914:
    /* CALL $7a75 */
    /* 1f:4914 */     gb_push16(ctx, 0x4917);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4917:
    /* CP $05 */
    /* 1f:4917 */     gb_cp8(ctx, 0x05);
    /* JP Z,$53bb */
    /* 1f:4919 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x491c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_491c:
    /* LD HL,$4925 */
    /* 1f:491c */     ctx->hl = 0x4925;
    /* CALL $7a64 */
    /* 1f:491f */     gb_push16(ctx, 0x4922);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4922:
    /* JP $53df */
    /* 1f:4922 */     gb_tick(ctx, 16);
    ctx->pc = 0x53df; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_53df:
    /* LD B,$02 */
    /* 1f:53df */     ctx->b = 0x02;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:4925 */
void func_1f_4925(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4925: goto loc_4925;
        case 0x4932: goto loc_4932;
        case 0x4944: goto loc_4944;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4925:
    /* INC SP */
    /* 1f:4925 */     ctx->sp++;
    /* LD C,C */
    /* 1f:4926 */     ctx->c = ctx->c;
    /* INC SP */
    /* 1f:4927 */     ctx->sp++;
    /* LD C,C */
    /* 1f:4928 */     ctx->c = ctx->c;
    /* LD (HL),$49 */
    /* 1f:4929 */     gb_write8(ctx, ctx->hl, 0x49);
    /* LD (HL),$49 */
    /* 1f:492b */     gb_write8(ctx, ctx->hl, 0x49);
    /* RRA */
    /* 1f:492d */     gb_rra(ctx);
    /* AND (HL) */
    /* 1f:492e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 1f:492f */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 1f:4930 */     /* NOP */
    /* RST $00 */
    /* 1f:4931 */     gb_push16(ctx, 0x4932);
    ctx->pc = 0x00;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4932:
    /* STOP */
    /* 1f:4932 */     gb_stop(ctx);
    /* ADD A,$09 */
    /* 1f:4934 */     gb_add8(ctx, 0x09);
    /* NOP */
    /* 1f:4936 */     /* NOP */
    /* ADD A,$18 */
    /* 1f:4937 */     gb_add8(ctx, 0x18);
    /* LD A,$0a */
    /* 1f:4939 */     ctx->a = 0x0a;
    /* LD ($d3bc),A */
    /* 1f:493b */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$496f */
    /* 1f:493e */     ctx->hl = 0x496f;
    /* CALL $7ab7 */
    /* 1f:4941 */     gb_push16(ctx, 0x4944);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4944:
    /* JP $5395 */
    /* 1f:4944 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4947 */
void func_1f_4947(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4947: goto loc_4947;
        case 0x494a: goto loc_494a;
        case 0x494e: goto loc_494e;
        case 0x4954: goto loc_4954;
        case 0x4957: goto loc_4957;
        case 0x495a: goto loc_495a;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4947:
    /* CALL $7a75 */
    /* 1f:4947 */     gb_push16(ctx, 0x494a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_494a:
    /* CP $09 */
    /* 1f:494a */     gb_cp8(ctx, 0x09);
    /* JR Z,6 */
    /* 1f:494c */     if (ctx->f_z) {
        ctx->pc = 0x4954;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x494e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_494e:
    /* LD HL,$495f */
    /* 1f:494e */     ctx->hl = 0x495f;
    /* JP $7ae1 */
    /* 1f:4951 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4954:
    /* CALL $7a9a */
    /* 1f:4954 */     gb_push16(ctx, 0x4957);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4957:
    /* JP Z,$53b5 */
    /* 1f:4957 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x495a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_495a:
    /* LD A,$01 */
    /* 1f:495a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:495c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:495d */     gb_tick(ctx, 12);
    ctx->pc = 0x494e; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4975 */
void func_1f_4975(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x4975: goto loc_4975;
        case 0x497c: goto loc_497c;
        case 0x4980: goto loc_4980;
        case 0x498b: goto loc_498b;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4975:
    /* LD A,($d361) */
    /* 1f:4975 */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $20 */
    /* 1f:4978 */     gb_cp8(ctx, 0x20);
    /* JR Z,4 */
    /* 1f:497a */     if (ctx->f_z) {
        ctx->pc = 0x4980;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x497c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_497c:
    /* AND A */
    /* 1f:497c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:497d */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4980;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4980:
    /* LD A,$08 */
    /* 1f:4980 */     ctx->a = 0x08;
    /* LD ($d3bc),A */
    /* 1f:4982 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$49aa */
    /* 1f:4985 */     ctx->hl = 0x49aa;
    /* CALL $7ab7 */
    /* 1f:4988 */     gb_push16(ctx, 0x498b);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_498b:
    /* JP $539a */
    /* 1f:498b */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:498e */
void func_1f_498e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x498e: goto loc_498e;
        case 0x4991: goto loc_4991;
        case 0x4995: goto loc_4995;
        case 0x499b: goto loc_499b;
        case 0x499e: goto loc_499e;
        case 0x49a1: goto loc_49a1;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_498e:
    /* CALL $7a75 */
    /* 1f:498e */     gb_push16(ctx, 0x4991);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4991:
    /* CP $03 */
    /* 1f:4991 */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:4993 */     if (ctx->f_z) {
        ctx->pc = 0x499b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4995;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4995:
    /* LD HL,$49a6 */
    /* 1f:4995 */     ctx->hl = 0x49a6;
    /* JP $7ae1 */
    /* 1f:4998 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_499b:
    /* CALL $7a9a */
    /* 1f:499b */     gb_push16(ctx, 0x499e);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_499e:
    /* JP Z,$53bb */
    /* 1f:499e */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49a1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_49a1:
    /* LD A,$01 */
    /* 1f:49a1 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:49a3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:49a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4995; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:49a9 */
void func_1f_49a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49a9: goto loc_49a9;
        case 0x49bb: goto loc_49bb;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_49a9:
    /* AND B */
    /* 1f:49a9 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:49aa */     /* NOP */
    /* ADD A,B */
    /* 1f:49ab */     gb_add8(ctx, ctx->b);
    /* POP AF */
    /* 1f:49ac */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,B */
    /* 1f:49ad */     gb_add8(ctx, ctx->b);
    /* ADD A,E */
    /* 1f:49ae */     gb_add8(ctx, ctx->e);
    /* LD BC,$1c3e */
    /* 1f:49af */     ctx->bc = 0x1c3e;
    /* LD ($d3bc),A */
    /* 1f:49b2 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$49f6 */
    /* 1f:49b5 */     ctx->hl = 0x49f6;
    /* CALL $7ab7 */
    /* 1f:49b8 */     gb_push16(ctx, 0x49bb);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_49bb:
    /* JP $539a */
    /* 1f:49bb */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:49be */
void func_1f_49be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49be: goto loc_49be;
        case 0x49c1: goto loc_49c1;
        case 0x49c5: goto loc_49c5;
        case 0x49cb: goto loc_49cb;
        case 0x49ce: goto loc_49ce;
        case 0x49d1: goto loc_49d1;
        case 0x49d5: goto loc_49d5;
        case 0x49d9: goto loc_49d9;
        case 0x49de: goto loc_49de;
        case 0x49e6: goto loc_49e6;
        case 0x49e9: goto loc_49e9;
        case 0x49f1: goto loc_49f1;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_49be:
    /* CALL $7a75 */
    /* 1f:49be */     gb_push16(ctx, 0x49c1);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c1:
    /* CP $02 */
    /* 1f:49c1 */     gb_cp8(ctx, 0x02);
    /* JR Z,6 */
    /* 1f:49c3 */     if (ctx->f_z) {
        ctx->pc = 0x49cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49c5:
    /* LD HL,$49f4 */
    /* 1f:49c5 */     ctx->hl = 0x49f4;
    /* JP $7ae1 */
    /* 1f:49c8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_49cb:
    /* CALL $7a9a */
    /* 1f:49cb */     gb_push16(ctx, 0x49ce);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49ce:
    /* JP Z,$53b5 */
    /* 1f:49ce */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49d1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_49d1:
    /* CP $14 */
    /* 1f:49d1 */     gb_cp8(ctx, 0x14);
    /* JR Z,9 */
    /* 1f:49d3 */     if (ctx->f_z) {
        ctx->pc = 0x49de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49d5:
    /* CP $0a */
    /* 1f:49d5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,16 */
    /* 1f:49d7 */     if (ctx->f_z) {
        ctx->pc = 0x49e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49d9:
    /* LD A,$01 */
    /* 1f:49d9 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:49db */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -25 */
    /* 1f:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49de:
    /* XOR A */
    /* 1f:49de */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:49df */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$49fc */
    /* 1f:49e0 */     ctx->hl = 0x49fc;
    /* CALL $7ab7 */
    /* 1f:49e3 */     gb_push16(ctx, 0x49e6);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49e6:
    /* JP $7a79 */
    /* 1f:49e6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_49e9:
    /* XOR A */
    /* 1f:49e9 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:49ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4a02 */
    /* 1f:49eb */     ctx->hl = 0x4a02;
    /* CALL $7ab7 */
    /* 1f:49ee */     gb_push16(ctx, 0x49f1);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49f1:
    /* JP $7a79 */
    /* 1f:49f1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4a08 */
void func_1f_4a08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x4a08: goto loc_4a08;
        case 0x4a10: goto loc_4a10;
        case 0x4a16: goto loc_4a16;
        case 0x4a1a: goto loc_4a1a;
        case 0x4a20: goto loc_4a20;
        case 0x4a24: goto loc_4a24;
        case 0x4a2a: goto loc_4a2a;
        case 0x4a2e: goto loc_4a2e;
        case 0x4a34: goto loc_4a34;
        case 0x4a38: goto loc_4a38;
        case 0x4a3e: goto loc_4a3e;
        case 0x4a42: goto loc_4a42;
        case 0x4a44: goto loc_4a44;
        case 0x4a48: goto loc_4a48;
        case 0x4a4a: goto loc_4a4a;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4a08:
    /* LD A,($d361) */
    /* 1f:4a08 */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $22 */
    /* 1f:4a0b */     gb_cp8(ctx, 0x22);
    /* JP Z,$53e6 */
    /* 1f:4a0d */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a10;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a10:
    /* LD BC,$d3d7 */
    /* 1f:4a10 */     ctx->bc = 0xd3d7;
    /* CALL $7a75 */
    /* 1f:4a13 */     gb_push16(ctx, 0x4a16);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a16:
    /* CP $04 */
    /* 1f:4a16 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 1f:4a18 */     if (!ctx->f_c) {
        ctx->pc = 0x4a20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a1a:
    /* LD HL,$4a52 */
    /* 1f:4a1a */     ctx->hl = 0x4a52;
    /* JP $539a */
    /* 1f:4a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a20:
    /* CP $06 */
    /* 1f:4a20 */     gb_cp8(ctx, 0x06);
    /* JR NC,6 */
    /* 1f:4a22 */     if (!ctx->f_c) {
        ctx->pc = 0x4a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a24;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a24:
    /* LD HL,$4a58 */
    /* 1f:4a24 */     ctx->hl = 0x4a58;
    /* JP $539a */
    /* 1f:4a27 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a2a:
    /* CP $08 */
    /* 1f:4a2a */     gb_cp8(ctx, 0x08);
    /* JR NC,6 */
    /* 1f:4a2c */     if (!ctx->f_c) {
        ctx->pc = 0x4a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a2e:
    /* LD HL,$4a5e */
    /* 1f:4a2e */     ctx->hl = 0x4a5e;
    /* JP $539a */
    /* 1f:4a31 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a34:
    /* CP $09 */
    /* 1f:4a34 */     gb_cp8(ctx, 0x09);
    /* JR NC,6 */
    /* 1f:4a36 */     if (!ctx->f_c) {
        ctx->pc = 0x4a3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a38:
    /* LD HL,$4a64 */
    /* 1f:4a38 */     ctx->hl = 0x4a64;
    /* JP $539a */
    /* 1f:4a3b */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a3e:
    /* CP $0b */
    /* 1f:4a3e */     gb_cp8(ctx, 0x0b);
    /* JR NC,2 */
    /* 1f:4a40 */     if (!ctx->f_c) {
        ctx->pc = 0x4a44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a42;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a42:
    /* JR -22 */
    /* 1f:4a42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a2e; return;
loc_4a44:
    /* CP $0d */
    /* 1f:4a44 */     gb_cp8(ctx, 0x0d);
    /* JR Z,2 */
    /* 1f:4a46 */     if (ctx->f_z) {
        ctx->pc = 0x4a4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a48:
    /* JR -38 */
    /* 1f:4a48 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a24; return;
loc_4a4a:
    /* LD A,$01 */
    /* 1f:4a4a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4a4c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -53 */
    /* 1f:4a4d */     gb_tick(ctx, 12);
    ctx->pc = 0x4a1a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4a4b */
void func_1f_4a4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49f7: goto loc_49f7;
        case 0x4a1a: goto loc_4a1a;
        case 0x4a24: goto loc_4a24;
        case 0x4a29: goto loc_4a29;
        case 0x4a2a: goto loc_4a2a;
        case 0x4a2e: goto loc_4a2e;
        case 0x4a34: goto loc_4a34;
        case 0x4a35: goto loc_4a35;
        case 0x4a38: goto loc_4a38;
        case 0x4a3d: goto loc_4a3d;
        case 0x4a3e: goto loc_4a3e;
        case 0x4a42: goto loc_4a42;
        case 0x4a44: goto loc_4a44;
        case 0x4a48: goto loc_4a48;
        case 0x4a4a: goto loc_4a4a;
        case 0x4a4b: goto loc_4a4b;
        case 0x4a55: goto loc_4a55;
        case 0x4a5b: goto loc_4a5b;
        case 0x4a61: goto loc_4a61;
        case 0x4a63: goto loc_4a63;
        case 0x4a67: goto loc_4a67;
        case 0x4a6d: goto loc_4a6d;
        case 0x4a6f: goto loc_4a6f;
        case 0x4a85: goto loc_4a85;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a94: goto loc_4a94;
        case 0x4a9b: goto loc_4a9b;
        case 0x4ac1: goto loc_4ac1;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_49f7:
    /* NOP */
    /* 1f:49f7 */     /* NOP */
    /* ADD HL,DE */
    /* 1f:49f8 */     gb_add16(ctx, ctx->de);
    /* OR B */
    /* 1f:49f9 */     gb_or8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:49fa */     gb_add8(ctx, ctx->a);
    /* LD BC,$0000 */
    /* 1f:49fb */     ctx->bc = 0x0000;
    /* LD H,D */
    /* 1f:49fe */     ctx->h = ctx->d;
    /* AND A */
    /* 1f:49ff */     gb_and8(ctx, ctx->a);
    /* ADD A,A */
    /* 1f:4a00 */     gb_add8(ctx, ctx->a);
    /* LD BC,$0000 */
    /* 1f:4a01 */     ctx->bc = 0x0000;
    /* STOP */
    /* 1f:4a04 */     gb_stop(ctx);
    /* ADD A,A */
    /* 1f:4a06 */     gb_add8(ctx, ctx->a);
    /* LD BC,$61fa */
    /* 1f:4a07 */     ctx->bc = 0x61fa;
    ctx->pc = 0x4a0a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a0a in bank 31 */
    return;
loc_4a1a:
    /* LD HL,$4a52 */
    /* 1f:4a1a */     ctx->hl = 0x4a52;
    /* JP $539a */
    /* 1f:4a1d */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a24:
    /* LD HL,$4a58 */
    /* 1f:4a24 */     ctx->hl = 0x4a58;
    /* JP $539a */
    /* 1f:4a27 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a29:
    /* LD D,E */
    /* 1f:4a29 */     ctx->d = ctx->e;
    ctx->pc = 0x4a2a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4a2a:
    /* CP $08 */
    /* 1f:4a2a */     gb_cp8(ctx, 0x08);
    /* JR NC,6 */
    /* 1f:4a2c */     if (!ctx->f_c) {
        ctx->pc = 0x4a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a2e:
    /* LD HL,$4a5e */
    /* 1f:4a2e */     ctx->hl = 0x4a5e;
    /* JP $539a */
    /* 1f:4a31 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a34:
    /* CP $09 */
    /* 1f:4a34 */     gb_cp8(ctx, 0x09);
    /* JR NC,6 */
    /* 1f:4a36 */     if (!ctx->f_c) {
        ctx->pc = 0x4a3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_4a38; /* fallthrough */
loc_4a35:
    /* ADD HL,BC */
    /* 1f:4a35 */     gb_add16(ctx, ctx->bc);
    /* JR NC,6 */
    /* 1f:4a36 */     if (!ctx->f_c) {
        ctx->pc = 0x4a3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a38:
    /* LD HL,$4a64 */
    /* 1f:4a38 */     ctx->hl = 0x4a64;
    /* JP $539a */
    /* 1f:4a3b */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_4a3d:
    /* LD D,E */
    /* 1f:4a3d */     ctx->d = ctx->e;
    ctx->pc = 0x4a3e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4a3e:
    /* CP $0b */
    /* 1f:4a3e */     gb_cp8(ctx, 0x0b);
    /* JR NC,2 */
    /* 1f:4a40 */     if (!ctx->f_c) {
        ctx->pc = 0x4a44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a42;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a42:
    /* JR -22 */
    /* 1f:4a42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a2e; return;
loc_4a44:
    /* CP $0d */
    /* 1f:4a44 */     gb_cp8(ctx, 0x0d);
    /* JR Z,2 */
    /* 1f:4a46 */     if (ctx->f_z) {
        ctx->pc = 0x4a4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a48:
    /* JR -38 */
    /* 1f:4a48 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a24; return;
loc_4a4a:
    /* LD A,$01 */
    /* 1f:4a4a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4a4c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -53 */
    /* 1f:4a4d */     gb_tick(ctx, 12);
    ctx->pc = 0x4a1a; return;
loc_4a4b:
    /* LD BC,$1802 */
    /* 1f:4a4b */     ctx->bc = 0x1802;
    /* SET n,r */
    /* 1f:4a4e */     ctx->e |= (1 << 0);
    /* CP E */
    /* 1f:4a50 */     gb_cp8(ctx, ctx->e);
    /* LD D,E */
    /* 1f:4a51 */     ctx->d = ctx->e;
    /* DEC D */
    /* 1f:4a52 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,48 */
    /* 1f:4a53 */     if (ctx->f_c) {
        ctx->pc = 0x4a85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a55;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a55:
    /* LD B,B */
    /* 1f:4a55 */     ctx->b = ctx->b;
    /* ADD A,$02 */
    /* 1f:4a56 */     gb_add8(ctx, 0x02);
    /* DEC D */
    /* 1f:4a58 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,64 */
    /* 1f:4a59 */     if (ctx->f_c) {
        ctx->pc = 0x4a9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a5b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a5b:
    /* INC A */
    /* 1f:4a5b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,$02 */
    /* 1f:4a5c */     gb_add8(ctx, 0x02);
    /* DEC D */
    /* 1f:4a5e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,96 */
    /* 1f:4a5f */     if (ctx->f_c) {
        ctx->pc = 0x4ac1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a61:
    /* JR C,-58 */
    /* 1f:4a61 */     if (ctx->f_c) {
        ctx->pc = 0x4a29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a63;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a63:
    /* LD (BC),A */
    /* 1f:4a63 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC D */
    /* 1f:4a64 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,-112 */
    /* 1f:4a65 */     if (ctx->f_c) {
        ctx->pc = 0x49f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a67;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a67:
    /* INC (HL) */
    /* 1f:4a67 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,$02 */
    /* 1f:4a68 */     gb_add8(ctx, 0x02);
    /* DEC D */
    /* 1f:4a6a */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,-48 */
    /* 1f:4a6b */     if (ctx->f_c) {
        ctx->pc = 0x4a3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a6d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a6d:
    /* JR NC,-58 */
    /* 1f:4a6d */     if (!ctx->f_c) {
        ctx->pc = 0x4a35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a6f:
    /* LD (BC),A */
    /* 1f:4a6f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$d32f */
    /* 1f:4a70 */     ctx->hl = 0xd32f;
    /* SET n,(HL) */
    /* 1f:4a73 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$4aad */
    /* 1f:4a75 */     ctx->hl = 0x4aad;
    /* JP $5395 */
    /* 1f:4a78 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_4a85:
    /* LD DE,$9f21 */
    /* 1f:4a85 */     ctx->de = 0x9f21;
    /* LD C,D */
    /* 1f:4a88 */     ctx->c = ctx->d;
    /* CALL $7a64 */
    /* 1f:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LD A,($d394) */
    /* 1f:4a8c */     ctx->a = gb_read8(ctx, 0xd394);
    /* AND $01 */
    /* 1f:4a8f */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:4a91 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a94;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a94:
    /* JP $7a79 */
    /* 1f:4a94 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_4a9b:
    /* CP (HL) */
    /* 1f:4a9b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $53b5 */
    /* 1f:4a9c */     gb_tick(ctx, 16);
    ctx->pc = 0x53b5; return;
loc_4ac1:
    /* ADD A,A */
    /* 1f:4ac1 */     gb_add8(ctx, ctx->a);
    /* LD ($8000),SP */
    /* 1f:4ac2 */     gb_write16(ctx, 0x8000, ctx->sp);
    /* OR D */
    /* 1f:4ac5 */     gb_or8(ctx, ctx->d);
    /* LD E,C */
    /* 1f:4ac6 */     ctx->e = ctx->c;
    /* ADD A,A */
    /* 1f:4ac7 */     gb_add8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 1f:4ac8 */     gb_add16(ctx, ctx->bc);
    /* ADD A,B */
    /* 1f:4ac9 */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4aca */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SUB A */
    /* 1f:4acb */     gb_sub8(ctx, ctx->a);
    /* ADD A,A */
    /* 1f:4acc */     gb_add8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 1f:4acd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 1f:4ace */     /* NOP */
    /* ADD A,B */
    /* 1f:4acf */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4ad0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* XOR H */
    /* 1f:4ad1 */     gb_xor8(ctx, ctx->h);
    /* ADD A,A */
    /* 1f:4ad2 */     gb_add8(ctx, ctx->a);
    /* DEC BC */
    /* 1f:4ad3 */     ctx->bc--;
    /* ADD A,B */
    /* 1f:4ad4 */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4ad5 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* CP (HL) */
    /* 1f:4ad6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:4ad7 */     gb_add8(ctx, ctx->a);
    /* STOP */
    /* 1f:4ad8 */     gb_stop(ctx);
    /* AND $4a */
    /* 1f:4ada */     gb_and8(ctx, 0x4a);
    /* JP $539a */
    /* 1f:4adc */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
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

/* Function at 1f:4a7b */
void func_1f_4a7b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a7b: goto loc_4a7b;
        case 0x4a7e: goto loc_4a7e;
        case 0x4a7f: goto loc_4a7f;
        case 0x4a82: goto loc_4a82;
        case 0x4a86: goto loc_4a86;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a94: goto loc_4a94;
        case 0x4a97: goto loc_4a97;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4a7b:
    /* CALL $7a71 */
    /* 1f:4a7b */     gb_push16(ctx, 0x4a7e);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a7e:
    /* RET NZ */
    /* 1f:4a7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a7f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a7f:
    /* CALL $7a75 */
    /* 1f:4a7f */     gb_push16(ctx, 0x4a82);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a82:
    /* CP $08 */
    /* 1f:4a82 */     gb_cp8(ctx, 0x08);
    /* JR Z,17 */
    /* 1f:4a84 */     if (ctx->f_z) {
        ctx->pc = 0x4a97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a86;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a86:
    /* LD HL,$4a9f */
    /* 1f:4a86 */     ctx->hl = 0x4a9f;
    /* CALL $7a64 */
    /* 1f:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LD A,($d394) */
    /* 1f:4a8c */     ctx->a = gb_read8(ctx, 0xd394);
    /* AND $01 */
    /* 1f:4a8f */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:4a91 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a94;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a94:
    /* JP $7a79 */
    /* 1f:4a94 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_4a97:
    /* LD HL,$d32f */
    /* 1f:4a97 */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:4a9a */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* JP $53b5 */
    /* 1f:4a9c */     gb_tick(ctx, 16);
    ctx->pc = 0x53b5; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
    ctx->pc = 0x7a91; return;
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

/* Function at 1f:4a9d */
void func_1f_4a9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a9d: goto loc_4a9d;
        default: break;
    }

loc_4a9d:
    /* OR L */
    /* 1f:4a9d */     gb_or8(ctx, ctx->l);
    /* LD D,E */
    /* 1f:4a9e */     ctx->d = ctx->e;
    /* OR E */
    /* 1f:4a9f */     gb_or8(ctx, ctx->e);
    /* LD C,D */
    /* 1f:4aa0 */     ctx->c = ctx->d;
    /* CP B */
    /* 1f:4aa1 */     gb_cp8(ctx, ctx->b);
    /* LD C,D */
    /* 1f:4aa2 */     ctx->c = ctx->d;
    /* CP (HL) */
    /* 1f:4aa3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,D */
    /* 1f:4aa4 */     ctx->c = ctx->d;
    /* JP $c94a */
    /* 1f:4aa5 */     gb_tick(ctx, 16);
    ctx->pc = 0xc94a; return;
}

/* Function at 1f:4abe */
void func_1f_4abe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4abe: goto loc_4abe;
        case 0x4ac1: goto loc_4ac1;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4abe:
    /* ADD A,B */
    /* 1f:4abe */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4abf */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,E */
    /* 1f:4ac0 */     ctx->a = ctx->e;
    ctx->pc = 0x4ac1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ac1:
    /* ADD A,A */
    /* 1f:4ac1 */     gb_add8(ctx, ctx->a);
    /* LD ($8000),SP */
    /* 1f:4ac2 */     gb_write16(ctx, 0x8000, ctx->sp);
    /* OR D */
    /* 1f:4ac5 */     gb_or8(ctx, ctx->d);
    /* LD E,C */
    /* 1f:4ac6 */     ctx->e = ctx->c;
    /* ADD A,A */
    /* 1f:4ac7 */     gb_add8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 1f:4ac8 */     gb_add16(ctx, ctx->bc);
    /* ADD A,B */
    /* 1f:4ac9 */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4aca */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SUB A */
    /* 1f:4acb */     gb_sub8(ctx, ctx->a);
    /* ADD A,A */
    /* 1f:4acc */     gb_add8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 1f:4acd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 1f:4ace */     /* NOP */
    /* ADD A,B */
    /* 1f:4acf */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4ad0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* XOR H */
    /* 1f:4ad1 */     gb_xor8(ctx, ctx->h);
    /* ADD A,A */
    /* 1f:4ad2 */     gb_add8(ctx, ctx->a);
    /* DEC BC */
    /* 1f:4ad3 */     ctx->bc--;
    /* ADD A,B */
    /* 1f:4ad4 */     gb_add8(ctx, ctx->b);
    /* LDH (C),A */
    /* 1f:4ad5 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* CP (HL) */
    /* 1f:4ad6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:4ad7 */     gb_add8(ctx, ctx->a);
    /* STOP */
    /* 1f:4ad8 */     gb_stop(ctx);
    /* AND $4a */
    /* 1f:4ada */     gb_and8(ctx, 0x4a);
    /* JP $539a */
    /* 1f:4adc */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4ae0 */
void func_1f_4ae0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae0: goto loc_4ae0;
        case 0x4ae3: goto loc_4ae3;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_4ae0:
    /* LD (HL),C */
    /* 1f:4ae0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:4ae1 */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:4ae2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ae3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4ae3:
    /* JP $53bb */
    /* 1f:4ae3 */     gb_tick(ctx, 16);
    ctx->pc = 0x53bb; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:4ae7 */
void func_1f_4ae7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae7: goto loc_4ae7;
        case 0x4b2b: goto loc_4b2b;
        case 0x4b4e: goto loc_4b4e;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4ae7:
    /* ADD A,B */
    /* 1f:4ae7 */     gb_add8(ctx, ctx->b);
    /* ADD A,E */
    /* 1f:4ae8 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 1f:4ae9 */     /* NOP */
    /* ADD A,(HL) */
    /* 1f:4aea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JR 62 */
    /* 1f:4aeb */     gb_tick(ctx, 12);
    ctx->pc = 0x4b2b; return;
loc_4b2b:
    /* NOP */
    /* 1f:4b2b */     /* NOP */
    /* ADD A,B */
    /* 1f:4b2c */     gb_add8(ctx, ctx->b);
    /* AND L */
    /* 1f:4b2d */     gb_and8(ctx, ctx->l);
    /* LD B,$87 */
    /* 1f:4b2e */     ctx->b = 0x87;
    /* LD (BC),A */
    /* 1f:4b30 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$0207 */
    /* 1f:4b31 */     ctx->hl = 0x0207;
    /* ADD HL,SP */
    /* 1f:4b34 */     gb_add16(ctx, ctx->sp);
    /* RLCA */
    /* 1f:4b35 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b36 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,A */
    /* 1f:4b37 */     ctx->c = ctx->a;
    /* RLCA */
    /* 1f:4b38 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b39 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,D */
    /* 1f:4b3a */     ctx->h = ctx->d;
    /* RLCA */
    /* 1f:4b3b */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b3c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 1f:4b3d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 1f:4b3e */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b3f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$07 */
    /* 1f:4b40 */     ctx->b = 0x07;
    /* LD (BC),A */
    /* 1f:4b42 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$0e */
    /* 1f:4b43 */     ctx->a = 0x0e;
    /* LD ($d3bc),A */
    /* 1f:4b45 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4b85 */
    /* 1f:4b48 */     ctx->hl = 0x4b85;
    /* CALL $7ab7 */
    /* 1f:4b4b */     gb_push16(ctx, 0x4b4e);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_4b4e:
    /* JP $5395 */
    /* 1f:4b4e */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4aed */
void func_1f_4aed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aed: goto loc_4aed;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4aed:
    /* RLCA */
    /* 1f:4aed */     gb_rlca(ctx);
    /* LD ($d3bc),A */
    /* 1f:4aee */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4b2b */
    /* 1f:4af1 */     ctx->hl = 0x4b2b;
    /* JP $5395 */
    /* 1f:4af4 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4af7 */
void func_1f_4af7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4af7: goto loc_4af7;
        case 0x4afa: goto loc_4afa;
        case 0x4afb: goto loc_4afb;
        case 0x4afe: goto loc_4afe;
        case 0x4b02: goto loc_4b02;
        case 0x4b06: goto loc_4b06;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0f: goto loc_4b0f;
        case 0x4b12: goto loc_4b12;
        case 0x4b15: goto loc_4b15;
        case 0x4b1a: goto loc_4b1a;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x53df: goto loc_53df;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4af7:
    /* CALL $7a71 */
    /* 1f:4af7 */     gb_push16(ctx, 0x4afa);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4afa:
    /* RET NZ */
    /* 1f:4afa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4afb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4afb:
    /* CALL $7a75 */
    /* 1f:4afb */     gb_push16(ctx, 0x4afe);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4afe:
    /* CP $06 */
    /* 1f:4afe */     gb_cp8(ctx, 0x06);
    /* JR Z,13 */
    /* 1f:4b00 */     if (ctx->f_z) {
        ctx->pc = 0x4b0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b02;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b02:
    /* CP $07 */
    /* 1f:4b02 */     gb_cp8(ctx, 0x07);
    /* JR Z,20 */
    /* 1f:4b04 */     if (ctx->f_z) {
        ctx->pc = 0x4b1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b06;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b06:
    /* LD HL,$4b1f */
    /* 1f:4b06 */     ctx->hl = 0x4b1f;
    /* CALL $7a64 */
    /* 1f:4b09 */     gb_push16(ctx, 0x4b0c);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b0c:
    /* JP $53df */
    /* 1f:4b0c */     gb_tick(ctx, 16);
    ctx->pc = 0x53df; return;
loc_4b0f:
    /* CALL $7a9a */
    /* 1f:4b0f */     gb_push16(ctx, 0x4b12);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b12:
    /* JP Z,$53b5 */
    /* 1f:4b12 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b15;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b15:
    /* LD A,$06 */
    /* 1f:4b15 */     ctx->a = 0x06;
    /* LD (BC),A */
    /* 1f:4b17 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -20 */
    /* 1f:4b18 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b06; return;
loc_4b1a:
    /* LD A,$03 */
    /* 1f:4b1a */     ctx->a = 0x03;
    /* LD (BC),A */
    /* 1f:4b1c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -25 */
    /* 1f:4b1d */     gb_tick(ctx, 12);
    ctx->pc = 0x4b06; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_53df:
    /* LD B,$02 */
    /* 1f:53df */     ctx->b = 0x02;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:4b24 */
void func_1f_4b24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b24: goto loc_4b24;
        case 0x4b2b: goto loc_4b2b;
        case 0x4b4e: goto loc_4b4e;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4b24:
    /* LD C,E */
    /* 1f:4b24 */     ctx->c = ctx->e;
    /* LD A,(HL-) */
    /* 1f:4b25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:4b25 */     ctx->hl--;
    /* LD C,E */
    /* 1f:4b26 */     ctx->c = ctx->e;
    /* DEC A */
    /* 1f:4b27 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,E */
    /* 1f:4b28 */     ctx->c = ctx->e;
    /* LD B,B */
    /* 1f:4b29 */     ctx->b = ctx->b;
    /* LD C,E */
    /* 1f:4b2a */     ctx->c = ctx->e;
    ctx->pc = 0x4b2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b2b:
    /* NOP */
    /* 1f:4b2b */     /* NOP */
    /* ADD A,B */
    /* 1f:4b2c */     gb_add8(ctx, ctx->b);
    /* AND L */
    /* 1f:4b2d */     gb_and8(ctx, ctx->l);
    /* LD B,$87 */
    /* 1f:4b2e */     ctx->b = 0x87;
    /* LD (BC),A */
    /* 1f:4b30 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$0207 */
    /* 1f:4b31 */     ctx->hl = 0x0207;
    /* ADD HL,SP */
    /* 1f:4b34 */     gb_add16(ctx, ctx->sp);
    /* RLCA */
    /* 1f:4b35 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b36 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,A */
    /* 1f:4b37 */     ctx->c = ctx->a;
    /* RLCA */
    /* 1f:4b38 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b39 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,D */
    /* 1f:4b3a */     ctx->h = ctx->d;
    /* RLCA */
    /* 1f:4b3b */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b3c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 1f:4b3d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 1f:4b3e */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 1f:4b3f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$07 */
    /* 1f:4b40 */     ctx->b = 0x07;
    /* LD (BC),A */
    /* 1f:4b42 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$0e */
    /* 1f:4b43 */     ctx->a = 0x0e;
    /* LD ($d3bc),A */
    /* 1f:4b45 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4b85 */
    /* 1f:4b48 */     ctx->hl = 0x4b85;
    /* CALL $7ab7 */
    /* 1f:4b4b */     gb_push16(ctx, 0x4b4e);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_4b4e:
    /* JP $5395 */
    /* 1f:4b4e */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4b51 */
void func_1f_4b51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b51: goto loc_4b51;
        case 0x4b54: goto loc_4b54;
        case 0x4b55: goto loc_4b55;
        case 0x4b5b: goto loc_4b5b;
        case 0x4b5f: goto loc_4b5f;
        case 0x4b65: goto loc_4b65;
        case 0x4b68: goto loc_4b68;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b6f: goto loc_4b6f;
        case 0x4b74: goto loc_4b74;
        case 0x4b7c: goto loc_4b7c;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4b51:
    /* CALL $7a71 */
    /* 1f:4b51 */     gb_push16(ctx, 0x4b54);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b54:
    /* RET NZ */
    /* 1f:4b54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b55;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b55:
    /* LD A,$03 */
    /* 1f:4b55 */     ctx->a = 0x03;
    /* LD (DE),A */
    /* 1f:4b57 */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:4b58 */     gb_push16(ctx, 0x4b5b);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4b5b:
    /* CP $04 */
    /* 1f:4b5b */     gb_cp8(ctx, 0x04);
    /* JR Z,6 */
    /* 1f:4b5d */     if (ctx->f_z) {
        ctx->pc = 0x4b65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b5f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b5f:
    /* LD HL,$4b7f */
    /* 1f:4b5f */     ctx->hl = 0x4b7f;
    /* JP $7ae1 */
    /* 1f:4b62 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4b65:
    /* CALL $7a9a */
    /* 1f:4b65 */     gb_push16(ctx, 0x4b68);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b68:
    /* JP Z,$53bb */
    /* 1f:4b68 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b6b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b6b:
    /* CP $09 */
    /* 1f:4b6b */     gb_cp8(ctx, 0x09);
    /* JR Z,5 */
    /* 1f:4b6d */     if (ctx->f_z) {
        ctx->pc = 0x4b74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b6f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b6f:
    /* LD A,$01 */
    /* 1f:4b6f */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4b71 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:4b72 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b5f; return;
loc_4b74:
    /* XOR A */
    /* 1f:4b74 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4b75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4b8b */
    /* 1f:4b76 */     ctx->hl = 0x4b8b;
    /* CALL $7ab7 */
    /* 1f:4b79 */     gb_push16(ctx, 0x4b7c);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4b7c:
    /* JP $7a79 */
    /* 1f:4b7c */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4b87 */
void func_1f_4b87(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b87: goto loc_4b87;
        case 0x4b91: goto loc_4b91;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4b87:
    /* INC C */
    /* 1f:4b87 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LDH A,($FF00+$87) */
    /* 1f:4b88 */     ctx->a = gb_read8(ctx, 0xff87);
    /* INC BC */
    /* 1f:4b8a */     ctx->bc++;
    /* NOP */
    /* 1f:4b8b */     /* NOP */
    /* NOP */
    /* 1f:4b8c */     /* NOP */
    /* AND A */
    /* 1f:4b8d */     gb_and8(ctx, ctx->a);
    /* CALL C,$0387 */
    /* 1f:4b8e */     if (ctx->f_c) {
        gb_push16(ctx, 0x4b91);
        ctx->pc = 0x387;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4b91:
    /* LD HL,$4bab */
    /* 1f:4b91 */     ctx->hl = 0x4bab;
    /* JP $539a */
    /* 1f:4b94 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4b97 */
void func_1f_4b97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b97: goto loc_4b97;
        case 0x4b9a: goto loc_4b9a;
        case 0x4b9b: goto loc_4b9b;
        case 0x4b9e: goto loc_4b9e;
        case 0x4ba3: goto loc_4ba3;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_4b97:
    /* CALL $7a71 */
    /* 1f:4b97 */     gb_push16(ctx, 0x4b9a);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b9a:
    /* RET NZ */
    /* 1f:4b9a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b9b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b9b:
    /* CALL $7a75 */
    /* 1f:4b9b */     gb_push16(ctx, 0x4b9e);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b9e:
    /* CP $02 */
    /* 1f:4b9e */     gb_cp8(ctx, 0x02);
    /* JP Z,$53b5 */
    /* 1f:4ba0 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ba3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4ba3:
    /* LD A,$1e */
    /* 1f:4ba3 */     ctx->a = 0x1e;
    /* LDH ($FF00+$10),A */
    /* 1f:4ba5 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD A,$18 */
    /* 1f:4ba7 */     ctx->a = 0x18;
    /* LD (DE),A */
    /* 1f:4ba9 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:4baa */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:4bab */
void func_1f_4bab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bab: goto loc_4bab;
        case 0x4bae: goto loc_4bae;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4bab:
    /* INC D */
    /* 1f:4bab */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD B,B */
    /* 1f:4bac */     ctx->b = ctx->b;
    /* RET NZ */
    /* 1f:4bad */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bae:
    /* NOP */
    /* 1f:4bae */     /* NOP */
    /* ADD A,C */
    /* 1f:4baf */     gb_add8(ctx, ctx->c);
    /* INC C */
    /* 1f:4bb0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,$4bde */
    /* 1f:4bb1 */     ctx->hl = 0x4bde;
    /* JP $539a */
    /* 1f:4bb4 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4bb7 */
void func_1f_4bb7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bb7: goto loc_4bb7;
        case 0x4bba: goto loc_4bba;
        case 0x4bbb: goto loc_4bbb;
        case 0x4bbe: goto loc_4bbe;
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc9: goto loc_4bc9;
        case 0x53bb: goto loc_53bb;
        case 0x53df: goto loc_53df;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4bb7:
    /* CALL $7a71 */
    /* 1f:4bb7 */     gb_push16(ctx, 0x4bba);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bba:
    /* RET NZ */
    /* 1f:4bba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bbb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bbb:
    /* CALL $7a75 */
    /* 1f:4bbb */     gb_push16(ctx, 0x4bbe);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bbe:
    /* CP $08 */
    /* 1f:4bbe */     gb_cp8(ctx, 0x08);
    /* JP Z,$53bb */
    /* 1f:4bc0 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4bc3:
    /* LD HL,$4bd0 */
    /* 1f:4bc3 */     ctx->hl = 0x4bd0;
    /* CALL $7a64 */
    /* 1f:4bc6 */     gb_push16(ctx, 0x4bc9);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4bc9:
    /* LD A,$bd */
    /* 1f:4bc9 */     ctx->a = 0xbd;
    /* LDH ($FF00+$11),A */
    /* 1f:4bcb */     gb_write8(ctx, 0xff11, ctx->a);
    /* JP $53df */
    /* 1f:4bcd */     gb_tick(ctx, 16);
    ctx->pc = 0x53df; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_53df:
    /* LD B,$02 */
    /* 1f:53df */     ctx->b = 0x02;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:4bd7 */
void func_1f_4bd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bd7: goto loc_4bd7;
        case 0x4be3: goto loc_4be3;
        case 0x4be8: goto loc_4be8;
        case 0x4be9: goto loc_4be9;
        case 0x4bec: goto loc_4bec;
        case 0x4bef: goto loc_4bef;
        case 0x4bf2: goto loc_4bf2;
        case 0x4bf5: goto loc_4bf5;
        case 0x4bf8: goto loc_4bf8;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4bd7:
    /* LD C,E */
    /* 1f:4bd7 */     ctx->c = ctx->e;
    /* LDH A,($FF00+$4b) */
    /* 1f:4bd8 */     ctx->a = gb_read8(ctx, 0xff4b);
    /* DI */
    /* 1f:4bda */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,E */
    /* 1f:4bdb */     ctx->c = ctx->e;
    /* OR $4b */
    /* 1f:4bdc */     gb_or8(ctx, 0x4b);
    /* NOP */
    /* 1f:4bde */     /* NOP */
    /* CP L */
    /* 1f:4bdf */     gb_cp8(ctx, ctx->l);
    /* LDH A,($FF00+$e0) */
    /* 1f:4be0 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* RST $00 */
    /* 1f:4be2 */     gb_push16(ctx, 0x4be3);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be3:
    /* INC C */
    /* 1f:4be3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LDH ($FF00+$c7),A */
    /* 1f:4be4 */     gb_write8(ctx, 0xffc7, ctx->a);
    /* INC BC */
    /* 1f:4be6 */     ctx->bc++;
    /* RET NZ */
    /* 1f:4be7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4be8:
    /* RST $00 */
    /* 1f:4be8 */     gb_push16(ctx, 0x4be9);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be9:
    /* INC BC */
    /* 1f:4be9 */     ctx->bc++;
    /* AND B */
    /* 1f:4bea */     gb_and8(ctx, ctx->b);
    /* RST $00 */
    /* 1f:4beb */     gb_push16(ctx, 0x4bec);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bec:
    /* INC B */
    /* 1f:4bec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:4bed */     gb_add8(ctx, ctx->b);
    /* RST $00 */
    /* 1f:4bee */     gb_push16(ctx, 0x4bef);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bef:
    /* INC B */
    /* 1f:4bef */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,B */
    /* 1f:4bf0 */     ctx->h = ctx->b;
    /* RST $00 */
    /* 1f:4bf1 */     gb_push16(ctx, 0x4bf2);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf2:
    /* DEC B */
    /* 1f:4bf2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,B */
    /* 1f:4bf3 */     ctx->b = ctx->b;
    /* RST $00 */
    /* 1f:4bf4 */     gb_push16(ctx, 0x4bf5);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf5:
    /* LD B,$20 */
    /* 1f:4bf5 */     ctx->b = 0x20;
    /* RST $00 */
    /* 1f:4bf7 */     gb_push16(ctx, 0x4bf8);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf8:
    /* INC BC */
    /* 1f:4bf8 */     ctx->bc++;
    /* LD HL,$4c13 */
    /* 1f:4bf9 */     ctx->hl = 0x4c13;
    /* JP $539a */
    /* 1f:4bfc */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4bff */
void func_1f_4bff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bff: goto loc_4bff;
        case 0x4c02: goto loc_4c02;
        case 0x4c03: goto loc_4c03;
        case 0x4c06: goto loc_4c06;
        case 0x4c0b: goto loc_4c0b;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_4bff:
    /* CALL $7a71 */
    /* 1f:4bff */     gb_push16(ctx, 0x4c02);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c02:
    /* RET NZ */
    /* 1f:4c02 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c03:
    /* CALL $7a75 */
    /* 1f:4c03 */     gb_push16(ctx, 0x4c06);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c06:
    /* CP $02 */
    /* 1f:4c06 */     gb_cp8(ctx, 0x02);
    /* JP Z,$53bb */
    /* 1f:4c08 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c0b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c0b:
    /* LD A,$1e */
    /* 1f:4c0b */     ctx->a = 0x1e;
    /* LDH ($FF00+$10),A */
    /* 1f:4c0d */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD A,$06 */
    /* 1f:4c0f */     ctx->a = 0x06;
    /* LD (DE),A */
    /* 1f:4c11 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 1f:4c12 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:4c13 */
void func_1f_4c13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c13: goto loc_4c13;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4c13:
    /* RLA */
    /* 1f:4c13 */     gb_rla(ctx);
    /* SUB (HL) */
    /* 1f:4c14 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,C */
    /* 1f:4c15 */     ctx->c = ctx->c;
    /* LD H,B */
    /* 1f:4c16 */     ctx->h = ctx->b;
    /* ADD A,$04 */
    /* 1f:4c17 */     gb_add8(ctx, 0x04);
    /* LD HL,$4c26 */
    /* 1f:4c19 */     ctx->hl = 0x4c26;
    /* JP $539a */
    /* 1f:4c1c */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4c20 */
void func_1f_4c20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c20: goto loc_4c20;
        case 0x4c23: goto loc_4c23;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_4c20:
    /* LD (HL),C */
    /* 1f:4c20 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:4c21 */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:4c22 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c23:
    /* JP $53b5 */
    /* 1f:4c23 */     gb_tick(ctx, 16);
    ctx->pc = 0x53b5; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:4c26 */
void func_1f_4c26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c26: goto loc_4c26;
        case 0x4c2d: goto loc_4c2d;
        case 0x4c37: goto loc_4c37;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4c26:
    /* LD D,$00 */
    /* 1f:4c26 */     ctx->d = 0x00;
    /* LDH A,($FF00+$00) */
    /* 1f:4c28 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JP NZ,$3e10 */
    /* 1f:4c2a */     if (!ctx->f_z) {
        ctx->pc = 0x3e10;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2d:
    /* INC L */
    /* 1f:4c2d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD ($d3bc),A */
    /* 1f:4c2e */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4c75 */
    /* 1f:4c31 */     ctx->hl = 0x4c75;
    /* CALL $7ab7 */
    /* 1f:4c34 */     gb_push16(ctx, 0x4c37);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4c37:
    /* JP $539a */
    /* 1f:4c37 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4c3a */
void func_1f_4c3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c3a: goto loc_4c3a;
        case 0x4c3d: goto loc_4c3d;
        case 0x4c41: goto loc_4c41;
        case 0x4c47: goto loc_4c47;
        case 0x4c4a: goto loc_4c4a;
        case 0x4c4d: goto loc_4c4d;
        case 0x4c51: goto loc_4c51;
        case 0x4c56: goto loc_4c56;
        case 0x4c5e: goto loc_4c5e;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4c3a:
    /* CALL $7a75 */
    /* 1f:4c3a */     gb_push16(ctx, 0x4c3d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c3d:
    /* CP $0b */
    /* 1f:4c3d */     gb_cp8(ctx, 0x0b);
    /* JR Z,6 */
    /* 1f:4c3f */     if (ctx->f_z) {
        ctx->pc = 0x4c47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c41;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c41:
    /* LD HL,$4c61 */
    /* 1f:4c41 */     ctx->hl = 0x4c61;
    /* JP $7ae1 */
    /* 1f:4c44 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4c47:
    /* CALL $7a9a */
    /* 1f:4c47 */     gb_push16(ctx, 0x4c4a);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4a:
    /* JP Z,$53b5 */
    /* 1f:4c4a */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c4d:
    /* CP $0c */
    /* 1f:4c4d */     gb_cp8(ctx, 0x0c);
    /* JR Z,5 */
    /* 1f:4c4f */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c51;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c51:
    /* LD A,$01 */
    /* 1f:4c51 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4c53 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c41; return;
loc_4c56:
    /* XOR A */
    /* 1f:4c56 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4c57 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4c7b */
    /* 1f:4c58 */     ctx->hl = 0x4c7b;
    /* CALL $7ab7 */
    /* 1f:4c5b */     gb_push16(ctx, 0x4c5e);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4c5e:
    /* JP $7a79 */
    /* 1f:4c5e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4c6a */
void func_1f_4c6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c6a: goto loc_4c6a;
        case 0x4c74: goto loc_4c74;
        case 0x4c75: goto loc_4c75;
        case 0x4c79: goto loc_4c79;
        case 0x4c7e: goto loc_4c7e;
        case 0x4c8c: goto loc_4c8c;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4c6a:
    /* LD B,$ff */
    /* 1f:4c6a */     ctx->b = 0xff;
    /* LD HL,SP+0 */
    /* 1f:4c6c */     gb_ld_hl_sp_n(ctx, 0);
    /* LD B,$ff */
    /* 1f:4c6e */     ctx->b = 0xff;
    /* LD A,($0800) */
    /* 1f:4c70 */     ctx->a = gb_read8(ctx, 0x0800);
    /* RST $38 */
    /* 1f:4c73 */     gb_push16(ctx, 0x4c74);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c74:
    /* RST $38 */
    /* 1f:4c74 */     gb_push16(ctx, 0x4c75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c75:
    /* NOP */
    /* 1f:4c75 */     /* NOP */
    /* NOP */
    /* 1f:4c76 */     /* NOP */
    /* RRCA */
    /* 1f:4c77 */     gb_rrca(ctx);
    /* RET NC */
    /* 1f:4c78 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c79;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c79:
    /* ADD A,A */
    /* 1f:4c79 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4c7a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:4c7b */     /* NOP */
    /* NOP */
    /* 1f:4c7c */     /* NOP */
    /* RST $30 */
    /* 1f:4c7d */     gb_push16(ctx, 0x4c7e);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c7e:
    /* LDH A,($FF00+$87) */
    /* 1f:4c7e */     ctx->a = gb_read8(ctx, 0xff87);
    /* INC B */
    /* 1f:4c80 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$22 */
    /* 1f:4c81 */     ctx->a = 0x22;
    /* LD ($d3bc),A */
    /* 1f:4c83 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4ccf */
    /* 1f:4c86 */     ctx->hl = 0x4ccf;
    /* CALL $7ab7 */
    /* 1f:4c89 */     gb_push16(ctx, 0x4c8c);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4c8c:
    /* JP $5395 */
    /* 1f:4c8c */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4c8f */
void func_1f_4c8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c8f: goto loc_4c8f;
        case 0x4c92: goto loc_4c92;
        case 0x4c96: goto loc_4c96;
        case 0x4c9c: goto loc_4c9c;
        case 0x4c9f: goto loc_4c9f;
        case 0x4ca2: goto loc_4ca2;
        case 0x4ca6: goto loc_4ca6;
        case 0x4caa: goto loc_4caa;
        case 0x4cb2: goto loc_4cb2;
        case 0x4cb5: goto loc_4cb5;
        case 0x4cbb: goto loc_4cbb;
        case 0x4cbe: goto loc_4cbe;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4c8f:
    /* CALL $7a75 */
    /* 1f:4c8f */     gb_push16(ctx, 0x4c92);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c92:
    /* CP $07 */
    /* 1f:4c92 */     gb_cp8(ctx, 0x07);
    /* JR Z,6 */
    /* 1f:4c94 */     if (ctx->f_z) {
        ctx->pc = 0x4c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c96;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c96:
    /* LD HL,$4cc3 */
    /* 1f:4c96 */     ctx->hl = 0x4cc3;
    /* JP $7ae1 */
    /* 1f:4c99 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4c9c:
    /* CALL $7a9a */
    /* 1f:4c9c */     gb_push16(ctx, 0x4c9f);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c9f:
    /* JP Z,$53bb */
    /* 1f:4c9f */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ca2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ca2:
    /* CP $1e */
    /* 1f:4ca2 */     gb_cp8(ctx, 0x1e);
    /* JR Z,12 */
    /* 1f:4ca4 */     if (ctx->f_z) {
        ctx->pc = 0x4cb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ca6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ca6:
    /* CP $06 */
    /* 1f:4ca6 */     gb_cp8(ctx, 0x06);
    /* JR Z,20 */
    /* 1f:4ca8 */     if (ctx->f_z) {
        ctx->pc = 0x4cbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4caa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4caa:
    /* LD A,$01 */
    /* 1f:4caa */     ctx->a = 0x01;
    /* LD BC,$d394 */
    /* 1f:4cac */     ctx->bc = 0xd394;
    /* LD (BC),A */
    /* 1f:4caf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -28 */
    /* 1f:4cb0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c96; return;
loc_4cb2:
    /* LD HL,$4cd5 */
    /* 1f:4cb2 */     ctx->hl = 0x4cd5;
    ctx->pc = 0x4cb5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cb5:
    /* LD A,$01 */
    /* 1f:4cb5 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4cb7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $7ab7 */
    /* 1f:4cb8 */     gb_push16(ctx, 0x4cbb);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4cbb:
    /* JP $7a79 */
    /* 1f:4cbb */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_4cbe:
    /* LD HL,$4cdb */
    /* 1f:4cbe */     ctx->hl = 0x4cdb;
    /* JR -14 */
    /* 1f:4cc1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cb5; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4cc8 */
void func_1f_4cc8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cc8: goto loc_4cc8;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cec: goto loc_4cec;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4cc8:
    /* LDH A,($FF00+$ff) */
    /* 1f:4cc8 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 1f:4cca */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET NZ */
    /* 1f:4ccc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ccd:
    /* NOP */
    /* 1f:4ccd */     /* NOP */
    /* LD (HL),C */
    /* 1f:4cce */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 1f:4ccf */     /* NOP */
    /* NOP */
    /* 1f:4cd0 */     /* NOP */
    /* RRCA */
    /* 1f:4cd1 */     gb_rrca(ctx);
    /* NOP */
    /* 1f:4cd2 */     /* NOP */
    /* ADD A,A */
    /* 1f:4cd3 */     gb_add8(ctx, ctx->a);
    /* LD BC,$0000 */
    /* 1f:4cd4 */     ctx->bc = 0x0000;
    /* LD B,B */
    /* 1f:4cd7 */     ctx->b = ctx->b;
    /* STOP */
    /* 1f:4cd8 */     gb_stop(ctx);
    /* LD BC,$0000 */
    /* 1f:4cda */     ctx->bc = 0x0000;
    /* LD B,A */
    /* 1f:4cdd */     ctx->b = ctx->a;
    /* LD (HL),B */
    /* 1f:4cde */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,A */
    /* 1f:4cdf */     gb_add8(ctx, ctx->a);
    /* LD BC,$033e */
    /* 1f:4ce0 */     ctx->bc = 0x033e;
    /* LD ($d3bc),A */
    /* 1f:4ce3 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4d20 */
    /* 1f:4ce6 */     ctx->hl = 0x4d20;
    /* CALL $7ab7 */
    /* 1f:4ce9 */     gb_push16(ctx, 0x4cec);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4cec:
    /* JP $5395 */
    /* 1f:4cec */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4cef */
void func_1f_4cef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cef: goto loc_4cef;
        case 0x4cf2: goto loc_4cf2;
        case 0x4cf3: goto loc_4cf3;
        case 0x4cf9: goto loc_4cf9;
        case 0x4cfd: goto loc_4cfd;
        case 0x4d03: goto loc_4d03;
        case 0x4d06: goto loc_4d06;
        case 0x4d09: goto loc_4d09;
        case 0x4d0d: goto loc_4d0d;
        case 0x4d12: goto loc_4d12;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4cef:
    /* CALL $7a71 */
    /* 1f:4cef */     gb_push16(ctx, 0x4cf2);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cf2:
    /* RET NZ */
    /* 1f:4cf2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cf3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cf3:
    /* LD A,$08 */
    /* 1f:4cf3 */     ctx->a = 0x08;
    /* LD (DE),A */
    /* 1f:4cf5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:4cf6 */     gb_push16(ctx, 0x4cf9);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4cf9:
    /* CP $05 */
    /* 1f:4cf9 */     gb_cp8(ctx, 0x05);
    /* JR Z,6 */
    /* 1f:4cfb */     if (ctx->f_z) {
        ctx->pc = 0x4d03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cfd:
    /* LD HL,$4d18 */
    /* 1f:4cfd */     ctx->hl = 0x4d18;
    /* JP $7ae1 */
    /* 1f:4d00 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4d03:
    /* CALL $7a9a */
    /* 1f:4d03 */     gb_push16(ctx, 0x4d06);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d06:
    /* JP Z,$53bb */
    /* 1f:4d06 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d09:
    /* CP $01 */
    /* 1f:4d09 */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 1f:4d0b */     if (ctx->f_z) {
        ctx->pc = 0x4d12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d0d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d0d:
    /* LD A,$01 */
    /* 1f:4d0d */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4d0f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:4d10 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cfd; return;
loc_4d12:
    /* LD A,$65 */
    /* 1f:4d12 */     ctx->a = 0x65;
    /* LDH ($FF00+$12),A */
    /* 1f:4d14 */     gb_write8(ctx, 0xff12, ctx->a);
    /* JR -11 */
    /* 1f:4d16 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d0d; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4d1d */
void func_1f_4d1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d1d: goto loc_4d1d;
        case 0x4d31: goto loc_4d31;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4d1d:
    /* LD B,$00 */
    /* 1f:4d1d */     ctx->b = 0x00;
    /* ADD HL,DE */
    /* 1f:4d1f */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 1f:4d20 */     /* NOP */
    /* ADD A,B */
    /* 1f:4d21 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 1f:4d22 */     gb_rra(ctx);
    /* OR (HL) */
    /* 1f:4d23 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:4d24 */     gb_add8(ctx, ctx->a);
    /* LD ($093e),SP */
    /* 1f:4d25 */     gb_write16(ctx, 0x093e, ctx->sp);
    /* LD ($d3bc),A */
    /* 1f:4d28 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4dab */
    /* 1f:4d2b */     ctx->hl = 0x4dab;
    /* CALL $7ab7 */
    /* 1f:4d2e */     gb_push16(ctx, 0x4d31);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_4d31:
    /* JP $539a */
    /* 1f:4d31 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4d34 */
void func_1f_4d34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d34: goto loc_4d34;
        case 0x4d37: goto loc_4d37;
        case 0x4d3b: goto loc_4d3b;
        case 0x4d41: goto loc_4d41;
        case 0x4d44: goto loc_4d44;
        case 0x4d47: goto loc_4d47;
        case 0x4d4b: goto loc_4d4b;
        case 0x4d50: goto loc_4d50;
        case 0x4d58: goto loc_4d58;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4d34:
    /* CALL $7a75 */
    /* 1f:4d34 */     gb_push16(ctx, 0x4d37);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d37:
    /* CP $29 */
    /* 1f:4d37 */     gb_cp8(ctx, 0x29);
    /* JR Z,6 */
    /* 1f:4d39 */     if (ctx->f_z) {
        ctx->pc = 0x4d41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d3b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d3b:
    /* LD HL,$4d5b */
    /* 1f:4d3b */     ctx->hl = 0x4d5b;
    /* JP $7ae1 */
    /* 1f:4d3e */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4d41:
    /* CALL $7a9a */
    /* 1f:4d41 */     gb_push16(ctx, 0x4d44);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d44:
    /* JP Z,$53bb */
    /* 1f:4d44 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d47;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d47:
    /* CP $03 */
    /* 1f:4d47 */     gb_cp8(ctx, 0x03);
    /* JR Z,5 */
    /* 1f:4d49 */     if (ctx->f_z) {
        ctx->pc = 0x4d50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d4b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d4b:
    /* LD A,$01 */
    /* 1f:4d4b */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4d4d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:4d4e */     gb_tick(ctx, 12);
    ctx->pc = 0x4d3b; return;
loc_4d50:
    /* XOR A */
    /* 1f:4d50 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4d51 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4db1 */
    /* 1f:4d52 */     ctx->hl = 0x4db1;
    /* CALL $7ab7 */
    /* 1f:4d55 */     gb_push16(ctx, 0x4d58);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4d58:
    /* JP $7a79 */
    /* 1f:4d58 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4d5c */
void func_1f_4d5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d5c: goto loc_4d5c;
        case 0x4d5e: goto loc_4d5e;
        case 0x4d60: goto loc_4d60;
        case 0x4d62: goto loc_4d62;
        case 0x4d64: goto loc_4d64;
        case 0x4d66: goto loc_4d66;
        case 0x4d68: goto loc_4d68;
        case 0x4d6a: goto loc_4d6a;
        case 0x4d6c: goto loc_4d6c;
        case 0x4d6e: goto loc_4d6e;
        case 0x4d70: goto loc_4d70;
        case 0x4d72: goto loc_4d72;
        case 0x4d74: goto loc_4d74;
        case 0x4d76: goto loc_4d76;
        case 0x4d78: goto loc_4d78;
        case 0x4d7a: goto loc_4d7a;
        case 0x4d7c: goto loc_4d7c;
        case 0x4d9d: goto loc_4d9d;
        case 0x4d9e: goto loc_4d9e;
        case 0x4d9f: goto loc_4d9f;
        case 0x4da0: goto loc_4da0;
        case 0x4da1: goto loc_4da1;
        case 0x4da2: goto loc_4da2;
        case 0x4da3: goto loc_4da3;
        case 0x4da4: goto loc_4da4;
        case 0x4da5: goto loc_4da5;
        case 0x4da6: goto loc_4da6;
        case 0x4da7: goto loc_4da7;
        case 0x4da8: goto loc_4da8;
        case 0x4da9: goto loc_4da9;
        case 0x4daa: goto loc_4daa;
        case 0x4dab: goto loc_4dab;
        case 0x4db4: goto loc_4db4;
        case 0x4dc2: goto loc_4dc2;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4d5c:
    /* JR NC,0 */
    /* 1f:4d5c */     if (!ctx->f_c) {
        ctx->pc = 0x4d5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d5e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d5e:
    /* JR NC,0 */
    /* 1f:4d5e */     if (!ctx->f_c) {
        ctx->pc = 0x4d60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d60;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d60:
    /* JR NC,0 */
    /* 1f:4d60 */     if (!ctx->f_c) {
        ctx->pc = 0x4d62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d62:
    /* JR NC,0 */
    /* 1f:4d62 */     if (!ctx->f_c) {
        ctx->pc = 0x4d64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d64;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d64:
    /* JR Z,0 */
    /* 1f:4d64 */     if (ctx->f_z) {
        ctx->pc = 0x4d66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d66;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d66:
    /* JR Z,0 */
    /* 1f:4d66 */     if (ctx->f_z) {
        ctx->pc = 0x4d68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d68;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d68:
    /* JR Z,0 */
    /* 1f:4d68 */     if (ctx->f_z) {
        ctx->pc = 0x4d6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d6a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d6a:
    /* JR Z,0 */
    /* 1f:4d6a */     if (ctx->f_z) {
        ctx->pc = 0x4d6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d6c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d6c:
    /* JR NZ,0 */
    /* 1f:4d6c */     if (!ctx->f_z) {
        ctx->pc = 0x4d6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d6e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d6e:
    /* JR NZ,0 */
    /* 1f:4d6e */     if (!ctx->f_z) {
        ctx->pc = 0x4d70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d70:
    /* JR NZ,0 */
    /* 1f:4d70 */     if (!ctx->f_z) {
        ctx->pc = 0x4d72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d72;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d72:
    /* JR NZ,0 */
    /* 1f:4d72 */     if (!ctx->f_z) {
        ctx->pc = 0x4d74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d74;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d74:
    /* JR 0 */
    /* 1f:4d74 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d76; return;
loc_4d76:
    /* JR 0 */
    /* 1f:4d76 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d78; return;
loc_4d78:
    /* JR 0 */
    /* 1f:4d78 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d7a; return;
loc_4d7a:
    /* JR 0 */
    /* 1f:4d7a */     gb_tick(ctx, 12);
    ctx->pc = 0x4d7c; return;
loc_4d7c:
    /* STOP */
    /* 1f:4d7c */     gb_stop(ctx);
    /* STOP */
    /* 1f:4d7e */     gb_stop(ctx);
    /* STOP */
    /* 1f:4d80 */     gb_stop(ctx);
    /* STOP */
    /* 1f:4d82 */     gb_stop(ctx);
    /* LDH A,($FF00+$ff) */
    /* 1f:4d84 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:4d86 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:4d88 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:4d8a */     ctx->a = gb_read8(ctx, 0xffff);
    /* ADD SP,-1 */
    /* 1f:4d8c */     gb_add_sp(ctx, -1);
    /* ADD SP,-1 */
    /* 1f:4d8e */     gb_add_sp(ctx, -1);
    /* ADD SP,-1 */
    /* 1f:4d90 */     gb_add_sp(ctx, -1);
    /* ADD SP,-1 */
    /* 1f:4d92 */     gb_add_sp(ctx, -1);
    /* LDH ($FF00+$ff),A */
    /* 1f:4d94 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 1f:4d96 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 1f:4d98 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 1f:4d9a */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET C */
    /* 1f:4d9c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d9d;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4d9d:
    /* RST $38 */
    /* 1f:4d9d */     gb_push16(ctx, 0x4d9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d9e:
    /* RET C */
    /* 1f:4d9e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d9f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d9f:
    /* RST $38 */
    /* 1f:4d9f */     gb_push16(ctx, 0x4da0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4da0:
    /* RET C */
    /* 1f:4da0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4da1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da1:
    /* RST $38 */
    /* 1f:4da1 */     gb_push16(ctx, 0x4da2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4da2:
    /* RET C */
    /* 1f:4da2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4da3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da3:
    /* RST $38 */
    /* 1f:4da3 */     gb_push16(ctx, 0x4da4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4da4:
    /* RET NC */
    /* 1f:4da4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4da5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da5:
    /* RST $38 */
    /* 1f:4da5 */     gb_push16(ctx, 0x4da6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4da6:
    /* RET NC */
    /* 1f:4da6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4da7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da7:
    /* RST $38 */
    /* 1f:4da7 */     gb_push16(ctx, 0x4da8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4da8:
    /* RET NC */
    /* 1f:4da8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4da9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4da9:
    /* RST $38 */
    /* 1f:4da9 */     gb_push16(ctx, 0x4daa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4daa:
    /* RET NC */
    /* 1f:4daa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4dab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dab:
    /* NOP */
    /* 1f:4dab */     /* NOP */
    /* ADD A,B */
    /* 1f:4dac */     gb_add8(ctx, ctx->b);
    /* DEC E */
    /* 1f:4dad */     ctx->e = gb_dec8(ctx, ctx->e);
    /* NOP */
    /* 1f:4dae */     /* NOP */
    /* ADD A,C */
    /* 1f:4daf */     gb_add8(ctx, ctx->c);
    /* STOP */
    /* 1f:4db0 */     gb_stop(ctx);
    /* ADD A,B */
    /* 1f:4db2 */     gb_add8(ctx, ctx->b);
    /* RST $30 */
    /* 1f:4db3 */     gb_push16(ctx, 0x4db4);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4db4:
    /* NOP */
    /* 1f:4db4 */     /* NOP */
    /* ADD A,C */
    /* 1f:4db5 */     gb_add8(ctx, ctx->c);
    /* STOP */
    /* 1f:4db6 */     gb_stop(ctx);
    /* RLCA */
    /* 1f:4db8 */     gb_rlca(ctx);
    /* LD ($d3bc),A */
    /* 1f:4db9 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4de9 */
    /* 1f:4dbc */     ctx->hl = 0x4de9;
    /* CALL $7ab7 */
    /* 1f:4dbf */     gb_push16(ctx, 0x4dc2);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4dc2:
    /* JP $539a */
    /* 1f:4dc2 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4dc5 */
void func_1f_4dc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dc5: goto loc_4dc5;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcc: goto loc_4dcc;
        case 0x4dd2: goto loc_4dd2;
        case 0x4dd5: goto loc_4dd5;
        case 0x4dd8: goto loc_4dd8;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4dc5:
    /* CALL $7a75 */
    /* 1f:4dc5 */     gb_push16(ctx, 0x4dc8);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dc8:
    /* CP $07 */
    /* 1f:4dc8 */     gb_cp8(ctx, 0x07);
    /* JR Z,6 */
    /* 1f:4dca */     if (ctx->f_z) {
        ctx->pc = 0x4dd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dcc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dcc:
    /* LD HL,$4ddd */
    /* 1f:4dcc */     ctx->hl = 0x4ddd;
    /* JP $7ae1 */
    /* 1f:4dcf */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4dd2:
    /* CALL $7a9a */
    /* 1f:4dd2 */     gb_push16(ctx, 0x4dd5);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dd5:
    /* JP Z,$53b5 */
    /* 1f:4dd5 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dd8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4dd8:
    /* LD A,$01 */
    /* 1f:4dd8 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4dda */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:4ddb */     gb_tick(ctx, 12);
    ctx->pc = 0x4dcc; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4dde */
void func_1f_4dde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dde: goto loc_4dde;
        case 0x4de4: goto loc_4de4;
        case 0x4de5: goto loc_4de5;
        case 0x4de6: goto loc_4de6;
        case 0x4de8: goto loc_4de8;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4dde:
    /* ADD A,B */
    /* 1f:4dde */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:4ddf */     /* NOP */
    /* LD H,B */
    /* 1f:4de0 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:4de1 */     /* NOP */
    /* LD B,B */
    /* 1f:4de2 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 1f:4de3 */     gb_push16(ctx, 0x4de4);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4de4:
    /* RET NZ */
    /* 1f:4de4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4de5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4de5:
    /* RST $38 */
    /* 1f:4de5 */     gb_push16(ctx, 0x4de6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4de6:
    /* AND B */
    /* 1f:4de6 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:4de7 */     gb_push16(ctx, 0x4de8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4de8:
    /* ADC A,B */
    /* 1f:4de8 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 1f:4de9 */     /* NOP */
    /* ADD A,B */
    /* 1f:4dea */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 1f:4deb */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* NOP */
    /* 1f:4dec */     /* NOP */
    /* ADD A,L */
    /* 1f:4ded */     gb_add8(ctx, ctx->l);
    /* LD BC,$0a3e */
    /* 1f:4dee */     ctx->bc = 0x0a3e;
    /* LD ($d3bc),A */
    /* 1f:4df1 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4e0a */
    /* 1f:4df4 */     ctx->hl = 0x4e0a;
    /* JP $539a */
    /* 1f:4df7 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4dfa */
void func_1f_4dfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dfa: goto loc_4dfa;
        case 0x4dfd: goto loc_4dfd;
        case 0x4dfe: goto loc_4dfe;
        case 0x4e01: goto loc_4e01;
        case 0x4e04: goto loc_4e04;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4dfa:
    /* CALL $7a71 */
    /* 1f:4dfa */     gb_push16(ctx, 0x4dfd);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dfd:
    /* RET NZ */
    /* 1f:4dfd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dfe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dfe:
    /* CALL $7a9a */
    /* 1f:4dfe */     gb_push16(ctx, 0x4e01);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e01:
    /* JP Z,$53bb */
    /* 1f:4e01 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e04:
    /* LD HL,$4e0a */
    /* 1f:4e04 */     ctx->hl = 0x4e0a;
    /* JP $7a79 */
    /* 1f:4e07 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4e0a */
void func_1f_4e0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e0a: goto loc_4e0a;
        case 0x4e0f: goto loc_4e0f;
        case 0x4e1b: goto loc_4e1b;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4e0a:
    /* RLA */
    /* 1f:4e0a */     gb_rla(ctx);
    /* CP H */
    /* 1f:4e0b */     gb_cp8(ctx, ctx->h);
    /* LD H,H */
    /* 1f:4e0c */     ctx->h = ctx->h;
    /* LD B,H */
    /* 1f:4e0d */     ctx->b = ctx->h;
    /* RST $00 */
    /* 1f:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* LD (BC),A */
    /* 1f:4e0f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$14 */
    /* 1f:4e10 */     ctx->a = 0x14;
    /* LD ($d3bc),A */
    /* 1f:4e12 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4e4a */
    /* 1f:4e15 */     ctx->hl = 0x4e4a;
    /* CALL $7ab7 */
    /* 1f:4e18 */     gb_push16(ctx, 0x4e1b);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4e1b:
    /* JP $539a */
    /* 1f:4e1b */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4e1e */
void func_1f_4e1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e1e: goto loc_4e1e;
        case 0x4e21: goto loc_4e21;
        case 0x4e25: goto loc_4e25;
        case 0x4e2b: goto loc_4e2b;
        case 0x4e2e: goto loc_4e2e;
        case 0x4e31: goto loc_4e31;
        case 0x4e35: goto loc_4e35;
        case 0x4e3a: goto loc_4e3a;
        case 0x4e43: goto loc_4e43;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4e1e:
    /* CALL $7a75 */
    /* 1f:4e1e */     gb_push16(ctx, 0x4e21);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e21:
    /* CP $03 */
    /* 1f:4e21 */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:4e23 */     if (ctx->f_z) {
        ctx->pc = 0x4e2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e25;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e25:
    /* LD HL,$4e46 */
    /* 1f:4e25 */     ctx->hl = 0x4e46;
    /* JP $7ae1 */
    /* 1f:4e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4e2b:
    /* CALL $7a9a */
    /* 1f:4e2b */     gb_push16(ctx, 0x4e2e);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e2e:
    /* JP Z,$53bb */
    /* 1f:4e2e */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e31;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e31:
    /* CP $10 */
    /* 1f:4e31 */     gb_cp8(ctx, 0x10);
    /* JR Z,5 */
    /* 1f:4e33 */     if (ctx->f_z) {
        ctx->pc = 0x4e3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e35:
    /* LD A,$01 */
    /* 1f:4e35 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4e37 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:4e38 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e25; return;
loc_4e3a:
    /* LD HL,$4e50 */
    /* 1f:4e3a */     ctx->hl = 0x4e50;
    /* LD A,$01 */
    /* 1f:4e3d */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4e3f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $7ab7 */
    /* 1f:4e40 */     gb_push16(ctx, 0x4e43);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4e43:
    /* JP $7a79 */
    /* 1f:4e43 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4e49 */
void func_1f_4e49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e49: goto loc_4e49;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4e49:
    /* LD (BC),A */
    /* 1f:4e49 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:4e4a */     /* NOP */
    /* NOP */
    /* 1f:4e4b */     /* NOP */
    /* ADD HL,DE */
    /* 1f:4e4c */     gb_add16(ctx, ctx->de);
    /* LD ($0187),A */
    /* 1f:4e4d */     gb_write8(ctx, 0x0187, ctx->a);
    /* NOP */
    /* 1f:4e50 */     /* NOP */
    /* NOP */
    /* 1f:4e51 */     /* NOP */
    /* LD B,A */
    /* 1f:4e52 */     ctx->b = ctx->a;
    /* LDH ($FF00+$87),A */
    /* 1f:4e53 */     gb_write8(ctx, 0xff87, ctx->a);
    /* LD BC,$7521 */
    /* 1f:4e55 */     ctx->bc = 0x7521;
    /* LD C,(HL) */
    /* 1f:4e58 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JP $5395 */
    /* 1f:4e59 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4e5c */
void func_1f_4e5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e5c: goto loc_4e5c;
        case 0x4e5f: goto loc_4e5f;
        case 0x4e60: goto loc_4e60;
        case 0x4e63: goto loc_4e63;
        case 0x4e68: goto loc_4e68;
        case 0x4e6e: goto loc_4e6e;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4e5c:
    /* CALL $7a71 */
    /* 1f:4e5c */     gb_push16(ctx, 0x4e5f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e5f:
    /* RET NZ */
    /* 1f:4e5f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e60;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e60:
    /* CALL $7a75 */
    /* 1f:4e60 */     gb_push16(ctx, 0x4e63);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e63:
    /* CP $03 */
    /* 1f:4e63 */     gb_cp8(ctx, 0x03);
    /* JP Z,$53b5 */
    /* 1f:4e65 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e68;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e68:
    /* LD HL,$4e71 */
    /* 1f:4e68 */     ctx->hl = 0x4e71;
    /* CALL $7a64 */
    /* 1f:4e6b */     gb_push16(ctx, 0x4e6e);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4e6e:
    /* JP $7a79 */
    /* 1f:4e6e */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4e71 */
void func_1f_4e71(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e25: goto loc_4e25;
        case 0x4e71: goto loc_4e71;
        case 0x4e85: goto loc_4e85;
        case 0x4e86: goto loc_4e86;
        case 0x4e92: goto loc_4e92;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4e25:
    /* LD HL,$4e46 */
    /* 1f:4e25 */     ctx->hl = 0x4e46;
    /* JP $7ae1 */
    /* 1f:4e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4e71:
    /* LD A,E */
    /* 1f:4e71 */     ctx->a = ctx->e;
    /* LD C,(HL) */
    /* 1f:4e72 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 1f:4e73 */     gb_add8(ctx, ctx->c);
    /* LD C,(HL) */
    /* 1f:4e74 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 1f:4e75 */     gb_rra(ctx);
    /* ADD A,B */
    /* 1f:4e76 */     gb_add8(ctx, ctx->b);
    /* ADD A,L */
    /* 1f:4e77 */     gb_add8(ctx, ctx->l);
    /* AND B */
    /* 1f:4e78 */     gb_and8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:4e79 */     gb_add8(ctx, ctx->a);
    /* INC C */
    /* 1f:4e7a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 1f:4e7b */     gb_rra(ctx);
    /* ADD A,B */
    /* 1f:4e7c */     gb_add8(ctx, ctx->b);
    /* LD B,A */
    /* 1f:4e7d */     ctx->b = ctx->a;
    /* AND B */
    /* 1f:4e7e */     gb_and8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:4e7f */     gb_add8(ctx, ctx->a);
    /* INC C */
    /* 1f:4e80 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 1f:4e81 */     gb_rra(ctx);
    /* ADC A,L */
    /* 1f:4e82 */     gb_adc8(ctx, ctx->l);
    /* JR NZ,-96 */
    /* 1f:4e83 */     if (!ctx->f_z) {
        ctx->pc = 0x4e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e85;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4e85:
    /* RST $00 */
    /* 1f:4e85 */     gb_push16(ctx, 0x4e86);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e86:
    /* INC C */
    /* 1f:4e86 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,$02 */
    /* 1f:4e87 */     ctx->a = 0x02;
    /* LD ($d3bc),A */
    /* 1f:4e89 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4ec4 */
    /* 1f:4e8c */     ctx->hl = 0x4ec4;
    /* CALL $7ab7 */
    /* 1f:4e8f */     gb_push16(ctx, 0x4e92);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4e92:
    /* JP $539a */
    /* 1f:4e92 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4e95 */
void func_1f_4e95(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e95: goto loc_4e95;
        case 0x4e98: goto loc_4e98;
        case 0x4e99: goto loc_4e99;
        case 0x4e9f: goto loc_4e9f;
        case 0x4ea3: goto loc_4ea3;
        case 0x4ea7: goto loc_4ea7;
        case 0x4ead: goto loc_4ead;
        case 0x4eb0: goto loc_4eb0;
        case 0x4eb3: goto loc_4eb3;
        case 0x4eb5: goto loc_4eb5;
        case 0x4eb8: goto loc_4eb8;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4e95:
    /* CALL $7a71 */
    /* 1f:4e95 */     gb_push16(ctx, 0x4e98);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e98:
    /* RET NZ */
    /* 1f:4e98 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e99;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e99:
    /* LD A,$08 */
    /* 1f:4e99 */     ctx->a = 0x08;
    /* LD (DE),A */
    /* 1f:4e9b */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:4e9c */     gb_push16(ctx, 0x4e9f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4e9f:
    /* CP $04 */
    /* 1f:4e9f */     gb_cp8(ctx, 0x04);
    /* JR Z,10 */
    /* 1f:4ea1 */     if (ctx->f_z) {
        ctx->pc = 0x4ead;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ea3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ea3:
    /* CP $05 */
    /* 1f:4ea3 */     gb_cp8(ctx, 0x05);
    /* JR Z,17 */
    /* 1f:4ea5 */     if (ctx->f_z) {
        ctx->pc = 0x4eb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ea7:
    /* LD HL,$4ebc */
    /* 1f:4ea7 */     ctx->hl = 0x4ebc;
    /* JP $7ae1 */
    /* 1f:4eaa */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4ead:
    /* CALL $7a9a */
    /* 1f:4ead */     gb_push16(ctx, 0x4eb0);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eb0:
    /* JP Z,$53b5 */
    /* 1f:4eb0 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4eb3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eb3:
    /* LD A,$04 */
    /* 1f:4eb3 */     ctx->a = 0x04;
    ctx->pc = 0x4eb5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4eb5:
    /* LD (BC),A */
    /* 1f:4eb5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:4eb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ea7; return;
loc_4eb8:
    /* LD A,$01 */
    /* 1f:4eb8 */     ctx->a = 0x01;
    /* JR -7 */
    /* 1f:4eba */     gb_tick(ctx, 12);
    ctx->pc = 0x4eb5; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4ec3 */
void func_1f_4ec3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ec3: goto loc_4ec3;
        case 0x4ed5: goto loc_4ed5;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4ec3:
    /* LD HL,SP+0 */
    /* 1f:4ec3 */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 1f:4ec5 */     /* NOP */
    /* LD H,B */
    /* 1f:4ec6 */     ctx->h = ctx->b;
    /* POP DE */
    /* 1f:4ec7 */     ctx->de = gb_pop16(ctx);
    /* ADD A,A */
    /* 1f:4ec8 */     gb_add8(ctx, ctx->a);
    /* LD ($0c3e),SP */
    /* 1f:4ec9 */     gb_write16(ctx, 0x0c3e, ctx->sp);
    /* LD ($d3bc),A */
    /* 1f:4ecc */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4f17 */
    /* 1f:4ecf */     ctx->hl = 0x4f17;
    /* CALL $7ab7 */
    /* 1f:4ed2 */     gb_push16(ctx, 0x4ed5);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4ed5:
    /* JP $539a */
    /* 1f:4ed5 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4ed8 */
void func_1f_4ed8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ed8: goto loc_4ed8;
        case 0x4edb: goto loc_4edb;
        case 0x4edf: goto loc_4edf;
        case 0x4ee3: goto loc_4ee3;
        case 0x4ee9: goto loc_4ee9;
        case 0x4eec: goto loc_4eec;
        case 0x4eef: goto loc_4eef;
        case 0x4ef3: goto loc_4ef3;
        case 0x4ef5: goto loc_4ef5;
        case 0x4efd: goto loc_4efd;
        case 0x4f00: goto loc_4f00;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4ed8:
    /* CALL $7a75 */
    /* 1f:4ed8 */     gb_push16(ctx, 0x4edb);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4edb:
    /* CP $09 */
    /* 1f:4edb */     gb_cp8(ctx, 0x09);
    /* JR Z,10 */
    /* 1f:4edd */     if (ctx->f_z) {
        ctx->pc = 0x4ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4edf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4edf:
    /* CP $0a */
    /* 1f:4edf */     gb_cp8(ctx, 0x0a);
    /* JR Z,29 */
    /* 1f:4ee1 */     if (ctx->f_z) {
        ctx->pc = 0x4f00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ee3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ee3:
    /* LD HL,$4f05 */
    /* 1f:4ee3 */     ctx->hl = 0x4f05;
    /* JP $7ae1 */
    /* 1f:4ee6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4ee9:
    /* CALL $7a9a */
    /* 1f:4ee9 */     gb_push16(ctx, 0x4eec);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eec:
    /* JP Z,$53b5 */
    /* 1f:4eec */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4eef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eef:
    /* CP $09 */
    /* 1f:4eef */     gb_cp8(ctx, 0x09);
    /* JR Z,2 */
    /* 1f:4ef1 */     if (ctx->f_z) {
        ctx->pc = 0x4ef5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ef3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ef3:
    /* JR -18 */
    /* 1f:4ef3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ee3; return;
loc_4ef5:
    /* XOR A */
    /* 1f:4ef5 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4ef6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4f1d */
    /* 1f:4ef7 */     ctx->hl = 0x4f1d;
    /* CALL $7ab7 */
    /* 1f:4efa */     gb_push16(ctx, 0x4efd);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4efd:
    /* JP $7a79 */
    /* 1f:4efd */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_4f00:
    /* LD A,$01 */
    /* 1f:4f00 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4f02 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -34 */
    /* 1f:4f03 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ee3; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4f01 */
void func_1f_4f01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f01: goto loc_4f01;
        case 0x4f16: goto loc_4f16;
        case 0x4f1b: goto loc_4f1b;
        case 0x4f21: goto loc_4f21;
        case 0x4f2e: goto loc_4f2e;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4f01:
    /* LD BC,$1802 */
    /* 1f:4f01 */     ctx->bc = 0x1802;
    /* SBC A,$00 */
    /* 1f:4f04 */     gb_sbc8(ctx, 0x00);
    /* LD BC,$0100 */
    /* 1f:4f06 */     ctx->bc = 0x0100;
    /* NOP */
    /* 1f:4f09 */     /* NOP */
    /* LD BC,$0100 */
    /* 1f:4f0a */     ctx->bc = 0x0100;
    /* NOP */
    /* 1f:4f0d */     /* NOP */
    /* LD BC,$0100 */
    /* 1f:4f0e */     ctx->bc = 0x0100;
    /* NOP */
    /* 1f:4f11 */     /* NOP */
    /* LD BC,$0100 */
    /* 1f:4f12 */     ctx->bc = 0x0100;
    /* RST $38 */
    /* 1f:4f15 */     gb_push16(ctx, 0x4f16);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f16:
    /* LD A,($0000) */
    /* 1f:4f16 */     ctx->a = gb_read8(ctx, 0x0000);
    /* RRA */
    /* 1f:4f19 */     gb_rra(ctx);
    /* RET NC */
    /* 1f:4f1a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f1b:
    /* ADD A,A */
    /* 1f:4f1b */     gb_add8(ctx, ctx->a);
    /* LD BC,$0000 */
    /* 1f:4f1c */     ctx->bc = 0x0000;
    /* AND A */
    /* 1f:4f1f */     gb_and8(ctx, ctx->a);
    /* RET C */
    /* 1f:4f20 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f21;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f21:
    /* ADD A,A */
    /* 1f:4f21 */     gb_add8(ctx, ctx->a);
    /* LD BC,$053e */
    /* 1f:4f22 */     ctx->bc = 0x053e;
    /* LD ($d3bc),A */
    /* 1f:4f25 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4f78 */
    /* 1f:4f28 */     ctx->hl = 0x4f78;
    /* CALL $7ab7 */
    /* 1f:4f2b */     gb_push16(ctx, 0x4f2e);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4f2e:
    /* JP $539a */
    /* 1f:4f2e */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4f31 */
void func_1f_4f31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f31: goto loc_4f31;
        case 0x4f34: goto loc_4f34;
        case 0x4f35: goto loc_4f35;
        case 0x4f3b: goto loc_4f3b;
        case 0x4f3f: goto loc_4f3f;
        case 0x4f43: goto loc_4f43;
        case 0x4f49: goto loc_4f49;
        case 0x4f4c: goto loc_4f4c;
        case 0x4f4f: goto loc_4f4f;
        case 0x4f53: goto loc_4f53;
        case 0x4f56: goto loc_4f56;
        case 0x4f5b: goto loc_4f5b;
        case 0x4f63: goto loc_4f63;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4f31:
    /* CALL $7a71 */
    /* 1f:4f31 */     gb_push16(ctx, 0x4f34);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f34:
    /* RET NZ */
    /* 1f:4f34 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f35:
    /* LD A,$02 */
    /* 1f:4f35 */     ctx->a = 0x02;
    /* LD (DE),A */
    /* 1f:4f37 */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:4f38 */     gb_push16(ctx, 0x4f3b);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4f3b:
    /* CP $09 */
    /* 1f:4f3b */     gb_cp8(ctx, 0x09);
    /* JR Z,10 */
    /* 1f:4f3d */     if (ctx->f_z) {
        ctx->pc = 0x4f49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f3f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f3f:
    /* CP $0a */
    /* 1f:4f3f */     gb_cp8(ctx, 0x0a);
    /* JR Z,19 */
    /* 1f:4f41 */     if (ctx->f_z) {
        ctx->pc = 0x4f56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f43;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f43:
    /* LD HL,$4f66 */
    /* 1f:4f43 */     ctx->hl = 0x4f66;
    /* JP $7ae1 */
    /* 1f:4f46 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4f49:
    /* CALL $7a9a */
    /* 1f:4f49 */     gb_push16(ctx, 0x4f4c);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f4c:
    /* JP Z,$53b5 */
    /* 1f:4f4c */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f4f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f4f:
    /* CP $03 */
    /* 1f:4f4f */     gb_cp8(ctx, 0x03);
    /* JR Z,8 */
    /* 1f:4f51 */     if (ctx->f_z) {
        ctx->pc = 0x4f5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f53;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f53:
    /* LD A,(BC) */
    /* 1f:4f53 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -19 */
    /* 1f:4f54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f43; return;
loc_4f56:
    /* LD A,$01 */
    /* 1f:4f56 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:4f58 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -24 */
    /* 1f:4f59 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f43; return;
loc_4f5b:
    /* XOR A */
    /* 1f:4f5b */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:4f5c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4f7e */
    /* 1f:4f5d */     ctx->hl = 0x4f7e;
    /* CALL $7ab7 */
    /* 1f:4f60 */     gb_push16(ctx, 0x4f63);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4f63:
    /* JP $7a79 */
    /* 1f:4f63 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4f57 */
void func_1f_4f57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f57: goto loc_4f57;
        case 0x4f63: goto loc_4f63;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4f57:
    /* LD BC,$1802 */
    /* 1f:4f57 */     ctx->bc = 0x1802;
    /* ADD SP,-81 */
    /* 1f:4f5a */     gb_add_sp(ctx, -81);
    /* LD (BC),A */
    /* 1f:4f5c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4f7e */
    /* 1f:4f5d */     ctx->hl = 0x4f7e;
    /* CALL $7ab7 */
    /* 1f:4f60 */     gb_push16(ctx, 0x4f63);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4f63:
    /* JP $7a79 */
    /* 1f:4f63 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4f67 */
void func_1f_4f67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f67: goto loc_4f67;
        case 0x4f77: goto loc_4f77;
        case 0x4f8f: goto loc_4f8f;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4f67:
    /* STOP */
    /* 1f:4f67 */     gb_stop(ctx);
    /* STOP */
    /* 1f:4f69 */     gb_stop(ctx);
    /* STOP */
    /* 1f:4f6b */     gb_stop(ctx);
    /* STOP */
    /* 1f:4f6d */     gb_stop(ctx);
    /* INC C */
    /* 1f:4f6f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 1f:4f70 */     /* NOP */
    /* LD ($0400),SP */
    /* 1f:4f71 */     gb_write16(ctx, 0x0400, ctx->sp);
    /* NOP */
    /* 1f:4f74 */     /* NOP */
    /* LD (BC),A */
    /* 1f:4f75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 1f:4f76 */     gb_push16(ctx, 0x4f77);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f77:
    /* AND D */
    /* 1f:4f77 */     gb_and8(ctx, ctx->d);
    /* NOP */
    /* 1f:4f78 */     /* NOP */
    /* ADD A,B */
    /* 1f:4f79 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 1f:4f7a */     gb_rra(ctx);
    /* AND B */
    /* 1f:4f7b */     gb_and8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 1f:4f7c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:4f7d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:4f7e */     /* NOP */
    /* ADD A,B */
    /* 1f:4f7f */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:4f80 */     gb_add8(ctx, ctx->a);
    /* AND B */
    /* 1f:4f81 */     gb_and8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 1f:4f82 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:4f83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$0b */
    /* 1f:4f84 */     ctx->a = 0x0b;
    /* LD ($d3bc),A */
    /* 1f:4f86 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$4fef */
    /* 1f:4f89 */     ctx->hl = 0x4fef;
    /* CALL $7ab7 */
    /* 1f:4f8c */     gb_push16(ctx, 0x4f8f);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_4f8f:
    /* JP $539a */
    /* 1f:4f8f */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:4f92 */
void func_1f_4f92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f92: goto loc_4f92;
        case 0x4f95: goto loc_4f95;
        case 0x4f97: goto loc_4f97;
        case 0x4f9e: goto loc_4f9e;
        case 0x4fa2: goto loc_4fa2;
        case 0x4fa4: goto loc_4fa4;
        case 0x4fab: goto loc_4fab;
        case 0x4faf: goto loc_4faf;
        case 0x4fb3: goto loc_4fb3;
        case 0x4fb7: goto loc_4fb7;
        case 0x4fbb: goto loc_4fbb;
        case 0x4fc2: goto loc_4fc2;
        case 0x4fc7: goto loc_4fc7;
        case 0x4fcc: goto loc_4fcc;
        case 0x4fd0: goto loc_4fd0;
        case 0x4fdb: goto loc_4fdb;
        case 0x4fe3: goto loc_4fe3;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4f92:
    /* CALL $7a9a */
    /* 1f:4f92 */     gb_push16(ctx, 0x4f95);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f95:
    /* JR Z,36 */
    /* 1f:4f95 */     if (ctx->f_z) {
        ctx->pc = 0x4fbb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f97;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f97:
    /* LD A,($d3e2) */
    /* 1f:4f97 */     ctx->a = gb_read8(ctx, 0xd3e2);
    /* CP $0d */
    /* 1f:4f9a */     gb_cp8(ctx, 0x0d);
    /* JR NC,17 */
    /* 1f:4f9c */     if (!ctx->f_c) {
        ctx->pc = 0x4faf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f9e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f9e:
    /* AND $01 */
    /* 1f:4f9e */     gb_and8(ctx, 0x01);
    /* JR NZ,9 */
    /* 1f:4fa0 */     if (!ctx->f_z) {
        ctx->pc = 0x4fab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fa2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fa2:
    /* LD A,$01 */
    /* 1f:4fa2 */     ctx->a = 0x01;
    ctx->pc = 0x4fa4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fa4:
    /* LD (BC),A */
    /* 1f:4fa4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4fe7 */
    /* 1f:4fa5 */     ctx->hl = 0x4fe7;
    /* JP $7ae1 */
    /* 1f:4fa8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4fab:
    /* LD A,$02 */
    /* 1f:4fab */     ctx->a = 0x02;
    /* JR -11 */
    /* 1f:4fad */     gb_tick(ctx, 12);
    ctx->pc = 0x4fa4; return;
loc_4faf:
    /* AND $01 */
    /* 1f:4faf */     gb_and8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1f:4fb1 */     if (!ctx->f_z) {
        ctx->pc = 0x4fb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fb3:
    /* LD A,$03 */
    /* 1f:4fb3 */     ctx->a = 0x03;
    /* JR -19 */
    /* 1f:4fb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fa4; return;
loc_4fb7:
    /* LD A,$04 */
    /* 1f:4fb7 */     ctx->a = 0x04;
    /* JR -23 */
    /* 1f:4fb9 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fa4; return;
loc_4fbb:
    /* PUSH BC */
    /* 1f:4fbb */     gb_push16(ctx, ctx->bc);
    /* LD BC,$d3e2 */
    /* 1f:4fbc */     ctx->bc = 0xd3e2;
    /* CALL $7a75 */
    /* 1f:4fbf */     gb_push16(ctx, 0x4fc2);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4fc2:
    /* POP BC */
    /* 1f:4fc2 */     ctx->bc = gb_pop16(ctx);
    /* CP $05 */
    /* 1f:4fc3 */     gb_cp8(ctx, 0x05);
    /* JR Z,20 */
    /* 1f:4fc5 */     if (ctx->f_z) {
        ctx->pc = 0x4fdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fc7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fc7:
    /* CP $22 */
    /* 1f:4fc7 */     gb_cp8(ctx, 0x22);
    /* JP Z,$53b5 */
    /* 1f:4fc9 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fcc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4fcc:
    /* CP $11 */
    /* 1f:4fcc */     gb_cp8(ctx, 0x11);
    /* JR NC,19 */
    /* 1f:4fce */     if (!ctx->f_c) {
        ctx->pc = 0x4fe3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4fd0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fd0:
    /* SRA r */
    /* 1f:4fd0 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 1f:4fd2 */     ctx->e = ctx->a;
    /* LD A,$0b */
    /* 1f:4fd3 */     ctx->a = 0x0b;
    /* SUB E */
    /* 1f:4fd5 */     gb_sub8(ctx, ctx->e);
    /* LD ($d3bc),A */
    /* 1f:4fd6 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* JR -68 */
    /* 1f:4fd9 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f97; return;
loc_4fdb:
    /* LD A,$a0 */
    /* 1f:4fdb */     ctx->a = 0xa0;
    /* LDH ($FF00+$12),A */
    /* 1f:4fdd */     gb_write8(ctx, 0xff12, ctx->a);
    /* LD A,$05 */
    /* 1f:4fdf */     ctx->a = 0x05;
    /* JR -19 */
    /* 1f:4fe1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fd0; return;
loc_4fe3:
    /* LD A,$11 */
    /* 1f:4fe3 */     ctx->a = 0x11;
    /* JR -23 */
    /* 1f:4fe5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fd0; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4fae */
void func_1f_4fae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fa4: goto loc_4fa4;
        case 0x4fae: goto loc_4fae;
        case 0x4faf: goto loc_4faf;
        case 0x4fb3: goto loc_4fb3;
        case 0x4fb7: goto loc_4fb7;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4fa4:
    /* LD (BC),A */
    /* 1f:4fa4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$4fe7 */
    /* 1f:4fa5 */     ctx->hl = 0x4fe7;
    /* JP $7ae1 */
    /* 1f:4fa8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_4fae:
    /* PUSH AF */
    /* 1f:4fae */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x4faf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4faf:
    /* AND $01 */
    /* 1f:4faf */     gb_and8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1f:4fb1 */     if (!ctx->f_z) {
        ctx->pc = 0x4fb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fb3:
    /* LD A,$03 */
    /* 1f:4fb3 */     ctx->a = 0x03;
    /* JR -19 */
    /* 1f:4fb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fa4; return;
loc_4fb7:
    /* LD A,$04 */
    /* 1f:4fb7 */     ctx->a = 0x04;
    /* JR -23 */
    /* 1f:4fb9 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fa4; return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:4fe8 */
void func_1f_4fe8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fe8: goto loc_4fe8;
        case 0x4fe9: goto loc_4fe9;
        case 0x4fea: goto loc_4fea;
        case 0x4fee: goto loc_4fee;
        case 0x5000: goto loc_5000;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4fe8:
    /* JR NZ,-1 */
    /* 1f:4fe8 */     if (!ctx->f_z) {
        ctx->pc = 0x4fe9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4fea; /* fallthrough */
loc_4fe9:
    /* RST $38 */
    /* 1f:4fe9 */     gb_push16(ctx, 0x4fea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fea:
    /* ADD SP,0 */
    /* 1f:4fea */     gb_add_sp(ctx, 0);
    /* INC E */
    /* 1f:4fec */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 1f:4fed */     gb_push16(ctx, 0x4fee);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fee:
    /* LDH A,($FF00+$00) */
    /* 1f:4fee */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,B */
    /* 1f:4ff0 */     ctx->b = ctx->b;
    /* RRA */
    /* 1f:4ff1 */     gb_rra(ctx);
    /* ADD A,B */
    /* 1f:4ff2 */     gb_add8(ctx, ctx->b);
    /* ADD A,E */
    /* 1f:4ff3 */     gb_add8(ctx, ctx->e);
    /* LD BC,$103e */
    /* 1f:4ff4 */     ctx->bc = 0x103e;
    /* LD ($d3bc),A */
    /* 1f:4ff7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5036 */
    /* 1f:4ffa */     ctx->hl = 0x5036;
    /* CALL $7ab7 */
    /* 1f:4ffd */     gb_push16(ctx, 0x5000);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5000:
    /* JP $5395 */
    /* 1f:5000 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5003 */
void func_1f_5003(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5003: goto loc_5003;
        case 0x5006: goto loc_5006;
        case 0x500a: goto loc_500a;
        case 0x500e: goto loc_500e;
        case 0x5014: goto loc_5014;
        case 0x5017: goto loc_5017;
        case 0x501a: goto loc_501a;
        case 0x501f: goto loc_501f;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5003:
    /* CALL $7a75 */
    /* 1f:5003 */     gb_push16(ctx, 0x5006);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5006:
    /* CP $09 */
    /* 1f:5006 */     gb_cp8(ctx, 0x09);
    /* JR Z,10 */
    /* 1f:5008 */     if (ctx->f_z) {
        ctx->pc = 0x5014;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x500a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_500a:
    /* CP $0a */
    /* 1f:500a */     gb_cp8(ctx, 0x0a);
    /* JR Z,17 */
    /* 1f:500c */     if (ctx->f_z) {
        ctx->pc = 0x501f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x500e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_500e:
    /* LD HL,$5024 */
    /* 1f:500e */     ctx->hl = 0x5024;
    /* JP $7ae1 */
    /* 1f:5011 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5014:
    /* CALL $7a9a */
    /* 1f:5014 */     gb_push16(ctx, 0x5017);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5017:
    /* JP Z,$53b5 */
    /* 1f:5017 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x501a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_501a:
    /* LD A,$09 */
    /* 1f:501a */     ctx->a = 0x09;
    /* LD (BC),A */
    /* 1f:501c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:501d */     gb_tick(ctx, 12);
    ctx->pc = 0x500e; return;
loc_501f:
    /* LD A,$01 */
    /* 1f:501f */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5021 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -22 */
    /* 1f:5022 */     gb_tick(ctx, 12);
    ctx->pc = 0x500e; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:503c */
void func_1f_503c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x503c: goto loc_503c;
        case 0x5043: goto loc_5043;
        case 0x5049: goto loc_5049;
        case 0x504c: goto loc_504c;
        case 0x504f: goto loc_504f;
        case 0x5052: goto loc_5052;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_503c:
    /* LD A,($d361) */
    /* 1f:503c */     ctx->a = gb_read8(ctx, 0xd361);
    /* AND A */
    /* 1f:503f */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:5040 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5043;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5043:
    /* LD A,($d3d6) */
    /* 1f:5043 */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:5046 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 1f:5047 */     if (!ctx->f_z) {
        ctx->pc = 0x5052;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5049;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5049:
    /* LD HL,$5082 */
    /* 1f:5049 */     ctx->hl = 0x5082;
    ctx->pc = 0x504c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_504c:
    /* CALL $7ab7 */
    /* 1f:504c */     gb_push16(ctx, 0x504f);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_504f:
    /* JP $539a */
    /* 1f:504f */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5052:
    /* LD HL,$5088 */
    /* 1f:5052 */     ctx->hl = 0x5088;
    /* JR -11 */
    /* 1f:5055 */     gb_tick(ctx, 12);
    ctx->pc = 0x504c; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5056 */
void func_1f_5056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x503c: goto loc_503c;
        case 0x5043: goto loc_5043;
        case 0x5049: goto loc_5049;
        case 0x504c: goto loc_504c;
        case 0x504f: goto loc_504f;
        case 0x5052: goto loc_5052;
        case 0x5056: goto loc_5056;
        case 0x505a: goto loc_505a;
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_503c:
    /* LD A,($d361) */
    /* 1f:503c */     ctx->a = gb_read8(ctx, 0xd361);
    /* AND A */
    /* 1f:503f */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:5040 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5043;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5043:
    /* LD A,($d3d6) */
    /* 1f:5043 */     ctx->a = gb_read8(ctx, 0xd3d6);
    /* AND A */
    /* 1f:5046 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 1f:5047 */     if (!ctx->f_z) {
        ctx->pc = 0x5052;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5049;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5049:
    /* LD HL,$5082 */
    /* 1f:5049 */     ctx->hl = 0x5082;
    ctx->pc = 0x504c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_504c:
    /* CALL $7ab7 */
    /* 1f:504c */     gb_push16(ctx, 0x504f);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_504f:
    /* JP $539a */
    /* 1f:504f */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5052:
    /* LD HL,$5088 */
    /* 1f:5052 */     ctx->hl = 0x5088;
    /* JR -11 */
    /* 1f:5055 */     gb_tick(ctx, 12);
    ctx->pc = 0x504c; return;
loc_5056:
    /* PUSH AF */
    /* 1f:5056 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7a75 */
    /* 1f:5057 */     gb_push16(ctx, 0x505a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_505a:
    /* CP $0b */
    /* 1f:505a */     gb_cp8(ctx, 0x0b);
    /* JR Z,6 */
    /* 1f:505c */     if (ctx->f_z) {
        ctx->pc = 0x5064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x505e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_505e:
    /* LD HL,$506e */
    /* 1f:505e */     ctx->hl = 0x506e;
    /* JP $7ae1 */
    /* 1f:5061 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5064:
    /* LD HL,$d360 */
    /* 1f:5064 */     ctx->hl = 0xd360;
    /* LD A,$38 */
    /* 1f:5067 */     ctx->a = 0x38;
    /* LD (HL+),A */
    /* 1f:5069 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:5069 */     ctx->hl++;
    /* XOR A */
    /* 1f:506a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 1f:506b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR -50 */
    /* 1f:506c */     gb_tick(ctx, 12);
    ctx->pc = 0x503c;
    func_1f_503c(ctx);
    return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:506f */
void func_1f_506f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x506f: goto loc_506f;
        case 0x5070: goto loc_5070;
        case 0x5077: goto loc_5077;
        case 0x5078: goto loc_5078;
        case 0x5079: goto loc_5079;
        case 0x507c: goto loc_507c;
        case 0x507d: goto loc_507d;
        case 0x507f: goto loc_507f;
        case 0x5081: goto loc_5081;
        case 0x508b: goto loc_508b;
        case 0x5099: goto loc_5099;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_506f:
    /* RET NZ */
    /* 1f:506f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5070;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5070:
    /* NOP */
    /* 1f:5070 */     /* NOP */
    /* SUB B */
    /* 1f:5071 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 1f:5072 */     /* NOP */
    /* LD H,B */
    /* 1f:5073 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:5074 */     /* NOP */
    /* JR NC,0 */
    /* 1f:5075 */     if (!ctx->f_c) {
        ctx->pc = 0x5077;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5077;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5077:
    /* JR -1 */
    /* 1f:5077 */     gb_tick(ctx, 12);
    ctx->pc = 0x5078; return;
loc_5078:
    /* RST $38 */
    /* 1f:5078 */     gb_push16(ctx, 0x5079);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5079:
    /* ADD SP,-1 */
    /* 1f:5079 */     gb_add_sp(ctx, -1);
    /* RET NC */
    /* 1f:507b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x507c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_507c:
    /* RST $38 */
    /* 1f:507c */     gb_push16(ctx, 0x507d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_507d:
    /* AND B */
    /* 1f:507d */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:507e */     gb_push16(ctx, 0x507f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_507f:
    /* LD (HL),B */
    /* 1f:507f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 1f:5080 */     gb_push16(ctx, 0x5081);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5081:
    /* LD B,B */
    /* 1f:5081 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5082 */     /* NOP */
    /* ADD A,B */
    /* 1f:5083 */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 1f:5084 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:5085 */     /* NOP */
    /* ADD A,D */
    /* 1f:5086 */     gb_add8(ctx, ctx->d);
    /* LD BC,$8000 */
    /* 1f:5087 */     ctx->bc = 0x8000;
    /* RET NZ */
    /* 1f:508a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x508b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_508b:
    /* NOP */
    /* 1f:508b */     /* NOP */
    /* ADD A,E */
    /* 1f:508c */     gb_add8(ctx, ctx->e);
    /* LD BC,$043e */
    /* 1f:508d */     ctx->bc = 0x043e;
    /* LD ($d3bc),A */
    /* 1f:5090 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5114 */
    /* 1f:5093 */     ctx->hl = 0x5114;
    /* CALL $7ab7 */
    /* 1f:5096 */     gb_push16(ctx, 0x5099);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5099:
    /* JP $5395 */
    /* 1f:5099 */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:509c */
void func_1f_509c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x509c: goto loc_509c;
        case 0x509f: goto loc_509f;
        case 0x50a3: goto loc_50a3;
        case 0x50a7: goto loc_50a7;
        case 0x50ae: goto loc_50ae;
        case 0x50b4: goto loc_50b4;
        case 0x50ba: goto loc_50ba;
        case 0x50bd: goto loc_50bd;
        case 0x50c0: goto loc_50c0;
        case 0x50c5: goto loc_50c5;
        case 0x50cc: goto loc_50cc;
        case 0x50d1: goto loc_50d1;
        case 0x50d9: goto loc_50d9;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_509c:
    /* CALL $7a75 */
    /* 1f:509c */     gb_push16(ctx, 0x509f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_509f:
    /* CP $0e */
    /* 1f:509f */     gb_cp8(ctx, 0x0e);
    /* JR Z,23 */
    /* 1f:50a1 */     if (ctx->f_z) {
        ctx->pc = 0x50ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50a3:
    /* CP $0f */
    /* 1f:50a3 */     gb_cp8(ctx, 0x0f);
    /* JR Z,30 */
    /* 1f:50a5 */     if (ctx->f_z) {
        ctx->pc = 0x50c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50a7:
    /* LD A,($d3bc) */
    /* 1f:50a7 */     ctx->a = gb_read8(ctx, 0xd3bc);
    /* CP $03 */
    /* 1f:50aa */     gb_cp8(ctx, 0x03);
    /* JR C,6 */
    /* 1f:50ac */     if (ctx->f_c) {
        ctx->pc = 0x50b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50ae:
    /* LD HL,$50dc */
    /* 1f:50ae */     ctx->hl = 0x50dc;
    /* JP $7ae1 */
    /* 1f:50b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_50b4:
    /* LD HL,$50f8 */
    /* 1f:50b4 */     ctx->hl = 0x50f8;
    /* JP $7ae1 */
    /* 1f:50b7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_50ba:
    /* CALL $7a9a */
    /* 1f:50ba */     gb_push16(ctx, 0x50bd);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bd:
    /* JP Z,$53b5 */
    /* 1f:50bd */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50c0:
    /* LD A,$0e */
    /* 1f:50c0 */     ctx->a = 0x0e;
    /* LD (BC),A */
    /* 1f:50c2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -30 */
    /* 1f:50c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x50a7; return;
loc_50c5:
    /* LD A,($d3bc) */
    /* 1f:50c5 */     ctx->a = gb_read8(ctx, 0xd3bc);
    /* CP $01 */
    /* 1f:50c8 */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 1f:50ca */     if (ctx->f_z) {
        ctx->pc = 0x50d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50cc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50cc:
    /* LD A,$01 */
    /* 1f:50cc */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:50ce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -42 */
    /* 1f:50cf */     gb_tick(ctx, 12);
    ctx->pc = 0x50a7; return;
loc_50d1:
    /* XOR A */
    /* 1f:50d1 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:50d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$511a */
    /* 1f:50d3 */     ctx->hl = 0x511a;
    /* CALL $7ab7 */
    /* 1f:50d6 */     gb_push16(ctx, 0x50d9);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_50d9:
    /* JP $7a79 */
    /* 1f:50d9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:50b8 */
void func_1f_50b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a7: goto loc_50a7;
        case 0x50ae: goto loc_50ae;
        case 0x50b4: goto loc_50b4;
        case 0x50b8: goto loc_50b8;
        case 0x50ba: goto loc_50ba;
        case 0x50bd: goto loc_50bd;
        case 0x50c0: goto loc_50c0;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_50a7:
    /* LD A,($d3bc) */
    /* 1f:50a7 */     ctx->a = gb_read8(ctx, 0xd3bc);
    /* CP $03 */
    /* 1f:50aa */     gb_cp8(ctx, 0x03);
    /* JR C,6 */
    /* 1f:50ac */     if (ctx->f_c) {
        ctx->pc = 0x50b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50ae:
    /* LD HL,$50dc */
    /* 1f:50ae */     ctx->hl = 0x50dc;
    /* JP $7ae1 */
    /* 1f:50b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_50b4:
    /* LD HL,$50f8 */
    /* 1f:50b4 */     ctx->hl = 0x50f8;
    /* JP $7ae1 */
    /* 1f:50b7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_50b8:
    /* POP HL */
    /* 1f:50b8 */     ctx->hl = gb_pop16(ctx);
    /* LD A,D */
    /* 1f:50b9 */     ctx->a = ctx->d;
    ctx->pc = 0x50ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50ba:
    /* CALL $7a9a */
    /* 1f:50ba */     gb_push16(ctx, 0x50bd);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bd:
    /* JP Z,$53b5 */
    /* 1f:50bd */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50c0:
    /* LD A,$0e */
    /* 1f:50c0 */     ctx->a = 0x0e;
    /* LD (BC),A */
    /* 1f:50c2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -30 */
    /* 1f:50c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x50a7; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:50f9 */
void func_1f_50f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50de: goto loc_50de;
        case 0x50e8: goto loc_50e8;
        case 0x50e9: goto loc_50e9;
        case 0x50ee: goto loc_50ee;
        case 0x50ef: goto loc_50ef;
        case 0x50f0: goto loc_50f0;
        case 0x50f1: goto loc_50f1;
        case 0x50f2: goto loc_50f2;
        case 0x50f3: goto loc_50f3;
        case 0x50f4: goto loc_50f4;
        case 0x50f5: goto loc_50f5;
        case 0x50f7: goto loc_50f7;
        case 0x50f9: goto loc_50f9;
        case 0x5101: goto loc_5101;
        case 0x5103: goto loc_5103;
        case 0x5112: goto loc_5112;
        case 0x5113: goto loc_5113;
        case 0x5114: goto loc_5114;
        case 0x511e: goto loc_511e;
        case 0x512b: goto loc_512b;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_50de:
    /* NOP */
    /* 1f:50de */     /* NOP */
    /* AND B */
    /* 1f:50df */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:50e0 */     /* NOP */
    /* ADD A,B */
    /* 1f:50e1 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:50e2 */     /* NOP */
    /* LD H,B */
    /* 1f:50e3 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:50e4 */     /* NOP */
    /* LD B,B */
    /* 1f:50e5 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:50e6 */     /* NOP */
    /* JR NZ,-1 */
    /* 1f:50e7 */     if (!ctx->f_z) {
        ctx->pc = 0x50e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_50e9; /* fallthrough */
loc_50e8:
    /* RST $38 */
    /* 1f:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* LDH ($FF00+$ff),A */
    /* 1f:50e9 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 1f:50eb */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET NC */
    /* 1f:50ed */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50ee:
    /* RST $38 */
    /* 1f:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* RET NC */
    /* 1f:50ef */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50f0:
    /* RST $38 */
    /* 1f:50f0 */     gb_push16(ctx, 0x50f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f1:
    /* RET NZ */
    /* 1f:50f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50f2:
    /* RST $38 */
    /* 1f:50f2 */     gb_push16(ctx, 0x50f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f3:
    /* RET NZ */
    /* 1f:50f3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50f4:
    /* RST $38 */
    /* 1f:50f4 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f5:
    /* OR B */
    /* 1f:50f5 */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:50f6 */     gb_push16(ctx, 0x50f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f7:
    /* OR B */
    /* 1f:50f7 */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 1f:50f8 */     /* NOP */
    ctx->pc = 0x50f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50f9:
    /* LD H,B */
    /* 1f:50f9 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:50fa */     /* NOP */
    /* LD D,B */
    /* 1f:50fb */     ctx->d = ctx->b;
    /* NOP */
    /* 1f:50fc */     /* NOP */
    /* LD B,B */
    /* 1f:50fd */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:50fe */     /* NOP */
    /* JR NC,0 */
    /* 1f:50ff */     if (!ctx->f_c) {
        ctx->pc = 0x5101;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5101;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5101:
    /* JR NZ,0 */
    /* 1f:5101 */     if (!ctx->f_z) {
        ctx->pc = 0x5103;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5103;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5103:
    /* STOP */
    /* 1f:5103 */     gb_stop(ctx);
    /* LDH A,($FF00+$ff) */
    /* 1f:5105 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:5107 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:5109 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 1f:510b */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 1f:510d */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 1f:510f */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET NC */
    /* 1f:5111 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5112;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5112:
    /* RST $38 */
    /* 1f:5112 */     gb_push16(ctx, 0x5113);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5113:
    /* RET NC */
    /* 1f:5113 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5114;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5114:
    /* NOP */
    /* 1f:5114 */     /* NOP */
    /* LD B,B */
    /* 1f:5115 */     ctx->b = ctx->b;
    /* LD C,L */
    /* 1f:5116 */     ctx->c = ctx->l;
    /* ADD A,B */
    /* 1f:5117 */     gb_add8(ctx, ctx->b);
    /* ADD A,E */
    /* 1f:5118 */     gb_add8(ctx, ctx->e);
    /* LD BC,$8000 */
    /* 1f:5119 */     ctx->bc = 0x8000;
    /* JR NZ,-64 */
    /* 1f:511c */     if (!ctx->f_z) {
        ctx->pc = 0x50de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x511e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_511e:
    /* ADD A,H */
    /* 1f:511e */     gb_add8(ctx, ctx->h);
    /* LD BC,$043e */
    /* 1f:511f */     ctx->bc = 0x043e;
    /* LD ($d3bc),A */
    /* 1f:5122 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5161 */
    /* 1f:5125 */     ctx->hl = 0x5161;
    /* CALL $7ab7 */
    /* 1f:5128 */     gb_push16(ctx, 0x512b);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_512b:
    /* JP $539a */
    /* 1f:512b */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:512e */
void func_1f_512e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x512e: goto loc_512e;
        case 0x5131: goto loc_5131;
        case 0x5135: goto loc_5135;
        case 0x5139: goto loc_5139;
        case 0x513f: goto loc_513f;
        case 0x5142: goto loc_5142;
        case 0x5145: goto loc_5145;
        case 0x514a: goto loc_514a;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_512e:
    /* CALL $7a75 */
    /* 1f:512e */     gb_push16(ctx, 0x5131);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5131:
    /* CP $09 */
    /* 1f:5131 */     gb_cp8(ctx, 0x09);
    /* JR Z,10 */
    /* 1f:5133 */     if (ctx->f_z) {
        ctx->pc = 0x513f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5135;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5135:
    /* CP $0a */
    /* 1f:5135 */     gb_cp8(ctx, 0x0a);
    /* JR Z,17 */
    /* 1f:5137 */     if (ctx->f_z) {
        ctx->pc = 0x514a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5139;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5139:
    /* LD HL,$514f */
    /* 1f:5139 */     ctx->hl = 0x514f;
    /* JP $7ae1 */
    /* 1f:513c */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_513f:
    /* CALL $7a9a */
    /* 1f:513f */     gb_push16(ctx, 0x5142);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5142:
    /* JP Z,$53bb */
    /* 1f:5142 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5145;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5145:
    /* LD A,$09 */
    /* 1f:5145 */     ctx->a = 0x09;
    /* LD (BC),A */
    /* 1f:5147 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:5148 */     gb_tick(ctx, 12);
    ctx->pc = 0x5139; return;
loc_514a:
    /* LD A,$01 */
    /* 1f:514a */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:514c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -22 */
    /* 1f:514d */     gb_tick(ctx, 12);
    ctx->pc = 0x5139; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:515c */
void func_1f_515c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x515c: goto loc_515c;
        case 0x5172: goto loc_5172;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_515c:
    /* LD (BC),A */
    /* 1f:515c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:515d */     /* NOP */
    /* LD BC,$c1ff */
    /* 1f:515e */     ctx->bc = 0xc1ff;
    /* NOP */
    /* 1f:5161 */     /* NOP */
    /* NOP */
    /* 1f:5162 */     /* NOP */
    /* AND H */
    /* 1f:5163 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 1f:5164 */     /* NOP */
    /* ADD A,A */
    /* 1f:5165 */     gb_add8(ctx, ctx->a);
    /* LD BC,$053e */
    /* 1f:5166 */     ctx->bc = 0x053e;
    /* LD ($d3bc),A */
    /* 1f:5169 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$51ae */
    /* 1f:516c */     ctx->hl = 0x51ae;
    /* CALL $7ab7 */
    /* 1f:516f */     gb_push16(ctx, 0x5172);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5172:
    /* JP $539a */
    /* 1f:5172 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5175 */
void func_1f_5175(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5175: goto loc_5175;
        case 0x5178: goto loc_5178;
        case 0x517c: goto loc_517c;
        case 0x5180: goto loc_5180;
        case 0x5186: goto loc_5186;
        case 0x518b: goto loc_518b;
        case 0x518e: goto loc_518e;
        case 0x5191: goto loc_5191;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5175:
    /* CALL $7a75 */
    /* 1f:5175 */     gb_push16(ctx, 0x5178);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5178:
    /* CP $0c */
    /* 1f:5178 */     gb_cp8(ctx, 0x0c);
    /* JR Z,15 */
    /* 1f:517a */     if (ctx->f_z) {
        ctx->pc = 0x518b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_517c:
    /* CP $0d */
    /* 1f:517c */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 1f:517e */     if (ctx->f_z) {
        ctx->pc = 0x5186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5180;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5180:
    /* LD HL,$5196 */
    /* 1f:5180 */     ctx->hl = 0x5196;
    /* JP $7ae1 */
    /* 1f:5183 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5186:
    /* LD A,$01 */
    /* 1f:5186 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5188 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -11 */
    /* 1f:5189 */     gb_tick(ctx, 12);
    ctx->pc = 0x5180; return;
loc_518b:
    /* CALL $7a9a */
    /* 1f:518b */     gb_push16(ctx, 0x518e);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_518e:
    /* JP Z,$53b5 */
    /* 1f:518e */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5191;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5191:
    /* LD A,$0c */
    /* 1f:5191 */     ctx->a = 0x0c;
    /* LD (BC),A */
    /* 1f:5193 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -22 */
    /* 1f:5194 */     gb_tick(ctx, 12);
    ctx->pc = 0x5180; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:5187 */
void func_1f_5187(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5180: goto loc_5180;
        case 0x5187: goto loc_5187;
        case 0x518b: goto loc_518b;
        case 0x518e: goto loc_518e;
        case 0x5191: goto loc_5191;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5180:
    /* LD HL,$5196 */
    /* 1f:5180 */     ctx->hl = 0x5196;
    /* JP $7ae1 */
    /* 1f:5183 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5187:
    /* LD BC,$1802 */
    /* 1f:5187 */     ctx->bc = 0x1802;
    /* PUSH AF */
    /* 1f:518a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x518b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_518b:
    /* CALL $7a9a */
    /* 1f:518b */     gb_push16(ctx, 0x518e);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_518e:
    /* JP Z,$53b5 */
    /* 1f:518e */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5191;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5191:
    /* LD A,$0c */
    /* 1f:5191 */     ctx->a = 0x0c;
    /* LD (BC),A */
    /* 1f:5193 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -22 */
    /* 1f:5194 */     gb_tick(ctx, 12);
    ctx->pc = 0x5180; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:5199 */
void func_1f_5199(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5199: goto loc_5199;
        case 0x519d: goto loc_519d;
        case 0x519e: goto loc_519e;
        case 0x519f: goto loc_519f;
        case 0x51a3: goto loc_51a3;
        case 0x51a4: goto loc_51a4;
        case 0x51a5: goto loc_51a5;
        case 0x51a9: goto loc_51a9;
        case 0x51aa: goto loc_51aa;
        case 0x51ab: goto loc_51ab;
        case 0x51bf: goto loc_51bf;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5199:
    /* AND B */
    /* 1f:5199 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:519a */     /* NOP */
    /* ADD A,B */
    /* 1f:519b */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:519c */     gb_push16(ctx, 0x519d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_519d:
    /* RET NZ */
    /* 1f:519d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x519e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_519e:
    /* RST $38 */
    /* 1f:519e */     gb_push16(ctx, 0x519f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_519f:
    /* AND B */
    /* 1f:519f */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:51a0 */     /* NOP */
    /* ADD A,B */
    /* 1f:51a1 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:51a2 */     gb_push16(ctx, 0x51a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a3:
    /* RET NZ */
    /* 1f:51a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51a4:
    /* RST $38 */
    /* 1f:51a4 */     gb_push16(ctx, 0x51a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a5:
    /* AND B */
    /* 1f:51a5 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:51a6 */     /* NOP */
    /* ADD A,B */
    /* 1f:51a7 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:51a8 */     gb_push16(ctx, 0x51a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a9:
    /* RET NZ */
    /* 1f:51a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51aa:
    /* RST $38 */
    /* 1f:51aa */     gb_push16(ctx, 0x51ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ab:
    /* AND B */
    /* 1f:51ab */     gb_and8(ctx, ctx->b);
    /* LD BC,$0000 */
    /* 1f:51ac */     ctx->bc = 0x0000;
    /* NOP */
    /* 1f:51af */     /* NOP */
    /* ADD A,A */
    /* 1f:51b0 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 1f:51b1 */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:51b2 */     gb_add8(ctx, ctx->a);
    /* LD BC,$023e */
    /* 1f:51b3 */     ctx->bc = 0x023e;
    /* LD ($d3bc),A */
    /* 1f:51b6 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$51f0 */
    /* 1f:51b9 */     ctx->hl = 0x51f0;
    /* CALL $7ab7 */
    /* 1f:51bc */     gb_push16(ctx, 0x51bf);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_51bf:
    /* JP $539a */
    /* 1f:51bf */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:51c2 */
void func_1f_51c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51c2: goto loc_51c2;
        case 0x51c5: goto loc_51c5;
        case 0x51c9: goto loc_51c9;
        case 0x51cf: goto loc_51cf;
        case 0x51d2: goto loc_51d2;
        case 0x51d5: goto loc_51d5;
        case 0x51dd: goto loc_51dd;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_51c2:
    /* CALL $7a75 */
    /* 1f:51c2 */     gb_push16(ctx, 0x51c5);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51c5:
    /* CP $09 */
    /* 1f:51c5 */     gb_cp8(ctx, 0x09);
    /* JR Z,6 */
    /* 1f:51c7 */     if (ctx->f_z) {
        ctx->pc = 0x51cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51c9:
    /* LD HL,$51e0 */
    /* 1f:51c9 */     ctx->hl = 0x51e0;
    /* JP $7ae1 */
    /* 1f:51cc */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_51cf:
    /* CALL $7a9a */
    /* 1f:51cf */     gb_push16(ctx, 0x51d2);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51d2:
    /* JP Z,$53b5 */
    /* 1f:51d2 */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51d5:
    /* XOR A */
    /* 1f:51d5 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:51d6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$51f6 */
    /* 1f:51d7 */     ctx->hl = 0x51f6;
    /* CALL $7ab7 */
    /* 1f:51da */     gb_push16(ctx, 0x51dd);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_51dd:
    /* JP $7a79 */
    /* 1f:51dd */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:51fc */
void func_1f_51fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x51fc: goto loc_51fc;
        case 0x5204: goto loc_5204;
        case 0x5209: goto loc_5209;
        case 0x520e: goto loc_520e;
        case 0x5213: goto loc_5213;
        case 0x5218: goto loc_5218;
        case 0x5223: goto loc_5223;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_51fc:
    /* LD A,($d361) */
    /* 1f:51fc */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $04 */
    /* 1f:51ff */     gb_cp8(ctx, 0x04);
    /* JP Z,$53e6 */
    /* 1f:5201 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5204;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5204:
    /* CP $05 */
    /* 1f:5204 */     gb_cp8(ctx, 0x05);
    /* JP Z,$53e6 */
    /* 1f:5206 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5209:
    /* CP $07 */
    /* 1f:5209 */     gb_cp8(ctx, 0x07);
    /* JP Z,$53e6 */
    /* 1f:520b */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_520e:
    /* CP $03 */
    /* 1f:520e */     gb_cp8(ctx, 0x03);
    /* JP Z,$53e6 */
    /* 1f:5210 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5213;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5213:
    /* CP $0d */
    /* 1f:5213 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$53e6 */
    /* 1f:5215 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5218;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5218:
    /* LD A,$0a */
    /* 1f:5218 */     ctx->a = 0x0a;
    /* LD ($d3bc),A */
    /* 1f:521a */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5262 */
    /* 1f:521d */     ctx->hl = 0x5262;
    /* CALL $7ab7 */
    /* 1f:5220 */     gb_push16(ctx, 0x5223);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5223:
    /* JP $539a */
    /* 1f:5223 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5226 */
void func_1f_5226(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x51fc: goto loc_51fc;
        case 0x5204: goto loc_5204;
        case 0x5209: goto loc_5209;
        case 0x520e: goto loc_520e;
        case 0x5213: goto loc_5213;
        case 0x5218: goto loc_5218;
        case 0x5223: goto loc_5223;
        case 0x5226: goto loc_5226;
        case 0x5229: goto loc_5229;
        case 0x522d: goto loc_522d;
        case 0x5231: goto loc_5231;
        case 0x5237: goto loc_5237;
        case 0x523c: goto loc_523c;
        case 0x523f: goto loc_523f;
        case 0x5242: goto loc_5242;
        case 0x5246: goto loc_5246;
        case 0x5248: goto loc_5248;
        case 0x5250: goto loc_5250;
        case 0x5253: goto loc_5253;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_51fc:
    /* LD A,($d361) */
    /* 1f:51fc */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $04 */
    /* 1f:51ff */     gb_cp8(ctx, 0x04);
    /* JP Z,$53e6 */
    /* 1f:5201 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5204;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5204:
    /* CP $05 */
    /* 1f:5204 */     gb_cp8(ctx, 0x05);
    /* JP Z,$53e6 */
    /* 1f:5206 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5209:
    /* CP $07 */
    /* 1f:5209 */     gb_cp8(ctx, 0x07);
    /* JP Z,$53e6 */
    /* 1f:520b */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_520e:
    /* CP $03 */
    /* 1f:520e */     gb_cp8(ctx, 0x03);
    /* JP Z,$53e6 */
    /* 1f:5210 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5213;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5213:
    /* CP $0d */
    /* 1f:5213 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$53e6 */
    /* 1f:5215 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5218;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5218:
    /* LD A,$0a */
    /* 1f:5218 */     ctx->a = 0x0a;
    /* LD ($d3bc),A */
    /* 1f:521a */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5262 */
    /* 1f:521d */     ctx->hl = 0x5262;
    /* CALL $7ab7 */
    /* 1f:5220 */     gb_push16(ctx, 0x5223);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5223:
    /* JP $539a */
    /* 1f:5223 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5226:
    /* CALL $7a75 */
    /* 1f:5226 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5229:
    /* CP $04 */
    /* 1f:5229 */     gb_cp8(ctx, 0x04);
    /* JR Z,15 */
    /* 1f:522b */     if (ctx->f_z) {
        ctx->pc = 0x523c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x522d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_522d:
    /* CP $05 */
    /* 1f:522d */     gb_cp8(ctx, 0x05);
    /* JR Z,6 */
    /* 1f:522f */     if (ctx->f_z) {
        ctx->pc = 0x5237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5231;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5231:
    /* LD HL,$525a */
    /* 1f:5231 */     ctx->hl = 0x525a;
    /* JP $7ae1 */
    /* 1f:5234 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5237:
    /* LD A,$01 */
    /* 1f:5237 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5239 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -11 */
    /* 1f:523a */     gb_tick(ctx, 12);
    ctx->pc = 0x5231; return;
loc_523c:
    /* CALL $7a9a */
    /* 1f:523c */     gb_push16(ctx, 0x523f);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523f:
    /* JP Z,$5253 */
    /* 1f:523f */     if (ctx->f_z) {
        ctx->pc = 0x5253;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5242;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5242:
    /* CP $07 */
    /* 1f:5242 */     gb_cp8(ctx, 0x07);
    /* JR Z,2 */
    /* 1f:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5246:
    /* JR -23 */
    /* 1f:5246 */     gb_tick(ctx, 12);
    ctx->pc = 0x5231; return;
loc_5248:
    /* XOR A */
    /* 1f:5248 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5249 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5268 */
    /* 1f:524a */     ctx->hl = 0x5268;
    /* CALL $7ab7 */
    /* 1f:524d */     gb_push16(ctx, 0x5250);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5250:
    /* JP $7a79 */
    /* 1f:5250 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_5253:
    /* LD A,$3d */
    /* 1f:5253 */     ctx->a = 0x3d;
    /* LD ($d360),A */
    /* 1f:5255 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JR -94 */
    /* 1f:5258 */     gb_tick(ctx, 12);
    ctx->pc = 0x51fc;
    func_1f_51fc(ctx);
    return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:5238 */
void func_1f_5238(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x51fc: goto loc_51fc;
        case 0x5204: goto loc_5204;
        case 0x5209: goto loc_5209;
        case 0x520e: goto loc_520e;
        case 0x5213: goto loc_5213;
        case 0x5218: goto loc_5218;
        case 0x5223: goto loc_5223;
        case 0x5231: goto loc_5231;
        case 0x5238: goto loc_5238;
        case 0x523c: goto loc_523c;
        case 0x523f: goto loc_523f;
        case 0x5242: goto loc_5242;
        case 0x5246: goto loc_5246;
        case 0x5248: goto loc_5248;
        case 0x5250: goto loc_5250;
        case 0x5253: goto loc_5253;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_51fc:
    /* LD A,($d361) */
    /* 1f:51fc */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $04 */
    /* 1f:51ff */     gb_cp8(ctx, 0x04);
    /* JP Z,$53e6 */
    /* 1f:5201 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5204;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5204:
    /* CP $05 */
    /* 1f:5204 */     gb_cp8(ctx, 0x05);
    /* JP Z,$53e6 */
    /* 1f:5206 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5209;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5209:
    /* CP $07 */
    /* 1f:5209 */     gb_cp8(ctx, 0x07);
    /* JP Z,$53e6 */
    /* 1f:520b */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x520e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_520e:
    /* CP $03 */
    /* 1f:520e */     gb_cp8(ctx, 0x03);
    /* JP Z,$53e6 */
    /* 1f:5210 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5213;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5213:
    /* CP $0d */
    /* 1f:5213 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$53e6 */
    /* 1f:5215 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5218;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5218:
    /* LD A,$0a */
    /* 1f:5218 */     ctx->a = 0x0a;
    /* LD ($d3bc),A */
    /* 1f:521a */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5262 */
    /* 1f:521d */     ctx->hl = 0x5262;
    /* CALL $7ab7 */
    /* 1f:5220 */     gb_push16(ctx, 0x5223);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5223:
    /* JP $539a */
    /* 1f:5223 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_5231:
    /* LD HL,$525a */
    /* 1f:5231 */     ctx->hl = 0x525a;
    /* JP $7ae1 */
    /* 1f:5234 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_5238:
    /* LD BC,$1802 */
    /* 1f:5238 */     ctx->bc = 0x1802;
    /* PUSH AF */
    /* 1f:523b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x523c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_523c:
    /* CALL $7a9a */
    /* 1f:523c */     gb_push16(ctx, 0x523f);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523f:
    /* JP Z,$5253 */
    /* 1f:523f */     if (ctx->f_z) {
        ctx->pc = 0x5253;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5242;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5242:
    /* CP $07 */
    /* 1f:5242 */     gb_cp8(ctx, 0x07);
    /* JR Z,2 */
    /* 1f:5244 */     if (ctx->f_z) {
        ctx->pc = 0x5248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5246;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5246:
    /* JR -23 */
    /* 1f:5246 */     gb_tick(ctx, 12);
    ctx->pc = 0x5231; return;
loc_5248:
    /* XOR A */
    /* 1f:5248 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5249 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5268 */
    /* 1f:524a */     ctx->hl = 0x5268;
    /* CALL $7ab7 */
    /* 1f:524d */     gb_push16(ctx, 0x5250);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5250:
    /* JP $7a79 */
    /* 1f:5250 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_5253:
    /* LD A,$3d */
    /* 1f:5253 */     ctx->a = 0x3d;
    /* LD ($d360),A */
    /* 1f:5255 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JR -94 */
    /* 1f:5258 */     gb_tick(ctx, 12);
    ctx->pc = 0x51fc;
    func_1f_51fc(ctx);
    return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:526e */
void func_1f_526e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4204: goto loc_4204;
        case 0x420b: goto loc_420b;
        case 0x420f: goto loc_420f;
        case 0x4216: goto loc_4216;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x526e: goto loc_526e;
        case 0x5276: goto loc_5276;
        case 0x539a: goto loc_539a;
        case 0x53e6: goto loc_53e6;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_4204:
    /* LD HL,$d360 */
    /* 1f:4204 */     ctx->hl = 0xd360;
    /* LD A,(HL) */
    /* 1f:4207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:4208 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 1f:4209 */     if (ctx->f_z) {
        ctx->pc = 0x421c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* CP $01 */
    /* 1f:420b */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 1f:420d */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x420f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,($d3c6) */
    /* 1f:420f */     ctx->a = gb_read8(ctx, 0xd3c6);
    /* AND A */
    /* 1f:4212 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$53e6 */
    /* 1f:4213 */     if (!ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4216:
    /* LD A,(HL) */
    /* 1f:4216 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4100 */
    /* 1f:4217 */     ctx->hl = 0x4100;
    /* JR 7 */
    /* 1f:421a */     gb_tick(ctx, 12);
    ctx->pc = 0x4223; return;
loc_421c:
    /* INC HL */
    /* 1f:421c */     ctx->hl++;
    /* LD A,(HL) */
    /* 1f:421d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 1f:421e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 1f:421f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4220:
    /* LD HL,$4182 */
    /* 1f:4220 */     ctx->hl = 0x4182;
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $7a64 */
    /* 1f:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD DE,$d390 */
    /* 1f:4226 */     ctx->de = 0xd390;
    /* LD BC,$d394 */
    /* 1f:4229 */     ctx->bc = 0xd394;
    /* JP HL */
    /* 1f:422c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_526e:
    /* LD A,($d361) */
    /* 1f:526e */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $3e */
    /* 1f:5271 */     gb_cp8(ctx, 0x3e);
    /* JP Z,$53e6 */
    /* 1f:5273 */     if (ctx->f_z) {
        ctx->pc = 0x53e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5276;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5276:
    /* LD HL,$5283 */
    /* 1f:5276 */     ctx->hl = 0x5283;
    /* JP $539a */
    /* 1f:5279 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53e6:
    /* XOR A */
    /* 1f:53e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d360),A */
    /* 1f:53e7 */     gb_write8(ctx, 0xd360, ctx->a);
    /* JP $4204 */
    /* 1f:53ea */     gb_tick(ctx, 16);
    ctx->pc = 0x4204; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:527d */
void func_1f_527d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x527d: goto loc_527d;
        case 0x5280: goto loc_5280;
        case 0x53bb: goto loc_53bb;
        default: break;
    }

loc_527d:
    /* LD (HL),C */
    /* 1f:527d */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,D */
    /* 1f:527e */     ctx->a = ctx->d;
    /* RET NZ */
    /* 1f:527f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5280;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5280:
    /* JP $53bb */
    /* 1f:5280 */     gb_tick(ctx, 16);
    ctx->pc = 0x53bb; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 1f:5284 */
void func_1f_5284(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5284: goto loc_5284;
        case 0x5287: goto loc_5287;
        case 0x5288: goto loc_5288;
        case 0x5294: goto loc_5294;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5284:
    /* CP (HL) */
    /* 1f:5284 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,B */
    /* 1f:5285 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:5286 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5287;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5287:
    /* RST $00 */
    /* 1f:5287 */     gb_push16(ctx, 0x5288);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5288:
    /* INC BC */
    /* 1f:5288 */     ctx->bc++;
    /* LD A,$09 */
    /* 1f:5289 */     ctx->a = 0x09;
    /* LD ($d3bc),A */
    /* 1f:528b */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$52cd */
    /* 1f:528e */     ctx->hl = 0x52cd;
    /* CALL $7ab7 */
    /* 1f:5291 */     gb_push16(ctx, 0x5294);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5294:
    /* JP $539a */
    /* 1f:5294 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5297 */
void func_1f_5297(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5297: goto loc_5297;
        case 0x529a: goto loc_529a;
        case 0x529e: goto loc_529e;
        case 0x52a2: goto loc_52a2;
        case 0x52a8: goto loc_52a8;
        case 0x52ab: goto loc_52ab;
        case 0x52ae: goto loc_52ae;
        case 0x52b2: goto loc_52b2;
        case 0x52b7: goto loc_52b7;
        case 0x52bc: goto loc_52bc;
        case 0x52c4: goto loc_52c4;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5297:
    /* CALL $7a75 */
    /* 1f:5297 */     gb_push16(ctx, 0x529a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_529a:
    /* CP $03 */
    /* 1f:529a */     gb_cp8(ctx, 0x03);
    /* JR Z,10 */
    /* 1f:529c */     if (ctx->f_z) {
        ctx->pc = 0x52a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x529e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_529e:
    /* CP $04 */
    /* 1f:529e */     gb_cp8(ctx, 0x04);
    /* JR Z,21 */
    /* 1f:52a0 */     if (ctx->f_z) {
        ctx->pc = 0x52b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52a2:
    /* LD HL,$52c7 */
    /* 1f:52a2 */     ctx->hl = 0x52c7;
    /* JP $7ae1 */
    /* 1f:52a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_52a8:
    /* CALL $7a9a */
    /* 1f:52a8 */     gb_push16(ctx, 0x52ab);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52ab:
    /* JP Z,$53b5 */
    /* 1f:52ab */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52ae:
    /* CP $06 */
    /* 1f:52ae */     gb_cp8(ctx, 0x06);
    /* JR Z,10 */
    /* 1f:52b0 */     if (ctx->f_z) {
        ctx->pc = 0x52bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52b2:
    /* LD A,$03 */
    /* 1f:52b2 */     ctx->a = 0x03;
    /* LD (BC),A */
    /* 1f:52b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:52b5 */     gb_tick(ctx, 12);
    ctx->pc = 0x52a2; return;
loc_52b7:
    /* LD A,$01 */
    /* 1f:52b7 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:52b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -26 */
    /* 1f:52ba */     gb_tick(ctx, 12);
    ctx->pc = 0x52a2; return;
loc_52bc:
    /* XOR A */
    /* 1f:52bc */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:52bd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$52d3 */
    /* 1f:52be */     ctx->hl = 0x52d3;
    /* CALL $7ab7 */
    /* 1f:52c1 */     gb_push16(ctx, 0x52c4);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_52c4:
    /* JP $7a79 */
    /* 1f:52c4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53b5:
    /* LD HL,$53d9 */
    /* 1f:53b5 */     ctx->hl = 0x53d9;
    /* CALL $7a79 */
    /* 1f:53b8 */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x7a79;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:52b8 */
void func_1f_52b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52b8: goto loc_52b8;
        case 0x52c4: goto loc_52c4;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_52b8:
    /* LD BC,$1802 */
    /* 1f:52b8 */     ctx->bc = 0x1802;
    /* AND $af */
    /* 1f:52bb */     gb_and8(ctx, 0xaf);
    /* LD (BC),A */
    /* 1f:52bd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$52d3 */
    /* 1f:52be */     ctx->hl = 0x52d3;
    /* CALL $7ab7 */
    /* 1f:52c1 */     gb_push16(ctx, 0x52c4);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_52c4:
    /* JP $7a79 */
    /* 1f:52c4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:52c8 */
void func_1f_52c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52c8: goto loc_52c8;
        case 0x52cc: goto loc_52cc;
        case 0x52e4: goto loc_52e4;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_52c8:
    /* LD H,B */
    /* 1f:52c8 */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:52c9 */     /* NOP */
    /* LD B,B */
    /* 1f:52ca */     ctx->b = ctx->b;
    /* RST $38 */
    /* 1f:52cb */     gb_push16(ctx, 0x52cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cc:
    /* LD (HL),B */
    /* 1f:52cc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 1f:52cd */     /* NOP */
    /* ADD A,B */
    /* 1f:52ce */     gb_add8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 1f:52cf */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 1f:52d0 */     /* NOP */
    /* ADD A,(HL) */
    /* 1f:52d1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$8000 */
    /* 1f:52d2 */     ctx->bc = 0x8000;
    /* POP DE */
    /* 1f:52d5 */     ctx->de = gb_pop16(ctx);
    /* STOP */
    /* 1f:52d6 */     gb_stop(ctx);
    /* LD BC,$043e */
    /* 1f:52d8 */     ctx->bc = 0x043e;
    /* LD ($d3bc),A */
    /* 1f:52db */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$532b */
    /* 1f:52de */     ctx->hl = 0x532b;
    /* CALL $7ab7 */
    /* 1f:52e1 */     gb_push16(ctx, 0x52e4);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_52e4:
    /* JP $539a */
    /* 1f:52e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x539a; return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:52e7 */
void func_1f_52e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e7: goto loc_52e7;
        case 0x52ea: goto loc_52ea;
        case 0x52ec: goto loc_52ec;
        case 0x52f3: goto loc_52f3;
        case 0x52f5: goto loc_52f5;
        case 0x52fc: goto loc_52fc;
        case 0x5300: goto loc_5300;
        case 0x5307: goto loc_5307;
        case 0x530d: goto loc_530d;
        case 0x5312: goto loc_5312;
        case 0x5319: goto loc_5319;
        case 0x5324: goto loc_5324;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_52e7:
    /* CALL $7a9a */
    /* 1f:52e7 */     gb_push16(ctx, 0x52ea);
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52ea:
    /* JR Z,20 */
    /* 1f:52ea */     if (ctx->f_z) {
        ctx->pc = 0x5300;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52ec:
    /* LD A,($d3e2) */
    /* 1f:52ec */     ctx->a = gb_read8(ctx, 0xd3e2);
    /* CP $06 */
    /* 1f:52ef */     gb_cp8(ctx, 0x06);
    /* JR NC,9 */
    /* 1f:52f1 */     if (!ctx->f_c) {
        ctx->pc = 0x52fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52f3:
    /* LD A,$01 */
    /* 1f:52f3 */     ctx->a = 0x01;
    ctx->pc = 0x52f5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52f5:
    /* LD (BC),A */
    /* 1f:52f5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5327 */
    /* 1f:52f6 */     ctx->hl = 0x5327;
    /* JP $7ae1 */
    /* 1f:52f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_52fc:
    /* LD A,$02 */
    /* 1f:52fc */     ctx->a = 0x02;
    /* JR -11 */
    /* 1f:52fe */     gb_tick(ctx, 12);
    ctx->pc = 0x52f5; return;
loc_5300:
    /* PUSH BC */
    /* 1f:5300 */     gb_push16(ctx, ctx->bc);
    /* LD BC,$d3e2 */
    /* 1f:5301 */     ctx->bc = 0xd3e2;
    /* CALL $7a75 */
    /* 1f:5304 */     gb_push16(ctx, 0x5307);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5307:
    /* POP BC */
    /* 1f:5307 */     ctx->bc = gb_pop16(ctx);
    /* CP $14 */
    /* 1f:5308 */     gb_cp8(ctx, 0x14);
    /* JP Z,$53bb */
    /* 1f:530a */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x530d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_530d:
    /* CP $06 */
    /* 1f:530d */     gb_cp8(ctx, 0x06);
    /* JP Z,$5319 */
    /* 1f:530f */     if (ctx->f_z) {
        ctx->pc = 0x5319;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5312;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5312:
    /* LD A,$04 */
    /* 1f:5312 */     ctx->a = 0x04;
    /* LD ($d3bc),A */
    /* 1f:5314 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* JR -45 */
    /* 1f:5317 */     gb_tick(ctx, 12);
    ctx->pc = 0x52ec; return;
loc_5319:
    /* LD A,$04 */
    /* 1f:5319 */     ctx->a = 0x04;
    /* LD ($d3bc),A */
    /* 1f:531b */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5331 */
    /* 1f:531e */     ctx->hl = 0x5331;
    /* CALL $7ab7 */
    /* 1f:5321 */     gb_push16(ctx, 0x5324);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5324:
    /* JP $7a79 */
    /* 1f:5324 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:52ff */
void func_1f_52ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52ec: goto loc_52ec;
        case 0x52f3: goto loc_52f3;
        case 0x52f5: goto loc_52f5;
        case 0x52fc: goto loc_52fc;
        case 0x52ff: goto loc_52ff;
        case 0x5300: goto loc_5300;
        case 0x5307: goto loc_5307;
        case 0x530d: goto loc_530d;
        case 0x5312: goto loc_5312;
        case 0x5319: goto loc_5319;
        case 0x5324: goto loc_5324;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7ae1: goto loc_7ae1;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_52ec:
    /* LD A,($d3e2) */
    /* 1f:52ec */     ctx->a = gb_read8(ctx, 0xd3e2);
    /* CP $06 */
    /* 1f:52ef */     gb_cp8(ctx, 0x06);
    /* JR NC,9 */
    /* 1f:52f1 */     if (!ctx->f_c) {
        ctx->pc = 0x52fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52f3:
    /* LD A,$01 */
    /* 1f:52f3 */     ctx->a = 0x01;
    ctx->pc = 0x52f5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52f5:
    /* LD (BC),A */
    /* 1f:52f5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5327 */
    /* 1f:52f6 */     ctx->hl = 0x5327;
    /* JP $7ae1 */
    /* 1f:52f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ae1; return;
loc_52fc:
    /* LD A,$02 */
    /* 1f:52fc */     ctx->a = 0x02;
    /* JR -11 */
    /* 1f:52fe */     gb_tick(ctx, 12);
    ctx->pc = 0x52f5; return;
loc_52ff:
    /* PUSH AF */
    /* 1f:52ff */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x5300;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5300:
    /* PUSH BC */
    /* 1f:5300 */     gb_push16(ctx, ctx->bc);
    /* LD BC,$d3e2 */
    /* 1f:5301 */     ctx->bc = 0xd3e2;
    /* CALL $7a75 */
    /* 1f:5304 */     gb_push16(ctx, 0x5307);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5307:
    /* POP BC */
    /* 1f:5307 */     ctx->bc = gb_pop16(ctx);
    /* CP $14 */
    /* 1f:5308 */     gb_cp8(ctx, 0x14);
    /* JP Z,$53bb */
    /* 1f:530a */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x530d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_530d:
    /* CP $06 */
    /* 1f:530d */     gb_cp8(ctx, 0x06);
    /* JP Z,$5319 */
    /* 1f:530f */     if (ctx->f_z) {
        ctx->pc = 0x5319;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5312;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5312:
    /* LD A,$04 */
    /* 1f:5312 */     ctx->a = 0x04;
    /* LD ($d3bc),A */
    /* 1f:5314 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* JR -45 */
    /* 1f:5317 */     gb_tick(ctx, 12);
    ctx->pc = 0x52ec; return;
loc_5319:
    /* LD A,$04 */
    /* 1f:5319 */     ctx->a = 0x04;
    /* LD ($d3bc),A */
    /* 1f:531b */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD HL,$5331 */
    /* 1f:531e */     ctx->hl = 0x5331;
    /* CALL $7ab7 */
    /* 1f:5321 */     gb_push16(ctx, 0x5324);
    ctx->pc = 0x7ab7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5324:
    /* JP $7a79 */
    /* 1f:5324 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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
loc_7ae1:
    /* PUSH DE */
    /* 1f:7ae1 */     gb_push16(ctx, ctx->de);
    /* LD DE,$d3c1 */
    /* 1f:7ae2 */     ctx->de = 0xd3c1;
    /* LD A,(BC) */
    /* 1f:7ae5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$13 */
    /* 1f:7ae6 */     ctx->c = 0x13;
    /* PUSH BC */
    /* 1f:7ae8 */     gb_push16(ctx, ctx->bc);
    /* JR 10 */
    /* 1f:7ae9 */     gb_tick(ctx, 12);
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

/* Function at 1f:5328 */
void func_1f_5328(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5328: goto loc_5328;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5328:
    /* STOP */
    /* 1f:5328 */     gb_stop(ctx);
    /* LD HL,SP+0 */
    /* 1f:532a */     gb_ld_hl_sp_n(ctx, 0);
    /* ADD A,B */
    /* 1f:532c */     gb_add8(ctx, ctx->b);
    /* LD A,(DE) */
    /* 1f:532d */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD A,B */
    /* 1f:532e */     gb_add8(ctx, ctx->b);
    /* ADD A,D */
    /* 1f:532f */     gb_add8(ctx, ctx->d);
    /* LD BC,$8000 */
    /* 1f:5330 */     ctx->bc = 0x8000;
    /* PUSH HL */
    /* 1f:5333 */     gb_push16(ctx, ctx->hl);
    /* STOP */
    /* 1f:5334 */     gb_stop(ctx);
    /* LD BC,$6021 */
    /* 1f:5336 */     ctx->bc = 0x6021;
    /* LD D,E */
    /* 1f:5339 */     ctx->d = ctx->e;
    /* JP $5395 */
    /* 1f:533a */     gb_tick(ctx, 16);
    ctx->pc = 0x5395; return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:533d */
void func_1f_533d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x533d: goto loc_533d;
        case 0x5340: goto loc_5340;
        case 0x5341: goto loc_5341;
        case 0x5344: goto loc_5344;
        case 0x5349: goto loc_5349;
        case 0x534f: goto loc_534f;
        case 0x53bb: goto loc_53bb;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_533d:
    /* CALL $7a71 */
    /* 1f:533d */     gb_push16(ctx, 0x5340);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5340:
    /* RET NZ */
    /* 1f:5340 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5341;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5341:
    /* CALL $7a75 */
    /* 1f:5341 */     gb_push16(ctx, 0x5344);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5344:
    /* CP $08 */
    /* 1f:5344 */     gb_cp8(ctx, 0x08);
    /* JP Z,$53bb */
    /* 1f:5346 */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5349;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5349:
    /* LD HL,$5352 */
    /* 1f:5349 */     ctx->hl = 0x5352;
    /* CALL $7a64 */
    /* 1f:534c */     gb_push16(ctx, 0x534f);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_534f:
    /* JP $7a79 */
    /* 1f:534f */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_53bb:
    /* XOR A */
    /* 1f:53bb */     gb_xor8(ctx, ctx->a);
    /* LD ($d361),A */
    /* 1f:53bc */     gb_write8(ctx, 0xd361, ctx->a);
    /* LD ($d390),A */
    /* 1f:53bf */     gb_write8(ctx, 0xd390, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 1f:53c2 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD ($d394),A */
    /* 1f:53c4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3bc),A */
    /* 1f:53c7 */     gb_write8(ctx, 0xd3bc, ctx->a);
    /* LD ($d3a0),A */
    /* 1f:53ca */     gb_write8(ctx, 0xd3a0, ctx->a);
    /* LD ($d3c6),A */
    /* 1f:53cd */     gb_write8(ctx, 0xd3c6, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53d0 */     ctx->a = gb_read8(ctx, 0xd31f);
    /* RES n,r */
    /* 1f:53d3 */     ctx->a &= ~(1 << 7);
    /* LD ($d31f),A */
    /* 1f:53d5 */     gb_write8(ctx, 0xd31f, ctx->a);
    /* RET */
    /* 1f:53d8 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:5380 */
void func_1f_5380(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5380: goto loc_5380;
        case 0x5395: goto loc_5395;
        case 0x539a: goto loc_539a;
        case 0x7a79: goto loc_7a79;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5380:
    /* LD H,D */
    /* 1f:5380 */     ctx->h = ctx->d;
    /* ADC A,D */
    /* 1f:5381 */     gb_adc8(ctx, ctx->d);
    /* ADD A,A */
    /* 1f:5382 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 1f:5383 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:5384 */     /* NOP */
    /* NOP */
    /* 1f:5385 */     /* NOP */
    /* LD H,D */
    /* 1f:5386 */     ctx->h = ctx->d;
    /* SUB B */
    /* 1f:5387 */     gb_sub8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:5388 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 1f:5389 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:538a */     /* NOP */
    /* NOP */
    /* 1f:538b */     /* NOP */
    /* LD H,D */
    /* 1f:538c */     ctx->h = ctx->d;
    /* OR (HL) */
    /* 1f:538d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:538e */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 1f:538f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$01 */
    /* 1f:5390 */     ctx->a = 0x01;
    /* LD ($d3a0),A */
    /* 1f:5392 */     gb_write8(ctx, 0xd3a0, ctx->a);
    ctx->pc = 0x5395;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5395:
    /* LD A,$01 */
    /* 1f:5395 */     ctx->a = 0x01;
    /* LD ($d3c6),A */
    /* 1f:5397 */     gb_write8(ctx, 0xd3c6, ctx->a);
    ctx->pc = 0x539a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_539a:
    /* LD A,($d360) */
    /* 1f:539a */     ctx->a = gb_read8(ctx, 0xd360);
    /* LD ($d361),A */
    /* 1f:539d */     gb_write8(ctx, 0xd361, ctx->a);
    /* XOR A */
    /* 1f:53a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d390),A */
    /* 1f:53a1 */     gb_write8(ctx, 0xd390, ctx->a);
    /* LD ($d394),A */
    /* 1f:53a4 */     gb_write8(ctx, 0xd394, ctx->a);
    /* LD ($d3e2),A */
    /* 1f:53a7 */     gb_write8(ctx, 0xd3e2, ctx->a);
    /* LD A,($d31f) */
    /* 1f:53aa */     ctx->a = gb_read8(ctx, 0xd31f);
    /* SET n,r */
    /* 1f:53ad */     ctx->a |= (1 << 7);
    /* LD ($d31f),A */
    /* 1f:53af */     gb_write8(ctx, 0xd31f, ctx->a);
    /* JP $7a79 */
    /* 1f:53b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a79; return;
loc_7a79:
    /* LD B,$05 */
    /* 1f:7a79 */     ctx->b = 0x05;
    /* LD C,$10 */
    /* 1f:7a7b */     ctx->c = 0x10;
    /* JR 18 */
    /* 1f:7a7d */     gb_tick(ctx, 12);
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

/* Function at 1f:53dd */
void func_1f_53dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53dd: goto loc_53dd;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_53dd:
    /* POP BC */
    /* 1f:53dd */     ctx->bc = gb_pop16(ctx);
    /* LD BC,$0206 */
    /* 1f:53de */     ctx->bc = 0x0206;
    /* LD C,$13 */
    /* 1f:53e1 */     ctx->c = 0x13;
    /* JP $7a91 */
    /* 1f:53e3 */     gb_tick(ctx, 16);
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

/* Function at 1f:53eb */
void func_1f_53eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53eb: goto loc_53eb;
        case 0x53ed: goto loc_53ed;
        case 0x53f4: goto loc_53f4;
        case 0x53f8: goto loc_53f8;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x5409: goto loc_5409;
        case 0x540c: goto loc_540c;
        case 0x540f: goto loc_540f;
        case 0x541a: goto loc_541a;
        case 0x6385: goto loc_6385;
        default: break;
    }

loc_53eb:
    /* INC B */
    /* 1f:53eb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,D */
    /* 1f:53ec */     ctx->b = ctx->d;
    ctx->pc = 0x53ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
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
loc_6385:
    /* XOR A */
    /* 1f:6385 */     gb_xor8(ctx, ctx->a);
    /* LD ($d370),A */
    /* 1f:6386 */     gb_write8(ctx, 0xd370, ctx->a);
    /* JP $53ed */
    /* 1f:6389 */     gb_tick(ctx, 16);
    ctx->pc = 0x53ed; return;
}

/* Function at 1f:5450 */
void func_1f_5450(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5450: goto loc_5450;
        case 0x545a: goto loc_545a;
        case 0x5461: goto loc_5461;
        default: break;
    }

loc_5450:
    /* LD E,A */
    /* 1f:5450 */     ctx->e = ctx->a;
    /* INC E */
    /* 1f:5451 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD H,B */
    /* 1f:5452 */     ctx->h = ctx->b;
    /* LD L,H */
    /* 1f:5453 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 1f:5454 */     ctx->h = ctx->b;
    /* LD L,(HL) */
    /* 1f:5455 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 1f:5456 */     ctx->h = ctx->b;
    /* CALL NC,$4d60 */
    /* 1f:5457 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x545a);
        ctx->pc = 0x4d60;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x545a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_545a:
    /* LD H,C */
    /* 1f:545a */     ctx->h = ctx->c;
    /* AND D */
    /* 1f:545b */     gb_and8(ctx, ctx->d);
    /* LD H,C */
    /* 1f:545c */     ctx->h = ctx->c;
    /* INC E */
    /* 1f:545d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD H,D */
    /* 1f:545e */     ctx->h = ctx->d;
    /* LD A,H */
    /* 1f:545f */     ctx->a = ctx->h;
    /* LD H,D */
    /* 1f:5460 */     ctx->h = ctx->d;
    ctx->pc = 0x5461;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5461:
    /* OR B */
    /* 1f:5461 */     gb_or8(ctx, ctx->b);
    /* LD D,H */
    /* 1f:5462 */     ctx->d = ctx->h;
    /* INC B */
    /* 1f:5463 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,L */
    /* 1f:5464 */     ctx->d = ctx->l;
    /* LD C,D */
    /* 1f:5465 */     ctx->c = ctx->d;
    /* LD D,L */
    /* 1f:5466 */     ctx->d = ctx->l;
    /* ADD A,L */
    /* 1f:5467 */     gb_add8(ctx, ctx->l);
    /* LD D,L */
    /* 1f:5468 */     ctx->d = ctx->l;
    /* CP H */
    /* 1f:5469 */     gb_cp8(ctx, ctx->h);
    /* LD D,L */
    /* 1f:546a */     ctx->d = ctx->l;
    /* STOP */
    /* 1f:546b */     gb_stop(ctx);
    /* LD E,(HL) */
    /* 1f:546d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 1f:546e */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LDH (C),A */
    /* 1f:546f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD D,(HL) */
    /* 1f:5470 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 1f:5471 */     ctx->b = ctx->b;
    /* LD D,A */
    /* 1f:5472 */     ctx->d = ctx->a;
    /* INC C */
    /* 1f:5473 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,B */
    /* 1f:5474 */     ctx->e = ctx->b;
    /* XOR A */
    /* 1f:5475 */     gb_xor8(ctx, ctx->a);
    /* LD E,B */
    /* 1f:5476 */     ctx->e = ctx->b;
    /* LD E,D */
    /* 1f:5477 */     ctx->e = ctx->d;
    /* LD E,C */
    /* 1f:5478 */     ctx->e = ctx->c;
    /* XOR D */
    /* 1f:5479 */     gb_xor8(ctx, ctx->d);
    /* LD E,C */
    /* 1f:547a */     ctx->e = ctx->c;
    /* LD ($2a59),A */
    /* 1f:547b */     gb_write8(ctx, 0x2a59, ctx->a);
    /* LD E,D */
    /* 1f:547e */     ctx->e = ctx->d;
    /* LD D,L */
    /* 1f:547f */     ctx->d = ctx->l;
    /* LD E,D */
    /* 1f:5480 */     ctx->e = ctx->d;
    /* LD A,B */
    /* 1f:5481 */     ctx->a = ctx->b;
    /* LD E,E */
    /* 1f:5482 */     ctx->e = ctx->e;
    /* PUSH DE */
    /* 1f:5483 */     gb_push16(ctx, ctx->de);
    /* LD E,E */
    /* 1f:5484 */     ctx->e = ctx->e;
    /* DEC E */
    /* 1f:5485 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,H */
    /* 1f:5486 */     ctx->e = ctx->h;
    /* SBC A,C */
    /* 1f:5487 */     gb_sbc8(ctx, ctx->c);
    /* LD E,H */
    /* 1f:5488 */     ctx->e = ctx->h;
    /* CP C */
    /* 1f:5489 */     gb_cp8(ctx, ctx->c);
    /* LD E,H */
    /* 1f:548a */     ctx->e = ctx->h;
    /* LD A,(DE) */
    /* 1f:548b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD E,L */
    /* 1f:548c */     ctx->e = ctx->l;
    /* AND (HL) */
    /* 1f:548d */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,L */
    /* 1f:548e */     ctx->e = ctx->l;
    /* ADD SP,94 */
    /* 1f:548f */     gb_add_sp(ctx, 94);
    /* DEC H */
    /* 1f:5491 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD E,A */
    /* 1f:5492 */     ctx->e = ctx->a;
    /* SUB E */
    /* 1f:5493 */     gb_sub8(ctx, ctx->e);
    /* LD E,A */
    /* 1f:5494 */     ctx->e = ctx->a;
    /* RET */
    /* 1f:5495 */     gb_ret(ctx);
    gb_tick(ctx, 268);
    return;
}

/* Function at 1f:5496 */
void func_1f_5496(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5496: goto loc_5496;
        case 0x549e: goto loc_549e;
        case 0x54a2: goto loc_54a2;
        case 0x54aa: goto loc_54aa;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5496:
    /* LD E,A */
    /* 1f:5496 */     ctx->e = ctx->a;
    /* DEC L */
    /* 1f:5497 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD H,B */
    /* 1f:5498 */     ctx->h = ctx->b;
    /* LD L,L */
    /* 1f:5499 */     ctx->l = ctx->l;
    /* LD H,B */
    /* 1f:549a */     ctx->h = ctx->b;
    /* ADD A,H */
    /* 1f:549b */     gb_add8(ctx, ctx->h);
    /* LD H,B */
    /* 1f:549c */     ctx->h = ctx->b;
    /* RST $28 */
    /* 1f:549d */     gb_push16(ctx, 0x549e);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_549e:
    /* LD H,B */
    /* 1f:549e */     ctx->h = ctx->b;
    /* LD H,E */
    /* 1f:549f */     ctx->h = ctx->e;
    /* LD H,C */
    /* 1f:54a0 */     ctx->h = ctx->c;
    /* RST $08 */
    /* 1f:54a1 */     gb_push16(ctx, 0x54a2);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a2:
    /* LD H,C */
    /* 1f:54a2 */     ctx->h = ctx->c;
    /* LD SP,$8562 */
    /* 1f:54a3 */     ctx->sp = 0x8562;
    /* LD H,D */
    /* 1f:54a6 */     ctx->h = ctx->d;
    /* CALL $636a */
    /* 1f:54a7 */     gb_push16(ctx, 0x54aa);
    ctx->pc = 0x636a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_54aa:
    /* LD HL,$54cf */
    /* 1f:54aa */     ctx->hl = 0x54cf;
    /* JP $62f3 */
    /* 1f:54ad */     gb_tick(ctx, 16);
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

/* Function at 1f:54b0 */
void func_1f_54b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54b0: goto loc_54b0;
        case 0x54b3: goto loc_54b3;
        case 0x54b4: goto loc_54b4;
        case 0x54b7: goto loc_54b7;
        case 0x54bc: goto loc_54bc;
        case 0x54c2: goto loc_54c2;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_54b0:
    /* CALL $7a71 */
    /* 1f:54b0 */     gb_push16(ctx, 0x54b3);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54b3:
    /* RET NZ */
    /* 1f:54b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54b4:
    /* CALL $7a75 */
    /* 1f:54b4 */     gb_push16(ctx, 0x54b7);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54b7:
    /* CP $06 */
    /* 1f:54b7 */     gb_cp8(ctx, 0x06);
    /* JP Z,$632d */
    /* 1f:54b9 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54bc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54bc:
    /* LD HL,$54c5 */
    /* 1f:54bc */     ctx->hl = 0x54c5;
    /* CALL $7a64 */
    /* 1f:54bf */     gb_push16(ctx, 0x54c2);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54c2:
    /* JP $7a85 */
    /* 1f:54c2 */     gb_tick(ctx, 16);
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

/* Function at 1f:54f2 */
void func_1f_54f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54f2: goto loc_54f2;
        case 0x54fb: goto loc_54fb;
        case 0x5501: goto loc_5501;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_54f2:
    /* RLCA */
    /* 1f:54f2 */     gb_rlca(ctx);
    /* LD A,$0c */
    /* 1f:54f3 */     ctx->a = 0x0c;
    /* LD ($d3be),A */
    /* 1f:54f5 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636f */
    /* 1f:54f8 */     gb_push16(ctx, 0x54fb);
    ctx->pc = 0x636f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_54fb:
    /* LD HL,$5532 */
    /* 1f:54fb */     ctx->hl = 0x5532;
    /* CALL $7abd */
    /* 1f:54fe */     gb_push16(ctx, 0x5501);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5501:
    /* JP $62f8 */
    /* 1f:5501 */     gb_tick(ctx, 16);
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

/* Function at 1f:5504 */
void func_1f_5504(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5504: goto loc_5504;
        case 0x5507: goto loc_5507;
        case 0x550b: goto loc_550b;
        case 0x5510: goto loc_5510;
        case 0x5516: goto loc_5516;
        case 0x5519: goto loc_5519;
        case 0x551b: goto loc_551b;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5504:
    /* CALL $7a75 */
    /* 1f:5504 */     gb_push16(ctx, 0x5507);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5507:
    /* CP $02 */
    /* 1f:5507 */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 1f:5509 */     if (ctx->f_z) {
        ctx->pc = 0x5516;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x550b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_550b:
    /* CP $0a */
    /* 1f:550b */     gb_cp8(ctx, 0x0a);
    /* JP Z,$6327 */
    /* 1f:550d */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5510;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5510:
    /* LD HL,$5520 */
    /* 1f:5510 */     ctx->hl = 0x5520;
    /* JP $7aeb */
    /* 1f:5513 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5516:
    /* CALL $7aa6 */
    /* 1f:5516 */     gb_push16(ctx, 0x5519);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5519:
    /* JR Z,-11 */
    /* 1f:5519 */     if (ctx->f_z) {
        ctx->pc = 0x5510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x551b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_551b:
    /* LD A,$01 */
    /* 1f:551b */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:551d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -16 */
    /* 1f:551e */     gb_tick(ctx, 12);
    ctx->pc = 0x5510; return;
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

/* Function at 1f:5521 */
void func_1f_5521(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54b6: goto loc_54b6;
        case 0x54b7: goto loc_54b7;
        case 0x54bc: goto loc_54bc;
        case 0x54c2: goto loc_54c2;
        case 0x5521: goto loc_5521;
        case 0x5529: goto loc_5529;
        case 0x552b: goto loc_552b;
        case 0x552d: goto loc_552d;
        case 0x5536: goto loc_5536;
        case 0x5541: goto loc_5541;
        case 0x5547: goto loc_5547;
        case 0x62f8: goto loc_62f8;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_54b6:
    /* LD A,D */
    /* 1f:54b6 */     ctx->a = ctx->d;
    ctx->pc = 0x54b7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_54b7:
    /* CP $06 */
    /* 1f:54b7 */     gb_cp8(ctx, 0x06);
    /* JP Z,$632d */
    /* 1f:54b9 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54bc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54bc:
    /* LD HL,$54c5 */
    /* 1f:54bc */     ctx->hl = 0x54c5;
    /* CALL $7a64 */
    /* 1f:54bf */     gb_push16(ctx, 0x54c2);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54c2:
    /* JP $7a85 */
    /* 1f:54c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5521:
    /* STOP */
    /* 1f:5521 */     gb_stop(ctx);
    /* LD B,B */
    /* 1f:5523 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5524 */     /* NOP */
    /* LD B,B */
    /* 1f:5525 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5526 */     /* NOP */
    /* JR NC,0 */
    /* 1f:5527 */     if (!ctx->f_c) {
        ctx->pc = 0x5529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5529;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5529:
    /* JR NC,0 */
    /* 1f:5529 */     if (!ctx->f_c) {
        ctx->pc = 0x552b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x552b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_552b:
    /* JR NZ,0 */
    /* 1f:552b */     if (!ctx->f_z) {
        ctx->pc = 0x552d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x552d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_552d:
    /* STOP */
    /* 1f:552d */     gb_stop(ctx);
    /* LDH A,($FF00+$ff) */
    /* 1f:552f */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$80),A */
    /* 1f:5531 */     gb_write8(ctx, 0xff80, ctx->a);
    /* NOP */
    /* 1f:5533 */     /* NOP */
    /* JR NZ,-128 */
    /* 1f:5534 */     if (!ctx->f_z) {
        ctx->pc = 0x54b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5536;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5536:
    /* ADD A,L */
    /* 1f:5536 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 1f:5537 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$63cc */
    /* 1f:5538 */     ctx->hl = 0x63cc;
    /* XOR A */
    /* 1f:553b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$1a),A */
    /* 1f:553c */     gb_write8(ctx, 0xff1a, ctx->a);
    /* CALL $6347 */
    /* 1f:553e */     gb_push16(ctx, 0x5541);
    ctx->pc = 0x6347;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5541:
    /* LD HL,$555e */
    /* 1f:5541 */     ctx->hl = 0x555e;
    /* CALL $7abd */
    /* 1f:5544 */     gb_push16(ctx, 0x5547);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5547:
    /* JP $62f8 */
    /* 1f:5547 */     gb_tick(ctx, 16);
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

/* Function at 1f:554a */
void func_1f_554a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x554a: goto loc_554a;
        case 0x554d: goto loc_554d;
        case 0x5552: goto loc_5552;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_554a:
    /* CALL $7a75 */
    /* 1f:554a */     gb_push16(ctx, 0x554d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_554d:
    /* CP $05 */
    /* 1f:554d */     gb_cp8(ctx, 0x05);
    /* JP Z,$632d */
    /* 1f:554f */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5552;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5552:
    /* LD HL,$5558 */
    /* 1f:5552 */     ctx->hl = 0x5558;
    /* JP $7aeb */
    /* 1f:5555 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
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

/* Function at 1f:5558 */
void func_1f_5558(GBContext* ctx) {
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
        case 0x5558: goto loc_5558;
        case 0x5560: goto loc_5560;
        case 0x5562: goto loc_5562;
        case 0x556b: goto loc_556b;
        case 0x5571: goto loc_5571;
        case 0x5577: goto loc_5577;
        case 0x557f: goto loc_557f;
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
loc_5558:
    /* LD BC,$ff80 */
    /* 1f:5558 */     ctx->bc = 0xff80;
    /* LDH A,($FF00+$ff) */
    /* 1f:555b */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$80),A */
    /* 1f:555d */     gb_write8(ctx, 0xff80, ctx->a);
    /* RST $28 */
    /* 1f:555f */     gb_push16(ctx, 0x5560);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5560:
    /* JR NZ,0 */
    /* 1f:5560 */     if (!ctx->f_z) {
        ctx->pc = 0x5562;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5562;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5562:
    /* ADD A,$01 */
    /* 1f:5562 */     gb_add8(ctx, 0x01);
    /* LD A,($d371) */
    /* 1f:5564 */     ctx->a = gb_read8(ctx, 0xd371);
    /* AND A */
    /* 1f:5567 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6385 */
    /* 1f:5568 */     if (!ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x556b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_556b:
    /* LD A,($d361) */
    /* 1f:556b */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $01 */
    /* 1f:556e */     gb_cp8(ctx, 0x01);
    /* RET Z */
    /* 1f:5570 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5571;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5571:
    /* LD A,($d361) */
    /* 1f:5571 */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $01 */
    /* 1f:5574 */     gb_cp8(ctx, 0x01);
    /* RET Z */
    /* 1f:5576 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5577;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5577:
    /* LD A,$02 */
    /* 1f:5577 */     ctx->a = 0x02;
    /* LD ($d3be),A */
    /* 1f:5579 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636f */
    /* 1f:557c */     gb_push16(ctx, 0x557f);
    ctx->pc = 0x636f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_557f:
    /* LD HL,$55a4 */
    /* 1f:557f */     ctx->hl = 0x55a4;
    /* JP $62f8 */
    /* 1f:5582 */     gb_tick(ctx, 16);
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

/* Function at 1f:5585 */
void func_1f_5585(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5585: goto loc_5585;
        case 0x5588: goto loc_5588;
        case 0x5589: goto loc_5589;
        case 0x558c: goto loc_558c;
        case 0x5590: goto loc_5590;
        case 0x5596: goto loc_5596;
        case 0x5599: goto loc_5599;
        case 0x559c: goto loc_559c;
        case 0x632d: goto loc_632d;
        case 0x637e: goto loc_637e;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5585:
    /* CALL $7a71 */
    /* 1f:5585 */     gb_push16(ctx, 0x5588);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5588:
    /* RET NZ */
    /* 1f:5588 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5589;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5589:
    /* CALL $7a75 */
    /* 1f:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_558c:
    /* CP $02 */
    /* 1f:558c */     gb_cp8(ctx, 0x02);
    /* JR Z,6 */
    /* 1f:558e */     if (ctx->f_z) {
        ctx->pc = 0x5596;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5590;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5590:
    /* LD HL,$55aa */
    /* 1f:5590 */     ctx->hl = 0x55aa;
    /* JP $637e */
    /* 1f:5593 */     gb_tick(ctx, 16);
    ctx->pc = 0x637e; return;
loc_5596:
    /* CALL $7aa6 */
    /* 1f:5596 */     gb_push16(ctx, 0x5599);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5599:
    /* JP Z,$632d */
    /* 1f:5599 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x559c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_559c:
    /* XOR A */
    /* 1f:559c */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:559d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$55ad */
    /* 1f:559e */     ctx->hl = 0x55ad;
    /* JP $7a85 */
    /* 1f:55a1 */     gb_tick(ctx, 16);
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

/* Function at 1f:55a4 */
void func_1f_55a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55a4: goto loc_55a4;
        case 0x55a9: goto loc_55a9;
        case 0x55b2: goto loc_55b2;
        case 0x55b6: goto loc_55b6;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_55a4:
    /* ADD A,B */
    /* 1f:55a4 */     gb_add8(ctx, ctx->b);
    /* LD A,($c040) */
    /* 1f:55a5 */     ctx->a = gb_read8(ctx, 0xc040);
    /* RST $00 */
    /* 1f:55a8 */     gb_push16(ctx, 0x55a9);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a9:
    /* INC B */
    /* 1f:55a9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH ($FF00+$c7),A */
    /* 1f:55aa */     gb_write8(ctx, 0xffc7, ctx->a);
    /* INC B */
    /* 1f:55ac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:55ad */     gb_add8(ctx, ctx->b);
    /* LD A,($c060) */
    /* 1f:55ae */     ctx->a = gb_read8(ctx, 0xc060);
    /* RST $00 */
    /* 1f:55b1 */     gb_push16(ctx, 0x55b2);
    ctx->pc = 0x00;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b2:
    /* INC B */
    /* 1f:55b2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $636a */
    /* 1f:55b3 */     gb_push16(ctx, 0x55b6);
    ctx->pc = 0x636a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_55b6:
    /* LD HL,$55f0 */
    /* 1f:55b6 */     ctx->hl = 0x55f0;
    /* JP $62f8 */
    /* 1f:55b9 */     gb_tick(ctx, 16);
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

/* Function at 1f:55bc */
void func_1f_55bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55bc: goto loc_55bc;
        case 0x55bf: goto loc_55bf;
        case 0x55c0: goto loc_55c0;
        case 0x55c3: goto loc_55c3;
        case 0x55c8: goto loc_55c8;
        case 0x55cd: goto loc_55cd;
        case 0x55d2: goto loc_55d2;
        case 0x55d8: goto loc_55d8;
        case 0x55db: goto loc_55db;
        case 0x55dd: goto loc_55dd;
        case 0x55e2: goto loc_55e2;
        case 0x632d: goto loc_632d;
        case 0x637e: goto loc_637e;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_55bc:
    /* CALL $7a71 */
    /* 1f:55bc */     gb_push16(ctx, 0x55bf);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55bf:
    /* RET NZ */
    /* 1f:55bf */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55c0:
    /* CALL $7a75 */
    /* 1f:55c0 */     gb_push16(ctx, 0x55c3);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c3:
    /* CP $06 */
    /* 1f:55c3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$632d */
    /* 1f:55c5 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_55c8:
    /* CP $02 */
    /* 1f:55c8 */     gb_cp8(ctx, 0x02);
    /* JP Z,$55db */
    /* 1f:55ca */     if (ctx->f_z) {
        ctx->pc = 0x55db;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55cd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_55cd:
    /* CP $04 */
    /* 1f:55cd */     gb_cp8(ctx, 0x04);
    /* JP Z,$55e2 */
    /* 1f:55cf */     if (ctx->f_z) {
        ctx->pc = 0x55e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55d2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_55d2:
    /* LD HL,$55e6 */
    /* 1f:55d2 */     ctx->hl = 0x55e6;
    /* CALL $7a64 */
    /* 1f:55d5 */     gb_push16(ctx, 0x55d8);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55d8:
    /* JP $637e */
    /* 1f:55d8 */     gb_tick(ctx, 16);
    ctx->pc = 0x637e; return;
loc_55db:
    /* LD A,$40 */
    /* 1f:55db */     ctx->a = 0x40;
    ctx->pc = 0x55dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55dd:
    /* LDH ($FF00+$1c),A */
    /* 1f:55dd */     gb_write8(ctx, 0xff1c, ctx->a);
    /* LD A,(BC) */
    /* 1f:55df */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -16 */
    /* 1f:55e0 */     gb_tick(ctx, 12);
    ctx->pc = 0x55d2; return;
loc_55e2:
    /* LD A,$60 */
    /* 1f:55e2 */     ctx->a = 0x60;
    /* JR -9 */
    /* 1f:55e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55dd; return;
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

/* Function at 1f:55e5 */
void func_1f_55e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55e5: goto loc_55e5;
        case 0x55e6: goto loc_55e6;
        case 0x55f5: goto loc_55f5;
        case 0x55ff: goto loc_55ff;
        case 0x5607: goto loc_5607;
        case 0x560d: goto loc_560d;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_55e5:
    /* RST $30 */
    /* 1f:55e5 */     gb_push16(ctx, 0x55e6);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55e6:
    /* OR $55 */
    /* 1f:55e6 */     gb_or8(ctx, 0x55);
    /* DI */
    /* 1f:55e8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,L */
    /* 1f:55e9 */     ctx->d = ctx->l;
    /* OR $55 */
    /* 1f:55ea */     gb_or8(ctx, 0x55);
    /* DI */
    /* 1f:55ec */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,L */
    /* 1f:55ed */     ctx->d = ctx->l;
    /* OR $55 */
    /* 1f:55ee */     gb_or8(ctx, 0x55);
    /* ADD A,B */
    /* 1f:55f0 */     gb_add8(ctx, ctx->b);
    /* LD A,($da20) */
    /* 1f:55f1 */     ctx->a = gb_read8(ctx, 0xda20);
    /* RST $00 */
    /* 1f:55f4 */     gb_push16(ctx, 0x55f5);
    ctx->pc = 0x00;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55f5:
    /* LD (BC),A */
    /* 1f:55f5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($02c7),A */
    /* 1f:55f6 */     gb_write8(ctx, 0x02c7, ctx->a);
    /* LD A,($d361) */
    /* 1f:55f9 */     ctx->a = gb_read8(ctx, 0xd361);
    /* CP $01 */
    /* 1f:55fc */     gb_cp8(ctx, 0x01);
    /* RET Z */
    /* 1f:55fe */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x55ff;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_55ff:
    /* LD A,$0c */
    /* 1f:55ff */     ctx->a = 0x0c;
    /* LD ($d3be),A */
    /* 1f:5601 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6365 */
    /* 1f:5604 */     gb_push16(ctx, 0x5607);
    ctx->pc = 0x6365;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5607:
    /* LD HL,$5639 */
    /* 1f:5607 */     ctx->hl = 0x5639;
    /* CALL $7abd */
    /* 1f:560a */     gb_push16(ctx, 0x560d);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_560d:
    /* JP $62f8 */
    /* 1f:560d */     gb_tick(ctx, 16);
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

/* Function at 1f:5610 */
void func_1f_5610(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5610: goto loc_5610;
        case 0x5613: goto loc_5613;
        case 0x5617: goto loc_5617;
        case 0x561d: goto loc_561d;
        case 0x5625: goto loc_5625;
        case 0x5628: goto loc_5628;
        case 0x562b: goto loc_562b;
        case 0x562e: goto loc_562e;
        case 0x5632: goto loc_5632;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5610:
    /* CALL $7a75 */
    /* 1f:5610 */     gb_push16(ctx, 0x5613);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5613:
    /* CP $02 */
    /* 1f:5613 */     gb_cp8(ctx, 0x02);
    /* JR Z,17 */
    /* 1f:5615 */     if (ctx->f_z) {
        ctx->pc = 0x5628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5617;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5617:
    /* LD HL,$5637 */
    /* 1f:5617 */     ctx->hl = 0x5637;
    /* JP $7aeb */
    /* 1f:561a */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_561d:
    /* XOR A */
    /* 1f:561d */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:561e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$563f */
    /* 1f:561f */     ctx->hl = 0x563f;
    /* CALL $7abd */
    /* 1f:5622 */     gb_push16(ctx, 0x5625);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5625:
    /* JP $7a85 */
    /* 1f:5625 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5628:
    /* CALL $7aa6 */
    /* 1f:5628 */     gb_push16(ctx, 0x562b);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_562b:
    /* JP Z,$6327 */
    /* 1f:562b */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x562e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562e:
    /* CP $07 */
    /* 1f:562e */     gb_cp8(ctx, 0x07);
    /* JR Z,-21 */
    /* 1f:5630 */     if (ctx->f_z) {
        ctx->pc = 0x561d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5632;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5632:
    /* LD A,$01 */
    /* 1f:5632 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5634 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -32 */
    /* 1f:5635 */     gb_tick(ctx, 12);
    ctx->pc = 0x5617; return;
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

/* Function at 1f:5645 */
void func_1f_5645(GBContext* ctx) {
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
        case 0x5645: goto loc_5645;
        case 0x564d: goto loc_564d;
        case 0x5655: goto loc_5655;
        case 0x565b: goto loc_565b;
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
loc_5645:
    /* LD A,($d371) */
    /* 1f:5645 */     ctx->a = gb_read8(ctx, 0xd371);
    /* CP $03 */
    /* 1f:5648 */     gb_cp8(ctx, 0x03);
    /* JP Z,$6385 */
    /* 1f:564a */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x564d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_564d:
    /* LD A,$02 */
    /* 1f:564d */     ctx->a = 0x02;
    /* LD ($d3be),A */
    /* 1f:564f */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6365 */
    /* 1f:5652 */     gb_push16(ctx, 0x5655);
    ctx->pc = 0x6365;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5655:
    /* LD HL,$56c5 */
    /* 1f:5655 */     ctx->hl = 0x56c5;
    /* CALL $7abd */
    /* 1f:5658 */     gb_push16(ctx, 0x565b);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_565b:
    /* JP $62f8 */
    /* 1f:565b */     gb_tick(ctx, 16);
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

/* Function at 1f:565e */
void func_1f_565e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x565e: goto loc_565e;
        case 0x5661: goto loc_5661;
        case 0x5662: goto loc_5662;
        case 0x5668: goto loc_5668;
        case 0x566c: goto loc_566c;
        case 0x5670: goto loc_5670;
        case 0x5676: goto loc_5676;
        case 0x5679: goto loc_5679;
        case 0x567c: goto loc_567c;
        case 0x5685: goto loc_5685;
        case 0x5688: goto loc_5688;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_565e:
    /* CALL $7a71 */
    /* 1f:565e */     gb_push16(ctx, 0x5661);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5661:
    /* RET NZ */
    /* 1f:5661 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5662;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5662:
    /* LD A,$01 */
    /* 1f:5662 */     ctx->a = 0x01;
    /* LD (DE),A */
    /* 1f:5664 */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:5665 */     gb_push16(ctx, 0x5668);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5668:
    /* CP $1d */
    /* 1f:5668 */     gb_cp8(ctx, 0x1d);
    /* JR Z,10 */
    /* 1f:566a */     if (ctx->f_z) {
        ctx->pc = 0x5676;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x566c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_566c:
    /* CP $15 */
    /* 1f:566c */     gb_cp8(ctx, 0x15);
    /* JR NC,24 */
    /* 1f:566e */     if (!ctx->f_c) {
        ctx->pc = 0x5688;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5670;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5670:
    /* LD HL,$568d */
    /* 1f:5670 */     ctx->hl = 0x568d;
    /* JP $7aeb */
    /* 1f:5673 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5676:
    /* CALL $7aa6 */
    /* 1f:5676 */     gb_push16(ctx, 0x5679);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5679:
    /* JP Z,$6327 */
    /* 1f:5679 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x567c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_567c:
    /* LD A,$14 */
    /* 1f:567c */     ctx->a = 0x14;
    /* LD (BC),A */
    /* 1f:567e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$56cb */
    /* 1f:567f */     ctx->hl = 0x56cb;
    /* CALL $7abd */
    /* 1f:5682 */     gb_push16(ctx, 0x5685);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5685:
    /* JP $7a85 */
    /* 1f:5685 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_5688:
    /* LD A,$02 */
    /* 1f:5688 */     ctx->a = 0x02;
    /* LD (DE),A */
    /* 1f:568a */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR -29 */
    /* 1f:568b */     gb_tick(ctx, 12);
    ctx->pc = 0x5670; return;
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

/* Function at 1f:56b6 */
void func_1f_56b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56b6: goto loc_56b6;
        case 0x56b9: goto loc_56b9;
        case 0x56ba: goto loc_56ba;
        case 0x56bc: goto loc_56bc;
        case 0x56be: goto loc_56be;
        case 0x56c0: goto loc_56c0;
        case 0x56c2: goto loc_56c2;
        case 0x56c3: goto loc_56c3;
        case 0x56c4: goto loc_56c4;
        case 0x56c9: goto loc_56c9;
        case 0x56d9: goto loc_56d9;
        case 0x56df: goto loc_56df;
        case 0x5709: goto loc_5709;
        case 0x570d: goto loc_570d;
        case 0x5715: goto loc_5715;
        case 0x571a: goto loc_571a;
        case 0x571e: goto loc_571e;
        case 0x577a: goto loc_577a;
        case 0x577c: goto loc_577c;
        case 0x5787: goto loc_5787;
        case 0x5789: goto loc_5789;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_56b6:
    /* LDH ($FF00+$ff),A */
    /* 1f:56b6 */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET NZ */
    /* 1f:56b8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_56b9:
    /* RST $38 */
    /* 1f:56b9 */     gb_push16(ctx, 0x56ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ba:
    /* AND B */
    /* 1f:56ba */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:56bb */     gb_push16(ctx, 0x56bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bc:
    /* ADD A,B */
    /* 1f:56bc */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:56bd */     gb_push16(ctx, 0x56be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56be:
    /* LD H,B */
    /* 1f:56be */     ctx->h = ctx->b;
    /* RST $38 */
    /* 1f:56bf */     gb_push16(ctx, 0x56c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c0:
    /* LD B,B */
    /* 1f:56c0 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 1f:56c1 */     gb_push16(ctx, 0x56c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c2:
    /* JR NZ,-1 */
    /* 1f:56c2 */     if (!ctx->f_z) {
        ctx->pc = 0x56c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_56c4; /* fallthrough */
loc_56c3:
    /* RST $38 */
    /* 1f:56c3 */     gb_push16(ctx, 0x56c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c4:
    /* NOP */
    /* 1f:56c4 */     /* NOP */
    /* ADD A,B */
    /* 1f:56c5 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:56c6 */     /* NOP */
    /* JR NZ,64 */
    /* 1f:56c7 */     if (!ctx->f_z) {
        ctx->pc = 0x5709;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56c9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_56c9:
    /* ADD A,H */
    /* 1f:56c9 */     gb_add8(ctx, ctx->h);
    /* LD (BC),A */
    /* 1f:56ca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:56cb */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:56cc */     /* NOP */
    /* LD H,B */
    /* 1f:56cd */     ctx->h = ctx->b;
    /* NOP */
    /* 1f:56ce */     /* NOP */
    /* ADD A,(HL) */
    /* 1f:56cf */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:56d0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$08 */
    /* 1f:56d1 */     ctx->a = 0x08;
    /* LD ($d3be),A */
    /* 1f:56d3 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6379 */
    /* 1f:56d6 */     gb_push16(ctx, 0x56d9);
    ctx->pc = 0x6379;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_56d9:
    /* LD HL,$5716 */
    /* 1f:56d9 */     ctx->hl = 0x5716;
    /* CALL $7abd */
    /* 1f:56dc */     gb_push16(ctx, 0x56df);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_56df:
    /* JP $62f3 */
    /* 1f:56df */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_5709:
    /* OR $00 */
    /* 1f:5709 */     gb_or8(ctx, 0x00);
    /* JR NZ,0 */
    /* 1f:570b */     if (!ctx->f_z) {
        ctx->pc = 0x570d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x570d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_570d:
    /* LD A,(BC) */
    /* 1f:570d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 1f:570e */     /* NOP */
    /* LD B,$ff */
    /* 1f:570f */     ctx->b = 0xff;
    /* LD A,($f6ff) */
    /* 1f:5711 */     ctx->a = gb_read8(ctx, 0xf6ff);
    /* RST $38 */
    /* 1f:5714 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5715:
    /* XOR B */
    /* 1f:5715 */     gb_xor8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5716 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5717 */     /* NOP */
    /* JR NZ,96 */
    /* 1f:5718 */     if (!ctx->f_z) {
        ctx->pc = 0x577a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x571a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_571a:
    /* ADD A,A */
    /* 1f:571a */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 1f:571b */     /* NOP */
    /* ADC A,D */
    /* 1f:571c */     gb_adc8(ctx, ctx->d);
    /* RST $18 */
    /* 1f:571d */     gb_push16(ctx, 0x571e);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571e:
    goto loc_571e; /* fallthrough */
loc_577a:
    /* LDH ($FF00+$57),A */
    /* 1f:577a */     gb_write8(ctx, 0xff57, ctx->a);
    ctx->pc = 0x577c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_577c:
    /* XOR (HL) */
    /* 1f:577c */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 1f:577d */     ctx->d = ctx->a;
    /* PUSH HL */
    /* 1f:577e */     gb_push16(ctx, ctx->hl);
    /* LD D,A */
    /* 1f:577f */     ctx->d = ctx->a;
    /* OR H */
    /* 1f:5780 */     gb_or8(ctx, ctx->h);
    /* LD D,A */
    /* 1f:5781 */     ctx->d = ctx->a;
    /* LD ($ba57),A */
    /* 1f:5782 */     gb_write8(ctx, 0xba57, ctx->a);
    /* LD D,A */
    /* 1f:5785 */     ctx->d = ctx->a;
    /* RST $28 */
    /* 1f:5786 */     gb_push16(ctx, 0x5787);
    ctx->pc = 0x28;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5787:
    /* LD D,A */
    /* 1f:5787 */     ctx->d = ctx->a;
    /* RET NZ */
    /* 1f:5788 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5789;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5789:
    /* LD D,A */
    /* 1f:5789 */     ctx->d = ctx->a;
    ctx->pc = 0x578a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x578a in bank 31 */
    return;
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

/* Function at 1f:56e2 */
void func_1f_56e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56e2: goto loc_56e2;
        case 0x56e5: goto loc_56e5;
        case 0x56e9: goto loc_56e9;
        case 0x56ef: goto loc_56ef;
        case 0x56f2: goto loc_56f2;
        case 0x56f5: goto loc_56f5;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_56e2:
    /* CALL $7a75 */
    /* 1f:56e2 */     gb_push16(ctx, 0x56e5);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e5:
    /* CP $0f */
    /* 1f:56e5 */     gb_cp8(ctx, 0x0f);
    /* JR Z,6 */
    /* 1f:56e7 */     if (ctx->f_z) {
        ctx->pc = 0x56ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56e9:
    /* LD HL,$56fa */
    /* 1f:56e9 */     ctx->hl = 0x56fa;
    /* JP $7aeb */
    /* 1f:56ec */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_56ef:
    /* CALL $7aa6 */
    /* 1f:56ef */     gb_push16(ctx, 0x56f2);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56f2:
    /* JP Z,$6327 */
    /* 1f:56f2 */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56f5:
    /* LD A,$01 */
    /* 1f:56f5 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:56f7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -17 */
    /* 1f:56f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x56e9; return;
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

/* Function at 1f:5727 */
void func_1f_5727(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5727: goto loc_5727;
        case 0x572c: goto loc_572c;
        case 0x6347: goto loc_6347;
        case 0x634a: goto loc_634a;
        case 0x6352: goto loc_6352;
        case 0x635a: goto loc_635a;
        default: break;
    }

loc_5727:
    /* XOR B */
    /* 1f:5727 */     gb_xor8(ctx, ctx->b);
    /* ADD A,A */
    /* 1f:5728 */     gb_add8(ctx, ctx->a);
    /* LD B,D */
    /* 1f:5729 */     ctx->b = ctx->d;
    /* INC H */
    /* 1f:572a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,B */
    /* 1f:572b */     ctx->a = ctx->b;
    ctx->pc = 0x572c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_572c:
    /* LD HL,$571c */
    /* 1f:572c */     ctx->hl = 0x571c;
    /* JP $635a */
    /* 1f:572f */     gb_tick(ctx, 16);
    ctx->pc = 0x635a; return;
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
}

/* Function at 1f:5732 */
void func_1f_5732(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5732: goto loc_5732;
        case 0x573a: goto loc_573a;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5732:
    /* LD HL,$d32f */
    /* 1f:5732 */     ctx->hl = 0xd32f;
    /* SET n,(HL) */
    /* 1f:5735 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $572c */
    /* 1f:5737 */     gb_push16(ctx, 0x573a);
    ctx->pc = 0x572c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_573a:
    /* LD HL,$5790 */
    /* 1f:573a */     ctx->hl = 0x5790;
    /* JP $62f3 */
    /* 1f:573d */     gb_tick(ctx, 16);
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

/* Function at 1f:5740 */
void func_1f_5740(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5740: goto loc_5740;
        case 0x5743: goto loc_5743;
        case 0x5744: goto loc_5744;
        case 0x5747: goto loc_5747;
        case 0x574b: goto loc_574b;
        case 0x5751: goto loc_5751;
        case 0x5759: goto loc_5759;
        case 0x575c: goto loc_575c;
        case 0x5762: goto loc_5762;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5740:
    /* CALL $7a71 */
    /* 1f:5740 */     gb_push16(ctx, 0x5743);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5743:
    /* RET NZ */
    /* 1f:5743 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5744;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5744:
    /* CALL $7a75 */
    /* 1f:5744 */     gb_push16(ctx, 0x5747);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5747:
    /* CP $14 */
    /* 1f:5747 */     gb_cp8(ctx, 0x14);
    /* JR Z,17 */
    /* 1f:5749 */     if (ctx->f_z) {
        ctx->pc = 0x575c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x574b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_574b:
    /* LD HL,$576a */
    /* 1f:574b */     ctx->hl = 0x576a;
    /* CALL $7a64 */
    /* 1f:574e */     gb_push16(ctx, 0x5751);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5751:
    /* LD A,($d396) */
    /* 1f:5751 */     ctx->a = gb_read8(ctx, 0xd396);
    /* AND $01 */
    /* 1f:5754 */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:5756 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5759;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5759:
    /* JP $7a85 */
    /* 1f:5759 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_575c:
    /* LD HL,$431d */
    /* 1f:575c */     ctx->hl = 0x431d;
    /* CALL $7a7f */
    /* 1f:575f */     gb_push16(ctx, 0x5762);
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5762:
    /* LD HL,$d32f */
    /* 1f:5762 */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:5765 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* JP $6327 */
    /* 1f:5767 */     gb_tick(ctx, 16);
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
loc_7a7f:
    /* LD B,$04 */
    /* 1f:7a7f */     ctx->b = 0x04;
    /* LD C,$16 */
    /* 1f:7a81 */     ctx->c = 0x16;
    /* JR 12 */
    /* 1f:7a83 */     gb_tick(ctx, 12);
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

/* Function at 1f:57c0 */
void func_1f_57c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5751: goto loc_5751;
        case 0x5759: goto loc_5759;
        case 0x575c: goto loc_575c;
        case 0x5762: goto loc_5762;
        case 0x5768: goto loc_5768;
        case 0x576b: goto loc_576b;
        case 0x576d: goto loc_576d;
        case 0x5775: goto loc_5775;
        case 0x577a: goto loc_577a;
        case 0x577c: goto loc_577c;
        case 0x5784: goto loc_5784;
        case 0x5787: goto loc_5787;
        case 0x5789: goto loc_5789;
        case 0x57c0: goto loc_57c0;
        case 0x57c5: goto loc_57c5;
        case 0x57ca: goto loc_57ca;
        case 0x57cb: goto loc_57cb;
        case 0x57d4: goto loc_57d4;
        case 0x57d9: goto loc_57d9;
        case 0x57de: goto loc_57de;
        case 0x57e3: goto loc_57e3;
        case 0x57e8: goto loc_57e8;
        case 0x57ed: goto loc_57ed;
        case 0x57f2: goto loc_57f2;
        case 0x57f7: goto loc_57f7;
        case 0x57fc: goto loc_57fc;
        case 0x5806: goto loc_5806;
        case 0x580b: goto loc_580b;
        case 0x580c: goto loc_580c;
        case 0x580f: goto loc_580f;
        case 0x5810: goto loc_5810;
        case 0x5813: goto loc_5813;
        case 0x5816: goto loc_5816;
        case 0x5818: goto loc_5818;
        case 0x581b: goto loc_581b;
        case 0x581e: goto loc_581e;
        case 0x5824: goto loc_5824;
        case 0x582a: goto loc_582a;
        case 0x5838: goto loc_5838;
        case 0x583e: goto loc_583e;
        case 0x5843: goto loc_5843;
        case 0x584f: goto loc_584f;
        case 0x5850: goto loc_5850;
        case 0x5856: goto loc_5856;
        case 0x5857: goto loc_5857;
        case 0x5859: goto loc_5859;
        case 0x585b: goto loc_585b;
        case 0x585c: goto loc_585c;
        case 0x5862: goto loc_5862;
        case 0x5867: goto loc_5867;
        case 0x5868: goto loc_5868;
        case 0x586f: goto loc_586f;
        case 0x5874: goto loc_5874;
        case 0x5875: goto loc_5875;
        case 0x5879: goto loc_5879;
        case 0x587a: goto loc_587a;
        case 0x587e: goto loc_587e;
        case 0x5883: goto loc_5883;
        case 0x5888: goto loc_5888;
        case 0x588a: goto loc_588a;
        case 0x588d: goto loc_588d;
        case 0x5892: goto loc_5892;
        case 0x5897: goto loc_5897;
        case 0x589c: goto loc_589c;
        case 0x58a1: goto loc_58a1;
        case 0x58a6: goto loc_58a6;
        case 0x58a9: goto loc_58a9;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5751:
    /* LD A,($d396) */
    /* 1f:5751 */     ctx->a = gb_read8(ctx, 0xd396);
    /* AND $01 */
    /* 1f:5754 */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:5756 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5759;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5759:
    /* JP $7a85 */
    /* 1f:5759 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_575c:
    /* LD HL,$431d */
    /* 1f:575c */     ctx->hl = 0x431d;
    /* CALL $7a7f */
    /* 1f:575f */     gb_push16(ctx, 0x5762);
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5762:
    /* LD HL,$d32f */
    /* 1f:5762 */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:5765 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* JP $6327 */
    /* 1f:5767 */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_5768:
    /* DAA */
    /* 1f:5768 */     gb_daa(ctx);
    /* LD H,E */
    /* 1f:5769 */     ctx->h = ctx->e;
    /* CALL Z,$9657 */
    /* 1f:576a */     if (ctx->f_z) {
        gb_push16(ctx, 0x576d);
        ctx->pc = 0x9657;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x576d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_576d; /* fallthrough */
loc_576b:
    /* LD D,A */
    /* 1f:576b */     ctx->d = ctx->a;
    /* SUB (HL) */
    /* 1f:576c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x576d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_576d:
    /* LD D,A */
    /* 1f:576d */     ctx->d = ctx->a;
    /* POP DE */
    /* 1f:576e */     ctx->de = gb_pop16(ctx);
    /* LD D,A */
    /* 1f:576f */     ctx->d = ctx->a;
    /* SBC A,H */
    /* 1f:5770 */     gb_sbc8(ctx, ctx->h);
    /* LD D,A */
    /* 1f:5771 */     ctx->d = ctx->a;
    /* SUB $57 */
    /* 1f:5772 */     gb_sub8(ctx, 0x57);
    /* AND D */
    /* 1f:5774 */     gb_and8(ctx, ctx->d);
    ctx->pc = 0x5775;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5775:
    /* LD D,A */
    /* 1f:5775 */     ctx->d = ctx->a;
    ctx->pc = 0x5776;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5776 in bank 31 */
    return;
loc_577a:
    /* LDH ($FF00+$57),A */
    /* 1f:577a */     gb_write8(ctx, 0xff57, ctx->a);
    ctx->pc = 0x577c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_577c:
    /* XOR (HL) */
    /* 1f:577c */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 1f:577d */     ctx->d = ctx->a;
    /* PUSH HL */
    /* 1f:577e */     gb_push16(ctx, ctx->hl);
    /* LD D,A */
    /* 1f:577f */     ctx->d = ctx->a;
    /* OR H */
    /* 1f:5780 */     gb_or8(ctx, ctx->h);
    /* LD D,A */
    /* 1f:5781 */     ctx->d = ctx->a;
    /* LD ($ba57),A */
    /* 1f:5782 */     gb_write8(ctx, 0xba57, ctx->a);
    /* LD D,A */
    /* 1f:5785 */     ctx->d = ctx->a;
    /* RST $28 */
    /* 1f:5786 */     gb_push16(ctx, 0x5787);
    ctx->pc = 0x28;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5787; /* fallthrough */
loc_5784:
    /* CP D */
    /* 1f:5784 */     gb_cp8(ctx, ctx->d);
    /* LD D,A */
    /* 1f:5785 */     ctx->d = ctx->a;
    /* RST $28 */
    /* 1f:5786 */     gb_push16(ctx, 0x5787);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5787:
    /* LD D,A */
    /* 1f:5787 */     ctx->d = ctx->a;
    /* RET NZ */
    /* 1f:5788 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5789;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5789:
    /* LD D,A */
    /* 1f:5789 */     ctx->d = ctx->a;
    ctx->pc = 0x578a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x578a in bank 31 */
    return;
loc_57c0:
    /* ADD A,B */
    /* 1f:57c0 */     gb_add8(ctx, ctx->b);
    /* AND $20 */
    /* 1f:57c1 */     gb_and8(ctx, 0x20);
    /* LD H,D */
    /* 1f:57c3 */     ctx->h = ctx->d;
    /* RST $00 */
    /* 1f:57c4 */     gb_push16(ctx, 0x57c5);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57c5:
    /* LD ($0080),SP */
    /* 1f:57c5 */     gb_write16(ctx, 0x0080, ctx->sp);
    /* JR NZ,121 */
    /* 1f:57c8 */     if (!ctx->f_z) {
        ctx->pc = 0x5843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57ca:
    /* RST $00 */
    /* 1f:57ca */     gb_push16(ctx, 0x57cb);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57cb:
    /* LD ($2080),SP */
    /* 1f:57cb */     gb_write16(ctx, 0x2080, ctx->sp);
    /* ADC A,D */
    /* 1f:57ce */     gb_adc8(ctx, ctx->d);
    /* ADD A,A */
    /* 1f:57cf */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57d0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57d1 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-105 */
    /* 1f:57d2 */     if (!ctx->f_z) {
        ctx->pc = 0x576b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_57d4:
    /* ADD A,A */
    /* 1f:57d4 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57d5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57d6 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-100 */
    /* 1f:57d7 */     if (!ctx->f_z) {
        ctx->pc = 0x5775;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57d9:
    /* ADD A,A */
    /* 1f:57d9 */     gb_add8(ctx, ctx->a);
    /* INC (HL) */
    /* 1f:57da */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,B */
    /* 1f:57db */     gb_add8(ctx, ctx->b);
    /* JR NZ,-118 */
    /* 1f:57dc */     if (!ctx->f_z) {
        ctx->pc = 0x5768;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57de;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57de:
    /* ADD A,A */
    /* 1f:57de */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57df */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57e0 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-105 */
    /* 1f:57e1 */     if (!ctx->f_z) {
        ctx->pc = 0x577a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57e3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57e3:
    /* ADD A,A */
    /* 1f:57e3 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57e5 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-100 */
    /* 1f:57e6 */     if (!ctx->f_z) {
        ctx->pc = 0x5784;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57e8:
    /* ADD A,A */
    /* 1f:57e8 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57ea */     gb_add8(ctx, ctx->b);
    /* JR NZ,-105 */
    /* 1f:57eb */     if (!ctx->f_z) {
        ctx->pc = 0x5784;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57ed:
    /* ADD A,A */
    /* 1f:57ed */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57ef */     gb_add8(ctx, ctx->b);
    /* JR NZ,-118 */
    /* 1f:57f0 */     if (!ctx->f_z) {
        ctx->pc = 0x577c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57f2:
    /* ADD A,A */
    /* 1f:57f2 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57f3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57f4 */     gb_add8(ctx, ctx->b);
    /* JR NZ,98 */
    /* 1f:57f5 */     if (!ctx->f_z) {
        ctx->pc = 0x5859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57f7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57f7:
    /* ADD A,A */
    /* 1f:57f7 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:57f8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:57f9 */     gb_add8(ctx, ctx->b);
    /* JR NZ,121 */
    /* 1f:57fa */     if (!ctx->f_z) {
        ctx->pc = 0x5875;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57fc:
    /* ADD A,A */
    /* 1f:57fc */     gb_add8(ctx, ctx->a);
    /* LD C,B */
    /* 1f:57fd */     ctx->c = ctx->b;
    /* LD HL,$d32f */
    /* 1f:57fe */     ctx->hl = 0xd32f;
    /* SET n,(HL) */
    /* 1f:5801 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $572c */
    /* 1f:5803 */     gb_push16(ctx, 0x5806);
    ctx->pc = 0x572c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5806:
    /* LD HL,$584b */
    /* 1f:5806 */     ctx->hl = 0x584b;
    /* JP $62f3 */
    /* 1f:5809 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_580b:
    /* LD H,D */
    /* 1f:580b */     ctx->h = ctx->d;
    ctx->pc = 0x580c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_580c:
    /* CALL $7a71 */
    /* 1f:580c */     gb_push16(ctx, 0x580f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_580f:
    /* RET NZ */
    /* 1f:580f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5810;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5810:
    /* CALL $7a75 */
    /* 1f:5810 */     gb_push16(ctx, 0x5813);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5813:
    /* CP $16 */
    /* 1f:5813 */     gb_cp8(ctx, 0x16);
    /* JP Z,$575c */
    /* 1f:5815 */     if (ctx->f_z) {
        ctx->pc = 0x575c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5818;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5818; /* fallthrough */
loc_5816:
    /* LD E,H */
    /* 1f:5816 */     ctx->e = ctx->h;
    /* LD D,A */
    /* 1f:5817 */     ctx->d = ctx->a;
    ctx->pc = 0x5818;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5818:
    /* LD HL,$5821 */
    /* 1f:5818 */     ctx->hl = 0x5821;
    ctx->pc = 0x581b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_581b:
    /* CALL $7a64 */
    /* 1f:581b */     gb_push16(ctx, 0x581e);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_581e:
    /* JP $5751 */
    /* 1f:581e */     gb_tick(ctx, 16);
    ctx->pc = 0x5751; return;
loc_5824:
    /* LD E,B */
    /* 1f:5824 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:5825 */     gb_add8(ctx, ctx->b);
    /* LD E,B */
    /* 1f:5826 */     ctx->e = ctx->b;
    /* LD D,A */
    /* 1f:5827 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 1f:5828 */     ctx->e = ctx->b;
    /* ADD A,L */
    /* 1f:5829 */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x582a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_582a:
    /* LD E,B */
    /* 1f:582a */     ctx->e = ctx->b;
    /* LD E,L */
    /* 1f:582b */     ctx->e = ctx->l;
    /* LD E,B */
    /* 1f:582c */     ctx->e = ctx->b;
    /* ADC A,D */
    /* 1f:582d */     gb_adc8(ctx, ctx->d);
    /* LD E,B */
    /* 1f:582e */     ctx->e = ctx->b;
    /* LD H,E */
    /* 1f:582f */     ctx->h = ctx->e;
    /* LD E,B */
    /* 1f:5830 */     ctx->e = ctx->b;
    /* ADC A,A */
    /* 1f:5831 */     gb_adc8(ctx, ctx->a);
    /* LD E,B */
    /* 1f:5832 */     ctx->e = ctx->b;
    /* LD L,C */
    /* 1f:5833 */     ctx->l = ctx->c;
    /* LD E,B */
    /* 1f:5834 */     ctx->e = ctx->b;
    /* SUB H */
    /* 1f:5835 */     gb_sub8(ctx, ctx->h);
    /* LD E,B */
    /* 1f:5836 */     ctx->e = ctx->b;
    /* LD L,A */
    /* 1f:5837 */     ctx->l = ctx->a;
    ctx->pc = 0x5838;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5838:
    /* LD E,B */
    /* 1f:5838 */     ctx->e = ctx->b;
    /* SBC A,C */
    /* 1f:5839 */     gb_sbc8(ctx, ctx->c);
    /* LD E,B */
    /* 1f:583a */     ctx->e = ctx->b;
    /* LD E,L */
    /* 1f:583b */     ctx->e = ctx->l;
    /* LD E,B */
    /* 1f:583c */     ctx->e = ctx->b;
    /* ADC A,D */
    /* 1f:583d */     gb_adc8(ctx, ctx->d);
    ctx->pc = 0x583e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_583e:
    /* LD E,B */
    /* 1f:583e */     ctx->e = ctx->b;
    /* LD D,A */
    /* 1f:583f */     ctx->d = ctx->a;
    /* LD E,B */
    /* 1f:5840 */     ctx->e = ctx->b;
    /* ADD A,L */
    /* 1f:5841 */     gb_add8(ctx, ctx->l);
    /* LD E,B */
    /* 1f:5842 */     ctx->e = ctx->b;
    ctx->pc = 0x5843;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5843:
    /* LD D,C */
    /* 1f:5843 */     ctx->d = ctx->c;
    /* LD E,B */
    /* 1f:5844 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:5845 */     gb_add8(ctx, ctx->b);
    /* LD E,B */
    /* 1f:5846 */     ctx->e = ctx->b;
    /* LD (HL),L */
    /* 1f:5847 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,B */
    /* 1f:5848 */     ctx->e = ctx->b;
    /* SBC A,(HL) */
    /* 1f:5849 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,B */
    /* 1f:584a */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:584b */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:584c */     gb_write8(ctx, 0xff20, ctx->a);
    /* SBC A,L */
    /* 1f:584e */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x584f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_584f:
    /* RST $00 */
    /* 1f:584f */     gb_push16(ctx, 0x5850);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5850:
    /* INC B */
    /* 1f:5850 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5851 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5852 */     gb_write8(ctx, 0xff20, ctx->a);
    /* AND A */
    /* 1f:5854 */     gb_and8(ctx, ctx->a);
    /* RST $00 */
    /* 1f:5855 */     gb_push16(ctx, 0x5856);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5856:
    /* INC B */
    /* 1f:5856 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5857;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5857:
    /* ADD A,B */
    /* 1f:5857 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5858 */     gb_write8(ctx, 0xff20, ctx->a);
    /* OR B */
    /* 1f:585a */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x585b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_585b; /* fallthrough */
loc_5859:
    /* JR NZ,-80 */
    /* 1f:5859 */     if (!ctx->f_z) {
        ctx->pc = 0x580b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x585b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_585b:
    /* RST $00 */
    /* 1f:585b */     gb_push16(ctx, 0x585c);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_585c:
    /* INC B */
    /* 1f:585c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:585d */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:585e */     gb_write8(ctx, 0xff20, ctx->a);
    /* OR (HL) */
    /* 1f:5860 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 1f:5861 */     gb_push16(ctx, 0x5862);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5862:
    /* INC B */
    /* 1f:5862 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5863 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 1f:5864 */     gb_sub8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5865 */     if (!ctx->f_z) {
        ctx->pc = 0x5824;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5867;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5867:
    /* RST $00 */
    /* 1f:5867 */     gb_push16(ctx, 0x5868);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5868:
    /* INC B */
    /* 1f:5868 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5869 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:586a */     gb_write8(ctx, 0xff20, ctx->a);
    /* CALL NZ,$04c7 */
    /* 1f:586c */     if (!ctx->f_z) {
        gb_push16(ctx, 0x586f);
        ctx->pc = 0x4c7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x586f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_586f:
    /* ADD A,B */
    /* 1f:586f */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5870 */     gb_write8(ctx, 0xff20, ctx->a);
    /* CP L */
    /* 1f:5872 */     gb_cp8(ctx, ctx->l);
    /* RST $00 */
    /* 1f:5873 */     gb_push16(ctx, 0x5874);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5874:
    /* INC B */
    /* 1f:5874 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5875;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5875:
    /* ADD A,B */
    /* 1f:5875 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5876 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:5877 */     if (!ctx->f_z) {
        ctx->pc = 0x5816;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5879;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5879:
    /* RST $00 */
    /* 1f:5879 */     gb_push16(ctx, 0x587a);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587a:
    /* INC B */
    /* 1f:587a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:587b */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:587c */     if (!ctx->f_z) {
        ctx->pc = 0x581b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x587e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_587e:
    /* ADD A,A */
    /* 1f:587e */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:587f */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5880 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-89 */
    /* 1f:5881 */     if (!ctx->f_z) {
        ctx->pc = 0x582a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5883;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5883:
    /* ADD A,A */
    /* 1f:5883 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5884 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5885 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-80 */
    /* 1f:5886 */     if (!ctx->f_z) {
        ctx->pc = 0x5838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5888;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5888:
    /* ADD A,A */
    /* 1f:5888 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5889 */     gb_rlca(ctx);
    ctx->pc = 0x588a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_588a:
    /* ADD A,B */
    /* 1f:588a */     gb_add8(ctx, ctx->b);
    /* JR NZ,-74 */
    /* 1f:588b */     if (!ctx->f_z) {
        ctx->pc = 0x5843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x588d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_588d:
    /* ADD A,A */
    /* 1f:588d */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:588e */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:588f */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5890 */     if (!ctx->f_z) {
        ctx->pc = 0x584f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5892;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5892:
    /* ADD A,A */
    /* 1f:5892 */     gb_add8(ctx, ctx->a);
    /* INC HL */
    /* 1f:5893 */     ctx->hl++;
    /* ADD A,B */
    /* 1f:5894 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-60 */
    /* 1f:5895 */     if (!ctx->f_z) {
        ctx->pc = 0x585b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5897;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5897:
    /* ADD A,A */
    /* 1f:5897 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5898 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5899 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:589a */     if (!ctx->f_z) {
        ctx->pc = 0x5859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x589c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_589c:
    /* ADD A,A */
    /* 1f:589c */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:589d */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:589e */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:589f */     if (!ctx->f_z) {
        ctx->pc = 0x583e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58a1:
    /* ADD A,A */
    /* 1f:58a1 */     gb_add8(ctx, ctx->a);
    /* DEC (HL) */
    /* 1f:58a2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $7b5c */
    /* 1f:58a3 */     gb_push16(ctx, 0x58a6);
    ctx->pc = 0x7b5c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58a6:
    /* CALL $572c */
    /* 1f:58a6 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x572c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58a9:
    /* LD HL,$584b */
    /* 1f:58a9 */     ctx->hl = 0x584b;
    /* JP $62f3 */
    /* 1f:58ac */     gb_tick(ctx, 16);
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
loc_7a7f:
    /* LD B,$04 */
    /* 1f:7a7f */     ctx->b = 0x04;
    /* LD C,$16 */
    /* 1f:7a81 */     ctx->c = 0x16;
    /* JR 12 */
    /* 1f:7a83 */     gb_tick(ctx, 12);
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

/* Function at 1f:58af */
void func_1f_58af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5751: goto loc_5751;
        case 0x5759: goto loc_5759;
        case 0x575c: goto loc_575c;
        case 0x5762: goto loc_5762;
        case 0x58af: goto loc_58af;
        case 0x58b2: goto loc_58b2;
        case 0x58b3: goto loc_58b3;
        case 0x58b6: goto loc_58b6;
        case 0x58bb: goto loc_58bb;
        case 0x58c1: goto loc_58c1;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5751:
    /* LD A,($d396) */
    /* 1f:5751 */     ctx->a = gb_read8(ctx, 0xd396);
    /* AND $01 */
    /* 1f:5754 */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:5756 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5759;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5759:
    /* JP $7a85 */
    /* 1f:5759 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_575c:
    /* LD HL,$431d */
    /* 1f:575c */     ctx->hl = 0x431d;
    /* CALL $7a7f */
    /* 1f:575f */     gb_push16(ctx, 0x5762);
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5762:
    /* LD HL,$d32f */
    /* 1f:5762 */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:5765 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* JP $6327 */
    /* 1f:5767 */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_58af:
    /* CALL $7a71 */
    /* 1f:58af */     gb_push16(ctx, 0x58b2);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58b2:
    /* RET NZ */
    /* 1f:58b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58b3:
    /* CALL $7a75 */
    /* 1f:58b3 */     gb_push16(ctx, 0x58b6);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58b6:
    /* CP $12 */
    /* 1f:58b6 */     gb_cp8(ctx, 0x12);
    /* JP Z,$575c */
    /* 1f:58b8 */     if (ctx->f_z) {
        ctx->pc = 0x575c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58bb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58bb:
    /* LD HL,$58c4 */
    /* 1f:58bb */     ctx->hl = 0x58c4;
    /* CALL $7a64 */
    /* 1f:58be */     gb_push16(ctx, 0x58c1);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58c1:
    /* JP $5751 */
    /* 1f:58c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x5751; return;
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
loc_7a7f:
    /* LD B,$04 */
    /* 1f:7a7f */     ctx->b = 0x04;
    /* LD C,$16 */
    /* 1f:7a81 */     ctx->c = 0x16;
    /* JR 12 */
    /* 1f:7a83 */     gb_tick(ctx, 12);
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

/* Function at 1f:58fd */
void func_1f_58fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5751: goto loc_5751;
        case 0x5759: goto loc_5759;
        case 0x575c: goto loc_575c;
        case 0x5762: goto loc_5762;
        case 0x580b: goto loc_580b;
        case 0x580c: goto loc_580c;
        case 0x580f: goto loc_580f;
        case 0x5810: goto loc_5810;
        case 0x5813: goto loc_5813;
        case 0x5816: goto loc_5816;
        case 0x5818: goto loc_5818;
        case 0x581b: goto loc_581b;
        case 0x581e: goto loc_581e;
        case 0x5824: goto loc_5824;
        case 0x582a: goto loc_582a;
        case 0x5838: goto loc_5838;
        case 0x583e: goto loc_583e;
        case 0x5843: goto loc_5843;
        case 0x584f: goto loc_584f;
        case 0x5850: goto loc_5850;
        case 0x5856: goto loc_5856;
        case 0x5857: goto loc_5857;
        case 0x5859: goto loc_5859;
        case 0x585b: goto loc_585b;
        case 0x585c: goto loc_585c;
        case 0x5862: goto loc_5862;
        case 0x5867: goto loc_5867;
        case 0x5868: goto loc_5868;
        case 0x586f: goto loc_586f;
        case 0x5874: goto loc_5874;
        case 0x5875: goto loc_5875;
        case 0x5879: goto loc_5879;
        case 0x587a: goto loc_587a;
        case 0x587e: goto loc_587e;
        case 0x5883: goto loc_5883;
        case 0x5887: goto loc_5887;
        case 0x5888: goto loc_5888;
        case 0x588a: goto loc_588a;
        case 0x588d: goto loc_588d;
        case 0x5892: goto loc_5892;
        case 0x5897: goto loc_5897;
        case 0x589c: goto loc_589c;
        case 0x58a1: goto loc_58a1;
        case 0x58a5: goto loc_58a5;
        case 0x58a6: goto loc_58a6;
        case 0x58a8: goto loc_58a8;
        case 0x58a9: goto loc_58a9;
        case 0x58bc: goto loc_58bc;
        case 0x58bf: goto loc_58bf;
        case 0x58c1: goto loc_58c1;
        case 0x58cb: goto loc_58cb;
        case 0x58d5: goto loc_58d5;
        case 0x58d6: goto loc_58d6;
        case 0x58d7: goto loc_58d7;
        case 0x58e8: goto loc_58e8;
        case 0x58ea: goto loc_58ea;
        case 0x58eb: goto loc_58eb;
        case 0x58f1: goto loc_58f1;
        case 0x58f7: goto loc_58f7;
        case 0x58fa: goto loc_58fa;
        case 0x58fc: goto loc_58fc;
        case 0x58fd: goto loc_58fd;
        case 0x58ff: goto loc_58ff;
        case 0x5900: goto loc_5900;
        case 0x5902: goto loc_5902;
        case 0x5903: goto loc_5903;
        case 0x5906: goto loc_5906;
        case 0x5908: goto loc_5908;
        case 0x5909: goto loc_5909;
        case 0x590c: goto loc_590c;
        case 0x590e: goto loc_590e;
        case 0x590f: goto loc_590f;
        case 0x5915: goto loc_5915;
        case 0x591a: goto loc_591a;
        case 0x591b: goto loc_591b;
        case 0x591f: goto loc_591f;
        case 0x5924: goto loc_5924;
        case 0x592f: goto loc_592f;
        case 0x5938: goto loc_5938;
        case 0x593d: goto loc_593d;
        case 0x5942: goto loc_5942;
        case 0x5951: goto loc_5951;
        case 0x5957: goto loc_5957;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5751:
    /* LD A,($d396) */
    /* 1f:5751 */     ctx->a = gb_read8(ctx, 0xd396);
    /* AND $01 */
    /* 1f:5754 */     gb_and8(ctx, 0x01);
    /* JP NZ,$7a7f */
    /* 1f:5756 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5759;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5759:
    /* JP $7a85 */
    /* 1f:5759 */     gb_tick(ctx, 16);
    ctx->pc = 0x7a85; return;
loc_575c:
    /* LD HL,$431d */
    /* 1f:575c */     ctx->hl = 0x431d;
    /* CALL $7a7f */
    /* 1f:575f */     gb_push16(ctx, 0x5762);
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5762:
    /* LD HL,$d32f */
    /* 1f:5762 */     ctx->hl = 0xd32f;
    /* RES n,(HL) */
    /* 1f:5765 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* JP $6327 */
    /* 1f:5767 */     gb_tick(ctx, 16);
    ctx->pc = 0x6327; return;
loc_580b:
    /* LD H,D */
    /* 1f:580b */     ctx->h = ctx->d;
    ctx->pc = 0x580c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_580c:
    /* CALL $7a71 */
    /* 1f:580c */     gb_push16(ctx, 0x580f);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_580f:
    /* RET NZ */
    /* 1f:580f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5810;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5810:
    /* CALL $7a75 */
    /* 1f:5810 */     gb_push16(ctx, 0x5813);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5813:
    /* CP $16 */
    /* 1f:5813 */     gb_cp8(ctx, 0x16);
    /* JP Z,$575c */
    /* 1f:5815 */     if (ctx->f_z) {
        ctx->pc = 0x575c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5818;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5818; /* fallthrough */
loc_5816:
    /* LD E,H */
    /* 1f:5816 */     ctx->e = ctx->h;
    /* LD D,A */
    /* 1f:5817 */     ctx->d = ctx->a;
    ctx->pc = 0x5818;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5818:
    /* LD HL,$5821 */
    /* 1f:5818 */     ctx->hl = 0x5821;
    ctx->pc = 0x581b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_581b:
    /* CALL $7a64 */
    /* 1f:581b */     gb_push16(ctx, 0x581e);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_581e:
    /* JP $5751 */
    /* 1f:581e */     gb_tick(ctx, 16);
    ctx->pc = 0x5751; return;
loc_5824:
    /* LD E,B */
    /* 1f:5824 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:5825 */     gb_add8(ctx, ctx->b);
    /* LD E,B */
    /* 1f:5826 */     ctx->e = ctx->b;
    /* LD D,A */
    /* 1f:5827 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 1f:5828 */     ctx->e = ctx->b;
    /* ADD A,L */
    /* 1f:5829 */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x582a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_582a:
    /* LD E,B */
    /* 1f:582a */     ctx->e = ctx->b;
    /* LD E,L */
    /* 1f:582b */     ctx->e = ctx->l;
    /* LD E,B */
    /* 1f:582c */     ctx->e = ctx->b;
    /* ADC A,D */
    /* 1f:582d */     gb_adc8(ctx, ctx->d);
    /* LD E,B */
    /* 1f:582e */     ctx->e = ctx->b;
    /* LD H,E */
    /* 1f:582f */     ctx->h = ctx->e;
    /* LD E,B */
    /* 1f:5830 */     ctx->e = ctx->b;
    /* ADC A,A */
    /* 1f:5831 */     gb_adc8(ctx, ctx->a);
    /* LD E,B */
    /* 1f:5832 */     ctx->e = ctx->b;
    /* LD L,C */
    /* 1f:5833 */     ctx->l = ctx->c;
    /* LD E,B */
    /* 1f:5834 */     ctx->e = ctx->b;
    /* SUB H */
    /* 1f:5835 */     gb_sub8(ctx, ctx->h);
    /* LD E,B */
    /* 1f:5836 */     ctx->e = ctx->b;
    /* LD L,A */
    /* 1f:5837 */     ctx->l = ctx->a;
    ctx->pc = 0x5838;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5838:
    /* LD E,B */
    /* 1f:5838 */     ctx->e = ctx->b;
    /* SBC A,C */
    /* 1f:5839 */     gb_sbc8(ctx, ctx->c);
    /* LD E,B */
    /* 1f:583a */     ctx->e = ctx->b;
    /* LD E,L */
    /* 1f:583b */     ctx->e = ctx->l;
    /* LD E,B */
    /* 1f:583c */     ctx->e = ctx->b;
    /* ADC A,D */
    /* 1f:583d */     gb_adc8(ctx, ctx->d);
    ctx->pc = 0x583e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_583e:
    /* LD E,B */
    /* 1f:583e */     ctx->e = ctx->b;
    /* LD D,A */
    /* 1f:583f */     ctx->d = ctx->a;
    /* LD E,B */
    /* 1f:5840 */     ctx->e = ctx->b;
    /* ADD A,L */
    /* 1f:5841 */     gb_add8(ctx, ctx->l);
    /* LD E,B */
    /* 1f:5842 */     ctx->e = ctx->b;
    ctx->pc = 0x5843;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5843:
    /* LD D,C */
    /* 1f:5843 */     ctx->d = ctx->c;
    /* LD E,B */
    /* 1f:5844 */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:5845 */     gb_add8(ctx, ctx->b);
    /* LD E,B */
    /* 1f:5846 */     ctx->e = ctx->b;
    /* LD (HL),L */
    /* 1f:5847 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,B */
    /* 1f:5848 */     ctx->e = ctx->b;
    /* SBC A,(HL) */
    /* 1f:5849 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,B */
    /* 1f:584a */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 1f:584b */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:584c */     gb_write8(ctx, 0xff20, ctx->a);
    /* SBC A,L */
    /* 1f:584e */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x584f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_584f:
    /* RST $00 */
    /* 1f:584f */     gb_push16(ctx, 0x5850);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5850:
    /* INC B */
    /* 1f:5850 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5851 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5852 */     gb_write8(ctx, 0xff20, ctx->a);
    /* AND A */
    /* 1f:5854 */     gb_and8(ctx, ctx->a);
    /* RST $00 */
    /* 1f:5855 */     gb_push16(ctx, 0x5856);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5856:
    /* INC B */
    /* 1f:5856 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5857;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5857:
    /* ADD A,B */
    /* 1f:5857 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5858 */     gb_write8(ctx, 0xff20, ctx->a);
    /* OR B */
    /* 1f:585a */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x585b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_585b; /* fallthrough */
loc_5859:
    /* JR NZ,-80 */
    /* 1f:5859 */     if (!ctx->f_z) {
        ctx->pc = 0x580b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x585b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_585b:
    /* RST $00 */
    /* 1f:585b */     gb_push16(ctx, 0x585c);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_585c:
    /* INC B */
    /* 1f:585c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:585d */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:585e */     gb_write8(ctx, 0xff20, ctx->a);
    /* OR (HL) */
    /* 1f:5860 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 1f:5861 */     gb_push16(ctx, 0x5862);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5862:
    /* INC B */
    /* 1f:5862 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5863 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 1f:5864 */     gb_sub8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5865 */     if (!ctx->f_z) {
        ctx->pc = 0x5824;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5867;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5867:
    /* RST $00 */
    /* 1f:5867 */     gb_push16(ctx, 0x5868);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5868:
    /* INC B */
    /* 1f:5868 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5869 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:586a */     gb_write8(ctx, 0xff20, ctx->a);
    /* CALL NZ,$04c7 */
    /* 1f:586c */     if (!ctx->f_z) {
        gb_push16(ctx, 0x586f);
        ctx->pc = 0x4c7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x586f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_586f:
    /* ADD A,B */
    /* 1f:586f */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 1f:5870 */     gb_write8(ctx, 0xff20, ctx->a);
    /* CP L */
    /* 1f:5872 */     gb_cp8(ctx, ctx->l);
    /* RST $00 */
    /* 1f:5873 */     gb_push16(ctx, 0x5874);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5874:
    /* INC B */
    /* 1f:5874 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5875;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5875:
    /* ADD A,B */
    /* 1f:5875 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5876 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:5877 */     if (!ctx->f_z) {
        ctx->pc = 0x5816;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5879;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5879:
    /* RST $00 */
    /* 1f:5879 */     gb_push16(ctx, 0x587a);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587a:
    /* INC B */
    /* 1f:587a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:587b */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:587c */     if (!ctx->f_z) {
        ctx->pc = 0x581b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x587e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_587e:
    /* ADD A,A */
    /* 1f:587e */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:587f */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5880 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-89 */
    /* 1f:5881 */     if (!ctx->f_z) {
        ctx->pc = 0x582a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5883;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5883:
    /* ADD A,A */
    /* 1f:5883 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5884 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5885 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-80 */
    /* 1f:5886 */     if (!ctx->f_z) {
        ctx->pc = 0x5838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5888;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_5888; /* fallthrough */
loc_5887:
    /* OR B */
    /* 1f:5887 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x5888;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5888:
    /* ADD A,A */
    /* 1f:5888 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5889 */     gb_rlca(ctx);
    ctx->pc = 0x588a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_588a:
    /* ADD A,B */
    /* 1f:588a */     gb_add8(ctx, ctx->b);
    /* JR NZ,-74 */
    /* 1f:588b */     if (!ctx->f_z) {
        ctx->pc = 0x5843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x588d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_588d:
    /* ADD A,A */
    /* 1f:588d */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:588e */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:588f */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5890 */     if (!ctx->f_z) {
        ctx->pc = 0x584f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5892;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5892:
    /* ADD A,A */
    /* 1f:5892 */     gb_add8(ctx, ctx->a);
    /* INC HL */
    /* 1f:5893 */     ctx->hl++;
    /* ADD A,B */
    /* 1f:5894 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-60 */
    /* 1f:5895 */     if (!ctx->f_z) {
        ctx->pc = 0x585b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5897;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5897:
    /* ADD A,A */
    /* 1f:5897 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:5898 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:5899 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:589a */     if (!ctx->f_z) {
        ctx->pc = 0x5859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x589c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_589c:
    /* ADD A,A */
    /* 1f:589c */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 1f:589d */     gb_rlca(ctx);
    /* ADD A,B */
    /* 1f:589e */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:589f */     if (!ctx->f_z) {
        ctx->pc = 0x583e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58a1:
    /* ADD A,A */
    /* 1f:58a1 */     gb_add8(ctx, ctx->a);
    /* DEC (HL) */
    /* 1f:58a2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $7b5c */
    /* 1f:58a3 */     gb_push16(ctx, 0x58a6);
    ctx->pc = 0x7b5c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    goto loc_58a6; /* fallthrough */
loc_58a5:
    /* LD A,E */
    /* 1f:58a5 */     ctx->a = ctx->e;
    ctx->pc = 0x58a6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58a6:
    /* CALL $572c */
    /* 1f:58a6 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x572c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_58a9; /* fallthrough */
loc_58a8:
    /* LD D,A */
    /* 1f:58a8 */     ctx->d = ctx->a;
    ctx->pc = 0x58a9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58a9:
    /* LD HL,$584b */
    /* 1f:58a9 */     ctx->hl = 0x584b;
    /* JP $62f3 */
    /* 1f:58ac */     gb_tick(ctx, 16);
    ctx->pc = 0x62f3; return;
loc_58bc:
    /* CALL NZ,$cd58 */
    /* 1f:58bc */     if (!ctx->f_z) {
        gb_push16(ctx, 0x58bf);
        ctx->pc = 0xcd58;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58bf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58bf:
    /* LD H,H */
    /* 1f:58bf */     ctx->h = ctx->h;
    /* LD A,D */
    /* 1f:58c0 */     ctx->a = ctx->d;
    ctx->pc = 0x58c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58c1:
    /* JP $5751 */
    /* 1f:58c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x5751; return;
loc_58cb:
    /* LD E,B */
    /* 1f:58cb */     ctx->e = ctx->b;
    /* LD H,$59 */
    /* 1f:58cc */     ctx->h = 0x59;
    /* LD HL,SP+88 */
    /* 1f:58ce */     gb_ld_hl_sp_n(ctx, 88);
    /* DEC HL */
    /* 1f:58d0 */     ctx->hl--;
    /* LD E,C */
    /* 1f:58d1 */     ctx->e = ctx->c;
    /* CP $58 */
    /* 1f:58d2 */     gb_cp8(ctx, 0x58);
    /* JR NC,89 */
    /* 1f:58d4 */     if (!ctx->f_c) {
        ctx->pc = 0x592f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58d6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_58d6; /* fallthrough */
loc_58d5:
    /* LD E,C */
    /* 1f:58d5 */     ctx->e = ctx->c;
    ctx->pc = 0x58d6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58d6:
    /* INC B */
    /* 1f:58d6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x58d7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58d7:
    /* LD E,C */
    /* 1f:58d7 */     ctx->e = ctx->c;
    /* DEC (HL) */
    /* 1f:58d8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,C */
    /* 1f:58d9 */     ctx->e = ctx->c;
    /* LD A,(BC) */
    /* 1f:58da */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,C */
    /* 1f:58db */     ctx->e = ctx->c;
    /* LD A,(HL-) */
    /* 1f:58dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 1f:58dc */     ctx->hl--;
    /* LD E,C */
    /* 1f:58dd */     ctx->e = ctx->c;
    /* STOP */
    /* 1f:58de */     gb_stop(ctx);
    /* CCF */
    /* 1f:58e0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,C */
    /* 1f:58e1 */     ctx->e = ctx->c;
    /* LD D,$59 */
    /* 1f:58e2 */     ctx->d = 0x59;
    /* LD B,H */
    /* 1f:58e4 */     ctx->b = ctx->h;
    /* LD E,C */
    /* 1f:58e5 */     ctx->e = ctx->c;
    /* ADD A,B */
    /* 1f:58e6 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 1f:58e7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58e8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_58e8:
    /* JR NZ,-99 */
    /* 1f:58e8 */     if (!ctx->f_z) {
        ctx->pc = 0x5887;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ea:
    /* RST $00 */
    /* 1f:58ea */     gb_push16(ctx, 0x58eb);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58eb:
    /* INC B */
    /* 1f:58eb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:58ec */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$20) */
    /* 1f:58ed */     ctx->a = gb_read8(ctx, 0xff20);
    /* SBC A,L */
    /* 1f:58ef */     gb_sbc8(ctx, ctx->l);
    /* RST $00 */
    /* 1f:58f0 */     gb_push16(ctx, 0x58f1);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58f1:
    /* INC B */
    /* 1f:58f1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:58f2 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$20) */
    /* 1f:58f3 */     ctx->a = gb_read8(ctx, 0xff20);
    /* LD A,E */
    /* 1f:58f5 */     ctx->a = ctx->e;
    /* RST $00 */
    /* 1f:58f6 */     gb_push16(ctx, 0x58f7);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58f7:
    /* INC B */
    /* 1f:58f7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:58f8 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$20) */
    /* 1f:58f9 */     ctx->a = gb_read8(ctx, 0xff20);
    /* ADC A,(HL) */
    /* 1f:58fb */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x58fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_58fc; /* fallthrough */
loc_58fa:
    /* JR NZ,-114 */
    /* 1f:58fa */     if (!ctx->f_z) {
        ctx->pc = 0x588a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58fc:
    /* RST $00 */
    /* 1f:58fc */     gb_push16(ctx, 0x58fd);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58fd:
    /* INC B */
    /* 1f:58fd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:58fe */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x58ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ff:
    /* RET NZ */
    /* 1f:58ff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5900;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5900:
    /* JR NZ,-90 */
    /* 1f:5900 */     if (!ctx->f_z) {
        ctx->pc = 0x58a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5902:
    /* RST $00 */
    /* 1f:5902 */     gb_push16(ctx, 0x5903);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5903:
    /* INC B */
    /* 1f:5903 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5904 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 1f:5905 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5906;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5906:
    /* JR NZ,-99 */
    /* 1f:5906 */     if (!ctx->f_z) {
        ctx->pc = 0x58a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5908:
    /* RST $00 */
    /* 1f:5908 */     gb_push16(ctx, 0x5909);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5909:
    /* INC B */
    /* 1f:5909 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:590a */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 1f:590b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x590c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_590c:
    /* JR NZ,-67 */
    /* 1f:590c */     if (!ctx->f_z) {
        ctx->pc = 0x58cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_590e:
    /* RST $00 */
    /* 1f:590e */     gb_push16(ctx, 0x590f);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_590f:
    /* INC B */
    /* 1f:590f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5910 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$20) */
    /* 1f:5911 */     ctx->a = gb_read8(ctx, 0xff20);
    /* CP L */
    /* 1f:5913 */     gb_cp8(ctx, ctx->l);
    /* RST $00 */
    /* 1f:5914 */     gb_push16(ctx, 0x5915);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5915:
    /* INC B */
    /* 1f:5915 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5916 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:5917 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5918 */     if (!ctx->f_z) {
        ctx->pc = 0x58d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x591a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_591a:
    /* RST $00 */
    /* 1f:591a */     gb_push16(ctx, 0x591b);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_591b:
    /* INC B */
    /* 1f:591b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 1f:591c */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:591d */     if (!ctx->f_z) {
        ctx->pc = 0x58bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x591f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_591f:
    /* ADD A,A */
    /* 1f:591f */     gb_add8(ctx, ctx->a);
    /* INC D */
    /* 1f:5920 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:5921 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:5922 */     if (!ctx->f_z) {
        ctx->pc = 0x58c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5924:
    /* ADD A,A */
    /* 1f:5924 */     gb_add8(ctx, ctx->a);
    /* LD ($2080),SP */
    /* 1f:5925 */     gb_write16(ctx, 0x2080, ctx->sp);
    /* LD A,E */
    /* 1f:5928 */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 1f:5929 */     gb_add8(ctx, ctx->a);
    /* LD ($2080),SP */
    /* 1f:592a */     gb_write16(ctx, 0x2080, ctx->sp);
    /* ADC A,(HL) */
    /* 1f:592d */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:592e */     gb_add8(ctx, ctx->a);
    ctx->pc = 0x592f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_592f:
    /* LD ($2080),SP */
    /* 1f:592f */     gb_write16(ctx, 0x2080, ctx->sp);
    /* AND (HL) */
    /* 1f:5932 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 1f:5933 */     gb_add8(ctx, ctx->a);
    /* INC D */
    /* 1f:5934 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:5935 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-99 */
    /* 1f:5936 */     if (!ctx->f_z) {
        ctx->pc = 0x58d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5938;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5938:
    /* ADD A,A */
    /* 1f:5938 */     gb_add8(ctx, ctx->a);
    /* INC D */
    /* 1f:5939 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:593a */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:593b */     if (!ctx->f_z) {
        ctx->pc = 0x58fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x593d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_593d:
    /* ADD A,A */
    /* 1f:593d */     gb_add8(ctx, ctx->a);
    /* INC D */
    /* 1f:593e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,B */
    /* 1f:593f */     gb_add8(ctx, ctx->b);
    /* JR NZ,-67 */
    /* 1f:5940 */     if (!ctx->f_z) {
        ctx->pc = 0x58ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5942;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5942:
    /* ADD A,A */
    /* 1f:5942 */     gb_add8(ctx, ctx->a);
    /* LD ($2080),SP */
    /* 1f:5943 */     gb_write16(ctx, 0x2080, ctx->sp);
    /* CP L */
    /* 1f:5946 */     gb_cp8(ctx, ctx->l);
    /* ADD A,A */
    /* 1f:5947 */     gb_add8(ctx, ctx->a);
    /* INC L */
    /* 1f:5948 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,$08 */
    /* 1f:5949 */     ctx->a = 0x08;
    /* LD ($d3be),A */
    /* 1f:594b */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636f */
    /* 1f:594e */     gb_push16(ctx, 0x5951);
    ctx->pc = 0x636f;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5951:
    /* LD HL,$598d */
    /* 1f:5951 */     ctx->hl = 0x598d;
    /* CALL $7abd */
    /* 1f:5954 */     gb_push16(ctx, 0x5957);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5957:
    /* JP $62f3 */
    /* 1f:5957 */     gb_tick(ctx, 16);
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
loc_7a7f:
    /* LD B,$04 */
    /* 1f:7a7f */     ctx->b = 0x04;
    /* LD C,$16 */
    /* 1f:7a81 */     ctx->c = 0x16;
    /* JR 12 */
    /* 1f:7a83 */     gb_tick(ctx, 12);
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

/* Function at 1f:595a */
void func_1f_595a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x595a: goto loc_595a;
        case 0x595d: goto loc_595d;
        case 0x5961: goto loc_5961;
        case 0x5967: goto loc_5967;
        case 0x596a: goto loc_596a;
        case 0x596d: goto loc_596d;
        case 0x5971: goto loc_5971;
        case 0x5976: goto loc_5976;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_595a:
    /* CALL $7a75 */
    /* 1f:595a */     gb_push16(ctx, 0x595d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_595d:
    /* CP $09 */
    /* 1f:595d */     gb_cp8(ctx, 0x09);
    /* JR Z,6 */
    /* 1f:595f */     if (ctx->f_z) {
        ctx->pc = 0x5967;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5961;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5961:
    /* LD HL,$597d */
    /* 1f:5961 */     ctx->hl = 0x597d;
    /* JP $7aeb */
    /* 1f:5964 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5967:
    /* CALL $7aa6 */
    /* 1f:5967 */     gb_push16(ctx, 0x596a);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_596a:
    /* JP Z,$6327 */
    /* 1f:596a */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x596d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_596d:
    /* CP $02 */
    /* 1f:596d */     gb_cp8(ctx, 0x02);
    /* JR Z,5 */
    /* 1f:596f */     if (ctx->f_z) {
        ctx->pc = 0x5976;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5971;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5971:
    /* LD A,$01 */
    /* 1f:5971 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:5973 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:5974 */     gb_tick(ctx, 12);
    ctx->pc = 0x5961; return;
loc_5976:
    /* XOR A */
    /* 1f:5976 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:5977 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$60 */
    /* 1f:5978 */     ctx->a = 0x60;
    /* LDH ($FF00+$1c),A */
    /* 1f:597a */     gb_write8(ctx, 0xff1c, ctx->a);
    /* RET */
    /* 1f:597c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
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

/* Function at 1f:5982 */
void func_1f_5982(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5982: goto loc_5982;
        case 0x5991: goto loc_5991;
        case 0x5997: goto loc_5997;
        case 0x59a1: goto loc_59a1;
        case 0x59a7: goto loc_59a7;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5982:
    /* LD HL,SP+-1 */
    /* 1f:5982 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD SP,0 */
    /* 1f:5984 */     gb_add_sp(ctx, 0);
    /* INC D */
    /* 1f:5986 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 1f:5987 */     /* NOP */
    /* LD (BC),A */
    /* 1f:5988 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 1f:5989 */     /* NOP */
    /* INC B */
    /* 1f:598a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 1f:598b */     /* NOP */
    /* LD B,$80 */
    /* 1f:598c */     ctx->b = 0x80;
    /* NOP */
    /* 1f:598e */     /* NOP */
    /* LD B,B */
    /* 1f:598f */     ctx->b = ctx->b;
    /* RET NZ */
    /* 1f:5990 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5991;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5991:
    /* ADD A,A */
    /* 1f:5991 */     gb_add8(ctx, ctx->a);
    /* LD BC,$0080 */
    /* 1f:5992 */     ctx->bc = 0x0080;
    /* LD H,B */
    /* 1f:5995 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 1f:5996 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5997;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5997:
    /* ADD A,A */
    /* 1f:5997 */     gb_add8(ctx, ctx->a);
    /* LD BC,$103e */
    /* 1f:5998 */     ctx->bc = 0x103e;
    /* LD ($d3be),A */
    /* 1f:599b */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $6360 */
    /* 1f:599e */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x6360;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_59a1:
    /* LD HL,$59d5 */
    /* 1f:59a1 */     ctx->hl = 0x59d5;
    /* CALL $7abd */
    /* 1f:59a4 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59a7:
    /* JP $62f8 */
    /* 1f:59a7 */     gb_tick(ctx, 16);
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

/* Function at 1f:59aa */
void func_1f_59aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59aa: goto loc_59aa;
        case 0x59ad: goto loc_59ad;
        case 0x59b1: goto loc_59b1;
        case 0x59b7: goto loc_59b7;
        case 0x59ba: goto loc_59ba;
        case 0x59bd: goto loc_59bd;
        case 0x59c1: goto loc_59c1;
        case 0x59c6: goto loc_59c6;
        case 0x59ce: goto loc_59ce;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_59aa:
    /* CALL $7a75 */
    /* 1f:59aa */     gb_push16(ctx, 0x59ad);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ad:
    /* CP $03 */
    /* 1f:59ad */     gb_cp8(ctx, 0x03);
    /* JR Z,6 */
    /* 1f:59af */     if (ctx->f_z) {
        ctx->pc = 0x59b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59b1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59b1:
    /* LD HL,$59d1 */
    /* 1f:59b1 */     ctx->hl = 0x59d1;
    /* JP $7aeb */
    /* 1f:59b4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_59b7:
    /* CALL $7aa6 */
    /* 1f:59b7 */     gb_push16(ctx, 0x59ba);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ba:
    /* JP Z,$6327 */
    /* 1f:59ba */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59bd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59bd:
    /* CP $08 */
    /* 1f:59bd */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 1f:59bf */     if (ctx->f_z) {
        ctx->pc = 0x59c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59c1:
    /* LD A,$01 */
    /* 1f:59c1 */     ctx->a = 0x01;
    /* LD (BC),A */
    /* 1f:59c3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR -21 */
    /* 1f:59c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x59b1; return;
loc_59c6:
    /* XOR A */
    /* 1f:59c6 */     gb_xor8(ctx, ctx->a);
    /* LD (BC),A */
    /* 1f:59c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$59db */
    /* 1f:59c8 */     ctx->hl = 0x59db;
    /* CALL $7abd */
    /* 1f:59cb */     gb_push16(ctx, 0x59ce);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_59ce:
    /* JP $7a85 */
    /* 1f:59ce */     gb_tick(ctx, 16);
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

/* Function at 1f:59d2 */
void func_1f_59d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59d9: goto loc_59d9;
        case 0x59e4: goto loc_59e4;
        case 0x5a49: goto loc_5a49;
        case 0x5a4c: goto loc_5a4c;
        case 0x5a52: goto loc_5a52;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_59d2:
    /* AND B */
    /* 1f:59d2 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 1f:59d3 */     /* NOP */
    /* RET NZ */
    /* 1f:59d4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d5:
    /* ADD A,B */
    /* 1f:59d5 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:59d6 */     /* NOP */
    /* JR NZ,112 */
    /* 1f:59d7 */     if (!ctx->f_z) {
        ctx->pc = 0x5a49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d9:
    /* ADD A,B */
    /* 1f:59d9 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:59da */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:59db */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:59dc */     /* NOP */
    /* LD H,B */
    /* 1f:59dd */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 1f:59de */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 1f:59df */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 1f:59e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $6360 */
    /* 1f:59e1 */     gb_push16(ctx, 0x59e4);
    ctx->pc = 0x6360;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_59e4:
    /* LD HL,$5a07 */
    /* 1f:59e4 */     ctx->hl = 0x5a07;
    /* JP $62f8 */
    /* 1f:59e7 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f8; return;
loc_5a49:
    /* CALL $6365 */
    /* 1f:5a49 */     gb_push16(ctx, 0x5a4c);
    ctx->pc = 0x6365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a4c:
    /* LD HL,$5b5b */
    /* 1f:5a4c */     ctx->hl = 0x5b5b;
    /* CALL $7abd */
    /* 1f:5a4f */     gb_push16(ctx, 0x5a52);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5a52:
    /* JP $62f3 */
    /* 1f:5a52 */     gb_tick(ctx, 16);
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

/* Function at 1f:59ea */
void func_1f_59ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59ea: goto loc_59ea;
        case 0x59ed: goto loc_59ed;
        case 0x59ee: goto loc_59ee;
        case 0x59f1: goto loc_59f1;
        case 0x59f6: goto loc_59f6;
        case 0x59fc: goto loc_59fc;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_59ea:
    /* CALL $7a71 */
    /* 1f:59ea */     gb_push16(ctx, 0x59ed);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ed:
    /* RET NZ */
    /* 1f:59ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59ee:
    /* CALL $7a75 */
    /* 1f:59ee */     gb_push16(ctx, 0x59f1);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59f1:
    /* CP $05 */
    /* 1f:59f1 */     gb_cp8(ctx, 0x05);
    /* JP Z,$632d */
    /* 1f:59f3 */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59f6:
    /* LD HL,$59ff */
    /* 1f:59f6 */     ctx->hl = 0x59ff;
    /* CALL $7a64 */
    /* 1f:59f9 */     gb_push16(ctx, 0x59fc);
    ctx->pc = 0x7a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59fc:
    /* JP $7a85 */
    /* 1f:59fc */     gb_tick(ctx, 16);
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

/* Function at 1f:5a18 */
void func_1f_5a18(GBContext* ctx) {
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
        case 0x5a18: goto loc_5a18;
        case 0x5a21: goto loc_5a21;
        case 0x5a24: goto loc_5a24;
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
loc_5a18:
    /* DEC B */
    /* 1f:5a18 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,($d371) */
    /* 1f:5a19 */     ctx->a = gb_read8(ctx, 0xd371);
    /* CP $0f */
    /* 1f:5a1c */     gb_cp8(ctx, 0x0f);
    /* JP Z,$6385 */
    /* 1f:5a1e */     if (ctx->f_z) {
        ctx->pc = 0x6385;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5a21:
    /* CALL $636f */
    /* 1f:5a21 */     gb_push16(ctx, 0x5a24);
    ctx->pc = 0x636f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a24:
    /* LD HL,$5a38 */
    /* 1f:5a24 */     ctx->hl = 0x5a38;
    /* JP $62f8 */
    /* 1f:5a27 */     gb_tick(ctx, 16);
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

/* Function at 1f:5a2a */
void func_1f_5a2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a2a: goto loc_5a2a;
        case 0x5a2d: goto loc_5a2d;
        case 0x5a32: goto loc_5a32;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5a2a:
    /* CALL $7a75 */
    /* 1f:5a2a */     gb_push16(ctx, 0x5a2d);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a2d:
    /* CP $02 */
    /* 1f:5a2d */     gb_cp8(ctx, 0x02);
    /* JP Z,$632d */
    /* 1f:5a2f */     if (ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a32;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5a32:
    /* LD HL,$5a3e */
    /* 1f:5a32 */     ctx->hl = 0x5a3e;
    /* JP $7a85 */
    /* 1f:5a35 */     gb_tick(ctx, 16);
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

/* Function at 1f:5a38 */
void func_1f_5a38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a38: goto loc_5a38;
        case 0x5a3e: goto loc_5a3e;
        case 0x5a44: goto loc_5a44;
        case 0x5a49: goto loc_5a49;
        case 0x5a4c: goto loc_5a4c;
        case 0x5a52: goto loc_5a52;
        case 0x62f3: goto loc_62f3;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5a38:
    /* ADD A,B */
    /* 1f:5a38 */     gb_add8(ctx, ctx->b);
    /* EI */
    /* 1f:5a39 */     ctx->ime_pending = 1;
    /* LD H,B */
    /* 1f:5a3a */     ctx->h = ctx->b;
    /* JP NC,$01c7 */
    /* 1f:5a3b */     if (!ctx->f_c) {
        ctx->pc = 0x1c7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a3e:
    /* ADD A,B */
    /* 1f:5a3e */     gb_add8(ctx, ctx->b);
    /* EI */
    /* 1f:5a3f */     ctx->ime_pending = 1;
    /* LD B,B */
    /* 1f:5a40 */     ctx->b = ctx->b;
    /* JP NC,$02c7 */
    /* 1f:5a41 */     if (!ctx->f_c) {
        ctx->pc = 0x2c7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a44:
    /* LD A,$02 */
    /* 1f:5a44 */     ctx->a = 0x02;
    /* LD ($d3be),A */
    /* 1f:5a46 */     gb_write8(ctx, 0xd3be, ctx->a);
    ctx->pc = 0x5a49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a49:
    /* CALL $6365 */
    /* 1f:5a49 */     gb_push16(ctx, 0x5a4c);
    ctx->pc = 0x6365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a4c:
    /* LD HL,$5b5b */
    /* 1f:5a4c */     ctx->hl = 0x5b5b;
    /* CALL $7abd */
    /* 1f:5a4f */     gb_push16(ctx, 0x5a52);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5a52:
    /* JP $62f3 */
    /* 1f:5a52 */     gb_tick(ctx, 16);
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

/* Function at 1f:5a55 */
void func_1f_5a55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a55: goto loc_5a55;
        case 0x5a58: goto loc_5a58;
        case 0x5a59: goto loc_5a59;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a63: goto loc_5a63;
        case 0x5a69: goto loc_5a69;
        case 0x5a6c: goto loc_5a6c;
        case 0x5a6f: goto loc_5a6f;
        case 0x5a78: goto loc_5a78;
        case 0x6327: goto loc_6327;
        case 0x632d: goto loc_632d;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        case 0x7aeb: goto loc_7aeb;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_5a55:
    /* CALL $7a71 */
    /* 1f:5a55 */     gb_push16(ctx, 0x5a58);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a58:
    /* RET NZ */
    /* 1f:5a58 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a59;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a59:
    /* LD A,$01 */
    /* 1f:5a59 */     ctx->a = 0x01;
    /* LD (DE),A */
    /* 1f:5a5b */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $7a75 */
    /* 1f:5a5c */     gb_push16(ctx, 0x5a5f);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5a5f:
    /* CP $71 */
    /* 1f:5a5f */     gb_cp8(ctx, 0x71);
    /* JR Z,6 */
    /* 1f:5a61 */     if (ctx->f_z) {
        ctx->pc = 0x5a69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a63;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a63:
    /* LD HL,$5a7b */
    /* 1f:5a63 */     ctx->hl = 0x5a7b;
    /* JP $7aeb */
    /* 1f:5a66 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aeb; return;
loc_5a69:
    /* CALL $7aa6 */
    /* 1f:5a69 */     gb_push16(ctx, 0x5a6c);
    ctx->pc = 0x7aa6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a6c:
    /* JP Z,$6327 */
    /* 1f:5a6c */     if (ctx->f_z) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a6f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a6f:
    /* LD A,$60 */
    /* 1f:5a6f */     ctx->a = 0x60;
    /* LD (BC),A */
    /* 1f:5a71 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$5b61 */
    /* 1f:5a72 */     ctx->hl = 0x5b61;
    /* CALL $7abd */
    /* 1f:5a75 */     gb_push16(ctx, 0x5a78);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5a78:
    /* JP $7a85 */
    /* 1f:5a78 */     gb_tick(ctx, 16);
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

/* Function at 1f:5b50 */
void func_1f_5b50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aff: goto loc_5aff;
        case 0x5b02: goto loc_5b02;
        case 0x5b06: goto loc_5b06;
        case 0x5b0a: goto loc_5b0a;
        case 0x5b0e: goto loc_5b0e;
        case 0x5b12: goto loc_5b12;
        case 0x5b16: goto loc_5b16;
        case 0x5b1a: goto loc_5b1a;
        case 0x5b1e: goto loc_5b1e;
        case 0x5b22: goto loc_5b22;
        case 0x5b26: goto loc_5b26;
        case 0x5b2a: goto loc_5b2a;
        case 0x5b2e: goto loc_5b2e;
        case 0x5b32: goto loc_5b32;
        case 0x5b36: goto loc_5b36;
        case 0x5b3a: goto loc_5b3a;
        case 0x5b3e: goto loc_5b3e;
        case 0x5b42: goto loc_5b42;
        case 0x5b46: goto loc_5b46;
        case 0x5b4a: goto loc_5b4a;
        case 0x5b50: goto loc_5b50;
        case 0x5b5f: goto loc_5b5f;
        case 0x5b6f: goto loc_5b6f;
        case 0x5b75: goto loc_5b75;
        case 0x62f8: goto loc_62f8;
        case 0x7a85: goto loc_7a85;
        case 0x7a91: goto loc_7a91;
        case 0x7a97: goto loc_7a97;
        default: break;
    }

loc_5aff:
    /* NOP */
    /* 1f:5aff */     /* NOP */
    /* ADD A,B */
    /* 1f:5b00 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b01 */     gb_push16(ctx, 0x5b02);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b02:
    /* ADD A,B */
    /* 1f:5b02 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5b03 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b04 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b05 */     gb_push16(ctx, 0x5b06);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b06:
    /* LD L,B */
    /* 1f:5b06 */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:5b07 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b08 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b09 */     gb_push16(ctx, 0x5b0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0a:
    /* LD L,B */
    /* 1f:5b0a */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:5b0b */     /* NOP */
    /* ADD A,B */
    /* 1f:5b0c */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b0d */     gb_push16(ctx, 0x5b0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0e:
    /* LD L,B */
    /* 1f:5b0e */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:5b0f */     /* NOP */
    /* ADD A,B */
    /* 1f:5b10 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b11 */     gb_push16(ctx, 0x5b12);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b12:
    /* LD L,B */
    /* 1f:5b12 */     ctx->l = ctx->b;
    /* NOP */
    /* 1f:5b13 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b14 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b15 */     gb_push16(ctx, 0x5b16);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b16:
    /* LD A,B */
    /* 1f:5b16 */     ctx->a = ctx->b;
    /* NOP */
    /* 1f:5b17 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b18 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b19 */     gb_push16(ctx, 0x5b1a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b1a:
    /* LD A,B */
    /* 1f:5b1a */     ctx->a = ctx->b;
    /* NOP */
    /* 1f:5b1b */     /* NOP */
    /* AND B */
    /* 1f:5b1c */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b1d */     gb_push16(ctx, 0x5b1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b1e:
    /* LD B,B */
    /* 1f:5b1e */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b1f */     /* NOP */
    /* AND B */
    /* 1f:5b20 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b21 */     gb_push16(ctx, 0x5b22);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b22:
    /* LD B,B */
    /* 1f:5b22 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b23 */     /* NOP */
    /* AND B */
    /* 1f:5b24 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b25 */     gb_push16(ctx, 0x5b26);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b26:
    /* LD B,B */
    /* 1f:5b26 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b27 */     /* NOP */
    /* AND B */
    /* 1f:5b28 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b29 */     gb_push16(ctx, 0x5b2a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2a:
    /* LD B,B */
    /* 1f:5b2a */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b2b */     /* NOP */
    /* AND B */
    /* 1f:5b2c */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b2d */     gb_push16(ctx, 0x5b2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2e:
    /* LD B,B */
    /* 1f:5b2e */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b2f */     /* NOP */
    /* AND B */
    /* 1f:5b30 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b31 */     gb_push16(ctx, 0x5b32);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b32:
    /* LD B,B */
    /* 1f:5b32 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b33 */     /* NOP */
    /* AND B */
    /* 1f:5b34 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b35 */     gb_push16(ctx, 0x5b36);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b36:
    /* LD B,B */
    /* 1f:5b36 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b37 */     /* NOP */
    /* AND B */
    /* 1f:5b38 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b39 */     gb_push16(ctx, 0x5b3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b3a:
    /* LD B,B */
    /* 1f:5b3a */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b3b */     /* NOP */
    /* AND B */
    /* 1f:5b3c */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b3d */     gb_push16(ctx, 0x5b3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b3e:
    /* LD B,B */
    /* 1f:5b3e */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b3f */     /* NOP */
    /* AND B */
    /* 1f:5b40 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b41 */     gb_push16(ctx, 0x5b42);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b42:
    /* LD B,B */
    /* 1f:5b42 */     ctx->b = ctx->b;
    /* NOP */
    /* 1f:5b43 */     /* NOP */
    /* AND B */
    /* 1f:5b44 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b45 */     gb_push16(ctx, 0x5b46);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b46:
    /* NOP */
    /* 1f:5b46 */     /* NOP */
    /* NOP */
    /* 1f:5b47 */     /* NOP */
    /* AND B */
    /* 1f:5b48 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 1f:5b49 */     gb_push16(ctx, 0x5b4a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b4a:
    /* NOP */
    /* 1f:5b4a */     /* NOP */
    /* NOP */
    /* 1f:5b4b */     /* NOP */
    /* ADD A,B */
    /* 1f:5b4c */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 1f:5b4d */     gb_cp8(ctx, 0x80);
    /* NOP */
    /* 1f:5b4f */     /* NOP */
    ctx->pc = 0x5b50;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b50:
    /* ADD A,B */
    /* 1f:5b50 */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 1f:5b51 */     gb_cp8(ctx, 0x80);
    /* NOP */
    /* 1f:5b53 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b54 */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 1f:5b55 */     gb_cp8(ctx, 0x80);
    /* NOP */
    /* 1f:5b57 */     /* NOP */
    /* ADD A,B */
    /* 1f:5b58 */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 1f:5b59 */     gb_cp8(ctx, 0x80);
    /* ADD A,B */
    /* 1f:5b5b */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5b5c */     /* NOP */
    /* JR NZ,-96 */
    /* 1f:5b5d */     if (!ctx->f_z) {
        ctx->pc = 0x5aff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b5f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5b5f:
    /* ADD A,C */
    /* 1f:5b5f */     gb_add8(ctx, ctx->c);
    /* LD (BC),A */
    /* 1f:5b60 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 1f:5b61 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 1f:5b62 */     /* NOP */
    /* LD H,B */
    /* 1f:5b63 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 1f:5b64 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1f:5b64 */     ctx->hl++;
    /* ADD A,(HL) */
    /* 1f:5b65 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 1f:5b66 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$0c */
    /* 1f:5b67 */     ctx->a = 0x0c;
    /* LD ($d3be),A */
    /* 1f:5b69 */     gb_write8(ctx, 0xd3be, ctx->a);
    /* CALL $636a */
    /* 1f:5b6c */     gb_push16(ctx, 0x5b6f);
    ctx->pc = 0x636a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5b6f:
    /* LD HL,$5bb2 */
    /* 1f:5b6f */     ctx->hl = 0x5bb2;
    /* CALL $7abd */
    /* 1f:5b72 */     gb_push16(ctx, 0x5b75);
    ctx->pc = 0x7abd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b75:
    /* JP $62f8 */
    /* 1f:5b75 */     gb_tick(ctx, 16);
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

/* Function at 1f:5b78 */
