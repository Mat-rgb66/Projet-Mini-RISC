#include "prototypes.h"
#include "fast_wait.h"
void func_29_7bde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc4: goto loc_7bc4;
        case 0x7bde: goto loc_7bde;
        case 0x7be5: goto loc_7be5;
        case 0x7be6: goto loc_7be6;
        case 0x7be7: goto loc_7be7;
        case 0x7be8: goto loc_7be8;
        case 0x7be9: goto loc_7be9;
        case 0x7bec: goto loc_7bec;
        case 0x7bfc: goto loc_7bfc;
        default: break;
    }

loc_7bc4:
    /* LD BC,$0701 */
    /* 29:7bc4 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 29:7bc7 */     gb_rlca(ctx);
    /* RRCA */
    /* 29:7bc8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 29:7bc9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 29:7bcc */     gb_tick(ctx, 12);
    ctx->pc = 0x7be5; return;
loc_7bde:
    /* ADD A,B */
    /* 29:7bde */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7bdf */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:7be0 */     /* NOP */
    /* NOP */
    /* 29:7be1 */     /* NOP */
    /* CP $00 */
    /* 29:7be2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 29:7be4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x7be6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7be6; /* fallthrough */
loc_7be5:
    /* NOP */
    /* 29:7be5 */     /* NOP */
    ctx->pc = 0x7be6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7be6:
    /* RST $38 */
    /* 29:7be6 */     gb_push16(ctx, 0x7be7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be7:
    /* RST $38 */
    /* 29:7be7 */     gb_push16(ctx, 0x7be8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be8:
    /* RST $38 */
    /* 29:7be8 */     gb_push16(ctx, 0x7be9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be9:
    /* NOP */
    /* 29:7be9 */     /* NOP */
    /* NOP */
    /* 29:7bea */     /* NOP */
    /* RST $38 */
    /* 29:7beb */     gb_push16(ctx, 0x7bec);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bec:
    /* CP $ff */
    /* 29:7bec */     gb_cp8(ctx, 0xff);
    /* LD BC,$8001 */
    /* 29:7bee */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 29:7bf1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7bf2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7bf3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7bf4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7bf5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 29:7bf6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 29:7bf8 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 29:7bfa */     if (ctx->f_c) {
        ctx->pc = 0x7bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7bfc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7bfc:
    /* JR -24 */
    /* 29:7bfc */     gb_tick(ctx, 12);
    ctx->pc = 0x7be6; return;
}

/* Function at 29:7d0d */
void func_29_7d0d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d0d: goto loc_7d0d;
        case 0x7d0f: goto loc_7d0f;
        case 0x7d14: goto loc_7d14;
        default: break;
    }

loc_7d0d:
    /* INC E */
    /* 29:7d0d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $30 */
    /* 29:7d0e */     gb_push16(ctx, 0x7d0f);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d0f:
    /* LD ($ff38),SP */
    /* 29:7d0f */     gb_write16(ctx, 0xff38, ctx->sp);
    /* LD L,B */
    /* 29:7d12 */     ctx->l = ctx->b;
    /* RST $18 */
    /* 29:7d13 */     gb_push16(ctx, 0x7d14);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d14:
    /* ADD SP,-97 */
    /* 29:7d14 */     gb_add_sp(ctx, -97);
    /* ADD SP,31 */
    /* 29:7d16 */     gb_add_sp(ctx, 31);
    /* JP HL */
    /* 29:7d18 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 29a9 */
void func_29a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29a7: goto loc_29a7;
        case 0x29a9: goto loc_29a9;
        case 0x29ac: goto loc_29ac;
        case 0x29ad: goto loc_29ad;
        case 0x29b7: goto loc_29b7;
        default: break;
    }

loc_29a7:
    /* LD A,(DE) */
    /* 29a7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $ee */
    /* 29a8 */     gb_cp8(ctx, 0xee);
    /* JR Z,1 */
    /* 29aa */     if (ctx->f_z) {
        ctx->pc = 0x29ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x29ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_29ac; /* fallthrough */
loc_29a9:
    /* XOR $28 */
    /* 29a9 */     gb_xor8(ctx, 0x28);
    /* LD BC,$1377 */
    /* 29ab */     ctx->bc = 0x1377;
    /* LD A,B */
    /* 29ae */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 29af */     ctx->bc = 0x0020;
    /* ADD HL,BC */
    /* 29b2 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 29b3 */     ctx->b = ctx->a;
    /* DEC B */
    /* 29b4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-16 */
    /* 29b5 */     if (!ctx->f_z) {
        ctx->pc = 0x29a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29b7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_29b7; /* fallthrough */
loc_29ac:
    /* LD (HL),A */
    /* 29ac */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x29ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_29ad:
    /* INC DE */
    /* 29ad */     ctx->de++;
    /* LD A,B */
    /* 29ae */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 29af */     ctx->bc = 0x0020;
    /* ADD HL,BC */
    /* 29b2 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 29b3 */     ctx->b = ctx->a;
    /* DEC B */
    /* 29b4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-16 */
    /* 29b5 */     if (!ctx->f_z) {
        ctx->pc = 0x29a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29b7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_29b7:
    /* RET */
    /* 29b7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 29b8 */
void func_29b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29b8: goto loc_29b8;
        case 0x29d3: goto loc_29d3;
        case 0x29d6: goto loc_29d6;
        case 0x29d9: goto loc_29d9;
        case 0x29e0: goto loc_29e0;
        default: break;
    }

loc_29b8:
    /* LD BC,$1600 */
    /* 29b8 */     ctx->bc = 0x1600;
    /* JR 22 */
    /* 29bb */     gb_tick(ctx, 12);
    ctx->pc = 0x29d3; return;
loc_29d3:
    /* LD HL,$c000 */
    /* 29d3 */     ctx->hl = 0xc000;
    ctx->pc = 0x29d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d6:
    /* LDH A,($FF00+$fe) */
    /* 29d6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* PUSH AF */
    /* 29d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x29d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_29d9:
    /* XOR A */
    /* 29d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 29da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29da */     ctx->hl++;
    /* DEC BC */
    /* 29db */     ctx->bc--;
    /* LD A,B */
    /* 29dc */     ctx->a = ctx->b;
    /* OR C */
    /* 29dd */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 29de */     if (!ctx->f_z) {
        ctx->pc = 0x29d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_29e0:
    /* POP AF */
    /* 29e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$fe),A */
    /* 29e1 */     gb_write8(ctx, 0xfffe, ctx->a);
    /* RET */
    /* 29e3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 29ba */
void func_29ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29ba: goto loc_29ba;
        case 0x29d3: goto loc_29d3;
        case 0x29d6: goto loc_29d6;
        case 0x29d9: goto loc_29d9;
        case 0x29e0: goto loc_29e0;
        default: break;
    }

loc_29ba:
    /* LD D,$18 */
    /* 29ba */     ctx->d = 0x18;
    /* LD D,$01 */
    /* 29bc */     ctx->d = 0x01;
    /* NOP */
    /* 29be */     /* NOP */
    /* INC DE */
    /* 29bf */     ctx->de++;
    /* JR 17 */
    /* 29c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x29d3; return;
loc_29d3:
    /* LD HL,$c000 */
    /* 29d3 */     ctx->hl = 0xc000;
    ctx->pc = 0x29d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d6:
    /* LDH A,($FF00+$fe) */
    /* 29d6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* PUSH AF */
    /* 29d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x29d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_29d9:
    /* XOR A */
    /* 29d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 29da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29da */     ctx->hl++;
    /* DEC BC */
    /* 29db */     ctx->bc--;
    /* LD A,B */
    /* 29dc */     ctx->a = ctx->b;
    /* OR C */
    /* 29dd */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 29de */     if (!ctx->f_z) {
        ctx->pc = 0x29d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_29e0:
    /* POP AF */
    /* 29e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$fe),A */
    /* 29e1 */     gb_write8(ctx, 0xfffe, ctx->a);
    /* RET */
    /* 29e3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 29bd */
void func_29bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29bd: goto loc_29bd;
        case 0x29d3: goto loc_29d3;
        case 0x29d6: goto loc_29d6;
        case 0x29d9: goto loc_29d9;
        case 0x29e0: goto loc_29e0;
        default: break;
    }

loc_29bd:
    /* LD BC,$1300 */
    /* 29bd */     ctx->bc = 0x1300;
    /* JR 17 */
    /* 29c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x29d3; return;
loc_29d3:
    /* LD HL,$c000 */
    /* 29d3 */     ctx->hl = 0xc000;
    ctx->pc = 0x29d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d6:
    /* LDH A,($FF00+$fe) */
    /* 29d6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* PUSH AF */
    /* 29d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x29d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_29d9:
    /* XOR A */
    /* 29d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 29da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29da */     ctx->hl++;
    /* DEC BC */
    /* 29db */     ctx->bc--;
    /* LD A,B */
    /* 29dc */     ctx->a = ctx->b;
    /* OR C */
    /* 29dd */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 29de */     if (!ctx->f_z) {
        ctx->pc = 0x29d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_29e0:
    /* POP AF */
    /* 29e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$fe),A */
    /* 29e1 */     gb_write8(ctx, 0xfffe, ctx->a);
    /* RET */
    /* 29e3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 29c2 */
void func_29c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29c2: goto loc_29c2;
        case 0x29ca: goto loc_29ca;
        case 0x29cd: goto loc_29cd;
        case 0x29d0: goto loc_29d0;
        case 0x29d3: goto loc_29d3;
        case 0x29d6: goto loc_29d6;
        case 0x29d9: goto loc_29d9;
        case 0x29e0: goto loc_29e0;
        default: break;
    }

loc_29c2:
    /* LD BC,$002f */
    /* 29c2 */     ctx->bc = 0x002f;
    /* JR 3 */
    /* 29c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x29ca; return;
loc_29ca:
    /* LD HL,$ff90 */
    /* 29ca */     ctx->hl = 0xff90;
    ctx->pc = 0x29cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29cd:
    /* CALL $29d6 */
    /* 29cd */     gb_push16(ctx, 0x29d0);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_29d0:
    /* LD BC,$1f00 */
    /* 29d0 */     ctx->bc = 0x1f00;
    ctx->pc = 0x29d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d3:
    /* LD HL,$c000 */
    /* 29d3 */     ctx->hl = 0xc000;
    ctx->pc = 0x29d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d6:
    /* LDH A,($FF00+$fe) */
    /* 29d6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* PUSH AF */
    /* 29d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x29d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_29d9:
    /* XOR A */
    /* 29d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 29da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29da */     ctx->hl++;
    /* DEC BC */
    /* 29db */     ctx->bc--;
    /* LD A,B */
    /* 29dc */     ctx->a = ctx->b;
    /* OR C */
    /* 29dd */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 29de */     if (!ctx->f_z) {
        ctx->pc = 0x29d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_29e0:
    /* POP AF */
    /* 29e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$fe),A */
    /* 29e1 */     gb_write8(ctx, 0xfffe, ctx->a);
    /* RET */
    /* 29e3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 29c6 */
void func_29c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29c6: goto loc_29c6;
        case 0x29c7: goto loc_29c7;
        case 0x29ca: goto loc_29ca;
        case 0x29cd: goto loc_29cd;
        case 0x29d0: goto loc_29d0;
        case 0x29d3: goto loc_29d3;
        case 0x29d6: goto loc_29d6;
        case 0x29d9: goto loc_29d9;
        case 0x29e0: goto loc_29e0;
        default: break;
    }

loc_29c6:
    /* INC BC */
    /* 29c6 */     ctx->bc++;
    ctx->pc = 0x29c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_29c7:
    /* LD BC,$006d */
    /* 29c7 */     ctx->bc = 0x006d;
    ctx->pc = 0x29ca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29ca:
    /* LD HL,$ff90 */
    /* 29ca */     ctx->hl = 0xff90;
    ctx->pc = 0x29cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29cd:
    /* CALL $29d6 */
    /* 29cd */     gb_push16(ctx, 0x29d0);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_29d0:
    /* LD BC,$1f00 */
    /* 29d0 */     ctx->bc = 0x1f00;
    ctx->pc = 0x29d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d3:
    /* LD HL,$c000 */
    /* 29d3 */     ctx->hl = 0xc000;
    ctx->pc = 0x29d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_29d6:
    /* LDH A,($FF00+$fe) */
    /* 29d6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* PUSH AF */
    /* 29d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x29d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_29d9:
    /* XOR A */
    /* 29d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 29da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29da */     ctx->hl++;
    /* DEC BC */
    /* 29db */     ctx->bc--;
    /* LD A,B */
    /* 29dc */     ctx->a = ctx->b;
    /* OR C */
    /* 29dd */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 29de */     if (!ctx->f_z) {
        ctx->pc = 0x29d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_29e0:
    /* POP AF */
    /* 29e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$fe),A */
    /* 29e1 */     gb_write8(ctx, 0xfffe, ctx->a);
    /* RET */
    /* 29e3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 29e4 */
void func_29e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x29e4: goto loc_29e4;
        case 0x29ec: goto loc_29ec;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_29e4:
    /* LD A,$14 */
    /* 29e4 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 29e6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5881 */
    /* 29e9 */     gb_push16(ctx, 0x29ec);
    ctx->pc = 0x5881;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_29ec:
    /* JP $0818 */
    /* 29ec */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 29e5 */
void func_29e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x29e5: goto loc_29e5;
        case 0x29ec: goto loc_29ec;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_29e5:
    /* INC D */
    /* 29e5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($2100),A */
    /* 29e6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5881 */
    /* 29e9 */     gb_push16(ctx, 0x29ec);
    ctx->pc = 0x5881;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_29ec:
    /* JP $0818 */
    /* 29ec */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 29ef */
void func_29ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x29ef: goto loc_29ef;
        case 0x29f7: goto loc_29f7;
        default: break;
    }

loc_29ef:
    /* LD A,$20 */
    /* 29ef */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 29f1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4ca4 */
    /* 29f4 */     gb_push16(ctx, 0x29f7);
    ctx->pc = 0x4ca4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_29f7:
    /* LD A,($dbaf) */
    /* 29f7 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 29fa */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 29fd */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 29fe */
void func_29fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x29fe: goto loc_29fe;
        case 0x2a06: goto loc_2a06;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_29fe:
    /* LD A,$01 */
    /* 29fe */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 2a00 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5a91 */
    /* 2a03 */     gb_push16(ctx, 0x2a06);
    ctx->pc = 0x5a91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2a06:
    /* JP $0818 */
    /* 2a06 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2a09 */
void func_2a09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2a09: goto loc_2a09;
        case 0x2a13: goto loc_2a13;
        case 0x2a17: goto loc_2a17;
        case 0x2a1a: goto loc_2a1a;
        default: break;
    }

loc_2a09:
    /* LD A,$08 */
    /* 2a09 */     ctx->a = 0x08;
    /* LD ($2100),A */
    /* 2a0b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4ad4 */
    /* 2a0e */     ctx->hl = 0x4ad4;
    /* LDH A,($FF00+$f7) */
    /* 2a11 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2a13;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2a13:
    /* CP $ff */
    /* 2a13 */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2a15 */     if (!ctx->f_z) {
        ctx->pc = 0x2a1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2a17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2a17:
    /* LD HL,$4bd4 */
    /* 2a17 */     ctx->hl = 0x4bd4;
    ctx->pc = 0x2a1a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2a1a:
    /* ADD HL,DE */
    /* 2a1a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2a1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 2a1c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2a0a */
void func_2a0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2a0a: goto loc_2a0a;
        case 0x2a13: goto loc_2a13;
        case 0x2a17: goto loc_2a17;
        case 0x2a1a: goto loc_2a1a;
        default: break;
    }

loc_2a0a:
    /* LD ($00ea),SP */
    /* 2a0a */     gb_write16(ctx, 0x00ea, ctx->sp);
    /* LD HL,$d421 */
    /* 2a0d */     ctx->hl = 0xd421;
    /* LD C,D */
    /* 2a10 */     ctx->c = ctx->d;
    /* LDH A,($FF00+$f7) */
    /* 2a11 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2a13;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2a13:
    /* CP $ff */
    /* 2a13 */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2a15 */     if (!ctx->f_z) {
        ctx->pc = 0x2a1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2a17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2a17:
    /* LD HL,$4bd4 */
    /* 2a17 */     ctx->hl = 0x4bd4;
    ctx->pc = 0x2a1a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2a1a:
    /* ADD HL,DE */
    /* 2a1a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2a1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 2a1c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2a19 */
void func_2a19(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2a19: goto loc_2a19;
        case 0x2a1a: goto loc_2a1a;
        default: break;
    }

loc_2a19:
    /* LD C,E */
    /* 2a19 */     ctx->c = ctx->e;
    ctx->pc = 0x2a1a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2a1a:
    /* ADD HL,DE */
    /* 2a1a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2a1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 2a1c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2a1d */
void func_2a1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2a1d: goto loc_2a1d;
        case 0x2a20: goto loc_2a20;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_2a1d:
    /* CALL $2a09 */
    /* 2a1d */     gb_push16(ctx, 0x2a20);
    ctx->pc = 0x2a09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2a20:
    /* JP $0818 */
    /* 2a20 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2a22 */
void func_2a22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2a22: goto loc_2a22;
        case 0x2a26: goto loc_2a26;
        default: break;
    }

loc_2a22:
    /* LD ($09cd),SP */
    /* 2a22 */     gb_write16(ctx, 0x09cd, ctx->sp);
    /* LD A,(HL+) */
    /* 2a25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2a25 */     ctx->hl++;
    ctx->pc = 0x2a26;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2a26:
    /* PUSH AF */
    /* 2a26 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$03 */
    /* 2a27 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 2a29 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP AF */
    /* 2a2c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 2a2d */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 2a23 */
void func_2a23(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2a23: goto loc_2a23;
        case 0x2a26: goto loc_2a26;
        default: break;
    }

loc_2a23:
    /* CALL $2a09 */
    /* 2a23 */     gb_push16(ctx, 0x2a26);
    ctx->pc = 0x2a09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2a26:
    /* PUSH AF */
    /* 2a26 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$03 */
    /* 2a27 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 2a29 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP AF */
    /* 2a2c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 2a2d */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 2a2e */
void func_2a2e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a2e: goto loc_2a2e;
        case 0x2a33: goto loc_2a33;
        case 0x2a42: goto loc_2a42;
        case 0x2a45: goto loc_2a45;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a2e:
    /* LD A,$13 */
    /* 2a2e */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2a30 */     gb_push16(ctx, 0x2a33);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a33:
    /* LD ($2100),A */
    /* 2a33 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6800 */
    /* 2a36 */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2a39 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2a3c */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2a3f */     gb_push16(ctx, 0x2a42);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a42:
    /* LD HL,$7000 */
    /* 2a42 */     ctx->hl = 0x7000;
    ctx->pc = 0x2a45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2a45:
    /* LD DE,$8800 */
    /* 2a45 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2a48 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2a4b */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a3e */
void func_2a3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a3e: goto loc_2a3e;
        case 0x2a42: goto loc_2a42;
        case 0x2a45: goto loc_2a45;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a3e:
    /* LD ($0bcd),SP */
    /* 2a3e */     gb_write16(ctx, 0x0bcd, ctx->sp);
    /* ADD HL,HL */
    /* 2a41 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2a42;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2a42:
    /* LD HL,$7000 */
    /* 2a42 */     ctx->hl = 0x7000;
    ctx->pc = 0x2a45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2a45:
    /* LD DE,$8800 */
    /* 2a45 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2a48 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2a4b */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a4e */
void func_2a4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a4e: goto loc_2a4e;
        case 0x2a51: goto loc_2a51;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a4e:
    /* CALL $2a5d */
    /* 2a4e */     gb_push16(ctx, 0x2a51);
    ctx->pc = 0x2a5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2a51:
    /* LD DE,$8400 */
    /* 2a51 */     ctx->de = 0x8400;
    /* LD HL,$7600 */
    /* 2a54 */     ctx->hl = 0x7600;
    /* LD BC,$0100 */
    /* 2a57 */     ctx->bc = 0x0100;
    /* JP $290b */
    /* 2a5a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a4f */
void func_2a4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a4f: goto loc_2a4f;
        case 0x2a51: goto loc_2a51;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a4f:
    /* LD E,L */
    /* 2a4f */     ctx->e = ctx->l;
    /* LD A,(HL+) */
    /* 2a50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2a50 */     ctx->hl++;
    ctx->pc = 0x2a51;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2a51:
    /* LD DE,$8400 */
    /* 2a51 */     ctx->de = 0x8400;
    /* LD HL,$7600 */
    /* 2a54 */     ctx->hl = 0x7600;
    /* LD BC,$0100 */
    /* 2a57 */     ctx->bc = 0x0100;
    /* JP $290b */
    /* 2a5a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a5d */
void func_2a5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a5d: goto loc_2a5d;
        case 0x2a62: goto loc_2a62;
        case 0x2a71: goto loc_2a71;
        case 0x2a76: goto loc_2a76;
        case 0x2a85: goto loc_2a85;
        case 0x2a8a: goto loc_2a8a;
        case 0x2a99: goto loc_2a99;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a5d:
    /* LD A,$13 */
    /* 2a5d */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2a5f */     gb_push16(ctx, 0x2a62);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a62:
    /* LD ($2100),A */
    /* 2a62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4000 */
    /* 2a65 */     ctx->hl = 0x4000;
    /* LD DE,$8000 */
    /* 2a68 */     ctx->de = 0x8000;
    /* LD BC,$1800 */
    /* 2a6b */     ctx->bc = 0x1800;
    /* CALL $290b */
    /* 2a6e */     gb_push16(ctx, 0x2a71);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a71:
    /* LD A,$0c */
    /* 2a71 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2a73 */     gb_push16(ctx, 0x2a76);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a76:
    /* LD ($2100),A */
    /* 2a76 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$57e0 */
    /* 2a79 */     ctx->hl = 0x57e0;
    /* LD DE,$97f0 */
    /* 2a7c */     ctx->de = 0x97f0;
    /* LD BC,$0010 */
    /* 2a7f */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2a82 */     gb_push16(ctx, 0x2a85);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a85:
    /* LD A,$12 */
    /* 2a85 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 2a87 */     gb_push16(ctx, 0x2a8a);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a8a:
    /* LD ($2100),A */
    /* 2a8a */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7500 */
    /* 2a8d */     ctx->hl = 0x7500;
    /* LD DE,$8000 */
    /* 2a90 */     ctx->de = 0x8000;
    /* LD BC,$0040 */
    /* 2a93 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2a96 */     gb_push16(ctx, 0x2a99);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a99:
    /* LD DE,$8d00 */
    /* 2a99 */     ctx->de = 0x8d00;
    /* LD HL,$7500 */
    /* 2a9c */     ctx->hl = 0x7500;
    /* LD BC,$0200 */
    /* 2a9f */     ctx->bc = 0x0200;
    /* JP $290b */
    /* 2aa2 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a5e */
void func_2a5e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a5e: goto loc_2a5e;
        case 0x2a62: goto loc_2a62;
        case 0x2a71: goto loc_2a71;
        case 0x2a76: goto loc_2a76;
        case 0x2a85: goto loc_2a85;
        case 0x2a8a: goto loc_2a8a;
        case 0x2a99: goto loc_2a99;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a5e:
    /* INC DE */
    /* 2a5e */     ctx->de++;
    /* CALL $0b07 */
    /* 2a5f */     gb_push16(ctx, 0x2a62);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a62:
    /* LD ($2100),A */
    /* 2a62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4000 */
    /* 2a65 */     ctx->hl = 0x4000;
    /* LD DE,$8000 */
    /* 2a68 */     ctx->de = 0x8000;
    /* LD BC,$1800 */
    /* 2a6b */     ctx->bc = 0x1800;
    /* CALL $290b */
    /* 2a6e */     gb_push16(ctx, 0x2a71);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a71:
    /* LD A,$0c */
    /* 2a71 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2a73 */     gb_push16(ctx, 0x2a76);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a76:
    /* LD ($2100),A */
    /* 2a76 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$57e0 */
    /* 2a79 */     ctx->hl = 0x57e0;
    /* LD DE,$97f0 */
    /* 2a7c */     ctx->de = 0x97f0;
    /* LD BC,$0010 */
    /* 2a7f */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2a82 */     gb_push16(ctx, 0x2a85);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a85:
    /* LD A,$12 */
    /* 2a85 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 2a87 */     gb_push16(ctx, 0x2a8a);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2a8a:
    /* LD ($2100),A */
    /* 2a8a */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7500 */
    /* 2a8d */     ctx->hl = 0x7500;
    /* LD DE,$8000 */
    /* 2a90 */     ctx->de = 0x8000;
    /* LD BC,$0040 */
    /* 2a93 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2a96 */     gb_push16(ctx, 0x2a99);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2a99:
    /* LD DE,$8d00 */
    /* 2a99 */     ctx->de = 0x8d00;
    /* LD HL,$7500 */
    /* 2a9c */     ctx->hl = 0x7500;
    /* LD BC,$0200 */
    /* 2a9f */     ctx->bc = 0x0200;
    /* JP $290b */
    /* 2aa2 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a98 */
void func_2a98(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2a98: goto loc_2a98;
        case 0x2a99: goto loc_2a99;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2a98:
    /* ADD HL,HL */
    /* 2a98 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2a99;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2a99:
    /* LD DE,$8d00 */
    /* 2a99 */     ctx->de = 0x8d00;
    /* LD HL,$7500 */
    /* 2a9c */     ctx->hl = 0x7500;
    /* LD BC,$0200 */
    /* 2a9f */     ctx->bc = 0x0200;
    /* JP $290b */
    /* 2aa2 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2a:4032 */
void func_2a_4032(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4032: goto loc_4032;
        case 0x4041: goto loc_4041;
        case 0x4042: goto loc_4042;
        case 0x405c: goto loc_405c;
        case 0x4061: goto loc_4061;
        case 0x4062: goto loc_4062;
        case 0x4063: goto loc_4063;
        case 0x4065: goto loc_4065;
        case 0x4067: goto loc_4067;
        case 0x4069: goto loc_4069;
        case 0x406b: goto loc_406b;
        case 0x406c: goto loc_406c;
        case 0x406e: goto loc_406e;
        case 0x406f: goto loc_406f;
        case 0x4070: goto loc_4070;
        case 0x4075: goto loc_4075;
        case 0x409a: goto loc_409a;
        case 0x40a0: goto loc_40a0;
        case 0x40e0: goto loc_40e0;
        case 0x40e9: goto loc_40e9;
        case 0x410a: goto loc_410a;
        case 0x410f: goto loc_410f;
        case 0x4110: goto loc_4110;
        case 0x4113: goto loc_4113;
        case 0x4123: goto loc_4123;
        case 0x4124: goto loc_4124;
        case 0x413c: goto loc_413c;
        case 0x413d: goto loc_413d;
        case 0x4141: goto loc_4141;
        case 0x4142: goto loc_4142;
        case 0x416c: goto loc_416c;
        case 0x4184: goto loc_4184;
        case 0x418c: goto loc_418c;
        case 0x4194: goto loc_4194;
        case 0x419c: goto loc_419c;
        case 0x419d: goto loc_419d;
        case 0x41b4: goto loc_41b4;
        case 0x41bc: goto loc_41bc;
        case 0x41be: goto loc_41be;
        case 0x41c0: goto loc_41c0;
        case 0x41c2: goto loc_41c2;
        case 0x41d4: goto loc_41d4;
        case 0x41dc: goto loc_41dc;
        case 0x41de: goto loc_41de;
        case 0x41e0: goto loc_41e0;
        case 0x41e2: goto loc_41e2;
        case 0x41e4: goto loc_41e4;
        case 0x41e6: goto loc_41e6;
        case 0x41f0: goto loc_41f0;
        case 0x41f2: goto loc_41f2;
        case 0x41f8: goto loc_41f8;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        default: break;
    }

loc_4032:
    /* LD B,D */
    /* 2a:4032 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2a:4033 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2a:4034 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:4035 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:4036 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:4037 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:4038 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:4039 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:403a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:403b */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2a:403c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2a:403d */     ctx->b = ctx->d;
    /* INC A */
    /* 2a:403e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2a:403f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2a:4040 */     gb_push16(ctx, 0x4041);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4041:
    /* RST $38 */
    /* 2a:4041 */     gb_push16(ctx, 0x4042);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4042:
    /* JR 24 */
    /* 2a:4042 */     gb_tick(ctx, 12);
    ctx->pc = 0x405c; return;
loc_405c:
    /* INC HL */
    /* 2a:405c */     ctx->hl++;
    /* LD DE,$1101 */
    /* 2a:405d */     ctx->de = 0x1101;
    /* RST $38 */
    /* 2a:4060 */     gb_push16(ctx, 0x4061);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4061:
    /* NOP */
    /* 2a:4061 */     /* NOP */
    ctx->pc = 0x4062;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4062:
    /* RST $38 */
    /* 2a:4062 */     gb_push16(ctx, 0x4063);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4063:
    /* NOP */
    /* 2a:4063 */     /* NOP */
    /* RST $38 */
    /* 2a:4064 */     gb_push16(ctx, 0x4065);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4065:
    /* NOP */
    /* 2a:4065 */     /* NOP */
    /* RST $38 */
    /* 2a:4066 */     gb_push16(ctx, 0x4067);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4067:
    /* NOP */
    /* 2a:4067 */     /* NOP */
    /* RST $38 */
    /* 2a:4068 */     gb_push16(ctx, 0x4069);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4069:
    /* NOP */
    /* 2a:4069 */     /* NOP */
    /* RST $38 */
    /* 2a:406a */     gb_push16(ctx, 0x406b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406b:
    /* RST $38 */
    /* 2a:406b */     gb_push16(ctx, 0x406c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406c:
    /* NOP */
    /* 2a:406c */     /* NOP */
    /* RST $38 */
    /* 2a:406d */     gb_push16(ctx, 0x406e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406e:
    /* RST $38 */
    /* 2a:406e */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406f:
    /* NOP */
    /* 2a:406f */     /* NOP */
    ctx->pc = 0x4070;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4070:
    /* ADD A,B */
    /* 2a:4070 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4071 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4072 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4073 */     gb_adc8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:4074 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4075;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4075:
    /* ADC A,B */
    /* 2a:4075 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4076 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4077 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4078 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4079 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 2a:407a */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:407b */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:407c */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:407d */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:407e */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:407f */     gb_adc8(ctx, ctx->b);
    /* JR 24 */
    /* 2a:4080 */     gb_tick(ctx, 12);
    ctx->pc = 0x409a; return;
loc_409a:
    /* RRCA */
    /* 2a:409a */     gb_rrca(ctx);
    /* NOP */
    /* 2a:409b */     /* NOP */
    /* NOP */
    /* 2a:409c */     /* NOP */
    /* NOP */
    /* 2a:409d */     /* NOP */
    /* NOP */
    /* 2a:409e */     /* NOP */
    /* NOP */
    /* 2a:409f */     /* NOP */
    ctx->pc = 0x40a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40a0:
    /* NOP */
    /* 2a:40a0 */     /* NOP */
    /* NOP */
    /* 2a:40a1 */     /* NOP */
    /* NOP */
    /* 2a:40a2 */     /* NOP */
    /* NOP */
    /* 2a:40a3 */     /* NOP */
    /* NOP */
    /* 2a:40a4 */     /* NOP */
    /* NOP */
    /* 2a:40a5 */     /* NOP */
    /* NOP */
    /* 2a:40a6 */     /* NOP */
    /* LD HL,SP+8 */
    /* 2a:40a7 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$f0) */
    /* 2a:40a9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 2a:40ab */     /* NOP */
    /* NOP */
    /* 2a:40ac */     /* NOP */
    /* NOP */
    /* 2a:40ad */     /* NOP */
    /* NOP */
    /* 2a:40ae */     /* NOP */
    /* NOP */
    /* 2a:40af */     /* NOP */
    /* LD BC,$0111 */
    /* 2a:40b0 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:40b3 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:40b6 */     ctx->bc = 0x0111;
    /* LD DE,$1121 */
    /* 2a:40b9 */     ctx->de = 0x1121;
    /* LD BC,$0111 */
    /* 2a:40bc */     ctx->bc = 0x0111;
    /* LD DE,$0000 */
    /* 2a:40bf */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:40c2 */     /* NOP */
    /* NOP */
    /* 2a:40c3 */     /* NOP */
    /* NOP */
    /* 2a:40c4 */     /* NOP */
    /* NOP */
    /* 2a:40c5 */     /* NOP */
    /* NOP */
    /* 2a:40c6 */     /* NOP */
    /* NOP */
    /* 2a:40c7 */     /* NOP */
    /* NOP */
    /* 2a:40c8 */     /* NOP */
    /* NOP */
    /* 2a:40c9 */     /* NOP */
    /* INC B */
    /* 2a:40ca */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40cb */     /* NOP */
    /* NOP */
    /* 2a:40cc */     /* NOP */
    /* NOP */
    /* 2a:40cd */     /* NOP */
    /* NOP */
    /* 2a:40ce */     /* NOP */
    /* NOP */
    /* 2a:40cf */     /* NOP */
    /* NOP */
    /* 2a:40d0 */     /* NOP */
    /* NOP */
    /* 2a:40d1 */     /* NOP */
    /* INC B */
    /* 2a:40d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40d3 */     /* NOP */
    /* NOP */
    /* 2a:40d4 */     /* NOP */
    /* NOP */
    /* 2a:40d5 */     /* NOP */
    /* NOP */
    /* 2a:40d6 */     /* NOP */
    /* NOP */
    /* 2a:40d7 */     /* NOP */
    /* NOP */
    /* 2a:40d8 */     /* NOP */
    /* NOP */
    /* 2a:40d9 */     /* NOP */
    /* NOP */
    /* 2a:40da */     /* NOP */
    /* NOP */
    /* 2a:40db */     /* NOP */
    /* NOP */
    /* 2a:40dc */     /* NOP */
    /* NOP */
    /* 2a:40dd */     /* NOP */
    /* NOP */
    /* 2a:40de */     /* NOP */
    /* NOP */
    /* 2a:40df */     /* NOP */
    ctx->pc = 0x40e0;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_40e0:
    /* ADD A,B */
    /* 2a:40e0 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e1 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e2 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e3 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 2a:40e4 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:40e5 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e6 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e7 */     gb_adc8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:40e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40e9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40e9:
    /* ADC A,B */
    /* 2a:40e9 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ea */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40eb */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ec */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ed */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ee */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ef */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40f0 */     /* NOP */
    /* NOP */
    /* 2a:40f1 */     /* NOP */
    /* NOP */
    /* 2a:40f2 */     /* NOP */
    /* NOP */
    /* 2a:40f3 */     /* NOP */
    /* INC BC */
    /* 2a:40f4 */     ctx->bc++;
    /* INC BC */
    /* 2a:40f5 */     ctx->bc++;
    /* RRCA */
    /* 2a:40f6 */     gb_rrca(ctx);
    /* INC C */
    /* 2a:40f7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 16 */
    /* 2a:40f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x410a; return;
loc_410a:
    /* NOP */
    /* 2a:410a */     /* NOP */
    /* NOP */
    /* 2a:410b */     /* NOP */
    /* NOP */
    /* 2a:410c */     /* NOP */
    /* NOP */
    /* 2a:410d */     /* NOP */
    /* RET NZ */
    /* 2a:410e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x410f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_410f:
    /* RET NZ */
    /* 2a:410f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4110;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4110:
    /* CP $fe */
    /* 2a:4110 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2a:4112 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4113:
    /* LD BC,$0001 */
    /* 2a:4113 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2a:4116 */     /* NOP */
    /* NOP */
    /* 2a:4117 */     /* NOP */
    /* NOP */
    /* 2a:4118 */     /* NOP */
    /* NOP */
    /* 2a:4119 */     /* NOP */
    /* NOP */
    /* 2a:411a */     /* NOP */
    /* NOP */
    /* 2a:411b */     /* NOP */
    /* RLCA */
    /* 2a:411c */     gb_rlca(ctx);
    /* RLCA */
    /* 2a:411d */     gb_rlca(ctx);
    /* LD A,(DE) */
    /* 2a:411e */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2a:411f */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 2a:4120 */     /* NOP */
    /* NOP */
    /* 2a:4121 */     /* NOP */
    /* RET NZ */
    /* 2a:4122 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4123;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4123:
    /* RET NZ */
    /* 2a:4123 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4124:
    /* LD HL,SP+56 */
    /* 2a:4124 */     gb_ld_hl_sp_n(ctx, 56);
    /* LD E,$06 */
    /* 2a:4126 */     ctx->e = 0x06;
    /* RLCA */
    /* 2a:4128 */     gb_rlca(ctx);
    /* LD BC,$0001 */
    /* 2a:4129 */     ctx->bc = 0x0001;
    /* LDH ($FF00+$e0),A */
    /* 2a:412c */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (HL),B */
    /* 2a:412e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 2a:412f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2a:4131 */     /* NOP */
    /* NOP */
    /* 2a:4132 */     /* NOP */
    /* NOP */
    /* 2a:4133 */     /* NOP */
    /* NOP */
    /* 2a:4134 */     /* NOP */
    /* NOP */
    /* 2a:4135 */     /* NOP */
    /* NOP */
    /* 2a:4136 */     /* NOP */
    /* NOP */
    /* 2a:4137 */     /* NOP */
    /* NOP */
    /* 2a:4138 */     /* NOP */
    /* ADD A,B */
    /* 2a:4139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:413a */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:413b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_413c:
    /* RET NZ */
    /* 2a:413c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_413d:
    /* LD H,B */
    /* 2a:413d */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:413e */     ctx->h = ctx->b;
    /* JR NC,1 */
    /* 2a:413f */     if (!ctx->f_c) {
        ctx->pc = 0x4142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4141;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4141:
    /* LD DE,$1101 */
    /* 2a:4141 */     ctx->de = 0x1101;
    /* LD HL,$0111 */
    /* 2a:4144 */     ctx->hl = 0x0111;
    /* LD DE,$1101 */
    /* 2a:4147 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:414a */     ctx->bc = 0x0111;
    /* LD DE,$1103 */
    /* 2a:414d */     ctx->de = 0x1103;
    /* NOP */
    /* 2a:4150 */     /* NOP */
    /* NOP */
    /* 2a:4151 */     /* NOP */
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    goto loc_416c; /* fallthrough */
loc_4142:
    /* LD BC,$2111 */
    /* 2a:4142 */     ctx->bc = 0x2111;
    /* LD DE,$1101 */
    /* 2a:4145 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:4148 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:414b */     ctx->de = 0x1101;
    /* INC BC */
    /* 2a:414e */     ctx->bc++;
    /* LD DE,$0000 */
    /* 2a:414f */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_416c:
    /* NOP */
    /* 2a:416c */     /* NOP */
    /* NOP */
    /* 2a:416d */     /* NOP */
    /* NOP */
    /* 2a:416e */     /* NOP */
    /* NOP */
    /* 2a:416f */     /* NOP */
    /* ADD A,H */
    /* 2a:4170 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:4171 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4172 */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:4173 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2a:4174 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4175 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4176 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4177 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4178 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4179 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417a */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:417b */     gb_adc8(ctx, ctx->a);
    /* ADD A,H */
    /* 2a:417c */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:417d */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417e */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:417f */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:4180 */     /* NOP */
    /* NOP */
    /* 2a:4181 */     /* NOP */
    /* NOP */
    /* 2a:4182 */     /* NOP */
    /* RST $38 */
    /* 2a:4183 */     gb_push16(ctx, 0x4184);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4184:
    /* NOP */
    /* 2a:4184 */     /* NOP */
    /* NOP */
    /* 2a:4185 */     /* NOP */
    /* NOP */
    /* 2a:4186 */     /* NOP */
    /* NOP */
    /* 2a:4187 */     /* NOP */
    /* NOP */
    /* 2a:4188 */     /* NOP */
    /* NOP */
    /* 2a:4189 */     /* NOP */
    /* NOP */
    /* 2a:418a */     /* NOP */
    /* RST $38 */
    /* 2a:418b */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418c:
    /* NOP */
    /* 2a:418c */     /* NOP */
    /* NOP */
    /* 2a:418d */     /* NOP */
    /* NOP */
    /* 2a:418e */     /* NOP */
    /* NOP */
    /* 2a:418f */     /* NOP */
    /* NOP */
    /* 2a:4190 */     /* NOP */
    /* NOP */
    /* 2a:4191 */     /* NOP */
    /* NOP */
    /* 2a:4192 */     /* NOP */
    /* RST $38 */
    /* 2a:4193 */     gb_push16(ctx, 0x4194);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4194:
    /* LD BC,$0101 */
    /* 2a:4194 */     ctx->bc = 0x0101;
    /* LD BC,$3939 */
    /* 2a:4197 */     ctx->bc = 0x3939;
    /* LD L,A */
    /* 2a:419a */     ctx->l = ctx->a;
    /* RST $00 */
    /* 2a:419b */     gb_push16(ctx, 0x419c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419c:
    /* RST $00 */
    /* 2a:419c */     gb_push16(ctx, 0x419d);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419d:
    /* ADD A,E */
    /* 2a:419d */     gb_add8(ctx, ctx->e);
    /* OR E */
    /* 2a:419e */     gb_or8(ctx, ctx->e);
    /* OR D */
    /* 2a:419f */     gb_or8(ctx, ctx->d);
    /* LDH ($FF00+$a0),A */
    /* 2a:41a0 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* ADD A,B */
    /* 2a:41a2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:41a5 */     /* NOP */
    /* ADD A,A */
    /* 2a:41a6 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 2a:41a7 */     gb_rlca(ctx);
    /* LD ($1008),SP */
    /* 2a:41a8 */     gb_write16(ctx, 0x1008, ctx->sp);
    /* STOP */
    /* 2a:41ab */     gb_stop(ctx);
    /* STOP */
    /* 2a:41ad */     gb_stop(ctx);
    /* NOP */
    /* 2a:41af */     /* NOP */
    /* LD H,B */
    /* 2a:41b0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:41b1 */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 2a:41b2 */     if (!ctx->f_z) {
        ctx->pc = 0x41d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41b4;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_41b4:
    /* STOP */
    /* 2a:41b4 */     gb_stop(ctx);
    /* NOP */
    /* 2a:41b6 */     /* NOP */
    /* ADD A,B */
    /* 2a:41b7 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2a:41b8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2a:41b9 */     ctx->b = ctx->b;
    /* JR NZ,32 */
    /* 2a:41ba */     if (!ctx->f_z) {
        ctx->pc = 0x41dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bc:
    /* JR NZ,32 */
    /* 2a:41bc */     if (!ctx->f_z) {
        ctx->pc = 0x41de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41be:
    /* JR NZ,32 */
    /* 2a:41be */     if (!ctx->f_z) {
        ctx->pc = 0x41e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c0:
    /* JR NZ,32 */
    /* 2a:41c0 */     if (!ctx->f_z) {
        ctx->pc = 0x41e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c2:
    /* NOP */
    /* 2a:41c2 */     /* NOP */
    /* NOP */
    /* 2a:41c3 */     /* NOP */
    /* NOP */
    /* 2a:41c4 */     /* NOP */
    /* NOP */
    /* 2a:41c5 */     /* NOP */
    /* NOP */
    /* 2a:41c6 */     /* NOP */
    /* NOP */
    /* 2a:41c7 */     /* NOP */
    /* NOP */
    /* 2a:41c8 */     /* NOP */
    /* NOP */
    /* 2a:41c9 */     /* NOP */
    /* RRCA */
    /* 2a:41ca */     gb_rrca(ctx);
    /* RRCA */
    /* 2a:41cb */     gb_rrca(ctx);
    /* JR 24 */
    /* 2a:41cc */     gb_tick(ctx, 12);
    ctx->pc = 0x41e6; return;
loc_41d4:
    /* LD BC,$0101 */
    /* 2a:41d4 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 2a:41d7 */     ctx->bc = 0x0000;
    /* LDH ($FF00+$e0),A */
    /* 2a:41da */     gb_write8(ctx, 0xffe0, ctx->a);
    ctx->pc = 0x41dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41dc:
    /* STOP */
    /* 2a:41dc */     gb_stop(ctx);
loc_41de:
    /* JR 24 */
    /* 2a:41de */     gb_tick(ctx, 12);
    ctx->pc = 0x41f8; return;
loc_41e0:
    /* LD (HL),B */
    /* 2a:41e0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 40 */
    /* 2a:41e1 */     gb_tick(ctx, 12);
    ctx->pc = 0x420b; return;
loc_41e2:
    /* JR Z,31 */
    /* 2a:41e2 */     if (ctx->f_z) {
        ctx->pc = 0x4203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e4:
    /* JR C,12 */
    /* 2a:41e4 */     if (ctx->f_c) {
        ctx->pc = 0x41f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e6:
    /* SUB H */
    /* 2a:41e6 */     gb_sub8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41e7 */     gb_adc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2a:41e8 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,H */
    /* 2a:41e9 */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41ea */     gb_adc8(ctx, ctx->h);
    /* ADD A,A */
    /* 2a:41eb */     gb_add8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 2a:41ec */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$0e */
    /* 2a:41ed */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2a:41ef */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x41f0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41f0:
    /* LD HL,$0111 */
    /* 2a:41f0 */     ctx->hl = 0x0111;
    /* POP AF */
    /* 2a:41f3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$0101 */
    /* 2a:41f4 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 2a:41f7 */     ctx->bc = 0x0101;
    /* LD BC,$23f1 */
    /* 2a:41fa */     ctx->bc = 0x23f1;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_4203; /* fallthrough */
loc_41f2:
    /* LD BC,$01f1 */
    /* 2a:41f2 */     ctx->bc = 0x01f1;
    /* LD BC,$0101 */
    /* 2a:41f5 */     ctx->bc = 0x0101;
    ctx->pc = 0x41f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41f8:
    /* LD BC,$0101 */
    /* 2a:41f8 */     ctx->bc = 0x0101;
    /* POP AF */
    /* 2a:41fb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC HL */
    /* 2a:41fc */     ctx->hl++;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4203:
    /* SBC A,A */
    /* 2a:4203 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2a:4204 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2a:4205 */     gb_cp8(ctx, ctx->a);
    /* CP H */
    /* 2a:4206 */     gb_cp8(ctx, ctx->h);
    /* CP $f0 */
    /* 2a:4207 */     gb_cp8(ctx, 0xf0);
    /* CP $e8 */
    /* 2a:4209 */     gb_cp8(ctx, 0xe8);
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    goto loc_420b; /* fallthrough */
}

/* Function at 2a:4044 */
void func_2a_4044(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4044: goto loc_4044;
        case 0x4062: goto loc_4062;
        case 0x4063: goto loc_4063;
        case 0x4065: goto loc_4065;
        case 0x4067: goto loc_4067;
        case 0x4069: goto loc_4069;
        case 0x406b: goto loc_406b;
        case 0x406c: goto loc_406c;
        case 0x406e: goto loc_406e;
        case 0x406f: goto loc_406f;
        case 0x4070: goto loc_4070;
        case 0x4075: goto loc_4075;
        case 0x409a: goto loc_409a;
        case 0x40a0: goto loc_40a0;
        case 0x40e0: goto loc_40e0;
        case 0x40e9: goto loc_40e9;
        case 0x410a: goto loc_410a;
        case 0x410f: goto loc_410f;
        case 0x4110: goto loc_4110;
        case 0x4113: goto loc_4113;
        case 0x4123: goto loc_4123;
        case 0x4124: goto loc_4124;
        case 0x413c: goto loc_413c;
        case 0x413d: goto loc_413d;
        case 0x4141: goto loc_4141;
        case 0x4142: goto loc_4142;
        case 0x416c: goto loc_416c;
        case 0x4184: goto loc_4184;
        case 0x418c: goto loc_418c;
        case 0x4194: goto loc_4194;
        case 0x419c: goto loc_419c;
        case 0x419d: goto loc_419d;
        case 0x41b4: goto loc_41b4;
        case 0x41bc: goto loc_41bc;
        case 0x41be: goto loc_41be;
        case 0x41c0: goto loc_41c0;
        case 0x41c2: goto loc_41c2;
        case 0x41d4: goto loc_41d4;
        case 0x41dc: goto loc_41dc;
        case 0x41de: goto loc_41de;
        case 0x41e0: goto loc_41e0;
        case 0x41e2: goto loc_41e2;
        case 0x41e4: goto loc_41e4;
        case 0x41e6: goto loc_41e6;
        case 0x41f0: goto loc_41f0;
        case 0x41f2: goto loc_41f2;
        case 0x41f8: goto loc_41f8;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        default: break;
    }

loc_4044:
    /* INC H */
    /* 2a:4044 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4045 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4046 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4047 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2a:4048 */     gb_tick(ctx, 12);
    ctx->pc = 0x4062; return;
loc_4062:
    /* RST $38 */
    /* 2a:4062 */     gb_push16(ctx, 0x4063);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4063:
    /* NOP */
    /* 2a:4063 */     /* NOP */
    /* RST $38 */
    /* 2a:4064 */     gb_push16(ctx, 0x4065);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4065:
    /* NOP */
    /* 2a:4065 */     /* NOP */
    /* RST $38 */
    /* 2a:4066 */     gb_push16(ctx, 0x4067);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4067:
    /* NOP */
    /* 2a:4067 */     /* NOP */
    /* RST $38 */
    /* 2a:4068 */     gb_push16(ctx, 0x4069);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4069:
    /* NOP */
    /* 2a:4069 */     /* NOP */
    /* RST $38 */
    /* 2a:406a */     gb_push16(ctx, 0x406b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406b:
    /* RST $38 */
    /* 2a:406b */     gb_push16(ctx, 0x406c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406c:
    /* NOP */
    /* 2a:406c */     /* NOP */
    /* RST $38 */
    /* 2a:406d */     gb_push16(ctx, 0x406e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406e:
    /* RST $38 */
    /* 2a:406e */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_406f:
    /* NOP */
    /* 2a:406f */     /* NOP */
    ctx->pc = 0x4070;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4070:
    /* ADD A,B */
    /* 2a:4070 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4071 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4072 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4073 */     gb_adc8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:4074 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4075;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4075:
    /* ADC A,B */
    /* 2a:4075 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4076 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4077 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4078 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:4079 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 2a:407a */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:407b */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:407c */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:407d */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:407e */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:407f */     gb_adc8(ctx, ctx->b);
    /* JR 24 */
    /* 2a:4080 */     gb_tick(ctx, 12);
    ctx->pc = 0x409a; return;
loc_409a:
    /* RRCA */
    /* 2a:409a */     gb_rrca(ctx);
    /* NOP */
    /* 2a:409b */     /* NOP */
    /* NOP */
    /* 2a:409c */     /* NOP */
    /* NOP */
    /* 2a:409d */     /* NOP */
    /* NOP */
    /* 2a:409e */     /* NOP */
    /* NOP */
    /* 2a:409f */     /* NOP */
    ctx->pc = 0x40a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40a0:
    /* NOP */
    /* 2a:40a0 */     /* NOP */
    /* NOP */
    /* 2a:40a1 */     /* NOP */
    /* NOP */
    /* 2a:40a2 */     /* NOP */
    /* NOP */
    /* 2a:40a3 */     /* NOP */
    /* NOP */
    /* 2a:40a4 */     /* NOP */
    /* NOP */
    /* 2a:40a5 */     /* NOP */
    /* NOP */
    /* 2a:40a6 */     /* NOP */
    /* LD HL,SP+8 */
    /* 2a:40a7 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$f0) */
    /* 2a:40a9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 2a:40ab */     /* NOP */
    /* NOP */
    /* 2a:40ac */     /* NOP */
    /* NOP */
    /* 2a:40ad */     /* NOP */
    /* NOP */
    /* 2a:40ae */     /* NOP */
    /* NOP */
    /* 2a:40af */     /* NOP */
    /* LD BC,$0111 */
    /* 2a:40b0 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:40b3 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:40b6 */     ctx->bc = 0x0111;
    /* LD DE,$1121 */
    /* 2a:40b9 */     ctx->de = 0x1121;
    /* LD BC,$0111 */
    /* 2a:40bc */     ctx->bc = 0x0111;
    /* LD DE,$0000 */
    /* 2a:40bf */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:40c2 */     /* NOP */
    /* NOP */
    /* 2a:40c3 */     /* NOP */
    /* NOP */
    /* 2a:40c4 */     /* NOP */
    /* NOP */
    /* 2a:40c5 */     /* NOP */
    /* NOP */
    /* 2a:40c6 */     /* NOP */
    /* NOP */
    /* 2a:40c7 */     /* NOP */
    /* NOP */
    /* 2a:40c8 */     /* NOP */
    /* NOP */
    /* 2a:40c9 */     /* NOP */
    /* INC B */
    /* 2a:40ca */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40cb */     /* NOP */
    /* NOP */
    /* 2a:40cc */     /* NOP */
    /* NOP */
    /* 2a:40cd */     /* NOP */
    /* NOP */
    /* 2a:40ce */     /* NOP */
    /* NOP */
    /* 2a:40cf */     /* NOP */
    /* NOP */
    /* 2a:40d0 */     /* NOP */
    /* NOP */
    /* 2a:40d1 */     /* NOP */
    /* INC B */
    /* 2a:40d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40d3 */     /* NOP */
    /* NOP */
    /* 2a:40d4 */     /* NOP */
    /* NOP */
    /* 2a:40d5 */     /* NOP */
    /* NOP */
    /* 2a:40d6 */     /* NOP */
    /* NOP */
    /* 2a:40d7 */     /* NOP */
    /* NOP */
    /* 2a:40d8 */     /* NOP */
    /* NOP */
    /* 2a:40d9 */     /* NOP */
    /* NOP */
    /* 2a:40da */     /* NOP */
    /* NOP */
    /* 2a:40db */     /* NOP */
    /* NOP */
    /* 2a:40dc */     /* NOP */
    /* NOP */
    /* 2a:40dd */     /* NOP */
    /* NOP */
    /* 2a:40de */     /* NOP */
    /* NOP */
    /* 2a:40df */     /* NOP */
    ctx->pc = 0x40e0;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_40e0:
    /* ADD A,B */
    /* 2a:40e0 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e1 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e2 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e3 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 2a:40e4 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:40e5 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e6 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e7 */     gb_adc8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:40e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40e9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40e9:
    /* ADC A,B */
    /* 2a:40e9 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ea */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40eb */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ec */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ed */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ee */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ef */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40f0 */     /* NOP */
    /* NOP */
    /* 2a:40f1 */     /* NOP */
    /* NOP */
    /* 2a:40f2 */     /* NOP */
    /* NOP */
    /* 2a:40f3 */     /* NOP */
    /* INC BC */
    /* 2a:40f4 */     ctx->bc++;
    /* INC BC */
    /* 2a:40f5 */     ctx->bc++;
    /* RRCA */
    /* 2a:40f6 */     gb_rrca(ctx);
    /* INC C */
    /* 2a:40f7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 16 */
    /* 2a:40f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x410a; return;
loc_410a:
    /* NOP */
    /* 2a:410a */     /* NOP */
    /* NOP */
    /* 2a:410b */     /* NOP */
    /* NOP */
    /* 2a:410c */     /* NOP */
    /* NOP */
    /* 2a:410d */     /* NOP */
    /* RET NZ */
    /* 2a:410e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x410f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_410f:
    /* RET NZ */
    /* 2a:410f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4110;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4110:
    /* CP $fe */
    /* 2a:4110 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2a:4112 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4113:
    /* LD BC,$0001 */
    /* 2a:4113 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2a:4116 */     /* NOP */
    /* NOP */
    /* 2a:4117 */     /* NOP */
    /* NOP */
    /* 2a:4118 */     /* NOP */
    /* NOP */
    /* 2a:4119 */     /* NOP */
    /* NOP */
    /* 2a:411a */     /* NOP */
    /* NOP */
    /* 2a:411b */     /* NOP */
    /* RLCA */
    /* 2a:411c */     gb_rlca(ctx);
    /* RLCA */
    /* 2a:411d */     gb_rlca(ctx);
    /* LD A,(DE) */
    /* 2a:411e */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2a:411f */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 2a:4120 */     /* NOP */
    /* NOP */
    /* 2a:4121 */     /* NOP */
    /* RET NZ */
    /* 2a:4122 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4123;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4123:
    /* RET NZ */
    /* 2a:4123 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4124:
    /* LD HL,SP+56 */
    /* 2a:4124 */     gb_ld_hl_sp_n(ctx, 56);
    /* LD E,$06 */
    /* 2a:4126 */     ctx->e = 0x06;
    /* RLCA */
    /* 2a:4128 */     gb_rlca(ctx);
    /* LD BC,$0001 */
    /* 2a:4129 */     ctx->bc = 0x0001;
    /* LDH ($FF00+$e0),A */
    /* 2a:412c */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (HL),B */
    /* 2a:412e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 2a:412f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2a:4131 */     /* NOP */
    /* NOP */
    /* 2a:4132 */     /* NOP */
    /* NOP */
    /* 2a:4133 */     /* NOP */
    /* NOP */
    /* 2a:4134 */     /* NOP */
    /* NOP */
    /* 2a:4135 */     /* NOP */
    /* NOP */
    /* 2a:4136 */     /* NOP */
    /* NOP */
    /* 2a:4137 */     /* NOP */
    /* NOP */
    /* 2a:4138 */     /* NOP */
    /* ADD A,B */
    /* 2a:4139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:413a */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:413b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_413c:
    /* RET NZ */
    /* 2a:413c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_413d:
    /* LD H,B */
    /* 2a:413d */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:413e */     ctx->h = ctx->b;
    /* JR NC,1 */
    /* 2a:413f */     if (!ctx->f_c) {
        ctx->pc = 0x4142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4141;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4141:
    /* LD DE,$1101 */
    /* 2a:4141 */     ctx->de = 0x1101;
    /* LD HL,$0111 */
    /* 2a:4144 */     ctx->hl = 0x0111;
    /* LD DE,$1101 */
    /* 2a:4147 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:414a */     ctx->bc = 0x0111;
    /* LD DE,$1103 */
    /* 2a:414d */     ctx->de = 0x1103;
    /* NOP */
    /* 2a:4150 */     /* NOP */
    /* NOP */
    /* 2a:4151 */     /* NOP */
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    goto loc_416c; /* fallthrough */
loc_4142:
    /* LD BC,$2111 */
    /* 2a:4142 */     ctx->bc = 0x2111;
    /* LD DE,$1101 */
    /* 2a:4145 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:4148 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:414b */     ctx->de = 0x1101;
    /* INC BC */
    /* 2a:414e */     ctx->bc++;
    /* LD DE,$0000 */
    /* 2a:414f */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_416c:
    /* NOP */
    /* 2a:416c */     /* NOP */
    /* NOP */
    /* 2a:416d */     /* NOP */
    /* NOP */
    /* 2a:416e */     /* NOP */
    /* NOP */
    /* 2a:416f */     /* NOP */
    /* ADD A,H */
    /* 2a:4170 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:4171 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4172 */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:4173 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2a:4174 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4175 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4176 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4177 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4178 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4179 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417a */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:417b */     gb_adc8(ctx, ctx->a);
    /* ADD A,H */
    /* 2a:417c */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:417d */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417e */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:417f */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:4180 */     /* NOP */
    /* NOP */
    /* 2a:4181 */     /* NOP */
    /* NOP */
    /* 2a:4182 */     /* NOP */
    /* RST $38 */
    /* 2a:4183 */     gb_push16(ctx, 0x4184);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4184:
    /* NOP */
    /* 2a:4184 */     /* NOP */
    /* NOP */
    /* 2a:4185 */     /* NOP */
    /* NOP */
    /* 2a:4186 */     /* NOP */
    /* NOP */
    /* 2a:4187 */     /* NOP */
    /* NOP */
    /* 2a:4188 */     /* NOP */
    /* NOP */
    /* 2a:4189 */     /* NOP */
    /* NOP */
    /* 2a:418a */     /* NOP */
    /* RST $38 */
    /* 2a:418b */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418c:
    /* NOP */
    /* 2a:418c */     /* NOP */
    /* NOP */
    /* 2a:418d */     /* NOP */
    /* NOP */
    /* 2a:418e */     /* NOP */
    /* NOP */
    /* 2a:418f */     /* NOP */
    /* NOP */
    /* 2a:4190 */     /* NOP */
    /* NOP */
    /* 2a:4191 */     /* NOP */
    /* NOP */
    /* 2a:4192 */     /* NOP */
    /* RST $38 */
    /* 2a:4193 */     gb_push16(ctx, 0x4194);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4194:
    /* LD BC,$0101 */
    /* 2a:4194 */     ctx->bc = 0x0101;
    /* LD BC,$3939 */
    /* 2a:4197 */     ctx->bc = 0x3939;
    /* LD L,A */
    /* 2a:419a */     ctx->l = ctx->a;
    /* RST $00 */
    /* 2a:419b */     gb_push16(ctx, 0x419c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419c:
    /* RST $00 */
    /* 2a:419c */     gb_push16(ctx, 0x419d);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419d:
    /* ADD A,E */
    /* 2a:419d */     gb_add8(ctx, ctx->e);
    /* OR E */
    /* 2a:419e */     gb_or8(ctx, ctx->e);
    /* OR D */
    /* 2a:419f */     gb_or8(ctx, ctx->d);
    /* LDH ($FF00+$a0),A */
    /* 2a:41a0 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* ADD A,B */
    /* 2a:41a2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:41a5 */     /* NOP */
    /* ADD A,A */
    /* 2a:41a6 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 2a:41a7 */     gb_rlca(ctx);
    /* LD ($1008),SP */
    /* 2a:41a8 */     gb_write16(ctx, 0x1008, ctx->sp);
    /* STOP */
    /* 2a:41ab */     gb_stop(ctx);
    /* STOP */
    /* 2a:41ad */     gb_stop(ctx);
    /* NOP */
    /* 2a:41af */     /* NOP */
    /* LD H,B */
    /* 2a:41b0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:41b1 */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 2a:41b2 */     if (!ctx->f_z) {
        ctx->pc = 0x41d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41b4;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_41b4:
    /* STOP */
    /* 2a:41b4 */     gb_stop(ctx);
    /* NOP */
    /* 2a:41b6 */     /* NOP */
    /* ADD A,B */
    /* 2a:41b7 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2a:41b8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2a:41b9 */     ctx->b = ctx->b;
    /* JR NZ,32 */
    /* 2a:41ba */     if (!ctx->f_z) {
        ctx->pc = 0x41dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bc:
    /* JR NZ,32 */
    /* 2a:41bc */     if (!ctx->f_z) {
        ctx->pc = 0x41de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41be:
    /* JR NZ,32 */
    /* 2a:41be */     if (!ctx->f_z) {
        ctx->pc = 0x41e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c0:
    /* JR NZ,32 */
    /* 2a:41c0 */     if (!ctx->f_z) {
        ctx->pc = 0x41e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c2:
    /* NOP */
    /* 2a:41c2 */     /* NOP */
    /* NOP */
    /* 2a:41c3 */     /* NOP */
    /* NOP */
    /* 2a:41c4 */     /* NOP */
    /* NOP */
    /* 2a:41c5 */     /* NOP */
    /* NOP */
    /* 2a:41c6 */     /* NOP */
    /* NOP */
    /* 2a:41c7 */     /* NOP */
    /* NOP */
    /* 2a:41c8 */     /* NOP */
    /* NOP */
    /* 2a:41c9 */     /* NOP */
    /* RRCA */
    /* 2a:41ca */     gb_rrca(ctx);
    /* RRCA */
    /* 2a:41cb */     gb_rrca(ctx);
    /* JR 24 */
    /* 2a:41cc */     gb_tick(ctx, 12);
    ctx->pc = 0x41e6; return;
loc_41d4:
    /* LD BC,$0101 */
    /* 2a:41d4 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 2a:41d7 */     ctx->bc = 0x0000;
    /* LDH ($FF00+$e0),A */
    /* 2a:41da */     gb_write8(ctx, 0xffe0, ctx->a);
    ctx->pc = 0x41dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41dc:
    /* STOP */
    /* 2a:41dc */     gb_stop(ctx);
loc_41de:
    /* JR 24 */
    /* 2a:41de */     gb_tick(ctx, 12);
    ctx->pc = 0x41f8; return;
loc_41e0:
    /* LD (HL),B */
    /* 2a:41e0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 40 */
    /* 2a:41e1 */     gb_tick(ctx, 12);
    ctx->pc = 0x420b; return;
loc_41e2:
    /* JR Z,31 */
    /* 2a:41e2 */     if (ctx->f_z) {
        ctx->pc = 0x4203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e4:
    /* JR C,12 */
    /* 2a:41e4 */     if (ctx->f_c) {
        ctx->pc = 0x41f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e6:
    /* SUB H */
    /* 2a:41e6 */     gb_sub8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41e7 */     gb_adc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2a:41e8 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,H */
    /* 2a:41e9 */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41ea */     gb_adc8(ctx, ctx->h);
    /* ADD A,A */
    /* 2a:41eb */     gb_add8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 2a:41ec */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$0e */
    /* 2a:41ed */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2a:41ef */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x41f0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41f0:
    /* LD HL,$0111 */
    /* 2a:41f0 */     ctx->hl = 0x0111;
    /* POP AF */
    /* 2a:41f3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$0101 */
    /* 2a:41f4 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 2a:41f7 */     ctx->bc = 0x0101;
    /* LD BC,$23f1 */
    /* 2a:41fa */     ctx->bc = 0x23f1;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_4203; /* fallthrough */
loc_41f2:
    /* LD BC,$01f1 */
    /* 2a:41f2 */     ctx->bc = 0x01f1;
    /* LD BC,$0101 */
    /* 2a:41f5 */     ctx->bc = 0x0101;
    ctx->pc = 0x41f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41f8:
    /* LD BC,$0101 */
    /* 2a:41f8 */     ctx->bc = 0x0101;
    /* POP AF */
    /* 2a:41fb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC HL */
    /* 2a:41fc */     ctx->hl++;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4203:
    /* SBC A,A */
    /* 2a:4203 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2a:4204 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2a:4205 */     gb_cp8(ctx, ctx->a);
    /* CP H */
    /* 2a:4206 */     gb_cp8(ctx, ctx->h);
    /* CP $f0 */
    /* 2a:4207 */     gb_cp8(ctx, 0xf0);
    /* CP $e8 */
    /* 2a:4209 */     gb_cp8(ctx, 0xe8);
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    goto loc_420b; /* fallthrough */
}

/* Function at 2a:4082 */
void func_2a_4082(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4082: goto loc_4082;
        case 0x40a0: goto loc_40a0;
        case 0x40e0: goto loc_40e0;
        case 0x40e9: goto loc_40e9;
        case 0x410a: goto loc_410a;
        case 0x410f: goto loc_410f;
        case 0x4110: goto loc_4110;
        case 0x4113: goto loc_4113;
        case 0x4123: goto loc_4123;
        case 0x4124: goto loc_4124;
        case 0x413c: goto loc_413c;
        case 0x413d: goto loc_413d;
        case 0x4141: goto loc_4141;
        case 0x4142: goto loc_4142;
        case 0x416c: goto loc_416c;
        case 0x4184: goto loc_4184;
        case 0x418c: goto loc_418c;
        case 0x4194: goto loc_4194;
        case 0x419c: goto loc_419c;
        case 0x419d: goto loc_419d;
        case 0x41b4: goto loc_41b4;
        case 0x41bc: goto loc_41bc;
        case 0x41be: goto loc_41be;
        case 0x41c0: goto loc_41c0;
        case 0x41c2: goto loc_41c2;
        case 0x41d4: goto loc_41d4;
        case 0x41dc: goto loc_41dc;
        case 0x41de: goto loc_41de;
        case 0x41e0: goto loc_41e0;
        case 0x41e2: goto loc_41e2;
        case 0x41e4: goto loc_41e4;
        case 0x41e6: goto loc_41e6;
        case 0x41f0: goto loc_41f0;
        case 0x41f2: goto loc_41f2;
        case 0x41f8: goto loc_41f8;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        default: break;
    }

loc_4082:
    /* INC H */
    /* 2a:4082 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4083 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4084 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2a:4085 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2a:4086 */     gb_tick(ctx, 12);
    ctx->pc = 0x40a0; return;
loc_40a0:
    /* NOP */
    /* 2a:40a0 */     /* NOP */
    /* NOP */
    /* 2a:40a1 */     /* NOP */
    /* NOP */
    /* 2a:40a2 */     /* NOP */
    /* NOP */
    /* 2a:40a3 */     /* NOP */
    /* NOP */
    /* 2a:40a4 */     /* NOP */
    /* NOP */
    /* 2a:40a5 */     /* NOP */
    /* NOP */
    /* 2a:40a6 */     /* NOP */
    /* LD HL,SP+8 */
    /* 2a:40a7 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$f0) */
    /* 2a:40a9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 2a:40ab */     /* NOP */
    /* NOP */
    /* 2a:40ac */     /* NOP */
    /* NOP */
    /* 2a:40ad */     /* NOP */
    /* NOP */
    /* 2a:40ae */     /* NOP */
    /* NOP */
    /* 2a:40af */     /* NOP */
    /* LD BC,$0111 */
    /* 2a:40b0 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:40b3 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:40b6 */     ctx->bc = 0x0111;
    /* LD DE,$1121 */
    /* 2a:40b9 */     ctx->de = 0x1121;
    /* LD BC,$0111 */
    /* 2a:40bc */     ctx->bc = 0x0111;
    /* LD DE,$0000 */
    /* 2a:40bf */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:40c2 */     /* NOP */
    /* NOP */
    /* 2a:40c3 */     /* NOP */
    /* NOP */
    /* 2a:40c4 */     /* NOP */
    /* NOP */
    /* 2a:40c5 */     /* NOP */
    /* NOP */
    /* 2a:40c6 */     /* NOP */
    /* NOP */
    /* 2a:40c7 */     /* NOP */
    /* NOP */
    /* 2a:40c8 */     /* NOP */
    /* NOP */
    /* 2a:40c9 */     /* NOP */
    /* INC B */
    /* 2a:40ca */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40cb */     /* NOP */
    /* NOP */
    /* 2a:40cc */     /* NOP */
    /* NOP */
    /* 2a:40cd */     /* NOP */
    /* NOP */
    /* 2a:40ce */     /* NOP */
    /* NOP */
    /* 2a:40cf */     /* NOP */
    /* NOP */
    /* 2a:40d0 */     /* NOP */
    /* NOP */
    /* 2a:40d1 */     /* NOP */
    /* INC B */
    /* 2a:40d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40d3 */     /* NOP */
    /* NOP */
    /* 2a:40d4 */     /* NOP */
    /* NOP */
    /* 2a:40d5 */     /* NOP */
    /* NOP */
    /* 2a:40d6 */     /* NOP */
    /* NOP */
    /* 2a:40d7 */     /* NOP */
    /* NOP */
    /* 2a:40d8 */     /* NOP */
    /* NOP */
    /* 2a:40d9 */     /* NOP */
    /* NOP */
    /* 2a:40da */     /* NOP */
    /* NOP */
    /* 2a:40db */     /* NOP */
    /* NOP */
    /* 2a:40dc */     /* NOP */
    /* NOP */
    /* 2a:40dd */     /* NOP */
    /* NOP */
    /* 2a:40de */     /* NOP */
    /* NOP */
    /* 2a:40df */     /* NOP */
    ctx->pc = 0x40e0;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_40e0:
    /* ADD A,B */
    /* 2a:40e0 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e1 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e2 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e3 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 2a:40e4 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:40e5 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40e6 */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40e7 */     gb_adc8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:40e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40e9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40e9:
    /* ADC A,B */
    /* 2a:40e9 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ea */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40eb */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ec */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ed */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:40ee */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:40ef */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:40f0 */     /* NOP */
    /* NOP */
    /* 2a:40f1 */     /* NOP */
    /* NOP */
    /* 2a:40f2 */     /* NOP */
    /* NOP */
    /* 2a:40f3 */     /* NOP */
    /* INC BC */
    /* 2a:40f4 */     ctx->bc++;
    /* INC BC */
    /* 2a:40f5 */     ctx->bc++;
    /* RRCA */
    /* 2a:40f6 */     gb_rrca(ctx);
    /* INC C */
    /* 2a:40f7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 16 */
    /* 2a:40f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x410a; return;
loc_410a:
    /* NOP */
    /* 2a:410a */     /* NOP */
    /* NOP */
    /* 2a:410b */     /* NOP */
    /* NOP */
    /* 2a:410c */     /* NOP */
    /* NOP */
    /* 2a:410d */     /* NOP */
    /* RET NZ */
    /* 2a:410e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x410f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_410f:
    /* RET NZ */
    /* 2a:410f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4110;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4110:
    /* CP $fe */
    /* 2a:4110 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2a:4112 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4113:
    /* LD BC,$0001 */
    /* 2a:4113 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2a:4116 */     /* NOP */
    /* NOP */
    /* 2a:4117 */     /* NOP */
    /* NOP */
    /* 2a:4118 */     /* NOP */
    /* NOP */
    /* 2a:4119 */     /* NOP */
    /* NOP */
    /* 2a:411a */     /* NOP */
    /* NOP */
    /* 2a:411b */     /* NOP */
    /* RLCA */
    /* 2a:411c */     gb_rlca(ctx);
    /* RLCA */
    /* 2a:411d */     gb_rlca(ctx);
    /* LD A,(DE) */
    /* 2a:411e */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2a:411f */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 2a:4120 */     /* NOP */
    /* NOP */
    /* 2a:4121 */     /* NOP */
    /* RET NZ */
    /* 2a:4122 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4123;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4123:
    /* RET NZ */
    /* 2a:4123 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4124:
    /* LD HL,SP+56 */
    /* 2a:4124 */     gb_ld_hl_sp_n(ctx, 56);
    /* LD E,$06 */
    /* 2a:4126 */     ctx->e = 0x06;
    /* RLCA */
    /* 2a:4128 */     gb_rlca(ctx);
    /* LD BC,$0001 */
    /* 2a:4129 */     ctx->bc = 0x0001;
    /* LDH ($FF00+$e0),A */
    /* 2a:412c */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (HL),B */
    /* 2a:412e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 2a:412f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2a:4131 */     /* NOP */
    /* NOP */
    /* 2a:4132 */     /* NOP */
    /* NOP */
    /* 2a:4133 */     /* NOP */
    /* NOP */
    /* 2a:4134 */     /* NOP */
    /* NOP */
    /* 2a:4135 */     /* NOP */
    /* NOP */
    /* 2a:4136 */     /* NOP */
    /* NOP */
    /* 2a:4137 */     /* NOP */
    /* NOP */
    /* 2a:4138 */     /* NOP */
    /* ADD A,B */
    /* 2a:4139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:413a */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:413b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_413c:
    /* RET NZ */
    /* 2a:413c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x413d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_413d:
    /* LD H,B */
    /* 2a:413d */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:413e */     ctx->h = ctx->b;
    /* JR NC,1 */
    /* 2a:413f */     if (!ctx->f_c) {
        ctx->pc = 0x4142;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4141;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4141:
    /* LD DE,$1101 */
    /* 2a:4141 */     ctx->de = 0x1101;
    /* LD HL,$0111 */
    /* 2a:4144 */     ctx->hl = 0x0111;
    /* LD DE,$1101 */
    /* 2a:4147 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:414a */     ctx->bc = 0x0111;
    /* LD DE,$1103 */
    /* 2a:414d */     ctx->de = 0x1103;
    /* NOP */
    /* 2a:4150 */     /* NOP */
    /* NOP */
    /* 2a:4151 */     /* NOP */
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    goto loc_416c; /* fallthrough */
loc_4142:
    /* LD BC,$2111 */
    /* 2a:4142 */     ctx->bc = 0x2111;
    /* LD DE,$1101 */
    /* 2a:4145 */     ctx->de = 0x1101;
    /* LD BC,$0111 */
    /* 2a:4148 */     ctx->bc = 0x0111;
    /* LD DE,$1101 */
    /* 2a:414b */     ctx->de = 0x1101;
    /* INC BC */
    /* 2a:414e */     ctx->bc++;
    /* LD DE,$0000 */
    /* 2a:414f */     ctx->de = 0x0000;
    /* NOP */
    /* 2a:4152 */     /* NOP */
    /* NOP */
    /* 2a:4153 */     /* NOP */
    /* NOP */
    /* 2a:4154 */     /* NOP */
    /* NOP */
    /* 2a:4155 */     /* NOP */
    /* ADD A,B */
    /* 2a:4156 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4157 */     /* NOP */
    /* NOP */
    /* 2a:4158 */     /* NOP */
    /* NOP */
    /* 2a:4159 */     /* NOP */
    /* NOP */
    /* 2a:415a */     /* NOP */
    /* NOP */
    /* 2a:415b */     /* NOP */
    /* NOP */
    /* 2a:415c */     /* NOP */
    /* NOP */
    /* 2a:415d */     /* NOP */
    /* NOP */
    /* 2a:415e */     /* NOP */
    /* NOP */
    /* 2a:415f */     /* NOP */
    /* NOP */
    /* 2a:4160 */     /* NOP */
    /* NOP */
    /* 2a:4161 */     /* NOP */
    /* NOP */
    /* 2a:4162 */     /* NOP */
    /* NOP */
    /* 2a:4163 */     /* NOP */
    /* NOP */
    /* 2a:4164 */     /* NOP */
    /* NOP */
    /* 2a:4165 */     /* NOP */
    /* NOP */
    /* 2a:4166 */     /* NOP */
    /* NOP */
    /* 2a:4167 */     /* NOP */
    /* NOP */
    /* 2a:4168 */     /* NOP */
    /* NOP */
    /* 2a:4169 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:416a */     if (!ctx->f_z) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416c;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_416c:
    /* NOP */
    /* 2a:416c */     /* NOP */
    /* NOP */
    /* 2a:416d */     /* NOP */
    /* NOP */
    /* 2a:416e */     /* NOP */
    /* NOP */
    /* 2a:416f */     /* NOP */
    /* ADD A,H */
    /* 2a:4170 */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:4171 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4172 */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:4173 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2a:4174 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4175 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4176 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4177 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4178 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4179 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417a */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:417b */     gb_adc8(ctx, ctx->a);
    /* ADD A,H */
    /* 2a:417c */     gb_add8(ctx, ctx->h);
    /* ADC A,B */
    /* 2a:417d */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:417e */     gb_add8(ctx, ctx->b);
    /* ADC A,B */
    /* 2a:417f */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:4180 */     /* NOP */
    /* NOP */
    /* 2a:4181 */     /* NOP */
    /* NOP */
    /* 2a:4182 */     /* NOP */
    /* RST $38 */
    /* 2a:4183 */     gb_push16(ctx, 0x4184);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4184:
    /* NOP */
    /* 2a:4184 */     /* NOP */
    /* NOP */
    /* 2a:4185 */     /* NOP */
    /* NOP */
    /* 2a:4186 */     /* NOP */
    /* NOP */
    /* 2a:4187 */     /* NOP */
    /* NOP */
    /* 2a:4188 */     /* NOP */
    /* NOP */
    /* 2a:4189 */     /* NOP */
    /* NOP */
    /* 2a:418a */     /* NOP */
    /* RST $38 */
    /* 2a:418b */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418c:
    /* NOP */
    /* 2a:418c */     /* NOP */
    /* NOP */
    /* 2a:418d */     /* NOP */
    /* NOP */
    /* 2a:418e */     /* NOP */
    /* NOP */
    /* 2a:418f */     /* NOP */
    /* NOP */
    /* 2a:4190 */     /* NOP */
    /* NOP */
    /* 2a:4191 */     /* NOP */
    /* NOP */
    /* 2a:4192 */     /* NOP */
    /* RST $38 */
    /* 2a:4193 */     gb_push16(ctx, 0x4194);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4194:
    /* LD BC,$0101 */
    /* 2a:4194 */     ctx->bc = 0x0101;
    /* LD BC,$3939 */
    /* 2a:4197 */     ctx->bc = 0x3939;
    /* LD L,A */
    /* 2a:419a */     ctx->l = ctx->a;
    /* RST $00 */
    /* 2a:419b */     gb_push16(ctx, 0x419c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419c:
    /* RST $00 */
    /* 2a:419c */     gb_push16(ctx, 0x419d);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419d:
    /* ADD A,E */
    /* 2a:419d */     gb_add8(ctx, ctx->e);
    /* OR E */
    /* 2a:419e */     gb_or8(ctx, ctx->e);
    /* OR D */
    /* 2a:419f */     gb_or8(ctx, ctx->d);
    /* LDH ($FF00+$a0),A */
    /* 2a:41a0 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* ADD A,B */
    /* 2a:41a2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:41a4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:41a5 */     /* NOP */
    /* ADD A,A */
    /* 2a:41a6 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 2a:41a7 */     gb_rlca(ctx);
    /* LD ($1008),SP */
    /* 2a:41a8 */     gb_write16(ctx, 0x1008, ctx->sp);
    /* STOP */
    /* 2a:41ab */     gb_stop(ctx);
    /* STOP */
    /* 2a:41ad */     gb_stop(ctx);
    /* NOP */
    /* 2a:41af */     /* NOP */
    /* LD H,B */
    /* 2a:41b0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2a:41b1 */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 2a:41b2 */     if (!ctx->f_z) {
        ctx->pc = 0x41d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41b4;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_41b4:
    /* STOP */
    /* 2a:41b4 */     gb_stop(ctx);
    /* NOP */
    /* 2a:41b6 */     /* NOP */
    /* ADD A,B */
    /* 2a:41b7 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2a:41b8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2a:41b9 */     ctx->b = ctx->b;
    /* JR NZ,32 */
    /* 2a:41ba */     if (!ctx->f_z) {
        ctx->pc = 0x41dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bc:
    /* JR NZ,32 */
    /* 2a:41bc */     if (!ctx->f_z) {
        ctx->pc = 0x41de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41be:
    /* JR NZ,32 */
    /* 2a:41be */     if (!ctx->f_z) {
        ctx->pc = 0x41e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c0:
    /* JR NZ,32 */
    /* 2a:41c0 */     if (!ctx->f_z) {
        ctx->pc = 0x41e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41c2:
    /* NOP */
    /* 2a:41c2 */     /* NOP */
    /* NOP */
    /* 2a:41c3 */     /* NOP */
    /* NOP */
    /* 2a:41c4 */     /* NOP */
    /* NOP */
    /* 2a:41c5 */     /* NOP */
    /* NOP */
    /* 2a:41c6 */     /* NOP */
    /* NOP */
    /* 2a:41c7 */     /* NOP */
    /* NOP */
    /* 2a:41c8 */     /* NOP */
    /* NOP */
    /* 2a:41c9 */     /* NOP */
    /* RRCA */
    /* 2a:41ca */     gb_rrca(ctx);
    /* RRCA */
    /* 2a:41cb */     gb_rrca(ctx);
    /* JR 24 */
    /* 2a:41cc */     gb_tick(ctx, 12);
    ctx->pc = 0x41e6; return;
loc_41d4:
    /* LD BC,$0101 */
    /* 2a:41d4 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 2a:41d7 */     ctx->bc = 0x0000;
    /* LDH ($FF00+$e0),A */
    /* 2a:41da */     gb_write8(ctx, 0xffe0, ctx->a);
    ctx->pc = 0x41dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41dc:
    /* STOP */
    /* 2a:41dc */     gb_stop(ctx);
loc_41de:
    /* JR 24 */
    /* 2a:41de */     gb_tick(ctx, 12);
    ctx->pc = 0x41f8; return;
loc_41e0:
    /* LD (HL),B */
    /* 2a:41e0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 40 */
    /* 2a:41e1 */     gb_tick(ctx, 12);
    ctx->pc = 0x420b; return;
loc_41e2:
    /* JR Z,31 */
    /* 2a:41e2 */     if (ctx->f_z) {
        ctx->pc = 0x4203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e4:
    /* JR C,12 */
    /* 2a:41e4 */     if (ctx->f_c) {
        ctx->pc = 0x41f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e6:
    /* SUB H */
    /* 2a:41e6 */     gb_sub8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41e7 */     gb_adc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2a:41e8 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,H */
    /* 2a:41e9 */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 2a:41ea */     gb_adc8(ctx, ctx->h);
    /* ADD A,A */
    /* 2a:41eb */     gb_add8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 2a:41ec */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$0e */
    /* 2a:41ed */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2a:41ef */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x41f0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41f0:
    /* LD HL,$0111 */
    /* 2a:41f0 */     ctx->hl = 0x0111;
    /* POP AF */
    /* 2a:41f3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$0101 */
    /* 2a:41f4 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 2a:41f7 */     ctx->bc = 0x0101;
    /* LD BC,$23f1 */
    /* 2a:41fa */     ctx->bc = 0x23f1;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_4203; /* fallthrough */
loc_41f2:
    /* LD BC,$01f1 */
    /* 2a:41f2 */     ctx->bc = 0x01f1;
    /* LD BC,$0101 */
    /* 2a:41f5 */     ctx->bc = 0x0101;
    ctx->pc = 0x41f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41f8:
    /* LD BC,$0101 */
    /* 2a:41f8 */     ctx->bc = 0x0101;
    /* POP AF */
    /* 2a:41fb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC HL */
    /* 2a:41fc */     ctx->hl++;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4203:
    /* SBC A,A */
    /* 2a:4203 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2a:4204 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2a:4205 */     gb_cp8(ctx, ctx->a);
    /* CP H */
    /* 2a:4206 */     gb_cp8(ctx, ctx->h);
    /* CP $f0 */
    /* 2a:4207 */     gb_cp8(ctx, 0xf0);
    /* CP $e8 */
    /* 2a:4209 */     gb_cp8(ctx, 0xe8);
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    goto loc_420b; /* fallthrough */
}

/* Function at 2a:41ce */
void func_2a_41ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41ce: goto loc_41ce;
        case 0x41d0: goto loc_41d0;
        case 0x41d4: goto loc_41d4;
        case 0x41dc: goto loc_41dc;
        case 0x41de: goto loc_41de;
        case 0x41f0: goto loc_41f0;
        case 0x41f8: goto loc_41f8;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        default: break;
    }

loc_41ce:
    /* JR NZ,32 */
    /* 2a:41ce */     if (!ctx->f_z) {
        ctx->pc = 0x41f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41d0:
    /* INC C */
    /* 2a:41d0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2a:41d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (BC),A */
    /* 2a:41d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:41d3 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x41d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41d4:
    /* LD BC,$0101 */
    /* 2a:41d4 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 2a:41d7 */     ctx->bc = 0x0000;
    /* LDH ($FF00+$e0),A */
    /* 2a:41da */     gb_write8(ctx, 0xffe0, ctx->a);
    ctx->pc = 0x41dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41dc:
    /* STOP */
    /* 2a:41dc */     gb_stop(ctx);
loc_41de:
    /* JR 24 */
    /* 2a:41de */     gb_tick(ctx, 12);
    ctx->pc = 0x41f8; return;
loc_41f0:
    /* LD HL,$0111 */
    /* 2a:41f0 */     ctx->hl = 0x0111;
    /* POP AF */
    /* 2a:41f3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$0101 */
    /* 2a:41f4 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 2a:41f7 */     ctx->bc = 0x0101;
    /* LD BC,$23f1 */
    /* 2a:41fa */     ctx->bc = 0x23f1;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_4203; /* fallthrough */
loc_41f8:
    /* LD BC,$0101 */
    /* 2a:41f8 */     ctx->bc = 0x0101;
    /* POP AF */
    /* 2a:41fb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC HL */
    /* 2a:41fc */     ctx->hl++;
    /* LD DE,$1101 */
    /* 2a:41fd */     ctx->de = 0x1101;
    /* ADD A,A */
    /* 2a:4200 */     gb_add8(ctx, ctx->a);
    /* ADC A,A */
    /* 2a:4201 */     gb_adc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:4202 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x4203;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4203:
    /* SBC A,A */
    /* 2a:4203 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2a:4204 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2a:4205 */     gb_cp8(ctx, ctx->a);
    /* CP H */
    /* 2a:4206 */     gb_cp8(ctx, ctx->h);
    /* CP $f0 */
    /* 2a:4207 */     gb_cp8(ctx, 0xf0);
    /* CP $e8 */
    /* 2a:4209 */     gb_cp8(ctx, 0xe8);
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    goto loc_420b; /* fallthrough */
}

/* Function at 2a:4272 */
void func_2a_4272(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4271: goto loc_4271;
        case 0x4272: goto loc_4272;
        case 0x428c: goto loc_428c;
        case 0x4299: goto loc_4299;
        case 0x42a9: goto loc_42a9;
        case 0x42c7: goto loc_42c7;
        case 0x42c8: goto loc_42c8;
        case 0x42cd: goto loc_42cd;
        case 0x42cf: goto loc_42cf;
        case 0x42d1: goto loc_42d1;
        case 0x42d2: goto loc_42d2;
        case 0x4325: goto loc_4325;
        case 0x4327: goto loc_4327;
        case 0x4329: goto loc_4329;
        case 0x432b: goto loc_432b;
        case 0x432d: goto loc_432d;
        case 0x432f: goto loc_432f;
        case 0x4335: goto loc_4335;
        case 0x4337: goto loc_4337;
        case 0x4339: goto loc_4339;
        case 0x433b: goto loc_433b;
        case 0x433d: goto loc_433d;
        case 0x433f: goto loc_433f;
        default: break;
    }

loc_4271:
    /* LD ($0808),SP */
    /* 2a:4271 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0008),SP */
    /* 2a:4274 */     gb_write16(ctx, 0x0008, ctx->sp);
    /* NOP */
    /* 2a:4277 */     /* NOP */
    /* INC D */
    /* 2a:4278 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:4279 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2a:427e */     /* NOP */
    /* NOP */
    /* 2a:427f */     /* NOP */
    /* RRCA */
    /* 2a:4280 */     gb_rrca(ctx);
    /* INC BC */
    /* 2a:4281 */     ctx->bc++;
    /* RRCA */
    /* 2a:4282 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4283 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 2a:4284 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4285 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 2a:4286 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2a:4287 */     /* NOP */
    /* INC E */
    /* 2a:4288 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2a:4289 */     /* NOP */
    /* JR 0 */
    /* 2a:428a */     gb_tick(ctx, 12);
    ctx->pc = 0x428c; return;
loc_4272:
    /* LD ($0808),SP */
    /* 2a:4272 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0000),SP */
    /* 2a:4275 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* INC D */
    /* 2a:4278 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:4279 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2a:427e */     /* NOP */
    /* NOP */
    /* 2a:427f */     /* NOP */
    /* RRCA */
    /* 2a:4280 */     gb_rrca(ctx);
    /* INC BC */
    /* 2a:4281 */     ctx->bc++;
    /* RRCA */
    /* 2a:4282 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4283 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 2a:4284 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4285 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 2a:4286 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2a:4287 */     /* NOP */
    /* INC E */
    /* 2a:4288 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2a:4289 */     /* NOP */
    /* JR 0 */
    /* 2a:428a */     gb_tick(ctx, 12);
    ctx->pc = 0x428c; return;
loc_428c:
    /* LD DE,$0101 */
    /* 2a:428c */     ctx->de = 0x0101;
    /* LD BC,$e0e0 */
    /* 2a:428f */     ctx->bc = 0xe0e0;
    /* CP B */
    /* 2a:4292 */     gb_cp8(ctx, ctx->b);
    /* JR 4 */
    /* 2a:4293 */     gb_tick(ctx, 12);
    ctx->pc = 0x4299; return;
loc_4299:
    /* LD (BC),A */
    /* 2a:4299 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH (C),A */
    /* 2a:429a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 2a:429b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH A,(C) */
    /* 2a:429c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (DE),A */
    /* 2a:429d */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,(C) */
    /* 2a:429e */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (DE),A */
    /* 2a:429f */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 2a:42a0 */     /* NOP */
    /* NOP */
    /* 2a:42a1 */     /* NOP */
    /* NOP */
    /* 2a:42a2 */     /* NOP */
    /* NOP */
    /* 2a:42a3 */     /* NOP */
    /* NOP */
    /* 2a:42a4 */     /* NOP */
    /* NOP */
    /* 2a:42a5 */     /* NOP */
    /* CP B */
    /* 2a:42a6 */     gb_cp8(ctx, ctx->b);
    /* JR C,124 */
    /* 2a:42a7 */     if (ctx->f_c) {
        ctx->pc = 0x4325;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42a9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_42a9:
    /* LD B,H */
    /* 2a:42a9 */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42aa */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42ab */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42ac */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42ad */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42ae */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42af */     ctx->b = ctx->h;
    /* NOP */
    /* 2a:42b0 */     /* NOP */
    /* NOP */
    /* 2a:42b1 */     /* NOP */
    /* NOP */
    /* 2a:42b2 */     /* NOP */
    /* NOP */
    /* 2a:42b3 */     /* NOP */
    /* NOP */
    /* 2a:42b4 */     /* NOP */
    /* NOP */
    /* 2a:42b5 */     /* NOP */
    /* LD BC,$0301 */
    /* 2a:42b6 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2a:42b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 2a:42ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2a:42ba */     ctx->hl++;
    /* LD (BC),A */
    /* 2a:42bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2a:42c0 */     /* NOP */
    /* NOP */
    /* 2a:42c1 */     /* NOP */
    /* NOP */
    /* 2a:42c2 */     /* NOP */
    /* NOP */
    /* 2a:42c3 */     /* NOP */
    /* NOP */
    /* 2a:42c4 */     /* NOP */
    /* NOP */
    /* 2a:42c5 */     /* NOP */
    /* RET NZ */
    /* 2a:42c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42c7;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_42c7:
    /* RET NZ */
    /* 2a:42c7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c8:
    /* LDH ($FF00+$20),A */
    /* 2a:42c8 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD H,B */
    /* 2a:42ca */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 2a:42cb */     if (!ctx->f_z) {
        ctx->pc = 0x432d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42cd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42cd:
    /* JR NZ,96 */
    /* 2a:42cd */     if (!ctx->f_z) {
        ctx->pc = 0x432f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42cf:
    /* JR NZ,-96 */
    /* 2a:42cf */     if (!ctx->f_z) {
        ctx->pc = 0x4271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42d1:
    /* RET NZ */
    /* 2a:42d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42d2:
    /* NOP */
    /* 2a:42d2 */     /* NOP */
    /* NOP */
    /* 2a:42d3 */     /* NOP */
    /* RLCA */
    /* 2a:42d4 */     gb_rlca(ctx);
    /* INC BC */
    /* 2a:42d5 */     ctx->bc++;
    /* DEC D */
    /* 2a:42d6 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$00 */
    /* 2a:42d7 */     ctx->c = 0x00;
    /* NOP */
    /* 2a:42d9 */     /* NOP */
    /* NOP */
    /* 2a:42da */     /* NOP */
    /* NOP */
    /* 2a:42db */     /* NOP */
    /* INC BC */
    /* 2a:42dc */     ctx->bc++;
    /* LD BC,$0602 */
    /* 2a:42dd */     ctx->bc = 0x0602;
    ctx->pc = 0x42e0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x42e0 in bank 42 */
    return;
loc_4325:
    /* NOP */
    /* 2a:4325 */     /* NOP */
    /* RST $38 */
    /* 2a:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* NOP */
    /* 2a:4327 */     /* NOP */
    /* RST $38 */
    /* 2a:4328 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4329:
    /* NOP */
    /* 2a:4329 */     /* NOP */
    /* RST $38 */
    /* 2a:432a */     gb_push16(ctx, 0x432b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432b:
    /* NOP */
    /* 2a:432b */     /* NOP */
    /* RST $18 */
    /* 2a:432c */     gb_push16(ctx, 0x432d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432d:
    /* LDH ($FF00+$fe),A */
    /* 2a:432d */     gb_write8(ctx, 0xfffe, ctx->a);
    ctx->pc = 0x432f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_432f:
    /* CCF */
    /* 2a:432f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2a:4330 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4331 */     /* NOP */
    /* LD H,$01 */
    /* 2a:4332 */     ctx->h = 0x01;
    /* RST $20 */
    /* 2a:4334 */     gb_push16(ctx, 0x4335);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4335:
    /* NOP */
    /* 2a:4335 */     /* NOP */
    /* RST $38 */
    /* 2a:4336 */     gb_push16(ctx, 0x4337);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4337:
    /* NOP */
    /* 2a:4337 */     /* NOP */
    /* RST $38 */
    /* 2a:4338 */     gb_push16(ctx, 0x4339);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4339:
    /* NOP */
    /* 2a:4339 */     /* NOP */
    /* RST $38 */
    /* 2a:433a */     gb_push16(ctx, 0x433b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433b:
    /* NOP */
    /* 2a:433b */     /* NOP */
    /* RST $38 */
    /* 2a:433c */     gb_push16(ctx, 0x433d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433d:
    /* NOP */
    /* 2a:433d */     /* NOP */
    /* RST $38 */
    /* 2a:433e */     gb_push16(ctx, 0x433f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433f:
    /* NOP */
    /* 2a:433f */     /* NOP */
    ctx->pc = 0x4340;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4340 in bank 42 */
    return;
}

/* Function at 2a:428d */
void func_2a_428d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4271: goto loc_4271;
        case 0x428c: goto loc_428c;
        case 0x428d: goto loc_428d;
        case 0x4299: goto loc_4299;
        case 0x42a9: goto loc_42a9;
        case 0x42c7: goto loc_42c7;
        case 0x42c8: goto loc_42c8;
        case 0x42cd: goto loc_42cd;
        case 0x42cf: goto loc_42cf;
        case 0x42d1: goto loc_42d1;
        case 0x42d2: goto loc_42d2;
        case 0x4325: goto loc_4325;
        case 0x4327: goto loc_4327;
        case 0x4329: goto loc_4329;
        case 0x432b: goto loc_432b;
        case 0x432d: goto loc_432d;
        case 0x432f: goto loc_432f;
        case 0x4335: goto loc_4335;
        case 0x4337: goto loc_4337;
        case 0x4339: goto loc_4339;
        case 0x433b: goto loc_433b;
        case 0x433d: goto loc_433d;
        case 0x433f: goto loc_433f;
        default: break;
    }

loc_4271:
    /* LD ($0808),SP */
    /* 2a:4271 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0008),SP */
    /* 2a:4274 */     gb_write16(ctx, 0x0008, ctx->sp);
    /* NOP */
    /* 2a:4277 */     /* NOP */
    /* INC D */
    /* 2a:4278 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:4279 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2a:427d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2a:427e */     /* NOP */
    /* NOP */
    /* 2a:427f */     /* NOP */
    /* RRCA */
    /* 2a:4280 */     gb_rrca(ctx);
    /* INC BC */
    /* 2a:4281 */     ctx->bc++;
    /* RRCA */
    /* 2a:4282 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4283 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 2a:4284 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2a:4285 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 2a:4286 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2a:4287 */     /* NOP */
    /* INC E */
    /* 2a:4288 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2a:4289 */     /* NOP */
    /* JR 0 */
    /* 2a:428a */     gb_tick(ctx, 12);
    ctx->pc = 0x428c; return;
loc_428c:
    /* LD DE,$0101 */
    /* 2a:428c */     ctx->de = 0x0101;
    /* LD BC,$e0e0 */
    /* 2a:428f */     ctx->bc = 0xe0e0;
    /* CP B */
    /* 2a:4292 */     gb_cp8(ctx, ctx->b);
    /* JR 4 */
    /* 2a:4293 */     gb_tick(ctx, 12);
    ctx->pc = 0x4299; return;
loc_428d:
    /* LD BC,$0101 */
    /* 2a:428d */     ctx->bc = 0x0101;
    /* LDH ($FF00+$e0),A */
    /* 2a:4290 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* CP B */
    /* 2a:4292 */     gb_cp8(ctx, ctx->b);
    /* JR 4 */
    /* 2a:4293 */     gb_tick(ctx, 12);
    ctx->pc = 0x4299; return;
loc_4299:
    /* LD (BC),A */
    /* 2a:4299 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH (C),A */
    /* 2a:429a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 2a:429b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH A,(C) */
    /* 2a:429c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (DE),A */
    /* 2a:429d */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,(C) */
    /* 2a:429e */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (DE),A */
    /* 2a:429f */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 2a:42a0 */     /* NOP */
    /* NOP */
    /* 2a:42a1 */     /* NOP */
    /* NOP */
    /* 2a:42a2 */     /* NOP */
    /* NOP */
    /* 2a:42a3 */     /* NOP */
    /* NOP */
    /* 2a:42a4 */     /* NOP */
    /* NOP */
    /* 2a:42a5 */     /* NOP */
    /* CP B */
    /* 2a:42a6 */     gb_cp8(ctx, ctx->b);
    /* JR C,124 */
    /* 2a:42a7 */     if (ctx->f_c) {
        ctx->pc = 0x4325;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42a9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_42a9:
    /* LD B,H */
    /* 2a:42a9 */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42aa */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42ab */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42ac */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42ad */     ctx->b = ctx->h;
    /* LD C,H */
    /* 2a:42ae */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:42af */     ctx->b = ctx->h;
    /* NOP */
    /* 2a:42b0 */     /* NOP */
    /* NOP */
    /* 2a:42b1 */     /* NOP */
    /* NOP */
    /* 2a:42b2 */     /* NOP */
    /* NOP */
    /* 2a:42b3 */     /* NOP */
    /* NOP */
    /* 2a:42b4 */     /* NOP */
    /* NOP */
    /* 2a:42b5 */     /* NOP */
    /* LD BC,$0301 */
    /* 2a:42b6 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2a:42b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 2a:42ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2a:42ba */     ctx->hl++;
    /* LD (BC),A */
    /* 2a:42bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:42bf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2a:42c0 */     /* NOP */
    /* NOP */
    /* 2a:42c1 */     /* NOP */
    /* NOP */
    /* 2a:42c2 */     /* NOP */
    /* NOP */
    /* 2a:42c3 */     /* NOP */
    /* NOP */
    /* 2a:42c4 */     /* NOP */
    /* NOP */
    /* 2a:42c5 */     /* NOP */
    /* RET NZ */
    /* 2a:42c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42c7;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_42c7:
    /* RET NZ */
    /* 2a:42c7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c8:
    /* LDH ($FF00+$20),A */
    /* 2a:42c8 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD H,B */
    /* 2a:42ca */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 2a:42cb */     if (!ctx->f_z) {
        ctx->pc = 0x432d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42cd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42cd:
    /* JR NZ,96 */
    /* 2a:42cd */     if (!ctx->f_z) {
        ctx->pc = 0x432f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42cf:
    /* JR NZ,-96 */
    /* 2a:42cf */     if (!ctx->f_z) {
        ctx->pc = 0x4271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42d1:
    /* RET NZ */
    /* 2a:42d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42d2:
    /* NOP */
    /* 2a:42d2 */     /* NOP */
    /* NOP */
    /* 2a:42d3 */     /* NOP */
    /* RLCA */
    /* 2a:42d4 */     gb_rlca(ctx);
    /* INC BC */
    /* 2a:42d5 */     ctx->bc++;
    /* DEC D */
    /* 2a:42d6 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$00 */
    /* 2a:42d7 */     ctx->c = 0x00;
    /* NOP */
    /* 2a:42d9 */     /* NOP */
    /* NOP */
    /* 2a:42da */     /* NOP */
    /* NOP */
    /* 2a:42db */     /* NOP */
    /* INC BC */
    /* 2a:42dc */     ctx->bc++;
    /* LD BC,$0602 */
    /* 2a:42dd */     ctx->bc = 0x0602;
    ctx->pc = 0x42e0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x42e0 in bank 42 */
    return;
loc_4325:
    /* NOP */
    /* 2a:4325 */     /* NOP */
    /* RST $38 */
    /* 2a:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* NOP */
    /* 2a:4327 */     /* NOP */
    /* RST $38 */
    /* 2a:4328 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4329:
    /* NOP */
    /* 2a:4329 */     /* NOP */
    /* RST $38 */
    /* 2a:432a */     gb_push16(ctx, 0x432b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432b:
    /* NOP */
    /* 2a:432b */     /* NOP */
    /* RST $18 */
    /* 2a:432c */     gb_push16(ctx, 0x432d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432d:
    /* LDH ($FF00+$fe),A */
    /* 2a:432d */     gb_write8(ctx, 0xfffe, ctx->a);
    ctx->pc = 0x432f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_432f:
    /* CCF */
    /* 2a:432f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2a:4330 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4331 */     /* NOP */
    /* LD H,$01 */
    /* 2a:4332 */     ctx->h = 0x01;
    /* RST $20 */
    /* 2a:4334 */     gb_push16(ctx, 0x4335);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4335:
    /* NOP */
    /* 2a:4335 */     /* NOP */
    /* RST $38 */
    /* 2a:4336 */     gb_push16(ctx, 0x4337);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4337:
    /* NOP */
    /* 2a:4337 */     /* NOP */
    /* RST $38 */
    /* 2a:4338 */     gb_push16(ctx, 0x4339);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4339:
    /* NOP */
    /* 2a:4339 */     /* NOP */
    /* RST $38 */
    /* 2a:433a */     gb_push16(ctx, 0x433b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433b:
    /* NOP */
    /* 2a:433b */     /* NOP */
    /* RST $38 */
    /* 2a:433c */     gb_push16(ctx, 0x433d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433d:
    /* NOP */
    /* 2a:433d */     /* NOP */
    /* RST $38 */
    /* 2a:433e */     gb_push16(ctx, 0x433f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433f:
    /* NOP */
    /* 2a:433f */     /* NOP */
    ctx->pc = 0x4340;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4340 in bank 42 */
    return;
}

/* Function at 2a:4341 */
void func_2a_4341(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4341: goto loc_4341;
        case 0x4346: goto loc_4346;
        default: break;
    }

loc_4341:
    /* INC C */
    /* 2a:4341 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 2a:4342 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2a:4342 */     ctx->hl--;
    /* ADD A,$19 */
    /* 2a:4343 */     gb_add8(ctx, 0x19);
    /* RST $20 */
    /* 2a:4345 */     gb_push16(ctx, 0x4346);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4346:
    /* RET */
    /* 2a:4346 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2a:4354 */
void func_2a_4354(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4354: goto loc_4354;
        case 0x4355: goto loc_4355;
        case 0x4356: goto loc_4356;
        case 0x4378: goto loc_4378;
        case 0x437d: goto loc_437d;
        default: break;
    }

loc_4354:
    /* RET NZ */
    /* 2a:4354 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4355;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4355:
    /* RET NZ */
    /* 2a:4355 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4356;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4356:
    /* NOP */
    /* 2a:4356 */     /* NOP */
    /* NOP */
    /* 2a:4357 */     /* NOP */
    /* ADD A,B */
    /* 2a:4358 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4359 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2a:435a */     gb_ld_hl_sp_n(ctx, -128);
    /* ADD A,H */
    /* 2a:435c */     gb_add8(ctx, ctx->h);
    /* ADD A,B */
    /* 2a:435d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:435e */     /* NOP */
    /* NOP */
    /* 2a:435f */     /* NOP */
    /* INC BC */
    /* 2a:4360 */     ctx->bc++;
    /* INC BC */
    /* 2a:4361 */     ctx->bc++;
    /* STOP */
    /* 2a:4362 */     gb_stop(ctx);
    /* LD HL,SP+-56 */
    /* 2a:4364 */     gb_ld_hl_sp_n(ctx, -56);
    /* INC A */
    /* 2a:4366 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2a:4367 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC SP */
    /* 2a:4368 */     ctx->sp++;
    /* INC DE */
    /* 2a:4369 */     ctx->de++;
    /* ADD HL,DE */
    /* 2a:436a */     gb_add16(ctx, ctx->de);
    /* LD ($0818),SP */
    /* 2a:436b */     gb_write16(ctx, 0x0818, ctx->sp);
    /* JR 8 */
    /* 2a:436e */     gb_tick(ctx, 12);
    ctx->pc = 0x4378; return;
loc_4378:
    /* ADC A,A */
    /* 2a:4378 */     gb_adc8(ctx, ctx->a);
    /* ADC A,B */
    /* 2a:4379 */     gb_adc8(ctx, ctx->b);
    /* ADC A,A */
    /* 2a:437a */     gb_adc8(ctx, ctx->a);
    /* ADC A,B */
    /* 2a:437b */     gb_adc8(ctx, ctx->b);
    /* RET NC */
    /* 2a:437c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x437d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_437d:
    /* LD E,A */
    /* 2a:437d */     ctx->e = ctx->a;
    /* LDH ($FF00+$3f),A */
    /* 2a:437e */     gb_write8(ctx, 0xff3f, ctx->a);
    /* NOP */
    /* 2a:4380 */     /* NOP */
    /* NOP */
    /* 2a:4381 */     /* NOP */
    /* NOP */
    /* 2a:4382 */     /* NOP */
    /* NOP */
    /* 2a:4383 */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2a:4384 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD C,$fe */
    /* 2a:4386 */     ctx->c = 0xfe;
    /* ADD A,C */
    /* 2a:4388 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 2a:4389 */     ctx->a = ctx->a;
    /* LD HL,SP+7 */
    /* 2a:438a */     gb_ld_hl_sp_n(ctx, 7);
    /* CP $01 */
    /* 2a:438c */     gb_cp8(ctx, 0x01);
    /* LD A,(HL) */
    /* 2a:438e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2a:438f */     gb_add8(ctx, ctx->c);
    /* LD BC,$0111 */
    /* 2a:4390 */     ctx->bc = 0x0111;
    /* LD DE,$1121 */
    /* 2a:4393 */     ctx->de = 0x1121;
    /* LD BC,$8111 */
    /* 2a:4396 */     ctx->bc = 0x8111;
    /* SUB C */
    /* 2a:4399 */     gb_sub8(ctx, ctx->c);
    /* LD H,C */
    /* 2a:439a */     ctx->h = ctx->c;
    /* POP AF */
    /* 2a:439b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD DE,$fbf1 */
    /* 2a:439c */     ctx->de = 0xfbf1;
    /* ADC A,C */
    /* 2a:439f */     gb_adc8(ctx, ctx->c);
    /* LD C,H */
    /* 2a:43a0 */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:43a1 */     ctx->b = ctx->h;
    /* LD A,A */
    /* 2a:43a2 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a3 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a4 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a5 */     ctx->a = ctx->a;
    /* JP $9cff */
    /* 2a:43a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x9cff; return;
}

/* Function at 2a:439d */
void func_2a_439d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x439d: goto loc_439d;
        default: break;
    }

loc_439d:
    /* POP AF */
    /* 2a:439d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* EI */
    /* 2a:439e */     ctx->ime_pending = 1;
    /* ADC A,C */
    /* 2a:439f */     gb_adc8(ctx, ctx->c);
    /* LD C,H */
    /* 2a:43a0 */     ctx->c = ctx->h;
    /* LD B,H */
    /* 2a:43a1 */     ctx->b = ctx->h;
    /* LD A,A */
    /* 2a:43a2 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a3 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a4 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:43a5 */     ctx->a = ctx->a;
    /* JP $9cff */
    /* 2a:43a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x9cff; return;
}

/* Function at 2a:444c */
void func_2a_444c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x444c: goto loc_444c;
        case 0x445a: goto loc_445a;
        case 0x4464: goto loc_4464;
        case 0x446c: goto loc_446c;
        case 0x4472: goto loc_4472;
        case 0x4483: goto loc_4483;
        case 0x44ab: goto loc_44ab;
        default: break;
    }

loc_444c:
    /* ADD A,B */
    /* 2a:444c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:444d */     /* NOP */
    /* ADD A,B */
    /* 2a:444e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:444f */     gb_add8(ctx, ctx->b);
    /* JR 8 */
    /* 2a:4450 */     gb_tick(ctx, 12);
    ctx->pc = 0x445a; return;
loc_445a:
    /* LD B,$06 */
    /* 2a:445a */     ctx->b = 0x06;
    /* LD (BC),A */
    /* 2a:445c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:445d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:445e */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:445f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* OR B */
    /* 2a:4460 */     gb_or8(ctx, ctx->b);
    /* RRA */
    /* 2a:4461 */     gb_rra(ctx);
    /* JR NC,31 */
    /* 2a:4462 */     if (!ctx->f_c) {
        ctx->pc = 0x4483;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4464;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4464:
    /* STOP */
    /* 2a:4464 */     gb_stop(ctx);
    /* STOP */
    /* 2a:4466 */     gb_stop(ctx);
    /* STOP */
    /* 2a:4468 */     gb_stop(ctx);
    /* JR NC,63 */
    /* 2a:446a */     if (!ctx->f_c) {
        ctx->pc = 0x44ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x446c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_446c:
    /* SUB B */
    /* 2a:446c */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:446d */     ctx->a = ctx->a;
    /* LD HL,SP+15 */
    /* 2a:446e */     gb_ld_hl_sp_n(ctx, 15);
    /* CCF */
    /* 2a:4470 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2a:4471 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4472;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4472:
    /* RRA */
    /* 2a:4472 */     gb_rra(ctx);
    /* LDH ($FF00+$1f),A */
    /* 2a:4473 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$0f),A */
    /* 2a:4475 */     gb_write8(ctx, 0xff0f, ctx->a);
    /* LDH A,($FF00+$0f) */
    /* 2a:4477 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* POP AF */
    /* 2a:4479 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2a:447a */     gb_rrca(ctx);
    /* POP AF */
    /* 2a:447b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2a:447c */     gb_rrca(ctx);
    /* POP AF */
    /* 2a:447d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2a:447e */     gb_rrca(ctx);
    /* POP AF */
    /* 2a:447f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SBC A,C */
    /* 2a:4480 */     gb_sbc8(ctx, ctx->c);
    /* ADC A,C */
    /* 2a:4481 */     gb_adc8(ctx, ctx->c);
    /* CP L */
    /* 2a:4482 */     gb_cp8(ctx, ctx->l);
    ctx->pc = 0x4483;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4483:
    /* ADD A,L */
    /* 2a:4483 */     gb_add8(ctx, ctx->l);
    /* CP L */
    /* 2a:4484 */     gb_cp8(ctx, ctx->l);
    /* ADD A,L */
    /* 2a:4485 */     gb_add8(ctx, ctx->l);
    /* CP L */
    /* 2a:4486 */     gb_cp8(ctx, ctx->l);
    /* ADD A,L */
    /* 2a:4487 */     gb_add8(ctx, ctx->l);
    /* DEC A */
    /* 2a:4488 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC B */
    /* 2a:4489 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD HL,SP */
    /* 2a:448a */     gb_add16(ctx, ctx->sp);
    /* ADD HL,BC */
    /* 2a:448b */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 2a:448c */     ctx->a = ctx->e;
    /* ADD HL,BC */
    /* 2a:448d */     gb_add16(ctx, ctx->bc);
    /* LD A,C */
    /* 2a:448e */     ctx->a = ctx->c;
    /* ADD HL,BC */
    /* 2a:448f */     gb_add16(ctx, ctx->bc);
    /* ADD A,E */
    /* 2a:4490 */     gb_add8(ctx, ctx->e);
    /* ADD A,B */
    /* 2a:4491 */     gb_add8(ctx, ctx->b);
    /* LD D,E */
    /* 2a:4492 */     ctx->d = ctx->e;
    /* LD D,C */
    /* 2a:4493 */     ctx->d = ctx->c;
    /* LD (HL),A */
    /* 2a:4494 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),E */
    /* 2a:4495 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RLCA */
    /* 2a:4496 */     gb_rlca(ctx);
    /* INC BC */
    /* 2a:4497 */     ctx->bc++;
    /* LD B,$07 */
    /* 2a:4498 */     ctx->b = 0x07;
    /* LD D,(HL) */
    /* 2a:449a */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 2a:449b */     ctx->d = ctx->e;
    /* LD (HL),D */
    /* 2a:449c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 2a:449d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,C */
    /* 2a:449e */     gb_add8(ctx, ctx->c);
    /* LD BC,$60fc */
    /* 2a:449f */     ctx->bc = 0x60fc;
    ctx->pc = 0x44a2;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44a2 in bank 42 */
    return;
loc_44ab:
    /* warning: fallthrough to unanalyzed code at 0x44a2 in bank 42 */
    return;
}

/* Function at 2a:455e */
void func_2a_455e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x455e: goto loc_455e;
        case 0x4570: goto loc_4570;
        case 0x4580: goto loc_4580;
        case 0x458f: goto loc_458f;
        case 0x45a5: goto loc_45a5;
        case 0x45a9: goto loc_45a9;
        case 0x45b0: goto loc_45b0;
        case 0x45b7: goto loc_45b7;
        default: break;
    }

loc_455e:
    /* LD HL,SP+22 */
    /* 2a:455e */     gb_ld_hl_sp_n(ctx, 22);
    /* INC BC */
    /* 2a:4560 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4561 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$04 */
    /* 2a:4562 */     ctx->b = 0x04;
    /* LD B,$04 */
    /* 2a:4564 */     ctx->b = 0x04;
    /* JR 8 */
    /* 2a:4566 */     gb_tick(ctx, 12);
    ctx->pc = 0x4570; return;
loc_4570:
    /* LD (HL),H */
    /* 2a:4570 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RRCA */
    /* 2a:4571 */     gb_rrca(ctx);
    /* INC A */
    /* 2a:4572 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RLCA */
    /* 2a:4573 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:4574 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:4575 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:4576 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:4577 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:4578 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:4579 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:457a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:457b */     gb_rlca(ctx);
    /* INC L */
    /* 2a:457c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RLCA */
    /* 2a:457d */     gb_rlca(ctx);
    /* JR C,15 */
    /* 2a:457e */     if (ctx->f_c) {
        ctx->pc = 0x458f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4580;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4580:
    /* LD C,$f2 */
    /* 2a:4580 */     ctx->c = 0xf2;
    /* LD E,$e2 */
    /* 2a:4582 */     ctx->e = 0xe2;
    /* LD E,$e2 */
    /* 2a:4584 */     ctx->e = 0xe2;
    /* INC E */
    /* 2a:4586 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4587;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4587 in bank 42 */
    return;
loc_458f:
    /* ADC A,B */
    /* 2a:458f */     gb_adc8(ctx, ctx->b);
    /* LD A,C */
    /* 2a:4590 */     ctx->a = ctx->c;
    /* ADD HL,BC */
    /* 2a:4591 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),C */
    /* 2a:4592 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD DE,$11f1 */
    /* 2a:4593 */     ctx->de = 0x11f1;
    /* POP AF */
    /* 2a:4596 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD DE,$31e1 */
    /* 2a:4597 */     ctx->de = 0x31e1;
    /* POP HL */
    /* 2a:459a */     ctx->hl = gb_pop16(ctx);
    /* LD SP,$31e1 */
    /* 2a:459b */     ctx->sp = 0x31e1;
    /* POP BC */
    /* 2a:459e */     ctx->bc = gb_pop16(ctx);
    /* LD D,C */
    /* 2a:459f */     ctx->d = ctx->c;
    /* SUB H */
    /* 2a:45a0 */     gb_sub8(ctx, ctx->h);
    /* SUB H */
    /* 2a:45a1 */     gb_sub8(ctx, ctx->h);
    /* CALL C,$619c */
    /* 2a:45a2 */     if (ctx->f_c) {
        gb_push16(ctx, 0x45a5);
        ctx->pc = 0x619c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x45a5;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_45a5:
    /* POP BC */
    /* 2a:45a5 */     ctx->bc = gb_pop16(ctx);
    /* LD SP,HL */
    /* 2a:45a6 */     ctx->sp = ctx->hl;
    /* LD H,C */
    /* 2a:45a7 */     ctx->h = ctx->c;
    /* RST $18 */
    /* 2a:45a8 */     gb_push16(ctx, 0x45a9);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45a9:
    /* INC A */
    /* 2a:45a9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),E */
    /* 2a:45aa */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,A */
    /* 2a:45ab */     gb_adc8(ctx, ctx->a);
    /* RRA */
    /* 2a:45ac */     gb_rra(ctx);
    /* LDH ($FF00+$00),A */
    /* 2a:45ad */     gb_write8(ctx, 0xff00, ctx->a);
    /* RST $38 */
    /* 2a:45af */     gb_push16(ctx, 0x45b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45b0:
    /* LD L,A */
    /* 2a:45b0 */     ctx->l = ctx->a;
    /* LD L,B */
    /* 2a:45b1 */     ctx->l = ctx->b;
    /* RLCA */
    /* 2a:45b2 */     gb_rlca(ctx);
    /* LD B,$4a */
    /* 2a:45b3 */     ctx->b = 0x4a;
    /* LD C,D */
    /* 2a:45b5 */     ctx->c = ctx->d;
    /* RST $08 */
    /* 2a:45b6 */     gb_push16(ctx, 0x45b7);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45b7:
    /* ADC A,$ff */
    /* 2a:45b7 */     gb_adc8(ctx, 0xff);
    /* INC BC */
    /* 2a:45b9 */     ctx->bc++;
    ctx->pc = 0x45ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45ba in bank 42 */
    return;
}

/* Function at 2a:4686 */
void func_2a_4686(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4686: goto loc_4686;
        case 0x4689: goto loc_4689;
        case 0x468c: goto loc_468c;
        case 0x4693: goto loc_4693;
        case 0x46a1: goto loc_46a1;
        case 0x46a2: goto loc_46a2;
        case 0x46bc: goto loc_46bc;
        case 0x46bd: goto loc_46bd;
        case 0x46c9: goto loc_46c9;
        case 0x46cb: goto loc_46cb;
        case 0x46cd: goto loc_46cd;
        case 0x46e3: goto loc_46e3;
        case 0x46e5: goto loc_46e5;
        case 0x46e6: goto loc_46e6;
        case 0x46e8: goto loc_46e8;
        case 0x46ea: goto loc_46ea;
        case 0x46ee: goto loc_46ee;
        case 0x46f3: goto loc_46f3;
        case 0x46f5: goto loc_46f5;
        case 0x46f6: goto loc_46f6;
        case 0x46f8: goto loc_46f8;
        case 0x46fa: goto loc_46fa;
        case 0x46fe: goto loc_46fe;
        case 0x46ff: goto loc_46ff;
        case 0x4708: goto loc_4708;
        default: break;
    }

loc_4686:
    /* LD (HL),A */
    /* 2a:4686 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC B */
    /* 2a:4687 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $00 */
    /* 2a:4688 */     gb_push16(ctx, 0x4689);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4689:
    /* CALL NZ,$3f7f */
    /* 2a:4689 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x468c);
        ctx->pc = 0x3f7f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x468c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_468c:
    /* LD E,$08 */
    /* 2a:468c */     ctx->e = 0x08;
    /* RRCA */
    /* 2a:468e */     gb_rrca(ctx);
    /* INC B */
    /* 2a:468f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH A,($FF00+$63) */
    /* 2a:4690 */     ctx->a = gb_read8(ctx, 0xff63);
    /* RET NZ */
    /* 2a:4692 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4693;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4693:
    /* XOR H */
    /* 2a:4693 */     gb_xor8(ctx, ctx->h);
    /* LD SP,HL */
    /* 2a:4694 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2a:4695 */     gb_add8(ctx, ctx->c);
    /* ADD A,E */
    /* 2a:4696 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2a:4697 */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 2a:4698 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2a:4699 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,SP+-8 */
    /* 2a:469a */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 2a:469c */     /* NOP */
    /* NOP */
    /* 2a:469d */     /* NOP */
    /* STOP */
    /* 2a:469e */     gb_stop(ctx);
    /* RET NZ */
    /* 2a:46a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46a1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_46a1:
    /* RET NZ */
    /* 2a:46a1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46a2:
    /* ADD A,B */
    /* 2a:46a2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:46a3 */     gb_add8(ctx, ctx->b);
    /* ADD A,D */
    /* 2a:46a4 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 2a:46a5 */     gb_add8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 2a:46a6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 2a:46a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),$24 */
    /* 2a:46a8 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD (HL),$14 */
    /* 2a:46aa */     gb_write8(ctx, ctx->hl, 0x14);
    /* DEC SP */
    /* 2a:46ac */     ctx->sp--;
    /* LD (DE),A */
    /* 2a:46ad */     gb_write8(ctx, ctx->de, ctx->a);
    /* ADD HL,SP */
    /* 2a:46ae */     gb_add16(ctx, ctx->sp);
    /* LD HL,$0f18 */
    /* 2a:46af */     ctx->hl = 0x0f18;
    /* INC B */
    /* 2a:46b2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2a:46b3 */     gb_rrca(ctx);
    /* INC B */
    /* 2a:46b4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2a:46b5 */     gb_rrca(ctx);
    /* INC D */
    /* 2a:46b6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2a:46b7 */     gb_rrca(ctx);
    /* JR 15 */
    /* 2a:46b8 */     gb_tick(ctx, 12);
    ctx->pc = 0x46c9; return;
loc_46bc:
    /* RET NC */
    /* 2a:46bc */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x46bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46bd:
    /* CCF */
    /* 2a:46bd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH ($FF00+$ff),A */
    /* 2a:46be */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,E */
    /* 2a:46c0 */     ctx->a = ctx->e;
    /* CP B */
    /* 2a:46c1 */     gb_cp8(ctx, ctx->b);
    /* SET n,r */
    /* 2a:46c2 */     ctx->b |= (1 << 1);
    /* ADD A,A */
    /* 2a:46c4 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 2a:46c5 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 2a:46c6 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 2a:46c7 */     gb_add8(ctx, ctx->h);
    /* RST $08 */
    /* 2a:46c8 */     gb_push16(ctx, 0x46c9);
    ctx->pc = 0x08;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46c9:
    /* LD C,B */
    /* 2a:46c9 */     ctx->c = ctx->b;
    /* RST $30 */
    /* 2a:46ca */     gb_push16(ctx, 0x46cb);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46cb:
    /* JR NC,-17 */
    /* 2a:46cb */     if (!ctx->f_c) {
        ctx->pc = 0x46bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x46cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46cd:
    /* LD HL,$41cf */
    /* 2a:46cd */     ctx->hl = 0x41cf;
    /* POP BC */
    /* 2a:46d0 */     ctx->bc = gb_pop16(ctx);
    /* LD D,C */
    /* 2a:46d1 */     ctx->d = ctx->c;
    /* POP BC */
    /* 2a:46d2 */     ctx->bc = gb_pop16(ctx);
    /* LD D,C */
    /* 2a:46d3 */     ctx->d = ctx->c;
    /* AND C */
    /* 2a:46d4 */     gb_and8(ctx, ctx->c);
    /* SUB C */
    /* 2a:46d5 */     gb_sub8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:46d6 */     gb_add8(ctx, ctx->c);
    /* SUB C */
    /* 2a:46d7 */     gb_sub8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:46d8 */     gb_add8(ctx, ctx->c);
    /* SUB C */
    /* 2a:46d9 */     gb_sub8(ctx, ctx->c);
    /* ADD A,C */
    /* 2a:46da */     gb_add8(ctx, ctx->c);
    /* SUB C */
    /* 2a:46db */     gb_sub8(ctx, ctx->c);
    /* LD BC,$0311 */
    /* 2a:46dc */     ctx->bc = 0x0311;
    /* LD DE,$0000 */
    /* 2a:46df */     ctx->de = 0x0000;
    /* RST $38 */
    /* 2a:46e2 */     gb_push16(ctx, 0x46e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e3:
    /* NOP */
    /* 2a:46e3 */     /* NOP */
    /* RST $38 */
    /* 2a:46e4 */     gb_push16(ctx, 0x46e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e5:
    /* RST $38 */
    /* 2a:46e5 */     gb_push16(ctx, 0x46e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e6:
    /* NOP */
    /* 2a:46e6 */     /* NOP */
    /* RST $38 */
    /* 2a:46e7 */     gb_push16(ctx, 0x46e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e8:
    /* NOP */
    /* 2a:46e8 */     /* NOP */
    /* RST $38 */
    /* 2a:46e9 */     gb_push16(ctx, 0x46ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46ea:
    /* NOP */
    /* 2a:46ea */     /* NOP */
    /* NOP */
    /* 2a:46eb */     /* NOP */
    /* NOP */
    /* 2a:46ec */     /* NOP */
    /* RST $38 */
    /* 2a:46ed */     gb_push16(ctx, 0x46ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46ee:
    /* CP A */
    /* 2a:46ee */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2a:46ef */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:46f0 */     /* NOP */
    /* NOP */
    /* 2a:46f1 */     /* NOP */
    /* RST $38 */
    /* 2a:46f2 */     gb_push16(ctx, 0x46f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f3:
    /* NOP */
    /* 2a:46f3 */     /* NOP */
    /* RST $38 */
    /* 2a:46f4 */     gb_push16(ctx, 0x46f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f5:
    /* RST $38 */
    /* 2a:46f5 */     gb_push16(ctx, 0x46f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f6:
    /* NOP */
    /* 2a:46f6 */     /* NOP */
    /* RST $38 */
    /* 2a:46f7 */     gb_push16(ctx, 0x46f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f8:
    /* NOP */
    /* 2a:46f8 */     /* NOP */
    /* RST $38 */
    /* 2a:46f9 */     gb_push16(ctx, 0x46fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fa:
    /* NOP */
    /* 2a:46fa */     /* NOP */
    /* NOP */
    /* 2a:46fb */     /* NOP */
    /* NOP */
    /* 2a:46fc */     /* NOP */
    /* RST $38 */
    /* 2a:46fd */     gb_push16(ctx, 0x46fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46fe:
    /* RST $28 */
    /* 2a:46fe */     gb_push16(ctx, 0x46ff);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46ff:
    /* STOP */
    /* 2a:46ff */     gb_stop(ctx);
    /* LD BC,$0ff7 */
    /* 2a:4701 */     ctx->bc = 0x0ff7;
    /* LD HL,SP+-1 */
    /* 2a:4704 */     gb_ld_hl_sp_n(ctx, -1);
    /* NOP */
    /* 2a:4706 */     /* NOP */
    /* RST $38 */
    /* 2a:4707 */     gb_push16(ctx, 0x4708);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4708:
    /* NOP */
    /* 2a:4708 */     /* NOP */
    ctx->pc = 0x4709;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4709 in bank 42 */
    return;
}

/* Function at 2a:4a01 */
void func_2a_4a01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a01: goto loc_4a01;
        case 0x4a11: goto loc_4a11;
        case 0x4a13: goto loc_4a13;
        case 0x4a15: goto loc_4a15;
        case 0x4a1e: goto loc_4a1e;
        case 0x4a20: goto loc_4a20;
        case 0x4a2d: goto loc_4a2d;
        case 0x4a35: goto loc_4a35;
        case 0x4a37: goto loc_4a37;
        case 0x4a39: goto loc_4a39;
        case 0x4a3b: goto loc_4a3b;
        case 0x4a3d: goto loc_4a3d;
        case 0x4a3f: goto loc_4a3f;
        case 0x4a42: goto loc_4a42;
        case 0x4a43: goto loc_4a43;
        case 0x4a44: goto loc_4a44;
        case 0x4a45: goto loc_4a45;
        case 0x4a49: goto loc_4a49;
        case 0x4a4b: goto loc_4a4b;
        case 0x4a4d: goto loc_4a4d;
        case 0x4a4f: goto loc_4a4f;
        case 0x4a61: goto loc_4a61;
        case 0x4a63: goto loc_4a63;
        case 0x4a65: goto loc_4a65;
        case 0x4a72: goto loc_4a72;
        default: break;
    }

loc_4a01:
    /* INC B */
    /* 2a:4a01 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SCF */
    /* 2a:4a02 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC C */
    /* 2a:4a03 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SCF */
    /* 2a:4a04 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC C */
    /* 2a:4a05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SCF */
    /* 2a:4a06 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2a:4a07 */     gb_rrca(ctx);
    /* LD A,A */
    /* 2a:4a08 */     ctx->a = ctx->a;
    /* DEC BC */
    /* 2a:4a09 */     ctx->bc--;
    /* LD A,(HL) */
    /* 2a:4a0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC BC */
    /* 2a:4a0b */     ctx->bc--;
    /* LD L,(HL) */
    /* 2a:4a0c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* DEC DE */
    /* 2a:4a0d */     ctx->de--;
    /* LD L,(HL) */
    /* 2a:4a0e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 2a:4a0f */     gb_rra(ctx);
    /* RST $38 */
    /* 2a:4a10 */     gb_push16(ctx, 0x4a11);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a11:
    /* NOP */
    /* 2a:4a11 */     /* NOP */
    /* RST $38 */
    /* 2a:4a12 */     gb_push16(ctx, 0x4a13);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a13:
    /* NOP */
    /* 2a:4a13 */     /* NOP */
    /* RST $38 */
    /* 2a:4a14 */     gb_push16(ctx, 0x4a15);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a15:
    /* NOP */
    /* 2a:4a15 */     /* NOP */
    /* CP $00 */
    /* 2a:4a16 */     gb_cp8(ctx, 0x00);
    /* CP $e0 */
    /* 2a:4a18 */     gb_cp8(ctx, 0xe0);
    /* LD A,$fe */
    /* 2a:4a1a */     ctx->a = 0xfe;
    /* RLCA */
    /* 2a:4a1c */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:4a1d */     gb_push16(ctx, 0x4a1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a1e:
    /* INC B */
    /* 2a:4a1e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:4a1f */     gb_push16(ctx, 0x4a20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a20:
    /* CCF */
    /* 2a:4a20 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a21 */     /* NOP */
    /* CCF */
    /* 2a:4a22 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a23 */     /* NOP */
    /* CCF */
    /* 2a:4a24 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a25 */     /* NOP */
    /* LD A,A */
    /* 2a:4a26 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a27 */     /* NOP */
    /* LD A,A */
    /* 2a:4a28 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a29 */     /* NOP */
    /* LD A,A */
    /* 2a:4a2a */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a2b */     /* NOP */
    /* RST $38 */
    /* 2a:4a2c */     gb_push16(ctx, 0x4a2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2d:
    /* LDH ($FF00+$3f),A */
    /* 2a:4a2d */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD HL,SP+-8 */
    /* 2a:4a2f */     gb_ld_hl_sp_n(ctx, -8);
    /* RRA */
    /* 2a:4a31 */     gb_rra(ctx);
    /* LD HL,SP+15 */
    /* 2a:4a32 */     gb_ld_hl_sp_n(ctx, 15);
    /* RST $38 */
    /* 2a:4a34 */     gb_push16(ctx, 0x4a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a35:
    /* RLCA */
    /* 2a:4a35 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:4a36 */     gb_push16(ctx, 0x4a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a37:
    /* NOP */
    /* 2a:4a37 */     /* NOP */
    /* RST $38 */
    /* 2a:4a38 */     gb_push16(ctx, 0x4a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a39:
    /* NOP */
    /* 2a:4a39 */     /* NOP */
    /* RST $38 */
    /* 2a:4a3a */     gb_push16(ctx, 0x4a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3b:
    /* NOP */
    /* 2a:4a3b */     /* NOP */
    /* RST $38 */
    /* 2a:4a3c */     gb_push16(ctx, 0x4a3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3d:
    /* NOP */
    /* 2a:4a3d */     /* NOP */
    /* RST $38 */
    /* 2a:4a3e */     gb_push16(ctx, 0x4a3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3f:
    /* NOP */
    /* 2a:4a3f */     /* NOP */
    /* LD C,E */
    /* 2a:4a40 */     ctx->c = ctx->e;
    /* RST $38 */
    /* 2a:4a41 */     gb_push16(ctx, 0x4a42);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a42:
    /* RST $38 */
    /* 2a:4a42 */     gb_push16(ctx, 0x4a43);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a43:
    /* RST $38 */
    /* 2a:4a43 */     gb_push16(ctx, 0x4a44);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a44:
    /* RST $00 */
    /* 2a:4a44 */     gb_push16(ctx, 0x4a45);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a45:
    /* CP A */
    /* 2a:4a45 */     gb_cp8(ctx, ctx->a);
    /* LD HL,SP+7 */
    /* 2a:4a46 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 2a:4a48 */     gb_push16(ctx, 0x4a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a49:
    /* NOP */
    /* 2a:4a49 */     /* NOP */
    /* RST $38 */
    /* 2a:4a4a */     gb_push16(ctx, 0x4a4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4b:
    /* NOP */
    /* 2a:4a4b */     /* NOP */
    /* RST $38 */
    /* 2a:4a4c */     gb_push16(ctx, 0x4a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4d:
    /* NOP */
    /* 2a:4a4d */     /* NOP */
    /* RST $38 */
    /* 2a:4a4e */     gb_push16(ctx, 0x4a4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4f:
    /* NOP */
    /* 2a:4a4f */     /* NOP */
    /* LD SP,HL */
    /* 2a:4a50 */     ctx->sp = ctx->hl;
    /* ADC A,B */
    /* 2a:4a51 */     gb_adc8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2a:4a52 */     ctx->sp = ctx->hl;
    /* ADD SP,-5 */
    /* 2a:4a53 */     gb_add_sp(ctx, -5);
    /* LD HL,SP+19 */
    /* 2a:4a55 */     gb_ld_hl_sp_n(ctx, 19);
    /* LDH A,($FF00+$f3) */
    /* 2a:4a57 */     ctx->a = gb_read8(ctx, 0xfff3);
    /* STOP */
    /* 2a:4a59 */     gb_stop(ctx);
    /* STOP */
    /* 2a:4a5b */     gb_stop(ctx);
    /* LD DE,$21e7 */
    /* 2a:4a5d */     ctx->de = 0x21e7;
    /* RET NZ */
    /* 2a:4a60 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a61;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4a61:
    /* LD B,B */
    /* 2a:4a61 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2a:4a62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a63;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a63:
    /* LD B,B */
    /* 2a:4a63 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2a:4a64 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a65;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a65:
    /* LD B,B */
    /* 2a:4a65 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2a:4a66 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a67 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a68 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a69 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a6a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a6b */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4a6c */     /* NOP */
    /* NOP */
    /* 2a:4a6d */     /* NOP */
    /* NOP */
    /* 2a:4a6e */     /* NOP */
    /* NOP */
    /* 2a:4a6f */     /* NOP */
    /* NOP */
    /* 2a:4a70 */     /* NOP */
    /* RST $38 */
    /* 2a:4a71 */     gb_push16(ctx, 0x4a72);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a72:
    /* NOP */
    /* 2a:4a72 */     /* NOP */
    /* NOP */
    /* 2a:4a73 */     /* NOP */
    /* NOP */
    /* 2a:4a74 */     /* NOP */
    /* NOP */
    /* 2a:4a75 */     /* NOP */
    /* LD H,B */
    /* 2a:4a76 */     ctx->h = ctx->b;
    /* NOP */
    /* 2a:4a77 */     /* NOP */
    /* NOP */
    /* 2a:4a78 */     /* NOP */
    /* NOP */
    /* 2a:4a79 */     /* NOP */
    /* NOP */
    /* 2a:4a7a */     /* NOP */
    /* NOP */
    /* 2a:4a7b */     /* NOP */
    /* NOP */
    /* 2a:4a7c */     /* NOP */
    /* NOP */
    /* 2a:4a7d */     /* NOP */
    /* NOP */
    /* 2a:4a7e */     /* NOP */
    /* NOP */
    /* 2a:4a7f */     /* NOP */
    /* INC BC */
    /* 2a:4a80 */     ctx->bc++;
    /* CP $03 */
    /* 2a:4a81 */     gb_cp8(ctx, 0x03);
    /* LD (BC),A */
    /* 2a:4a83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a84 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a85 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a86 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a87 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a88 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a89 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x4a8a;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a8a in bank 42 */
    return;
}

/* Function at 2a:4a9f */
void func_2a_4a9f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a9f: goto loc_4a9f;
        default: break;
    }

loc_4a9f:
    /* INC E */
    /* 2a:4a9f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($08fc),SP */
    /* 2a:4aa0 */     gb_write16(ctx, 0x08fc, ctx->sp);
    /* INC C */
    /* 2a:4aa3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 2a:4aa4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2a:4aa5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2a:4aa6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2a:4aa7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2a:4aa8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$e5 */
    /* 2a:4aa9 */     ctx->b = 0xe5;
    /* LD B,$03 */
    /* 2a:4aab */     ctx->b = 0x03;
    /* LD (BC),A */
    /* 2a:4aad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4aae */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4aaf */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4ab0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:4ab7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4ab8 */     ctx->bc++;
    /* INC BC */
    /* 2a:4ab9 */     ctx->bc++;
    /* INC BC */
    /* 2a:4aba */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4abb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $ff02 */
    /* 2a:4abc */     gb_tick(ctx, 16);
    ctx->pc = 0xff02; return;
}

/* Function at 2a:4af0 */
void func_2a_4af0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4af0: goto loc_4af0;
        case 0x4b07: goto loc_4b07;
        case 0x4b09: goto loc_4b09;
        case 0x4b0b: goto loc_4b0b;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0d: goto loc_4b0d;
        case 0x4b0e: goto loc_4b0e;
        case 0x4b0f: goto loc_4b0f;
        case 0x4b13: goto loc_4b13;
        case 0x4b18: goto loc_4b18;
        case 0x4b19: goto loc_4b19;
        case 0x4b1d: goto loc_4b1d;
        case 0x4b1f: goto loc_4b1f;
        case 0x4b20: goto loc_4b20;
        case 0x4b22: goto loc_4b22;
        case 0x4b23: goto loc_4b23;
        case 0x4b24: goto loc_4b24;
        case 0x4b26: goto loc_4b26;
        case 0x4b29: goto loc_4b29;
        case 0x4b2b: goto loc_4b2b;
        case 0x4b2d: goto loc_4b2d;
        case 0x4b2f: goto loc_4b2f;
        case 0x4b30: goto loc_4b30;
        default: break;
    }

loc_4af0:
    /* DEC (HL) */
    /* 2a:4af0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC D */
    /* 2a:4af1 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2a:4af2 */     gb_rla(ctx);
    /* LD D,$17 */
    /* 2a:4af3 */     ctx->d = 0x17;
    /* DEC D */
    /* 2a:4af5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RLA */
    /* 2a:4af6 */     gb_rla(ctx);
    /* INC D */
    /* 2a:4af7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2a:4af8 */     gb_rla(ctx);
    /* LD D,$17 */
    /* 2a:4af9 */     ctx->d = 0x17;
    /* DEC D */
    /* 2a:4afb */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RLA */
    /* 2a:4afc */     gb_rla(ctx);
    /* INC D */
    /* 2a:4afd */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2a:4afe */     gb_rla(ctx);
    /* INC D */
    /* 2a:4aff */     ctx->d = gb_inc8(ctx, ctx->d);
    /* EI */
    /* 2a:4b00 */     ctx->ime_pending = 1;
    /* LD BC,$0273 */
    /* 2a:4b01 */     ctx->bc = 0x0273;
    /* ADC A,A */
    /* 2a:4b04 */     gb_adc8(ctx, ctx->a);
    /* ADD A,D */
    /* 2a:4b05 */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 2a:4b06 */     gb_push16(ctx, 0x4b07);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b07:
    /* LD A,A */
    /* 2a:4b07 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:4b08 */     gb_push16(ctx, 0x4b09);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b09:
    /* NOP */
    /* 2a:4b09 */     /* NOP */
    /* RST $38 */
    /* 2a:4b0a */     gb_push16(ctx, 0x4b0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0b:
    /* RET NZ */
    /* 2a:4b0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b0c:
    /* RST $38 */
    /* 2a:4b0c */     gb_push16(ctx, 0x4b0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0d:
    /* JR C,-1 */
    /* 2a:4b0d */     if (ctx->f_c) {
        ctx->pc = 0x4b0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4b0f; /* fallthrough */
loc_4b0e:
    /* RST $38 */
    /* 2a:4b0e */     gb_push16(ctx, 0x4b0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b0f:
    /* RLCA */
    /* 2a:4b0f */     gb_rlca(ctx);
    /* CALL C,$dc3f */
    /* 2a:4b10 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4b13);
        ctx->pc = 0xdc3f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b13:
    /* CCF */
    /* 2a:4b13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP B */
    /* 2a:4b14 */     gb_cp8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:4b15 */     ctx->a = ctx->a;
    /* POP AF */
    /* 2a:4b16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 2a:4b17 */     gb_push16(ctx, 0x4b18);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b18:
    /* RST $38 */
    /* 2a:4b18 */     gb_push16(ctx, 0x4b19);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b19:
    /* LD E,$ff */
    /* 2a:4b19 */     ctx->e = 0xff;
    /* NOP */
    /* 2a:4b1b */     /* NOP */
    /* RST $38 */
    /* 2a:4b1c */     gb_push16(ctx, 0x4b1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1d:
    /* NOP */
    /* 2a:4b1d */     /* NOP */
    /* RST $38 */
    /* 2a:4b1e */     gb_push16(ctx, 0x4b1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1f:
    /* RET NZ */
    /* 2a:4b1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b20;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b20:
    /* INC C */
    /* 2a:4b20 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2a:4b21 */     gb_push16(ctx, 0x4b22);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b22:
    /* JR -1 */
    /* 2a:4b22 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b23; return;
loc_4b23:
    /* RST $38 */
    /* 2a:4b23 */     gb_push16(ctx, 0x4b24);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b24:
    /* CCF */
    /* 2a:4b24 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2a:4b25 */     gb_push16(ctx, 0x4b26);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b26:
    /* AND $ff */
    /* 2a:4b26 */     gb_and8(ctx, 0xff);
    /* RST $38 */
    /* 2a:4b28 */     gb_push16(ctx, 0x4b29);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b29:
    /* NOP */
    /* 2a:4b29 */     /* NOP */
    /* RST $38 */
    /* 2a:4b2a */     gb_push16(ctx, 0x4b2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b2b:
    /* NOP */
    /* 2a:4b2b */     /* NOP */
    /* RST $38 */
    /* 2a:4b2c */     gb_push16(ctx, 0x4b2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b2d:
    /* NOP */
    /* 2a:4b2d */     /* NOP */
    /* RST $38 */
    /* 2a:4b2e */     gb_push16(ctx, 0x4b2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b2f:
    /* RST $38 */
    /* 2a:4b2f */     gb_push16(ctx, 0x4b30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b30:
    /* LD A,A */
    /* 2a:4b30 */     ctx->a = ctx->a;
    /* CP $ff */
    /* 2a:4b31 */     gb_cp8(ctx, 0xff);
    /* CP $cf */
    /* 2a:4b33 */     gb_cp8(ctx, 0xcf);
    /* CP $43 */
    /* 2a:4b35 */     gb_cp8(ctx, 0x43);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b37 in bank 42 */
    return;
}

/* Function at 2a:4f66 */
void func_2a_4f66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f66: goto loc_4f66;
        case 0x4f6b: goto loc_4f6b;
        case 0x4f6f: goto loc_4f6f;
        case 0x4f70: goto loc_4f70;
        case 0x4f72: goto loc_4f72;
        case 0x4f9e: goto loc_4f9e;
        case 0x4fa0: goto loc_4fa0;
        case 0x4fb0: goto loc_4fb0;
        case 0x4fc0: goto loc_4fc0;
        case 0x4fd0: goto loc_4fd0;
        case 0x4fd1: goto loc_4fd1;
        case 0x4fd3: goto loc_4fd3;
        case 0x4fd5: goto loc_4fd5;
        case 0x4fd7: goto loc_4fd7;
        case 0x4fd9: goto loc_4fd9;
        case 0x4fdb: goto loc_4fdb;
        case 0x4fdd: goto loc_4fdd;
        case 0x4fdf: goto loc_4fdf;
        default: break;
    }

loc_4f66:
    /* LD HL,SP+127 */
    /* 2a:4f66 */     gb_ld_hl_sp_n(ctx, 127);
    /* LD A,A */
    /* 2a:4f68 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2a:4f69 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:4f6a */     gb_push16(ctx, 0x4f6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f6b:
    /* NOP */
    /* 2a:4f6b */     /* NOP */
    /* NOP */
    /* 2a:4f6c */     /* NOP */
    /* NOP */
    /* 2a:4f6d */     /* NOP */
    /* RST $38 */
    /* 2a:4f6e */     gb_push16(ctx, 0x4f6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f6f:
    /* RST $38 */
    /* 2a:4f6f */     gb_push16(ctx, 0x4f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f70:
    /* NOP */
    /* 2a:4f70 */     /* NOP */
    /* RST $38 */
    /* 2a:4f71 */     gb_push16(ctx, 0x4f72);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f72:
    /* DEC B */
    /* 2a:4f72 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,($50af) */
    /* 2a:4f73 */     ctx->a = gb_read8(ctx, 0x50af);
    /* LD A,$c0 */
    /* 2a:4f76 */     ctx->a = 0xc0;
    /* LD SP,HL */
    /* 2a:4f78 */     ctx->sp = ctx->hl;
    /* LD BC,$0686 */
    /* 2a:4f79 */     ctx->bc = 0x0686;
    /* LD A,B */
    /* 2a:4f7c */     ctx->a = ctx->b;
    /* LD A,B */
    /* 2a:4f7d */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2a:4f7e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4f7f */     gb_add8(ctx, ctx->b);
    /* POP AF */
    /* 2a:4f80 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$06c7 */
    /* 2a:4f81 */     ctx->bc = 0x06c7;
    /* JR 24 */
    /* 2a:4f84 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f9e; return;
loc_4f9e:
    /* NOP */
    /* 2a:4f9e */     /* NOP */
    /* RST $38 */
    /* 2a:4f9f */     gb_push16(ctx, 0x4fa0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa0:
    /* LD A,A */
    /* 2a:4fa0 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4fa1 */     /* NOP */
    /* NOP */
    /* 2a:4fa2 */     /* NOP */
    /* NOP */
    /* 2a:4fa3 */     /* NOP */
    /* NOP */
    /* 2a:4fa4 */     /* NOP */
    /* NOP */
    /* 2a:4fa5 */     /* NOP */
    /* NOP */
    /* 2a:4fa6 */     /* NOP */
    /* NOP */
    /* 2a:4fa7 */     /* NOP */
    /* NOP */
    /* 2a:4fa8 */     /* NOP */
    /* NOP */
    /* 2a:4fa9 */     /* NOP */
    /* NOP */
    /* 2a:4faa */     /* NOP */
    /* NOP */
    /* 2a:4fab */     /* NOP */
    /* RRA */
    /* 2a:4fac */     gb_rra(ctx);
    /* NOP */
    /* 2a:4fad */     /* NOP */
    /* NOP */
    /* 2a:4fae */     /* NOP */
    /* RST $38 */
    /* 2a:4faf */     gb_push16(ctx, 0x4fb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fb0:
    /* LD HL,SP+0 */
    /* 2a:4fb0 */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2a:4fb2 */     /* NOP */
    /* NOP */
    /* 2a:4fb3 */     /* NOP */
    /* NOP */
    /* 2a:4fb4 */     /* NOP */
    /* NOP */
    /* 2a:4fb5 */     /* NOP */
    /* NOP */
    /* 2a:4fb6 */     /* NOP */
    /* NOP */
    /* 2a:4fb7 */     /* NOP */
    /* RRCA */
    /* 2a:4fb8 */     gb_rrca(ctx);
    /* NOP */
    /* 2a:4fb9 */     /* NOP */
    /* NOP */
    /* 2a:4fba */     /* NOP */
    /* NOP */
    /* 2a:4fbb */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2a:4fbc */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2a:4fbe */     /* NOP */
    /* RST $38 */
    /* 2a:4fbf */     gb_push16(ctx, 0x4fc0);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fc0:
    /* NOP */
    /* 2a:4fc0 */     /* NOP */
    /* NOP */
    /* 2a:4fc1 */     /* NOP */
    /* NOP */
    /* 2a:4fc2 */     /* NOP */
    /* NOP */
    /* 2a:4fc3 */     /* NOP */
    /* NOP */
    /* 2a:4fc4 */     /* NOP */
    /* NOP */
    /* 2a:4fc5 */     /* NOP */
    /* NOP */
    /* 2a:4fc6 */     /* NOP */
    /* NOP */
    /* 2a:4fc7 */     /* NOP */
    /* ADD A,B */
    /* 2a:4fc8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4fc9 */     /* NOP */
    /* NOP */
    /* 2a:4fca */     /* NOP */
    /* NOP */
    /* 2a:4fcb */     /* NOP */
    /* NOP */
    /* 2a:4fcc */     /* NOP */
    /* NOP */
    /* 2a:4fcd */     /* NOP */
    /* NOP */
    /* 2a:4fce */     /* NOP */
    /* RST $38 */
    /* 2a:4fcf */     gb_push16(ctx, 0x4fd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd0:
    /* RST $38 */
    /* 2a:4fd0 */     gb_push16(ctx, 0x4fd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd1:
    /* NOP */
    /* 2a:4fd1 */     /* NOP */
    /* RST $38 */
    /* 2a:4fd2 */     gb_push16(ctx, 0x4fd3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd3:
    /* NOP */
    /* 2a:4fd3 */     /* NOP */
    /* RST $38 */
    /* 2a:4fd4 */     gb_push16(ctx, 0x4fd5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd5:
    /* NOP */
    /* 2a:4fd5 */     /* NOP */
    /* RST $38 */
    /* 2a:4fd6 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd7:
    /* NOP */
    /* 2a:4fd7 */     /* NOP */
    /* RST $38 */
    /* 2a:4fd8 */     gb_push16(ctx, 0x4fd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd9:
    /* NOP */
    /* 2a:4fd9 */     /* NOP */
    /* RST $38 */
    /* 2a:4fda */     gb_push16(ctx, 0x4fdb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fdb:
    /* NOP */
    /* 2a:4fdb */     /* NOP */
    /* RST $38 */
    /* 2a:4fdc */     gb_push16(ctx, 0x4fdd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fdd:
    /* NOP */
    /* 2a:4fdd */     /* NOP */
    /* RST $38 */
    /* 2a:4fde */     gb_push16(ctx, 0x4fdf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fdf:
    /* NOP */
    /* 2a:4fdf */     /* NOP */
    /* NOP */
    /* 2a:4fe0 */     /* NOP */
    /* NOP */
    /* 2a:4fe1 */     /* NOP */
    /* NOP */
    /* 2a:4fe2 */     /* NOP */
    /* NOP */
    /* 2a:4fe3 */     /* NOP */
    /* NOP */
    /* 2a:4fe4 */     /* NOP */
    /* NOP */
    /* 2a:4fe5 */     /* NOP */
    /* NOP */
    /* 2a:4fe6 */     /* NOP */
    /* NOP */
    /* 2a:4fe7 */     /* NOP */
    /* NOP */
    /* 2a:4fe8 */     /* NOP */
    /* NOP */
    /* 2a:4fe9 */     /* NOP */
    /* NOP */
    /* 2a:4fea */     /* NOP */
    /* NOP */
    /* 2a:4feb */     /* NOP */
    /* NOP */
    /* 2a:4fec */     /* NOP */
    /* NOP */
    /* 2a:4fed */     /* NOP */
    /* NOP */
    /* 2a:4fee */     /* NOP */
    /* NOP */
    /* 2a:4fef */     /* NOP */
    ctx->pc = 0x4ff0;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ff0 in bank 42 */
    return;
}

/* Function at 2a:5005 */
void func_2a_5005(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5005: goto loc_5005;
        default: break;
    }

loc_5005:
    /* INC E */
    /* 2a:5005 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADC A,$31 */
    /* 2a:5006 */     gb_adc8(ctx, 0x31);
    /* SBC A,H */
    /* 2a:5008 */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 2a:5009 */     ctx->h = ctx->e;
    /* INC A */
    /* 2a:500a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 2a:500b */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 2a:5016 */
void func_2a_5016(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5016: goto loc_5016;
        case 0x501c: goto loc_501c;
        case 0x502b: goto loc_502b;
        default: break;
    }

loc_5016:
    /* INC C */
    /* 2a:5016 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2a:5017 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC B */
    /* 2a:5018 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2a:5019 */     ctx->ime_pending = 1;
    /* JR NC,15 */
    /* 2a:501a */     if (!ctx->f_c) {
        ctx->pc = 0x502b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x501c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_501c:
    /* INC C */
    /* 2a:501c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JP $c12e */
    /* 2a:501d */     gb_tick(ctx, 16);
    ctx->pc = 0xc12e; return;
loc_502b:
    /* POP BC */
    /* 2a:502b */     ctx->bc = gb_pop16(ctx);
    /* INC A */
    /* 2a:502c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 2a:502d */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 2a:5020 */
void func_2a_5020(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5020: goto loc_5020;
        default: break;
    }

loc_5020:
    /* POP AF */
    /* 2a:5020 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$e0 */
    /* 2a:5021 */     ctx->c = 0xe0;
    /* RRA */
    /* 2a:5023 */     gb_rra(ctx);
    /* LDH ($FF00+$1c),A */
    /* 2a:5024 */     gb_write8(ctx, 0xff1c, ctx->a);
    /* SWAP r */
    /* 2a:5026 */     ctx->b = gb_swap(ctx, ctx->b);
    /* LD D,A */
    /* 2a:5028 */     ctx->d = ctx->a;
    /* AND B */
    /* 2a:5029 */     gb_and8(ctx, ctx->b);
    /* LD A,$c1 */
    /* 2a:502a */     ctx->a = 0xc1;
    /* INC A */
    /* 2a:502c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 2a:502d */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 2a:5064 */
void func_2a_5064(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5064: goto loc_5064;
        default: break;
    }

loc_5064:
    /* DEC C */
    /* 2a:5064 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LDH A,($FF00+$1b) */
    /* 2a:5065 */     ctx->a = gb_read8(ctx, 0xff1b);
    /* LDH ($FF00+$3e),A */
    /* 2a:5067 */     gb_write8(ctx, 0xff3e, ctx->a);
    /* POP BC */
    /* 2a:5069 */     ctx->bc = gb_pop16(ctx);
    /* INC A */
    /* 2a:506a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $bc43 */
    /* 2a:506b */     gb_tick(ctx, 16);
    ctx->pc = 0xbc43; return;
}

/* Function at 2a:5084 */
void func_2a_5084(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5084: goto loc_5084;
        default: break;
    }

loc_5084:
    /* RRCA */
    /* 2a:5084 */     gb_rrca(ctx);
    /* LDH A,($FF00+$17) */
    /* 2a:5085 */     ctx->a = gb_read8(ctx, 0xff17);
    /* LDH ($FF00+$1e),A */
    /* 2a:5087 */     gb_write8(ctx, 0xff1e, ctx->a);
    /* POP HL */
    /* 2a:5089 */     ctx->hl = gb_pop16(ctx);
    /* INC A */
    /* 2a:508a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c43b */
    /* 2a:508b */     gb_tick(ctx, 16);
    ctx->pc = 0xc43b; return;
}

/* Function at 2a:5530 */
void func_2a_5530(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5530: goto loc_5530;
        case 0x5549: goto loc_5549;
        case 0x554a: goto loc_554a;
        default: break;
    }

loc_5530:
    /* INC C */
    /* 2a:5530 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:5531 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:5532 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:5533 */     gb_rlca(ctx);
    /* INC C */
    /* 2a:5534 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2a:5535 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 2a:5536 */     gb_sbc8(ctx, ctx->b);
    /* RRCA */
    /* 2a:5537 */     gb_rrca(ctx);
    /* JR 15 */
    /* 2a:5538 */     gb_tick(ctx, 12);
    ctx->pc = 0x5549; return;
loc_5549:
    /* RST $38 */
    /* 2a:5549 */     gb_push16(ctx, 0x554a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_554a:
    /* LD B,C */
    /* 2a:554a */     ctx->b = ctx->c;
    /* CP $81 */
    /* 2a:554b */     gb_cp8(ctx, 0x81);
    /* CP $81 */
    /* 2a:554d */     gb_cp8(ctx, 0x81);
    /* CP $f8 */
    /* 2a:554f */     gb_cp8(ctx, 0xf8);
    /* RLCA */
    /* 2a:5551 */     gb_rlca(ctx);
    /* POP AF */
    /* 2a:5552 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$e1 */
    /* 2a:5553 */     ctx->c = 0xe1;
    /* LD E,$e3 */
    /* 2a:5555 */     ctx->e = 0xe3;
    /* INC E */
    /* 2a:5557 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JP $c33c */
    /* 2a:5558 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33c; return;
}

/* Function at 2a:553a */
void func_2a_553a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x553a: goto loc_553a;
        case 0x553b: goto loc_553b;
        case 0x5542: goto loc_5542;
        case 0x5546: goto loc_5546;
        case 0x5547: goto loc_5547;
        case 0x5548: goto loc_5548;
        case 0x5549: goto loc_5549;
        case 0x554a: goto loc_554a;
        default: break;
    }

loc_553a:
    /* RET C */
    /* 2a:553a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x553b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_553b:
    /* RRCA */
    /* 2a:553b */     gb_rrca(ctx);
    /* LD HL,SP+15 */
    /* 2a:553c */     gb_ld_hl_sp_n(ctx, 15);
    /* LDH A,($FF00+$1f) */
    /* 2a:553e */     ctx->a = gb_read8(ctx, 0xff1f);
    /* INC C */
    /* 2a:5540 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2a:5541 */     gb_push16(ctx, 0x5542);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5542:
    /* LD ($10ff),SP */
    /* 2a:5542 */     gb_write16(ctx, 0x10ff, ctx->sp);
    /* RST $38 */
    /* 2a:5545 */     gb_push16(ctx, 0x5546);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5546:
    /* JR NZ,-1 */
    /* 2a:5546 */     if (!ctx->f_z) {
        ctx->pc = 0x5547;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5548;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5548; /* fallthrough */
loc_5547:
    /* RST $38 */
    /* 2a:5547 */     gb_push16(ctx, 0x5548);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5548:
    /* JR NZ,-1 */
    /* 2a:5548 */     if (!ctx->f_z) {
        ctx->pc = 0x5549;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x554a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_554a; /* fallthrough */
loc_5549:
    /* RST $38 */
    /* 2a:5549 */     gb_push16(ctx, 0x554a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_554a:
    /* LD B,C */
    /* 2a:554a */     ctx->b = ctx->c;
    /* CP $81 */
    /* 2a:554b */     gb_cp8(ctx, 0x81);
    /* CP $81 */
    /* 2a:554d */     gb_cp8(ctx, 0x81);
    /* CP $f8 */
    /* 2a:554f */     gb_cp8(ctx, 0xf8);
    /* RLCA */
    /* 2a:5551 */     gb_rlca(ctx);
    /* POP AF */
    /* 2a:5552 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$e1 */
    /* 2a:5553 */     ctx->c = 0xe1;
    /* LD E,$e3 */
    /* 2a:5555 */     ctx->e = 0xe3;
    /* INC E */
    /* 2a:5557 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JP $c33c */
    /* 2a:5558 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33c; return;
}

/* Function at 2a:5576 */
void func_2a_5576(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5576: goto loc_5576;
        case 0x5581: goto loc_5581;
        case 0x5591: goto loc_5591;
        case 0x5592: goto loc_5592;
        case 0x5595: goto loc_5595;
        case 0x55a2: goto loc_55a2;
        case 0x55a4: goto loc_55a4;
        case 0x55a6: goto loc_55a6;
        case 0x55a7: goto loc_55a7;
        case 0x55a8: goto loc_55a8;
        case 0x55b4: goto loc_55b4;
        case 0x55b5: goto loc_55b5;
        case 0x55b6: goto loc_55b6;
        case 0x55b8: goto loc_55b8;
        default: break;
    }

loc_5576:
    /* NOP */
    /* 2a:5576 */     /* NOP */
    /* NOP */
    /* 2a:5577 */     /* NOP */
    /* NOP */
    /* 2a:5578 */     /* NOP */
    /* NOP */
    /* 2a:5579 */     /* NOP */
    /* NOP */
    /* 2a:557a */     /* NOP */
    /* NOP */
    /* 2a:557b */     /* NOP */
    /* NOP */
    /* 2a:557c */     /* NOP */
    /* NOP */
    /* 2a:557d */     /* NOP */
    /* NOP */
    /* 2a:557e */     /* NOP */
    /* NOP */
    /* 2a:557f */     /* NOP */
    /* RST $38 */
    /* 2a:5580 */     gb_push16(ctx, 0x5581);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5581:
    /* NOP */
    /* 2a:5581 */     /* NOP */
    /* NOP */
    /* 2a:5582 */     /* NOP */
    /* NOP */
    /* 2a:5583 */     /* NOP */
    /* NOP */
    /* 2a:5584 */     /* NOP */
    /* NOP */
    /* 2a:5585 */     /* NOP */
    /* NOP */
    /* 2a:5586 */     /* NOP */
    /* NOP */
    /* 2a:5587 */     /* NOP */
    /* NOP */
    /* 2a:5588 */     /* NOP */
    /* NOP */
    /* 2a:5589 */     /* NOP */
    /* NOP */
    /* 2a:558a */     /* NOP */
    /* NOP */
    /* 2a:558b */     /* NOP */
    /* NOP */
    /* 2a:558c */     /* NOP */
    /* NOP */
    /* 2a:558d */     /* NOP */
    /* NOP */
    /* 2a:558e */     /* NOP */
    /* NOP */
    /* 2a:558f */     /* NOP */
    /* RST $38 */
    /* 2a:5590 */     gb_push16(ctx, 0x5591);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5591:
    /* RET NZ */
    /* 2a:5591 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5592;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5592:
    /* CCF */
    /* 2a:5592 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,15 */
    /* 2a:5593 */     if (ctx->f_c) {
        ctx->pc = 0x55a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5595;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5595:
    /* LD B,$03 */
    /* 2a:5595 */     ctx->b = 0x03;
    /* LD BC,$0000 */
    /* 2a:5597 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2a:559a */     /* NOP */
    /* NOP */
    /* 2a:559b */     /* NOP */
    /* NOP */
    /* 2a:559c */     /* NOP */
    /* NOP */
    /* 2a:559d */     /* NOP */
    /* NOP */
    /* 2a:559e */     /* NOP */
    /* NOP */
    /* 2a:559f */     /* NOP */
    /* ADD A,B */
    /* 2a:55a0 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:55a1 */     gb_push16(ctx, 0x55a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a2:
    /* LD A,A */
    /* 2a:55a2 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:55a3 */     gb_push16(ctx, 0x55a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a4:
    /* LD A,A */
    /* 2a:55a4 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:55a5 */     gb_push16(ctx, 0x55a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a6:
    /* RET NZ */
    /* 2a:55a6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55a7:
    /* RST $38 */
    /* 2a:55a7 */     gb_push16(ctx, 0x55a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a8:
    /* LD H,B */
    /* 2a:55a8 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2a:55a9 */     ctx->a = ctx->a;
    /* CCF */
    /* 2a:55aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2a:55ab */     gb_stop(ctx);
    /* LD ($0c07),SP */
    /* 2a:55ad */     gb_write16(ctx, 0x0c07, ctx->sp);
    /* LD BC,$ffff */
    /* 2a:55b0 */     ctx->bc = 0xffff;
    /* RST $38 */
    /* 2a:55b3 */     gb_push16(ctx, 0x55b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b4:
    /* RST $38 */
    /* 2a:55b4 */     gb_push16(ctx, 0x55b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b5:
    /* RST $38 */
    /* 2a:55b5 */     gb_push16(ctx, 0x55b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b6:
    /* INC BC */
    /* 2a:55b6 */     ctx->bc++;
    /* RST $38 */
    /* 2a:55b7 */     gb_push16(ctx, 0x55b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b8:
    /* LD BC,$9dff */
    /* 2a:55b8 */     ctx->bc = 0x9dff;
    /* LD H,E */
    /* 2a:55bb */     ctx->h = ctx->e;
    /* SBC A,L */
    /* 2a:55bc */     gb_sbc8(ctx, ctx->l);
    /* LD H,E */
    /* 2a:55bd */     ctx->h = ctx->e;
    ctx->pc = 0x55be;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x55be in bank 42 */
    return;
}

/* Function at 2a:55bf */
void func_2a_55bf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55bf: goto loc_55bf;
        case 0x55c2: goto loc_55c2;
        case 0x55c3: goto loc_55c3;
        case 0x55c4: goto loc_55c4;
        case 0x55c6: goto loc_55c6;
        default: break;
    }

loc_55bf:
    /* INC BC */
    /* 2a:55bf */     ctx->bc++;
    /* CP C */
    /* 2a:55c0 */     gb_cp8(ctx, ctx->c);
    /* RST $00 */
    /* 2a:55c1 */     gb_push16(ctx, 0x55c2);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55c2:
    /* RST $38 */
    /* 2a:55c2 */     gb_push16(ctx, 0x55c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55c3:
    /* RST $38 */
    /* 2a:55c3 */     gb_push16(ctx, 0x55c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55c4:
    /* SBC A,C */
    /* 2a:55c4 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2a:55c5 */     gb_push16(ctx, 0x55c6);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55c6:
    /* AND L */
    /* 2a:55c6 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2a:55c7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2a:56a0 */
void func_2a_56a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56a0: goto loc_56a0;
        case 0x71af: goto loc_71af;
        case 0x71d2: goto loc_71d2;
        case 0x71d3: goto loc_71d3;
        case 0x71d7: goto loc_71d7;
        case 0x71d8: goto loc_71d8;
        default: break;
    }

loc_56a0:
    /* RRCA */
    /* 2a:56a0 */     gb_rrca(ctx);
    /* INC B */
    /* 2a:56a1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2a:56a2 */     ctx->bc++;
    /* LD B,$c5 */
    /* 2a:56a3 */     ctx->b = 0xc5;
    /* INC BC */
    /* 2a:56a5 */     ctx->bc++;
    /* PUSH AF */
    /* 2a:56a6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* JP $71af */
    /* 2a:56a7 */     gb_tick(ctx, 16);
    ctx->pc = 0x71af; return;
loc_71af:
    /* ADD A,B */
    /* 2a:71af */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:71b0 */     /* NOP */
    /* NOP */
    /* 2a:71b1 */     /* NOP */
    /* NOP */
    /* 2a:71b2 */     /* NOP */
    /* NOP */
    /* 2a:71b3 */     /* NOP */
    /* NOP */
    /* 2a:71b4 */     /* NOP */
    /* NOP */
    /* 2a:71b5 */     /* NOP */
    /* NOP */
    /* 2a:71b6 */     /* NOP */
    /* NOP */
    /* 2a:71b7 */     /* NOP */
    /* NOP */
    /* 2a:71b8 */     /* NOP */
    /* NOP */
    /* 2a:71b9 */     /* NOP */
    /* NOP */
    /* 2a:71ba */     /* NOP */
    /* NOP */
    /* 2a:71bb */     /* NOP */
    /* NOP */
    /* 2a:71bc */     /* NOP */
    /* NOP */
    /* 2a:71bd */     /* NOP */
    /* NOP */
    /* 2a:71be */     /* NOP */
    /* NOP */
    /* 2a:71bf */     /* NOP */
    /* NOP */
    /* 2a:71c0 */     /* NOP */
    /* NOP */
    /* 2a:71c1 */     /* NOP */
    /* NOP */
    /* 2a:71c2 */     /* NOP */
    /* NOP */
    /* 2a:71c3 */     /* NOP */
    /* NOP */
    /* 2a:71c4 */     /* NOP */
    /* NOP */
    /* 2a:71c5 */     /* NOP */
    /* NOP */
    /* 2a:71c6 */     /* NOP */
    /* NOP */
    /* 2a:71c7 */     /* NOP */
    /* NOP */
    /* 2a:71c8 */     /* NOP */
    /* NOP */
    /* 2a:71c9 */     /* NOP */
    /* NOP */
    /* 2a:71ca */     /* NOP */
    /* NOP */
    /* 2a:71cb */     /* NOP */
    /* NOP */
    /* 2a:71cc */     /* NOP */
    /* NOP */
    /* 2a:71cd */     /* NOP */
    /* NOP */
    /* 2a:71ce */     /* NOP */
    /* NOP */
    /* 2a:71cf */     /* NOP */
    /* NOP */
    /* 2a:71d0 */     /* NOP */
    /* RST $38 */
    /* 2a:71d1 */     gb_push16(ctx, 0x71d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d2:
    /* RST $38 */
    /* 2a:71d2 */     gb_push16(ctx, 0x71d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d3:
    /* NOP */
    /* 2a:71d3 */     /* NOP */
    /* NOP */
    /* 2a:71d4 */     /* NOP */
    /* NOP */
    /* 2a:71d5 */     /* NOP */
    /* RST $38 */
    /* 2a:71d6 */     gb_push16(ctx, 0x71d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d7:
    /* RST $38 */
    /* 2a:71d7 */     gb_push16(ctx, 0x71d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d8:
    goto loc_71d8; /* fallthrough */
}

/* Function at 2a:56bd */
void func_2a_56bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56bd: goto loc_56bd;
        default: break;
    }

loc_56bd:
    /* ADD A,A */
    /* 2a:56bd */     gb_add8(ctx, ctx->a);
    /* EI */
    /* 2a:56be */     ctx->ime_pending = 1;
    /* SBC A,H */
    /* 2a:56bf */     gb_sbc8(ctx, ctx->h);
    /* AND L */
    /* 2a:56c0 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2a:56c1 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2a:5795 */
void func_2a_5795(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5795: goto loc_5795;
        case 0x5798: goto loc_5798;
        case 0x579a: goto loc_579a;
        case 0x579b: goto loc_579b;
        case 0x579c: goto loc_579c;
        case 0x579e: goto loc_579e;
        case 0x57a0: goto loc_57a0;
        case 0x57a2: goto loc_57a2;
        default: break;
    }

loc_5795:
    /* LD A,A */
    /* 2a:5795 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2a:5796 */     ctx->de++;
    /* RST $38 */
    /* 2a:5797 */     gb_push16(ctx, 0x5798);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5798:
    /* LD SP,HL */
    /* 2a:5798 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 2a:5799 */     gb_push16(ctx, 0x579a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_579a:
    /* JR -1 */
    /* 2a:579a */     gb_tick(ctx, 12);
    ctx->pc = 0x579b; return;
loc_579b:
    /* RST $38 */
    /* 2a:579b */     gb_push16(ctx, 0x579c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_579c:
    /* ADD HL,HL */
    /* 2a:579c */     gb_add16(ctx, ctx->hl);
    /* RST $18 */
    /* 2a:579d */     gb_push16(ctx, 0x579e);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_579e:
    /* DEC SP */
    /* 2a:579e */     ctx->sp--;
    /* RST $08 */
    /* 2a:579f */     gb_push16(ctx, 0x57a0);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a0:
    /* RRCA */
    /* 2a:57a0 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2a:57a1 */     gb_push16(ctx, 0x57a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a2:
    goto loc_57a2; /* fallthrough */
}

/* Function at 2a:57d5 */
void func_2a_57d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57d5: goto loc_57d5;
        case 0x57e2: goto loc_57e2;
        case 0x57f2: goto loc_57f2;
        case 0x5810: goto loc_5810;
        case 0x5813: goto loc_5813;
        case 0x582b: goto loc_582b;
        case 0x5830: goto loc_5830;
        case 0x5847: goto loc_5847;
        default: break;
    }

loc_57d5:
    /* DEC L */
    /* 2a:57d5 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD ($fe2e),A */
    /* 2a:57d6 */     gb_write8(ctx, 0xfe2e, ctx->a);
    /* INC L */
    /* 2a:57d9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,B */
    /* 2a:57da */     ctx->a = ctx->b;
    /* INC L */
    /* 2a:57db */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,L */
    /* 2a:57dc */     ctx->e = ctx->l;
    /* ADD HL,SP */
    /* 2a:57dd */     gb_add16(ctx, ctx->sp);
    /* LD (HL),B */
    /* 2a:57de */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 1 */
    /* 2a:57df */     gb_tick(ctx, 12);
    ctx->pc = 0x57e2; return;
loc_57e2:
    /* LD (BC),A */
    /* 2a:57e2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0305 */
    /* 2a:57e3 */     ctx->bc = 0x0305;
    /* LD A,(DE) */
    /* 2a:57e6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 2a:57e7 */     gb_rlca(ctx);
    /* LD L,L */
    /* 2a:57e8 */     ctx->l = ctx->l;
    /* RRA */
    /* 2a:57e9 */     gb_rra(ctx);
    /* OR C */
    /* 2a:57ea */     gb_or8(ctx, ctx->c);
    /* LD A,C */
    /* 2a:57eb */     ctx->a = ctx->c;
    /* POP BC */
    /* 2a:57ec */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 2a:57ed */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD B,C */
    /* 2a:57ee */     ctx->b = ctx->c;
    /* LDH ($FF00+$b6),A */
    /* 2a:57ef */     gb_write8(ctx, 0xffb6, ctx->a);
    /* RET C */
    /* 2a:57f1 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x57f2;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_57f2:
    /* SBC A,D */
    /* 2a:57f2 */     gb_sbc8(ctx, ctx->d);
    /* ADC A,H */
    /* 2a:57f3 */     gb_adc8(ctx, ctx->h);
    /* DEC DE */
    /* 2a:57f4 */     ctx->de--;
    /* ADC A,H */
    /* 2a:57f5 */     gb_adc8(ctx, ctx->h);
    /* DEC C */
    /* 2a:57f6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$0d */
    /* 2a:57f7 */     ctx->b = 0x0d;
    /* LD B,$86 */
    /* 2a:57f9 */     ctx->b = 0x86;
    /* INC BC */
    /* 2a:57fb */     ctx->bc++;
    /* ADD A,C */
    /* 2a:57fc */     gb_add8(ctx, ctx->c);
    /* LD BC,$80c0 */
    /* 2a:57fd */     ctx->bc = 0x80c0;
    /* RRCA */
    /* 2a:5800 */     gb_rrca(ctx);
    /* NOP */
    /* 2a:5801 */     /* NOP */
    /* RRCA */
    /* 2a:5802 */     gb_rrca(ctx);
    /* INC B */
    /* 2a:5803 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 2a:5804 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$02 */
    /* 2a:5805 */     ctx->b = 0x02;
    /* RLCA */
    /* 2a:5807 */     gb_rlca(ctx);
    /* ADD A,A */
    /* 2a:5808 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 2a:5809 */     ctx->bc++;
    /* ADD A,D */
    /* 2a:580a */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 2a:580b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,C */
    /* 2a:580c */     ctx->b = ctx->c;
    /* ADD A,C */
    /* 2a:580d */     gb_add8(ctx, ctx->c);
    /* OR B */
    /* 2a:580e */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2a:580f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5810;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_5810:
    /* ADD A,B */
    /* 2a:5810 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:5811 */     /* NOP */
    /* RET NZ */
    /* 2a:5812 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5813;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5813:
    /* NOP */
    /* 2a:5813 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2a:5814 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,H */
    /* 2a:5816 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 2a:5817 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 2a:5818 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$71),A */
    /* 2a:5819 */     gb_write8(ctx, 0xff71, ctx->a);
    /* LD A,(HL) */
    /* 2a:581b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$0f */
    /* 2a:581c */     ctx->e = 0x0f;
    /* ADD A,E */
    /* 2a:581e */     gb_add8(ctx, ctx->e);
    /* ADD A,C */
    /* 2a:581f */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2a:5820 */     /* NOP */
    /* NOP */
    /* 2a:5821 */     /* NOP */
    /* NOP */
    /* 2a:5822 */     /* NOP */
    /* NOP */
    /* 2a:5823 */     /* NOP */
    /* NOP */
    /* 2a:5824 */     /* NOP */
    /* NOP */
    /* 2a:5825 */     /* NOP */
    /* NOP */
    /* 2a:5826 */     /* NOP */
    /* NOP */
    /* 2a:5827 */     /* NOP */
    /* ADD A,B */
    /* 2a:5828 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2a:5829 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NZ */
    /* 2a:582a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x582b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_582b:
    /* LD (BC),A */
    /* 2a:582b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC (HL) */
    /* 2a:582c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP NZ,$f4ca */
    /* 2a:582d */     if (!ctx->f_z) {
        ctx->pc = 0xf4ca;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5830;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5830:
    /* LD BC,$0100 */
    /* 2a:5830 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:5833 */     /* NOP */
    /* LD BC,$0100 */
    /* 2a:5834 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:5837 */     /* NOP */
    /* LD BC,$0100 */
    /* 2a:5838 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:583b */     /* NOP */
    /* LD (BC),A */
    /* 2a:583c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 2a:583d */     ctx->bc = 0x0102;
    /* EI */
    /* 2a:5840 */     ctx->ime_pending = 1;
    /* AND C */
    /* 2a:5841 */     gb_and8(ctx, ctx->c);
    /* DI */
    /* 2a:5842 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND C */
    /* 2a:5843 */     gb_and8(ctx, ctx->c);
    /* POP AF */
    /* 2a:5844 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND E */
    /* 2a:5845 */     gb_and8(ctx, ctx->e);
    /* RST $30 */
    /* 2a:5846 */     gb_push16(ctx, 0x5847);
    ctx->pc = 0x30;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5847:
    /* JP $c3e7 */
    /* 2a:5847 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3e7; return;
}

/* Function at 2a:582e */
void func_2a_582e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x582e: goto loc_582e;
        case 0x5831: goto loc_5831;
        case 0x5847: goto loc_5847;
        default: break;
    }

loc_582e:
    /* JP Z,$01f4 */
    /* 2a:582e */     if (ctx->f_z) {
        ctx->pc = 0x1f4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5831;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5831:
    /* NOP */
    /* 2a:5831 */     /* NOP */
    /* LD BC,$0100 */
    /* 2a:5832 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:5835 */     /* NOP */
    /* LD BC,$0100 */
    /* 2a:5836 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:5839 */     /* NOP */
    /* LD BC,$0200 */
    /* 2a:583a */     ctx->bc = 0x0200;
    /* LD BC,$0102 */
    /* 2a:583d */     ctx->bc = 0x0102;
    /* EI */
    /* 2a:5840 */     ctx->ime_pending = 1;
    /* AND C */
    /* 2a:5841 */     gb_and8(ctx, ctx->c);
    /* DI */
    /* 2a:5842 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND C */
    /* 2a:5843 */     gb_and8(ctx, ctx->c);
    /* POP AF */
    /* 2a:5844 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND E */
    /* 2a:5845 */     gb_and8(ctx, ctx->e);
    /* RST $30 */
    /* 2a:5846 */     gb_push16(ctx, 0x5847);
    ctx->pc = 0x30;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5847:
    /* JP $c3e7 */
    /* 2a:5847 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3e7; return;
}

/* Function at 2a:586c */
void func_2a_586c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5860: goto loc_5860;
        case 0x5862: goto loc_5862;
        case 0x5866: goto loc_5866;
        case 0x5868: goto loc_5868;
        case 0x586c: goto loc_586c;
        case 0x586d: goto loc_586d;
        case 0x586f: goto loc_586f;
        case 0x5873: goto loc_5873;
        case 0x5875: goto loc_5875;
        case 0x5877: goto loc_5877;
        default: break;
    }

loc_5860:
    /* CP A */
    /* 2a:5860 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2a:5861 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5862;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5862:
    /* ADC A,A */
    /* 2a:5862 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$8f) */
    /* 2a:5863 */     ctx->a = gb_read8(ctx, 0xff8f);
    /* RET NZ */
    /* 2a:5865 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5866;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5866:
    /* CP A */
    /* 2a:5866 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2a:5867 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5868;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5868:
    /* CP H */
    /* 2a:5868 */     gb_cp8(ctx, ctx->h);
    /* JP $e39c */
    /* 2a:5869 */     gb_tick(ctx, 16);
    ctx->pc = 0xe39c; return;
loc_586c:
    /* RET NZ */
    /* 2a:586c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x586d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_586d:
    /* LD A,A */
    /* 2a:586d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:586e */     gb_push16(ctx, 0x586f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_586f:
    /* LD SP,$00ff */
    /* 2a:586f */     ctx->sp = 0x00ff;
    /* RST $38 */
    /* 2a:5872 */     gb_push16(ctx, 0x5873);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5873:
    /* NOP */
    /* 2a:5873 */     /* NOP */
    /* RST $38 */
    /* 2a:5874 */     gb_push16(ctx, 0x5875);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5875:
    /* NOP */
    /* 2a:5875 */     /* NOP */
    /* RST $20 */
    /* 2a:5876 */     gb_push16(ctx, 0x5877);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5877:
    /* JR -25 */
    /* 2a:5877 */     gb_tick(ctx, 12);
    ctx->pc = 0x5860; return;
}

/* Function at 2a:591e */
void func_2a_591e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x591e: goto loc_591e;
        case 0x591f: goto loc_591f;
        default: break;
    }

loc_591e:
    /* LD BC,$a401 */
    /* 2a:591e */     ctx->bc = 0xa401;
    /* LD A,H */
    /* 2a:5921 */     ctx->a = ctx->h;
    /* INC (HL) */
    /* 2a:5922 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR -6 */
    /* 2a:5923 */     gb_tick(ctx, 12);
    ctx->pc = 0x591f; return;
loc_591f:
    /* LD BC,$7ca4 */
    /* 2a:591f */     ctx->bc = 0x7ca4;
    /* INC (HL) */
    /* 2a:5922 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR -6 */
    /* 2a:5923 */     gb_tick(ctx, 12);
    ctx->pc = 0x591f; return;
}

/* Function at 2a:5926 */
void func_2a_5926(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5926: goto loc_5926;
        case 0x5942: goto loc_5942;
        case 0x5944: goto loc_5944;
        default: break;
    }

loc_5926:
    /* ADC A,(HL) */
    /* 2a:5926 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 2a:5927 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 2a:5928 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$23 */
    /* 2a:5929 */     ctx->b = 0x23;
    /* LD (BC),A */
    /* 2a:592b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),E */
    /* 2a:592c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),D */
    /* 2a:592d */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CP $fb */
    /* 2a:592e */     gb_cp8(ctx, 0xfb);
    /* INC BC */
    /* 2a:5930 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2a:5931 */     ctx->bc = 0x0103;
    /* RLCA */
    /* 2a:5934 */     gb_rlca(ctx);
    /* LD BC,$0305 */
    /* 2a:5935 */     ctx->bc = 0x0305;
    /* LD B,$03 */
    /* 2a:5938 */     ctx->b = 0x03;
    /* LD C,$03 */
    /* 2a:593a */     ctx->c = 0x03;
    /* DEC BC */
    /* 2a:593c */     ctx->bc--;
    /* LD B,$8d */
    /* 2a:593d */     ctx->b = 0x8d;
    /* LD B,$75 */
    /* 2a:593f */     ctx->b = 0x75;
    /* RST $08 */
    /* 2a:5941 */     gb_push16(ctx, 0x5942);
    ctx->pc = 0x08;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5942:
    /* LD A,L */
    /* 2a:5942 */     ctx->a = ctx->l;
    /* RST $08 */
    /* 2a:5943 */     gb_push16(ctx, 0x5944);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5944:
    /* JP HL */
    /* 2a:5944 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2a:59a1 */
void func_2a_59a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59a1: goto loc_59a1;
        case 0x59a6: goto loc_59a6;
        case 0x59af: goto loc_59af;
        default: break;
    }

loc_59a1:
    /* AND B */
    /* 2a:59a1 */     gb_and8(ctx, ctx->b);
    /* CP B */
    /* 2a:59a2 */     gb_cp8(ctx, ctx->b);
    /* LDH ($FF00+$fc),A */
    /* 2a:59a3 */     gb_write8(ctx, 0xfffc, ctx->a);
    /* RET NZ */
    /* 2a:59a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59a6:
    /* LDH A,($FF00+$c0) */
    /* 2a:59a6 */     ctx->a = gb_read8(ctx, 0xffc0);
    /* LD HL,SP+-64 */
    /* 2a:59a8 */     gb_ld_hl_sp_n(ctx, -64);
    /* LD HL,SP+-64 */
    /* 2a:59aa */     gb_ld_hl_sp_n(ctx, -64);
    /* LDH A,($FF00+$c0) */
    /* 2a:59ac */     ctx->a = gb_read8(ctx, 0xffc0);
    /* RET C */
    /* 2a:59ae */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x59af;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_59af:
    /* LDH ($FF00+$0d),A */
    /* 2a:59af */     gb_write8(ctx, 0xff0d, ctx->a);
    /* INC B */
    /* 2a:59b1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2a:59b2 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 2a:59b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:59b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2a:59b5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2a:59b6 */     gb_rlca(ctx);
    /* LD BC,$1d1f */
    /* 2a:59b7 */     ctx->bc = 0x1d1f;
    /* CPL */
    /* 2a:59ba */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC HL */
    /* 2a:59bb */     ctx->hl++;
    /* LD B,A */
    /* 2a:59bc */     ctx->b = ctx->a;
    /* LD B,C */
    /* 2a:59bd */     ctx->b = ctx->c;
    /* LD B,A */
    /* 2a:59be */     ctx->b = ctx->a;
    /* LD B,C */
    /* 2a:59bf */     ctx->b = ctx->c;
    /* LD (HL),C */
    /* 2a:59c0 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,B */
    /* 2a:59c1 */     ctx->b = ctx->b;
    /* LD (HL),C */
    /* 2a:59c2 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,B */
    /* 2a:59c3 */     ctx->b = ctx->b;
    /* LD (HL),C */
    /* 2a:59c4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,B */
    /* 2a:59c5 */     ctx->b = ctx->b;
    /* LD D,C */
    /* 2a:59c6 */     ctx->d = ctx->c;
    /* LD H,B */
    /* 2a:59c7 */     ctx->h = ctx->b;
    /* RETI */
    /* 2a:59c8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
    /* warning: fallthrough to unanalyzed code at 0x59c9 in bank 42 */
    return;
}

/* Function at 2a:5a00 */
void func_2a_5a00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a00: goto loc_5a00;
        case 0x5a20: goto loc_5a20;
        case 0x5a41: goto loc_5a41;
        case 0x5a52: goto loc_5a52;
        case 0x5a57: goto loc_5a57;
        case 0x5a5d: goto loc_5a5d;
        default: break;
    }

loc_5a00:
    /* INC BC */
    /* 2a:5a00 */     ctx->bc++;
    /* INC BC */
    /* 2a:5a01 */     ctx->bc++;
    /* RLCA */
    /* 2a:5a02 */     gb_rlca(ctx);
    /* LD B,$0c */
    /* 2a:5a03 */     ctx->b = 0x0c;
    /* INC C */
    /* 2a:5a05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 24 */
    /* 2a:5a06 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a20; return;
loc_5a20:
    /* SUB L */
    /* 2a:5a20 */     gb_sub8(ctx, ctx->l);
    /* LD C,$b5 */
    /* 2a:5a21 */     ctx->c = 0xb5;
    /* LD C,$aa */
    /* 2a:5a23 */     ctx->c = 0xaa;
    /* INC E */
    /* 2a:5a25 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD L,D */
    /* 2a:5a26 */     ctx->l = ctx->d;
    /* SBC A,H */
    /* 2a:5a27 */     gb_sbc8(ctx, ctx->h);
    /* LD D,(HL) */
    /* 2a:5a28 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* CP B */
    /* 2a:5a29 */     gb_cp8(ctx, ctx->b);
    /* AND (HL) */
    /* 2a:5a2a */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2a:5a2b */     ctx->a = ctx->b;
    /* LD H,(HL) */
    /* 2a:5a2c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD HL,SP+-29 */
    /* 2a:5a2d */     gb_ld_hl_sp_n(ctx, -29);
    /* CP H */
    /* 2a:5a2f */     gb_cp8(ctx, ctx->h);
    /* INC E */
    /* 2a:5a30 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC SP */
    /* 2a:5a31 */     ctx->sp++;
    /* LD DE,$1f3f */
    /* 2a:5a32 */     ctx->de = 0x1f3f;
    /* LD SP,$3d1b */
    /* 2a:5a35 */     ctx->sp = 0x3d1b;
    /* LD D,C */
    /* 2a:5a38 */     ctx->d = ctx->c;
    /* CCF */
    /* 2a:5a39 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,L */
    /* 2a:5a3a */     ctx->e = ctx->l;
    /* INC SP */
    /* 2a:5a3b */     ctx->sp++;
    /* LD E,(HL) */
    /* 2a:5a3c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD SP,$3d63 */
    /* 2a:5a3d */     ctx->sp = 0x3d63;
    /* RST $28 */
    /* 2a:5a40 */     gb_push16(ctx, 0x5a41);
    ctx->pc = 0x28;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a41:
    /* ADD A,L */
    /* 2a:5a41 */     gb_add8(ctx, ctx->l);
    /* ADD A,A */
    /* 2a:5a42 */     gb_add8(ctx, ctx->a);
    /* LD B,$04 */
    /* 2a:5a43 */     ctx->b = 0x04;
    /* LD B,$0c */
    /* 2a:5a45 */     ctx->b = 0x0c;
    /* INC B */
    /* 2a:5a47 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,H */
    /* 2a:5a48 */     gb_sbc8(ctx, ctx->h);
    /* LD ($f8f8),SP */
    /* 2a:5a49 */     gb_write16(ctx, 0xf8f8, ctx->sp);
    /* ADC A,B */
    /* 2a:5a4c */     gb_adc8(ctx, ctx->b);
    /* LD HL,SP+8 */
    /* 2a:5a4d */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+111 */
    /* 2a:5a4f */     gb_ld_hl_sp_n(ctx, 111);
    /* RST $38 */
    /* 2a:5a51 */     gb_push16(ctx, 0x5a52);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a52:
    /* OR E */
    /* 2a:5a52 */     gb_or8(ctx, ctx->e);
    /* LD A,A */
    /* 2a:5a53 */     ctx->a = ctx->a;
    /* LD E,$ff */
    /* 2a:5a54 */     ctx->e = 0xff;
    /* RST $30 */
    /* 2a:5a56 */     gb_push16(ctx, 0x5a57);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a57:
    /* RRCA */
    /* 2a:5a57 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 2a:5a58 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 2a:5a59 */     gb_rlca(ctx);
    /* ADC A,$01 */
    /* 2a:5a5a */     gb_adc8(ctx, 0x01);
    /* RST $38 */
    /* 2a:5a5c */     gb_push16(ctx, 0x5a5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a5d:
    /* NOP */
    /* 2a:5a5d */     /* NOP */
    ctx->pc = 0x5a5e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a5e in bank 42 */
    return;
}

/* Function at 2a:5ba5 */
void func_2a_5ba5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47fc: goto loc_47fc;
        case 0x5ba5: goto loc_5ba5;
        case 0x5ba9: goto loc_5ba9;
        case 0x5baa: goto loc_5baa;
        case 0x5bac: goto loc_5bac;
        case 0x5beb: goto loc_5beb;
        case 0x5bf9: goto loc_5bf9;
        case 0x5c0b: goto loc_5c0b;
        case 0x5c0e: goto loc_5c0e;
        case 0x5c0f: goto loc_5c0f;
        case 0x5c15: goto loc_5c15;
        case 0x5c16: goto loc_5c16;
        case 0x5c1d: goto loc_5c1d;
        case 0x5c31: goto loc_5c31;
        case 0x5c3b: goto loc_5c3b;
        case 0x5c40: goto loc_5c40;
        case 0x5c41: goto loc_5c41;
        case 0x5c4e: goto loc_5c4e;
        case 0x5c53: goto loc_5c53;
        default: break;
    }

loc_47fc:
    /* INC HL */
    /* 2a:47fc */     ctx->hl++;
    ctx->pc = 0x47fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x47fd in bank 42 */
    return;
loc_5ba5:
    /* LD HL,SP+1 */
    /* 2a:5ba5 */     gb_ld_hl_sp_n(ctx, 1);
    /* NOP */
    /* 2a:5ba7 */     /* NOP */
    /* RST $38 */
    /* 2a:5ba8 */     gb_push16(ctx, 0x5ba9);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ba9:
    /* RST $38 */
    /* 2a:5ba9 */     gb_push16(ctx, 0x5baa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5baa:
    /* JR NZ,63 */
    /* 2a:5baa */     if (!ctx->f_z) {
        ctx->pc = 0x5beb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bac:
    /* JP $47fc */
    /* 2a:5bac */     gb_tick(ctx, 16);
    ctx->pc = 0x47fc; return;
loc_5beb:
    /* ADD A,A */
    /* 2a:5beb */     gb_add8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2a:5bec */     ctx->sp = ctx->hl;
    /* LD B,$f7 */
    /* 2a:5bed */     ctx->b = 0xf7;
    /* LD ($8300),SP */
    /* 2a:5bef */     gb_write16(ctx, 0x8300, ctx->sp);
    /* ADD A,B */
    /* 2a:5bf2 */     gb_add8(ctx, ctx->b);
    /* LD B,H */
    /* 2a:5bf3 */     ctx->b = ctx->h;
    /* NOP */
    /* 2a:5bf4 */     /* NOP */
    /* LD A,B */
    /* 2a:5bf5 */     ctx->a = ctx->b;
    /* LD B,B */
    /* 2a:5bf6 */     ctx->b = ctx->b;
    /* JR C,56 */
    /* 2a:5bf7 */     if (ctx->f_c) {
        ctx->pc = 0x5c31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5bf9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5bf9:
    /* INC B */
    /* 2a:5bf9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:5bfa */     /* NOP */
    /* RLCA */
    /* 2a:5bfb */     gb_rlca(ctx);
    /* INC B */
    /* 2a:5bfc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2a:5bfd */     ctx->bc++;
    /* INC BC */
    /* 2a:5bfe */     ctx->bc++;
    /* NOP */
    /* 2a:5bff */     /* NOP */
    /* NOP */
    /* 2a:5c00 */     /* NOP */
    /* POP BC */
    /* 2a:5c01 */     ctx->bc = gb_pop16(ctx);
    /* LD BC,$0022 */
    /* 2a:5c02 */     ctx->bc = 0x0022;
    /* LD E,$02 */
    /* 2a:5c05 */     ctx->e = 0x02;
    /* INC E */
    /* 2a:5c07 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2a:5c08 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR NZ,0 */
    /* 2a:5c09 */     if (!ctx->f_z) {
        ctx->pc = 0x5c0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c0b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5c0b:
    /* LDH ($FF00+$20),A */
    /* 2a:5c0b */     gb_write8(ctx, 0xff20, ctx->a);
    /* RET NZ */
    /* 2a:5c0d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c0e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c0e:
    /* RET NZ */
    /* 2a:5c0e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c0f:
    /* NOP */
    /* 2a:5c0f */     /* NOP */
    /* NOP */
    /* 2a:5c10 */     /* NOP */
    /* NOP */
    /* 2a:5c11 */     /* NOP */
    /* INC E */
    /* 2a:5c12 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2a:5c13 */     /* NOP */
    /* JR C,0 */
    /* 2a:5c14 */     if (ctx->f_c) {
        ctx->pc = 0x5c16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_5c16; /* fallthrough */
loc_5c15:
    /* NOP */
    /* 2a:5c15 */     /* NOP */
    ctx->pc = 0x5c16;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5c16:
    /* LD A,B */
    /* 2a:5c16 */     ctx->a = ctx->b;
    /* NOP */
    /* 2a:5c17 */     /* NOP */
    /* LD (HL),B */
    /* 2a:5c18 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2a:5c19 */     /* NOP */
    /* DI */
    /* 2a:5c1a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2a:5c1b */     /* NOP */
    /* RST $20 */
    /* 2a:5c1c */     gb_push16(ctx, 0x5c1d);
    ctx->pc = 0x20;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c1d:
    /* NOP */
    /* 2a:5c1d */     /* NOP */
    /* ADD A,A */
    /* 2a:5c1e */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 2a:5c1f */     /* NOP */
    /* NOP */
    /* 2a:5c20 */     /* NOP */
    /* NOP */
    /* 2a:5c21 */     /* NOP */
    /* NOP */
    /* 2a:5c22 */     /* NOP */
    /* NOP */
    /* 2a:5c23 */     /* NOP */
    /* NOP */
    /* 2a:5c24 */     /* NOP */
    /* NOP */
    /* 2a:5c25 */     /* NOP */
    /* NOP */
    /* 2a:5c26 */     /* NOP */
    /* NOP */
    /* 2a:5c27 */     /* NOP */
    /* LD HL,SP+0 */
    /* 2a:5c28 */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 2a:5c2a */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 2a:5c2c */     gb_write8(ctx, 0xff00, ctx->a);
    /* ADD A,B */
    /* 2a:5c2e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:5c2f */     /* NOP */
    /* LD BC,$0006 */
    /* 2a:5c30 */     ctx->bc = 0x0006;
    /* LD BC,$0000 */
    /* 2a:5c33 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2a:5c36 */     /* NOP */
    /* NOP */
    /* 2a:5c37 */     /* NOP */
    /* NOP */
    /* 2a:5c38 */     /* NOP */
    /* NOP */
    /* 2a:5c39 */     /* NOP */
    /* NOP */
    /* 2a:5c3a */     /* NOP */
    ctx->pc = 0x5c3b;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    goto loc_5c3b; /* fallthrough */
loc_5c31:
    /* LD B,$00 */
    /* 2a:5c31 */     ctx->b = 0x00;
    /* LD BC,$0000 */
    /* 2a:5c33 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2a:5c36 */     /* NOP */
    /* NOP */
    /* 2a:5c37 */     /* NOP */
    /* NOP */
    /* 2a:5c38 */     /* NOP */
    /* NOP */
    /* 2a:5c39 */     /* NOP */
    /* NOP */
    /* 2a:5c3a */     /* NOP */
    ctx->pc = 0x5c3b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c3b:
    /* LD BC,$0000 */
    /* 2a:5c3b */     ctx->bc = 0x0000;
    /* NOP */
    /* 2a:5c3e */     /* NOP */
    /* NOP */
    /* 2a:5c3f */     /* NOP */
    ctx->pc = 0x5c40;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c40:
    /* RET Z */
    /* 2a:5c40 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c41:
    /* RLCA */
    /* 2a:5c41 */     gb_rlca(ctx);
    /* LD L,H */
    /* 2a:5c42 */     ctx->l = ctx->h;
    /* ADD A,E */
    /* 2a:5c43 */     gb_add8(ctx, ctx->e);
    /* INC A */
    /* 2a:5c44 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,E */
    /* 2a:5c45 */     ctx->b = ctx->e;
    /* INC E */
    /* 2a:5c46 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC HL */
    /* 2a:5c47 */     ctx->hl++;
    /* INC C */
    /* 2a:5c48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2a:5c49 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* OR B */
    /* 2a:5c4a */     gb_or8(ctx, ctx->b);
    /* RRCA */
    /* 2a:5c4b */     gb_rrca(ctx);
    /* JR Z,-57 */
    /* 2a:5c4c */     if (ctx->f_z) {
        ctx->pc = 0x5c15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5c4e:
    /* INC (HL) */
    /* 2a:5c4e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,E */
    /* 2a:5c4f */     ctx->b = ctx->e;
    /* CALL $8e3e */
    /* 2a:5c50 */     gb_push16(ctx, 0x5c53);
    ctx->pc = 0x8e3e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5c53:
    /* LD A,A */
    /* 2a:5c53 */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 2a:5c54 */     gb_adc8(ctx, ctx->a);
    /* LD A,L */
    /* 2a:5c55 */     ctx->a = ctx->l;
    /* JR -24 */
    /* 2a:5c56 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c40; return;
}

/* Function at 2a:5be0 */
void func_2a_5be0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5be0: goto loc_5be0;
        default: break;
    }

loc_5be0:
    /* XOR E */
    /* 2a:5be0 */     gb_xor8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2a:5be1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,E */
    /* 2a:5be2 */     ctx->d = ctx->e;
    /* LDH ($FF00+$ae),A */
    /* 2a:5be3 */     gb_write8(ctx, 0xffae, ctx->a);
    /* POP BC */
    /* 2a:5be5 */     ctx->bc = gb_pop16(ctx);
    /* XOR H */
    /* 2a:5be6 */     gb_xor8(ctx, ctx->h);
    /* JP $835c */
    /* 2a:5be7 */     gb_tick(ctx, 16);
    ctx->pc = 0x835c; return;
}

/* Function at 2a:5cfe */
void func_2a_5cfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cfe: goto loc_5cfe;
        case 0x5d05: goto loc_5d05;
        case 0x5d08: goto loc_5d08;
        case 0x5d09: goto loc_5d09;
        case 0x5d17: goto loc_5d17;
        default: break;
    }

loc_5cfe:
    /* LD BC,$0fff */
    /* 2a:5cfe */     ctx->bc = 0x0fff;
    /* LDH A,($FF00+$ff) */
    /* 2a:5d01 */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 2a:5d03 */     /* NOP */
    /* RST $38 */
    /* 2a:5d04 */     gb_push16(ctx, 0x5d05);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d05:
    /* NOP */
    /* 2a:5d05 */     /* NOP */
    /* CCF */
    /* 2a:5d06 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2a:5d07 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d08:
    /* RST $38 */
    /* 2a:5d08 */     gb_push16(ctx, 0x5d09);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d09:
    /* LD BC,$0eff */
    /* 2a:5d09 */     ctx->bc = 0x0eff;
    /* LD A,A */
    /* 2a:5d0c */     ctx->a = ctx->a;
    /* LDH A,($FF00+$be) */
    /* 2a:5d0d */     ctx->a = gb_read8(ctx, 0xffbe);
    /* AND C */
    /* 2a:5d0f */     gb_and8(ctx, ctx->c);
    /* OR B */
    /* 2a:5d10 */     gb_or8(ctx, ctx->b);
    /* LD L,A */
    /* 2a:5d11 */     ctx->l = ctx->a;
    /* AND E */
    /* 2a:5d12 */     gb_and8(ctx, ctx->e);
    /* LD A,H */
    /* 2a:5d13 */     ctx->a = ctx->h;
    /* CALL $9b70 */
    /* 2a:5d14 */     gb_push16(ctx, 0x5d17);
    ctx->pc = 0x9b70;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5d17:
    /* LDH ($FF00+$1e),A */
    /* 2a:5d17 */     gb_write8(ctx, 0xff1e, ctx->a);
    /* POP HL */
    /* 2a:5d19 */     ctx->hl = gb_pop16(ctx);
    /* INC A */
    /* 2a:5d1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $bc43 */
    /* 2a:5d1b */     gb_tick(ctx, 16);
    ctx->pc = 0xbc43; return;
}

/* Function at 2a:5dba */
void func_2a_5dba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dba: goto loc_5dba;
        default: break;
    }

loc_5dba:
    /* LD BC,$8201 */
    /* 2a:5dba */     ctx->bc = 0x8201;
    /* ADD A,E */
    /* 2a:5dbd */     gb_add8(ctx, ctx->e);
    /* LD B,D */
    /* 2a:5dbe */     ctx->b = ctx->d;
    /* JP $0007 */
    /* 2a:5dbf */     gb_tick(ctx, 16);
    ctx->pc = 0x0007; return;
}

/* Function at 2a:5df1 */
void func_2a_5df1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5df1: goto loc_5df1;
        case 0x5df8: goto loc_5df8;
        case 0x5dfa: goto loc_5dfa;
        case 0x5dfc: goto loc_5dfc;
        case 0x5e00: goto loc_5e00;
        case 0x5e01: goto loc_5e01;
        case 0x5e02: goto loc_5e02;
        case 0x5e03: goto loc_5e03;
        case 0x5e04: goto loc_5e04;
        case 0x5e06: goto loc_5e06;
        case 0x5e08: goto loc_5e08;
        case 0x5e0a: goto loc_5e0a;
        default: break;
    }

loc_5df1:
    /* LD BC,$03fc */
    /* 2a:5df1 */     ctx->bc = 0x03fc;
    /* LDH A,($FF00+$0f) */
    /* 2a:5df4 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* NOP */
    /* 2a:5df6 */     /* NOP */
    /* RST $38 */
    /* 2a:5df7 */     gb_push16(ctx, 0x5df8);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5df8:
    /* NOP */
    /* 2a:5df8 */     /* NOP */
    /* RST $38 */
    /* 2a:5df9 */     gb_push16(ctx, 0x5dfa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dfa:
    /* NOP */
    /* 2a:5dfa */     /* NOP */
    /* RST $38 */
    /* 2a:5dfb */     gb_push16(ctx, 0x5dfc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dfc:
    /* LD BC,$07ff */
    /* 2a:5dfc */     ctx->bc = 0x07ff;
    /* RST $38 */
    /* 2a:5dff */     gb_push16(ctx, 0x5e00);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e00:
    /* JR -1 */
    /* 2a:5e00 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e01; return;
loc_5e01:
    /* RST $38 */
    /* 2a:5e01 */     gb_push16(ctx, 0x5e02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e02:
    /* JR -1 */
    /* 2a:5e02 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e03; return;
loc_5e03:
    /* RST $38 */
    /* 2a:5e03 */     gb_push16(ctx, 0x5e04);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e04:
    /* INC A */
    /* 2a:5e04 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2a:5e05 */     gb_push16(ctx, 0x5e06);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e06:
    /* DEC A */
    /* 2a:5e06 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $38 */
    /* 2a:5e07 */     gb_push16(ctx, 0x5e08);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e08:
    /* LD A,(HL) */
    /* 2a:5e08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2a:5e09 */     gb_push16(ctx, 0x5e0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0a:
    goto loc_5e0a; /* fallthrough */
}

/* Function at 2a:5e6c */
void func_2a_5e6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e6c: goto loc_5e6c;
        case 0x5e71: goto loc_5e71;
        default: break;
    }

loc_5e6c:
    /* CP $fc */
    /* 2a:5e6c */     gb_cp8(ctx, 0xfc);
    /* CP $fc */
    /* 2a:5e6e */     gb_cp8(ctx, 0xfc);
    /* RST $00 */
    /* 2a:5e70 */     gb_push16(ctx, 0x5e71);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e71:
    /* INC B */
    /* 2a:5e71 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,E */
    /* 2a:5e72 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 2a:5e73 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 2a:5e74 */     gb_add8(ctx, ctx->e);
    /* INC BC */
    /* 2a:5e75 */     ctx->bc++;
    /* JP $0303 */
    /* 2a:5e76 */     gb_tick(ctx, 16);
    ctx->pc = 0x0303; return;
}

/* Function at 2a:5e94 */
void func_2a_5e94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e94: goto loc_5e94;
        case 0x5e96: goto loc_5e96;
        default: break;
    }

loc_5e94:
    /* SBC A,C */
    /* 2a:5e94 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2a:5e95 */     gb_push16(ctx, 0x5e96);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e96:
    /* AND L */
    /* 2a:5e96 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2a:5e97 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2a:5ef3 */
void func_2a_5ef3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ef3: goto loc_5ef3;
        case 0x5efb: goto loc_5efb;
        default: break;
    }

loc_5ef3:
    /* LD ($088f),SP */
    /* 2a:5ef3 */     gb_write16(ctx, 0x088f, ctx->sp);
    /* ADC A,A */
    /* 2a:5ef6 */     gb_adc8(ctx, ctx->a);
    /* LD ($313f),SP */
    /* 2a:5ef7 */     gb_write16(ctx, 0x313f, ctx->sp);
    /* RST $18 */
    /* 2a:5efa */     gb_push16(ctx, 0x5efb);
    ctx->pc = 0x18;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5efb:
    /* RET */
    /* 2a:5efb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2a:5efc */
void func_2a_5efc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5efc: goto loc_5efc;
        case 0x5eff: goto loc_5eff;
        case 0x5f03: goto loc_5f03;
        case 0x5f05: goto loc_5f05;
        case 0x5f06: goto loc_5f06;
        case 0x5f07: goto loc_5f07;
        case 0x5f08: goto loc_5f08;
        case 0x5f09: goto loc_5f09;
        case 0x5f0a: goto loc_5f0a;
        case 0x5f0b: goto loc_5f0b;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f0d: goto loc_5f0d;
        case 0x5f0e: goto loc_5f0e;
        case 0x5f15: goto loc_5f15;
        case 0x5f19: goto loc_5f19;
        case 0x5f1a: goto loc_5f1a;
        case 0x5f1c: goto loc_5f1c;
        case 0x5f26: goto loc_5f26;
        case 0x5f2a: goto loc_5f2a;
        case 0x5f2c: goto loc_5f2c;
        case 0x5f2d: goto loc_5f2d;
        case 0x5f31: goto loc_5f31;
        case 0x5f32: goto loc_5f32;
        case 0x5f33: goto loc_5f33;
        case 0x5f34: goto loc_5f34;
        case 0x5f35: goto loc_5f35;
        case 0x5f36: goto loc_5f36;
        case 0x5f38: goto loc_5f38;
        case 0x5f3c: goto loc_5f3c;
        case 0x5f3d: goto loc_5f3d;
        case 0x5f3e: goto loc_5f3e;
        case 0x5f40: goto loc_5f40;
        default: break;
    }

loc_5efc:
    /* SBC A,A */
    /* 2a:5efc */     gb_sbc8(ctx, ctx->a);
    /* DEC BC */
    /* 2a:5efd */     ctx->bc--;
    /* RST $38 */
    /* 2a:5efe */     gb_push16(ctx, 0x5eff);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5eff:
    /* SET n,r */
    /* 2a:5eff */     ctx->a |= (1 << 7);
    /* LD A,A */
    /* 2a:5f01 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:5f02 */     gb_push16(ctx, 0x5f03);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f03:
    /* LD A,A */
    /* 2a:5f03 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:5f04 */     gb_push16(ctx, 0x5f05);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f05:
    /* RST $38 */
    /* 2a:5f05 */     gb_push16(ctx, 0x5f06);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f06:
    /* RST $38 */
    /* 2a:5f06 */     gb_push16(ctx, 0x5f07);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f07:
    /* RST $38 */
    /* 2a:5f07 */     gb_push16(ctx, 0x5f08);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f08:
    /* RST $38 */
    /* 2a:5f08 */     gb_push16(ctx, 0x5f09);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f09:
    /* RST $38 */
    /* 2a:5f09 */     gb_push16(ctx, 0x5f0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f0a:
    /* RST $38 */
    /* 2a:5f0a */     gb_push16(ctx, 0x5f0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f0b:
    /* RST $38 */
    /* 2a:5f0b */     gb_push16(ctx, 0x5f0c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f0c:
    /* RST $38 */
    /* 2a:5f0c */     gb_push16(ctx, 0x5f0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f0d:
    /* RST $38 */
    /* 2a:5f0d */     gb_push16(ctx, 0x5f0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f0e:
    /* CP A */
    /* 2a:5f0e */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2a:5f0f */     gb_sbc8(ctx, ctx->a);
    /* LD A,$3e */
    /* 2a:5f10 */     ctx->a = 0x3e;
    /* POP HL */
    /* 2a:5f12 */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 2a:5f13 */     /* NOP */
    /* RST $38 */
    /* 2a:5f14 */     gb_push16(ctx, 0x5f15);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f15:
    /* NOP */
    /* 2a:5f15 */     /* NOP */
    /* CP $01 */
    /* 2a:5f16 */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 2a:5f18 */     gb_push16(ctx, 0x5f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f19:
    /* RST $00 */
    /* 2a:5f19 */     gb_push16(ctx, 0x5f1a);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1a:
    /* CCF */
    /* 2a:5f1a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2a:5f1b */     gb_push16(ctx, 0x5f1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1c:
    /* SBC A,A */
    /* 2a:5f1c */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 2a:5f1d */     ctx->a = ctx->a;
    /* LD HL,SP+-1 */
    /* 2a:5f1e */     gb_ld_hl_sp_n(ctx, -1);
    /* LD E,A */
    /* 2a:5f20 */     ctx->e = ctx->a;
    /* CCF */
    /* 2a:5f21 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2a:5f22 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2a:5f23 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2a:5f24 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2a:5f25 */     gb_push16(ctx, 0x5f26);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f26:
    /* LDH ($FF00+$ff),A */
    /* 2a:5f26 */     gb_write8(ctx, 0xffff, ctx->a);
    /* ADD A,B */
    /* 2a:5f28 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:5f29 */     gb_push16(ctx, 0x5f2a);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2a:
    /* NOP */
    /* 2a:5f2a */     /* NOP */
    /* RST $38 */
    /* 2a:5f2b */     gb_push16(ctx, 0x5f2c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2c:
    /* RST $38 */
    /* 2a:5f2c */     gb_push16(ctx, 0x5f2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2d:
    /* LDH ($FF00+$7c),A */
    /* 2a:5f2d */     gb_write8(ctx, 0xff7c, ctx->a);
    /* ADD A,E */
    /* 2a:5f2f */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2a:5f30 */     gb_push16(ctx, 0x5f31);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f31:
    /* RST $38 */
    /* 2a:5f31 */     gb_push16(ctx, 0x5f32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f32:
    /* RST $38 */
    /* 2a:5f32 */     gb_push16(ctx, 0x5f33);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f33:
    /* RST $38 */
    /* 2a:5f33 */     gb_push16(ctx, 0x5f34);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f34:
    /* RST $38 */
    /* 2a:5f34 */     gb_push16(ctx, 0x5f35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f35:
    /* RST $38 */
    /* 2a:5f35 */     gb_push16(ctx, 0x5f36);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f36:
    /* RLCA */
    /* 2a:5f36 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:5f37 */     gb_push16(ctx, 0x5f38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f38:
    /* LD BC,$00ff */
    /* 2a:5f38 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 2a:5f3b */     gb_push16(ctx, 0x5f3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f3c:
    /* RST $38 */
    /* 2a:5f3c */     gb_push16(ctx, 0x5f3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f3d:
    /* RST $38 */
    /* 2a:5f3d */     gb_push16(ctx, 0x5f3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f3e:
    /* NOP */
    /* 2a:5f3e */     /* NOP */
    /* RST $38 */
    /* 2a:5f3f */     gb_push16(ctx, 0x5f40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f40:
    /* AND L */
    /* 2a:5f40 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2a:5f41 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2a:5f74 */
void func_2a_5f74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f74: goto loc_5f74;
        default: break;
    }

loc_5f74:
    /* DEC C */
    /* 2a:5f74 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LDH A,($FF00+$1b) */
    /* 2a:5f75 */     ctx->a = gb_read8(ctx, 0xff1b);
    /* LDH ($FF00+$3e),A */
    /* 2a:5f77 */     gb_write8(ctx, 0xff3e, ctx->a);
    /* POP BC */
    /* 2a:5f79 */     ctx->bc = gb_pop16(ctx);
    /* INC A */
    /* 2a:5f7a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $bc43 */
    /* 2a:5f7b */     gb_tick(ctx, 16);
    ctx->pc = 0xbc43; return;
}

/* Function at 2a:5f94 */
void func_2a_5f94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f94: goto loc_5f94;
        default: break;
    }

loc_5f94:
    /* RRCA */
    /* 2a:5f94 */     gb_rrca(ctx);
    /* LDH A,($FF00+$17) */
    /* 2a:5f95 */     ctx->a = gb_read8(ctx, 0xff17);
    /* LDH ($FF00+$1e),A */
    /* 2a:5f97 */     gb_write8(ctx, 0xff1e, ctx->a);
    /* POP HL */
    /* 2a:5f99 */     ctx->hl = gb_pop16(ctx);
    /* INC A */
    /* 2a:5f9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c639 */
    /* 2a:5f9b */     gb_tick(ctx, 16);
    ctx->pc = 0xc639; return;
}

/* Function at 2a:5faa */
void func_2a_5faa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5faa: goto loc_5faa;
        case 0x5fb0: goto loc_5fb0;
        case 0x5fb7: goto loc_5fb7;
        case 0x5fbc: goto loc_5fbc;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd7: goto loc_5fd7;
        default: break;
    }

loc_5faa:
    /* DEC E */
    /* 2a:5faa */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LDH (C),A */
    /* 2a:5fab */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* ADC A,H */
    /* 2a:5fac */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 2a:5fad */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR NZ,31 */
    /* 2a:5fae */     if (!ctx->f_z) {
        ctx->pc = 0x5fcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fb0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fb0:
    /* LD A,C */
    /* 2a:5fb0 */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 2a:5fb1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* POP AF */
    /* 2a:5fb2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$e0 */
    /* 2a:5fb3 */     ctx->c = 0xe0;
    /* RRA */
    /* 2a:5fb5 */     gb_rra(ctx);
    /* RET NZ */
    /* 2a:5fb6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5fb7:
    /* CCF */
    /* 2a:5fb7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADC A,H */
    /* 2a:5fb8 */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 2a:5fb9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC SP */
    /* 2a:5fba */     ctx->sp++;
    /* RET NZ */
    /* 2a:5fbb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fbc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fbc:
    /* LD L,H */
    /* 2a:5fbc */     ctx->l = ctx->h;
    /* ADD A,E */
    /* 2a:5fbd */     gb_add8(ctx, ctx->e);
    /* LD E,E */
    /* 2a:5fbe */     ctx->e = ctx->e;
    /* ADD A,H */
    /* 2a:5fbf */     gb_add8(ctx, ctx->h);
    /* JP $c73c */
    /* 2a:5fc0 */     gb_tick(ctx, 16);
    ctx->pc = 0xc73c; return;
loc_5fcf:
    /* CCF */
    /* 2a:5fcf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADC A,E */
    /* 2a:5fd0 */     gb_adc8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2a:5fd1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC DE */
    /* 2a:5fd2 */     ctx->de++;
    /* LDH ($FF00+$2e),A */
    /* 2a:5fd3 */     gb_write8(ctx, 0xff2e, ctx->a);
    /* POP BC */
    /* 2a:5fd5 */     ctx->bc = gb_pop16(ctx);
    /* INC L */
    /* 2a:5fd6 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5fd7:
    /* JP $835c */
    /* 2a:5fd7 */     gb_tick(ctx, 16);
    ctx->pc = 0x835c; return;
}

/* Function at 2a:5fc3 */
void func_2a_5fc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f8c: goto loc_5f8c;
        case 0x5f96: goto loc_5f96;
        case 0x5fc3: goto loc_5fc3;
        case 0x5fc5: goto loc_5fc5;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fc9: goto loc_5fc9;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd7: goto loc_5fd7;
        default: break;
    }

loc_5f8c:
    /* INC E */
    /* 2a:5f8c */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5f8d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f8d in bank 42 */
    return;
loc_5f96:
    /* RLA */
    /* 2a:5f96 */     gb_rla(ctx);
    /* LDH ($FF00+$1e),A */
    /* 2a:5f97 */     gb_write8(ctx, 0xff1e, ctx->a);
    /* POP HL */
    /* 2a:5f99 */     ctx->hl = gb_pop16(ctx);
    /* INC A */
    /* 2a:5f9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c639 */
    /* 2a:5f9b */     gb_tick(ctx, 16);
    ctx->pc = 0xc639; return;
loc_5fc3:
    /* JR C,-57 */
    /* 2a:5fc3 */     if (ctx->f_c) {
        ctx->pc = 0x5f8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5fc5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc5:
    /* JR C,-49 */
    /* 2a:5fc5 */     if (ctx->f_c) {
        ctx->pc = 0x5f96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5fc7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc7:
    /* JR NC,14 */
    /* 2a:5fc7 */     if (!ctx->f_c) {
        ctx->pc = 0x5fd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc9:
    /* POP AF */
    /* 2a:5fc9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC C */
    /* 2a:5fca */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2a:5fcb */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2a:5fcc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2a:5fcd */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD B,B */
    /* 2a:5fce */     ctx->b = ctx->b;
    ctx->pc = 0x5fcf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fcf:
    /* CCF */
    /* 2a:5fcf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADC A,E */
    /* 2a:5fd0 */     gb_adc8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2a:5fd1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC DE */
    /* 2a:5fd2 */     ctx->de++;
    /* LDH ($FF00+$2e),A */
    /* 2a:5fd3 */     gb_write8(ctx, 0xff2e, ctx->a);
    /* POP BC */
    /* 2a:5fd5 */     ctx->bc = gb_pop16(ctx);
    /* INC L */
    /* 2a:5fd6 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5fd7:
    /* JP $835c */
    /* 2a:5fd7 */     gb_tick(ctx, 16);
    ctx->pc = 0x835c; return;
}

/* Function at 2a:619c */
void func_2a_619c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a01: goto loc_4a01;
        case 0x4a11: goto loc_4a11;
        case 0x4a13: goto loc_4a13;
        case 0x4a15: goto loc_4a15;
        case 0x4a1e: goto loc_4a1e;
        case 0x4a20: goto loc_4a20;
        case 0x4a2d: goto loc_4a2d;
        case 0x4a35: goto loc_4a35;
        case 0x4a37: goto loc_4a37;
        case 0x4a39: goto loc_4a39;
        case 0x4a3b: goto loc_4a3b;
        case 0x4a3d: goto loc_4a3d;
        case 0x4a3f: goto loc_4a3f;
        case 0x4a42: goto loc_4a42;
        case 0x4a43: goto loc_4a43;
        case 0x4a44: goto loc_4a44;
        case 0x4a45: goto loc_4a45;
        case 0x4a49: goto loc_4a49;
        case 0x4a4b: goto loc_4a4b;
        case 0x4a4d: goto loc_4a4d;
        case 0x4a4f: goto loc_4a4f;
        case 0x4a61: goto loc_4a61;
        case 0x4a63: goto loc_4a63;
        case 0x4a65: goto loc_4a65;
        case 0x4a72: goto loc_4a72;
        case 0x619c: goto loc_619c;
        case 0x61ea: goto loc_61ea;
        case 0x61f0: goto loc_61f0;
        case 0x61f6: goto loc_61f6;
        case 0x6202: goto loc_6202;
        case 0x6205: goto loc_6205;
        case 0x6207: goto loc_6207;
        case 0x6210: goto loc_6210;
        case 0x6211: goto loc_6211;
        default: break;
    }

loc_4a01:
    /* INC B */
    /* 2a:4a01 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SCF */
    /* 2a:4a02 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC C */
    /* 2a:4a03 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SCF */
    /* 2a:4a04 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC C */
    /* 2a:4a05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SCF */
    /* 2a:4a06 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2a:4a07 */     gb_rrca(ctx);
    /* LD A,A */
    /* 2a:4a08 */     ctx->a = ctx->a;
    /* DEC BC */
    /* 2a:4a09 */     ctx->bc--;
    /* LD A,(HL) */
    /* 2a:4a0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC BC */
    /* 2a:4a0b */     ctx->bc--;
    /* LD L,(HL) */
    /* 2a:4a0c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* DEC DE */
    /* 2a:4a0d */     ctx->de--;
    /* LD L,(HL) */
    /* 2a:4a0e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 2a:4a0f */     gb_rra(ctx);
    /* RST $38 */
    /* 2a:4a10 */     gb_push16(ctx, 0x4a11);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a11:
    /* NOP */
    /* 2a:4a11 */     /* NOP */
    /* RST $38 */
    /* 2a:4a12 */     gb_push16(ctx, 0x4a13);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a13:
    /* NOP */
    /* 2a:4a13 */     /* NOP */
    /* RST $38 */
    /* 2a:4a14 */     gb_push16(ctx, 0x4a15);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a15:
    /* NOP */
    /* 2a:4a15 */     /* NOP */
    /* CP $00 */
    /* 2a:4a16 */     gb_cp8(ctx, 0x00);
    /* CP $e0 */
    /* 2a:4a18 */     gb_cp8(ctx, 0xe0);
    /* LD A,$fe */
    /* 2a:4a1a */     ctx->a = 0xfe;
    /* RLCA */
    /* 2a:4a1c */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:4a1d */     gb_push16(ctx, 0x4a1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a1e:
    /* INC B */
    /* 2a:4a1e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:4a1f */     gb_push16(ctx, 0x4a20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a20:
    /* CCF */
    /* 2a:4a20 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a21 */     /* NOP */
    /* CCF */
    /* 2a:4a22 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a23 */     /* NOP */
    /* CCF */
    /* 2a:4a24 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2a:4a25 */     /* NOP */
    /* LD A,A */
    /* 2a:4a26 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a27 */     /* NOP */
    /* LD A,A */
    /* 2a:4a28 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a29 */     /* NOP */
    /* LD A,A */
    /* 2a:4a2a */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:4a2b */     /* NOP */
    /* RST $38 */
    /* 2a:4a2c */     gb_push16(ctx, 0x4a2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2d:
    /* LDH ($FF00+$3f),A */
    /* 2a:4a2d */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD HL,SP+-8 */
    /* 2a:4a2f */     gb_ld_hl_sp_n(ctx, -8);
    /* RRA */
    /* 2a:4a31 */     gb_rra(ctx);
    /* LD HL,SP+15 */
    /* 2a:4a32 */     gb_ld_hl_sp_n(ctx, 15);
    /* RST $38 */
    /* 2a:4a34 */     gb_push16(ctx, 0x4a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a35:
    /* RLCA */
    /* 2a:4a35 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:4a36 */     gb_push16(ctx, 0x4a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a37:
    /* NOP */
    /* 2a:4a37 */     /* NOP */
    /* RST $38 */
    /* 2a:4a38 */     gb_push16(ctx, 0x4a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a39:
    /* NOP */
    /* 2a:4a39 */     /* NOP */
    /* RST $38 */
    /* 2a:4a3a */     gb_push16(ctx, 0x4a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3b:
    /* NOP */
    /* 2a:4a3b */     /* NOP */
    /* RST $38 */
    /* 2a:4a3c */     gb_push16(ctx, 0x4a3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3d:
    /* NOP */
    /* 2a:4a3d */     /* NOP */
    /* RST $38 */
    /* 2a:4a3e */     gb_push16(ctx, 0x4a3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3f:
    /* NOP */
    /* 2a:4a3f */     /* NOP */
    /* LD C,E */
    /* 2a:4a40 */     ctx->c = ctx->e;
    /* RST $38 */
    /* 2a:4a41 */     gb_push16(ctx, 0x4a42);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a42:
    /* RST $38 */
    /* 2a:4a42 */     gb_push16(ctx, 0x4a43);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a43:
    /* RST $38 */
    /* 2a:4a43 */     gb_push16(ctx, 0x4a44);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a44:
    /* RST $00 */
    /* 2a:4a44 */     gb_push16(ctx, 0x4a45);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a45:
    /* CP A */
    /* 2a:4a45 */     gb_cp8(ctx, ctx->a);
    /* LD HL,SP+7 */
    /* 2a:4a46 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 2a:4a48 */     gb_push16(ctx, 0x4a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a49:
    /* NOP */
    /* 2a:4a49 */     /* NOP */
    /* RST $38 */
    /* 2a:4a4a */     gb_push16(ctx, 0x4a4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4b:
    /* NOP */
    /* 2a:4a4b */     /* NOP */
    /* RST $38 */
    /* 2a:4a4c */     gb_push16(ctx, 0x4a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4d:
    /* NOP */
    /* 2a:4a4d */     /* NOP */
    /* RST $38 */
    /* 2a:4a4e */     gb_push16(ctx, 0x4a4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4f:
    /* NOP */
    /* 2a:4a4f */     /* NOP */
    /* LD SP,HL */
    /* 2a:4a50 */     ctx->sp = ctx->hl;
    /* ADC A,B */
    /* 2a:4a51 */     gb_adc8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2a:4a52 */     ctx->sp = ctx->hl;
    /* ADD SP,-5 */
    /* 2a:4a53 */     gb_add_sp(ctx, -5);
    /* LD HL,SP+19 */
    /* 2a:4a55 */     gb_ld_hl_sp_n(ctx, 19);
    /* LDH A,($FF00+$f3) */
    /* 2a:4a57 */     ctx->a = gb_read8(ctx, 0xfff3);
    /* STOP */
    /* 2a:4a59 */     gb_stop(ctx);
    /* STOP */
    /* 2a:4a5b */     gb_stop(ctx);
    /* LD DE,$21e7 */
    /* 2a:4a5d */     ctx->de = 0x21e7;
    /* RET NZ */
    /* 2a:4a60 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a61;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4a61:
    /* LD B,B */
    /* 2a:4a61 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2a:4a62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a63;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a63:
    /* LD B,B */
    /* 2a:4a63 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2a:4a64 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a65;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a65:
    /* LD B,B */
    /* 2a:4a65 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2a:4a66 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a67 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a68 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a69 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a6a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:4a6b */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:4a6c */     /* NOP */
    /* NOP */
    /* 2a:4a6d */     /* NOP */
    /* NOP */
    /* 2a:4a6e */     /* NOP */
    /* NOP */
    /* 2a:4a6f */     /* NOP */
    /* NOP */
    /* 2a:4a70 */     /* NOP */
    /* RST $38 */
    /* 2a:4a71 */     gb_push16(ctx, 0x4a72);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a72:
    /* NOP */
    /* 2a:4a72 */     /* NOP */
    /* NOP */
    /* 2a:4a73 */     /* NOP */
    /* NOP */
    /* 2a:4a74 */     /* NOP */
    /* NOP */
    /* 2a:4a75 */     /* NOP */
    /* LD H,B */
    /* 2a:4a76 */     ctx->h = ctx->b;
    /* NOP */
    /* 2a:4a77 */     /* NOP */
    /* NOP */
    /* 2a:4a78 */     /* NOP */
    /* NOP */
    /* 2a:4a79 */     /* NOP */
    /* NOP */
    /* 2a:4a7a */     /* NOP */
    /* NOP */
    /* 2a:4a7b */     /* NOP */
    /* NOP */
    /* 2a:4a7c */     /* NOP */
    /* NOP */
    /* 2a:4a7d */     /* NOP */
    /* NOP */
    /* 2a:4a7e */     /* NOP */
    /* NOP */
    /* 2a:4a7f */     /* NOP */
    /* INC BC */
    /* 2a:4a80 */     ctx->bc++;
    /* CP $03 */
    /* 2a:4a81 */     gb_cp8(ctx, 0x03);
    /* LD (BC),A */
    /* 2a:4a83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a84 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a85 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a86 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a87 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2a:4a88 */     ctx->bc++;
    /* LD (BC),A */
    /* 2a:4a89 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x4a8a;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a8a in bank 42 */
    return;
loc_619c:
    /* NOP */
    /* 2a:619c */     /* NOP */
    /* NOP */
    /* 2a:619d */     /* NOP */
    /* NOP */
    /* 2a:619e */     /* NOP */
    /* NOP */
    /* 2a:619f */     /* NOP */
    /* NOP */
    /* 2a:61a0 */     /* NOP */
    /* NOP */
    /* 2a:61a1 */     /* NOP */
    /* NOP */
    /* 2a:61a2 */     /* NOP */
    /* NOP */
    /* 2a:61a3 */     /* NOP */
    /* NOP */
    /* 2a:61a4 */     /* NOP */
    /* NOP */
    /* 2a:61a5 */     /* NOP */
    /* NOP */
    /* 2a:61a6 */     /* NOP */
    /* NOP */
    /* 2a:61a7 */     /* NOP */
    /* NOP */
    /* 2a:61a8 */     /* NOP */
    /* NOP */
    /* 2a:61a9 */     /* NOP */
    /* NOP */
    /* 2a:61aa */     /* NOP */
    /* NOP */
    /* 2a:61ab */     /* NOP */
    /* NOP */
    /* 2a:61ac */     /* NOP */
    /* NOP */
    /* 2a:61ad */     /* NOP */
    /* NOP */
    /* 2a:61ae */     /* NOP */
    /* NOP */
    /* 2a:61af */     /* NOP */
    /* NOP */
    /* 2a:61b0 */     /* NOP */
    /* ADD A,B */
    /* 2a:61b1 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:61b2 */     /* NOP */
    /* ADC A,(HL) */
    /* 2a:61b3 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2a:61b4 */     /* NOP */
    /* ADD A,D */
    /* 2a:61b5 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 2a:61b6 */     /* NOP */
    /* ADC A,(HL) */
    /* 2a:61b7 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2a:61b8 */     /* NOP */
    /* ADC A,B */
    /* 2a:61b9 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2a:61ba */     /* NOP */
    /* ADC A,(HL) */
    /* 2a:61bb */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2a:61bc */     /* NOP */
    /* ADD A,D */
    /* 2a:61bd */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 2a:61be */     /* NOP */
    /* ADC A,(HL) */
    /* 2a:61bf */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$0100 */
    /* 2a:61c0 */     ctx->bc = 0x0100;
    /* LD B,B */
    /* 2a:61c3 */     ctx->b = ctx->b;
    /* LD BC,$0140 */
    /* 2a:61c4 */     ctx->bc = 0x0140;
    /* LD B,B */
    /* 2a:61c7 */     ctx->b = ctx->b;
    /* LD BC,$0140 */
    /* 2a:61c8 */     ctx->bc = 0x0140;
    /* LD B,B */
    /* 2a:61cb */     ctx->b = ctx->b;
    /* LD BC,$0140 */
    /* 2a:61cc */     ctx->bc = 0x0140;
    /* LD B,B */
    /* 2a:61cf */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:61d0 */     /* NOP */
    /* LD B,A */
    /* 2a:61d1 */     ctx->b = ctx->a;
    /* INC BC */
    /* 2a:61d2 */     ctx->bc++;
    /* LD B,H */
    /* 2a:61d3 */     ctx->b = ctx->h;
    /* INC BC */
    /* 2a:61d4 */     ctx->bc++;
    /* LD B,H */
    /* 2a:61d5 */     ctx->b = ctx->h;
    /* INC BC */
    /* 2a:61d6 */     ctx->bc++;
    /* LD B,H */
    /* 2a:61d7 */     ctx->b = ctx->h;
    /* NOP */
    /* 2a:61d8 */     /* NOP */
    /* LD B,A */
    /* 2a:61d9 */     ctx->b = ctx->a;
    /* NOP */
    /* 2a:61da */     /* NOP */
    /* LD B,B */
    /* 2a:61db */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:61dc */     /* NOP */
    /* LD C,(HL) */
    /* 2a:61dd */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 2a:61de */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,C */
    /* 2a:61df */     ctx->c = ctx->c;
    /* LD H,B */
    /* 2a:61e0 */     ctx->h = ctx->b;
    /* SUB H */
    /* 2a:61e1 */     gb_sub8(ctx, ctx->h);
    /* LD H,B */
    /* 2a:61e2 */     ctx->h = ctx->b;
    /* SUB L */
    /* 2a:61e3 */     gb_sub8(ctx, ctx->l);
    /* LD H,B */
    /* 2a:61e4 */     ctx->h = ctx->b;
    /* SUB L */
    /* 2a:61e5 */     gb_sub8(ctx, ctx->l);
    /* LDH ($FF00+$15),A */
    /* 2a:61e6 */     gb_write8(ctx, 0xff15, ctx->a);
    /* NOP */
    /* 2a:61e8 */     /* NOP */
    /* RST $30 */
    /* 2a:61e9 */     gb_push16(ctx, 0x61ea);
    ctx->pc = 0x30;
    gb_tick(ctx, 360);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61ea:
    /* NOP */
    /* 2a:61ea */     /* NOP */
    /* NOP */
    /* 2a:61eb */     /* NOP */
    /* NOP */
    /* 2a:61ec */     /* NOP */
    /* NOP */
    /* 2a:61ed */     /* NOP */
    /* NOP */
    /* 2a:61ee */     /* NOP */
    /* RET NZ */
    /* 2a:61ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61f0:
    /* LD BC,$010a */
    /* 2a:61f0 */     ctx->bc = 0x010a;
    /* JP Z,$4a01 */
    /* 2a:61f3 */     if (ctx->f_z) {
        ctx->pc = 0x4a01;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61f6:
    /* LD BC,$004a */
    /* 2a:61f6 */     ctx->bc = 0x004a;
    /* LD A,E */
    /* 2a:61f9 */     ctx->a = ctx->e;
    /* NOP */
    /* 2a:61fa */     /* NOP */
    /* NOP */
    /* 2a:61fb */     /* NOP */
    /* NOP */
    /* 2a:61fc */     /* NOP */
    /* NOP */
    /* 2a:61fd */     /* NOP */
    /* NOP */
    /* 2a:61fe */     /* NOP */
    /* NOP */
    /* 2a:61ff */     /* NOP */
    /* LD (BC),A */
    /* 2a:6200 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2a:6201 */     gb_push16(ctx, 0x6202);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6202:
    /* INC BC */
    /* 2a:6202 */     ctx->bc++;
    /* INC BC */
    /* 2a:6203 */     ctx->bc++;
    /* RST $28 */
    /* 2a:6204 */     gb_push16(ctx, 0x6205);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6205:
    /* LD (DE),A */
    /* 2a:6205 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $38 */
    /* 2a:6206 */     gb_push16(ctx, 0x6207);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6207:
    /* LD BC,$01fe */
    /* 2a:6207 */     ctx->bc = 0x01fe;
    /* CP $01 */
    /* 2a:620a */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 2a:620c */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 2a:620e */     /* NOP */
    /* RST $38 */
    /* 2a:620f */     gb_push16(ctx, 0x6210);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6210:
    /* RST $38 */
    /* 2a:6210 */     gb_push16(ctx, 0x6211);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6211:
    /* INC BC */
    /* 2a:6211 */     ctx->bc++;
    ctx->pc = 0x6212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6212 in bank 42 */
    return;
}

/* Function at 2a:62ed */
void func_2a_62ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62ed: goto loc_62ed;
        case 0x6302: goto loc_6302;
        case 0x6312: goto loc_6312;
        case 0x6315: goto loc_6315;
        case 0x6316: goto loc_6316;
        default: break;
    }

loc_62ed:
    /* INC A */
    /* 2a:62ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2a:62ee */     /* NOP */
    /* INC B */
    /* 2a:62ef */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP $00 */
    /* 2a:62f0 */     gb_cp8(ctx, 0x00);
    /* LD (BC),A */
    /* 2a:62f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2a:62f3 */     /* NOP */
    /* LD (BC),A */
    /* 2a:62f4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$62) */
    /* 2a:62f5 */     ctx->a = gb_read8(ctx, 0xff62);
    /* SUB B */
    /* 2a:62f7 */     gb_sub8(ctx, ctx->b);
    /* LD H,D */
    /* 2a:62f8 */     ctx->h = ctx->d;
    /* SUB B */
    /* 2a:62f9 */     gb_sub8(ctx, ctx->b);
    /* LD H,D */
    /* 2a:62fa */     ctx->h = ctx->d;
    /* SUB B */
    /* 2a:62fb */     gb_sub8(ctx, ctx->b);
    /* LD H,D */
    /* 2a:62fc */     ctx->h = ctx->d;
    /* SUB B */
    /* 2a:62fd */     gb_sub8(ctx, ctx->b);
    /* LD H,D */
    /* 2a:62fe */     ctx->h = ctx->d;
    /* SUB B */
    /* 2a:62ff */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 2a:6300 */     /* NOP */
    /* RST $38 */
    /* 2a:6301 */     gb_push16(ctx, 0x6302);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6302:
    /* NOP */
    /* 2a:6302 */     /* NOP */
    /* ADD A,B */
    /* 2a:6303 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:6304 */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2a:6305 */     gb_add8(ctx, ctx->c);
    /* LD L,A */
    /* 2a:6306 */     ctx->l = ctx->a;
    /* SUB C */
    /* 2a:6307 */     gb_sub8(ctx, ctx->c);
    /* LD A,A */
    /* 2a:6308 */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2a:6309 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 2a:630a */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2a:630b */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 2a:630c */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2a:630d */     gb_add8(ctx, ctx->c);
    /* LD BC,$14ff */
    /* 2a:630e */     ctx->bc = 0x14ff;
    /* RST $38 */
    /* 2a:6311 */     gb_push16(ctx, 0x6312);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6312:
    /* INC D */
    /* 2a:6312 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRA */
    /* 2a:6313 */     gb_rra(ctx);
    /* RST $38 */
    /* 2a:6314 */     gb_push16(ctx, 0x6315);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6315:
    /* RST $38 */
    /* 2a:6315 */     gb_push16(ctx, 0x6316);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6316:
    /* CP A */
    /* 2a:6316 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2a:6317 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 2a:6318 */     ctx->e = ctx->a;
    /* AND B */
    /* 2a:6319 */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2a:631a */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2a:631b */     ctx->b = ctx->b;
    /* LD E,A */
    /* 2a:631c */     ctx->e = ctx->a;
    /* AND B */
    /* 2a:631d */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2a:631e */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2a:631f */     ctx->b = ctx->b;
    /* CCF */
    /* 2a:6320 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 2a:6321 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 2a:64d7 */
void func_2a_64d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64d7: goto loc_64d7;
        case 0x64e3: goto loc_64e3;
        case 0x64e8: goto loc_64e8;
        case 0x64ee: goto loc_64ee;
        case 0x64f0: goto loc_64f0;
        case 0x64f8: goto loc_64f8;
        case 0x64fa: goto loc_64fa;
        case 0x6501: goto loc_6501;
        case 0x6509: goto loc_6509;
        case 0x6512: goto loc_6512;
        case 0x6515: goto loc_6515;
        case 0x6519: goto loc_6519;
        case 0x6527: goto loc_6527;
        case 0x6528: goto loc_6528;
        case 0x6529: goto loc_6529;
        case 0x6537: goto loc_6537;
        case 0x6538: goto loc_6538;
        case 0x6539: goto loc_6539;
        case 0x6549: goto loc_6549;
        case 0x6584: goto loc_6584;
        case 0x6586: goto loc_6586;
        case 0x6588: goto loc_6588;
        case 0x658a: goto loc_658a;
        case 0x658c: goto loc_658c;
        case 0x658e: goto loc_658e;
        case 0x6590: goto loc_6590;
        case 0x6593: goto loc_6593;
        case 0x6597: goto loc_6597;
        case 0x659b: goto loc_659b;
        case 0x659f: goto loc_659f;
        case 0x65ab: goto loc_65ab;
        case 0x65ad: goto loc_65ad;
        case 0x65af: goto loc_65af;
        case 0x65b1: goto loc_65b1;
        case 0x65b3: goto loc_65b3;
        case 0x65b5: goto loc_65b5;
        case 0x65b7: goto loc_65b7;
        case 0x65e3: goto loc_65e3;
        case 0x65e4: goto loc_65e4;
        case 0x65e7: goto loc_65e7;
        case 0x65ef: goto loc_65ef;
        case 0x65f2: goto loc_65f2;
        case 0x65f5: goto loc_65f5;
        case 0x65f6: goto loc_65f6;
        case 0x65ff: goto loc_65ff;
        case 0x6605: goto loc_6605;
        case 0x660f: goto loc_660f;
        case 0x6615: goto loc_6615;
        case 0x6625: goto loc_6625;
        case 0x6635: goto loc_6635;
        case 0x6645: goto loc_6645;
        case 0x6665: goto loc_6665;
        case 0x669e: goto loc_669e;
        case 0x66ab: goto loc_66ab;
        case 0x66d1: goto loc_66d1;
        default: break;
    }

loc_64d7:
    /* LD C,B */
    /* 2a:64d7 */     ctx->c = ctx->b;
    /* LD ($0050),SP */
    /* 2a:64d8 */     gb_write16(ctx, 0x0050, ctx->sp);
    /* LD D,E */
    /* 2a:64db */     ctx->d = ctx->e;
    /* NOP */
    /* 2a:64dc */     /* NOP */
    /* LD D,E */
    /* 2a:64dd */     ctx->d = ctx->e;
    /* NOP */
    /* 2a:64de */     /* NOP */
    /* LD D,B */
    /* 2a:64df */     ctx->d = ctx->b;
    /* LD B,B */
    /* 2a:64e0 */     ctx->b = ctx->b;
    /* JR NZ,0 */
    /* 2a:64e1 */     if (!ctx->f_z) {
        ctx->pc = 0x64e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_64e3:
    /* SUB A */
    /* 2a:64e3 */     gb_sub8(ctx, ctx->a);
    /* INC B */
    /* 2a:64e4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2a:64e5 */     gb_sbc8(ctx, ctx->b);
    /* JR Z,16 */
    /* 2a:64e6 */     if (ctx->f_z) {
        ctx->pc = 0x64f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64e8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_64e8:
    /* NOP */
    /* 2a:64e8 */     /* NOP */
    /* LD (HL),C */
    /* 2a:64e9 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD D,B */
    /* 2a:64ea */     ctx->d = ctx->b;
    /* INC HL */
    /* 2a:64eb */     ctx->hl++;
    /* JR NZ,19 */
    /* 2a:64ec */     if (!ctx->f_z) {
        ctx->pc = 0x6501;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64ee:
    /* JR NZ,17 */
    /* 2a:64ee */     if (!ctx->f_z) {
        ctx->pc = 0x6501;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64f0:
    /* NOP */
    /* 2a:64f0 */     /* NOP */
    /* LD B,$06 */
    /* 2a:64f1 */     ctx->b = 0x06;
    /* RET */
    /* 2a:64f3 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_64f8:
    /* JR NZ,24 */
    /* 2a:64f8 */     if (!ctx->f_z) {
        ctx->pc = 0x6512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64fa:
    /* LD ($0092),SP */
    /* 2a:64fa */     gb_write16(ctx, 0x0092, ctx->sp);
    /* SUB D */
    /* 2a:64fd */     gb_sub8(ctx, ctx->d);
    /* NOP */
    /* 2a:64fe */     /* NOP */
    /* LD (DE),A */
    /* 2a:64ff */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,L */
    /* 2a:6500 */     ctx->d = ctx->l;
    ctx->pc = 0x6501;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6501:
    /* LD H,(HL) */
    /* 2a:6501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD C,H */
    /* 2a:6502 */     ctx->c = ctx->h;
    /* LD (HL),A */
    /* 2a:6503 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD D,L */
    /* 2a:6504 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6505 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 2a:6506 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2a:6507 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2a:6508 */     gb_push16(ctx, 0x6509);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6509:
    /* NOP */
    /* 2a:6509 */     /* NOP */
    /* NOP */
    /* 2a:650a */     /* NOP */
    /* NOP */
    /* 2a:650b */     /* NOP */
    /* NOP */
    /* 2a:650c */     /* NOP */
    /* NOP */
    /* 2a:650d */     /* NOP */
    /* LD B,$00 */
    /* 2a:650e */     ctx->b = 0x00;
    /* LD D,L */
    /* 2a:6510 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6511 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6512;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6512:
    /* CALL $5576 */
    /* 2a:6512 */     gb_push16(ctx, 0x6515);
    ctx->pc = 0x5576;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6515:
    /* LD H,(HL) */
    /* 2a:6515 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 2a:6516 */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 2a:6518 */     gb_push16(ctx, 0x6519);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6519:
    /* NOP */
    /* 2a:6519 */     /* NOP */
    /* INC BC */
    /* 2a:651a */     ctx->bc++;
    /* NOP */
    /* 2a:651b */     /* NOP */
    /* STOP */
    /* 2a:651c */     gb_stop(ctx);
    /* NOP */
    /* 2a:651e */     /* NOP */
    /* NOP */
    /* 2a:651f */     /* NOP */
    /* LD D,L */
    /* 2a:6520 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6521 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 2a:6522 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6523 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 2a:6524 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6525 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2a:6526 */     gb_push16(ctx, 0x6527);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6527:
    /* RST $38 */
    /* 2a:6527 */     gb_push16(ctx, 0x6528);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6528:
    /* RST $38 */
    /* 2a:6528 */     gb_push16(ctx, 0x6529);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6529:
    /* NOP */
    /* 2a:6529 */     /* NOP */
    /* NOP */
    /* 2a:652a */     /* NOP */
    /* NOP */
    /* 2a:652b */     /* NOP */
    /* NOP */
    /* 2a:652c */     /* NOP */
    /* NOP */
    /* 2a:652d */     /* NOP */
    /* NOP */
    /* 2a:652e */     /* NOP */
    /* NOP */
    /* 2a:652f */     /* NOP */
    /* LD D,L */
    /* 2a:6530 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6531 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 2a:6532 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6533 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 2a:6534 */     ctx->d = ctx->l;
    /* LD H,(HL) */
    /* 2a:6535 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2a:6536 */     gb_push16(ctx, 0x6537);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6537:
    /* RST $38 */
    /* 2a:6537 */     gb_push16(ctx, 0x6538);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6538:
    /* RST $38 */
    /* 2a:6538 */     gb_push16(ctx, 0x6539);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6539:
    /* NOP */
    /* 2a:6539 */     /* NOP */
    /* NOP */
    /* 2a:653a */     /* NOP */
    /* NOP */
    /* 2a:653b */     /* NOP */
    /* LD H,B */
    /* 2a:653c */     ctx->h = ctx->b;
    /* NOP */
    /* 2a:653d */     /* NOP */
    /* LD BC,$4000 */
    /* 2a:653e */     ctx->bc = 0x4000;
    /* LD B,B */
    /* 2a:6541 */     ctx->b = ctx->b;
    /* LD B,(HL) */
    /* 2a:6542 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 2a:6543 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2a:6544 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2a:6545 */     ctx->b = ctx->b;
    /* ADC A,B */
    /* 2a:6546 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:6547 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:6548 */     gb_push16(ctx, 0x6549);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6549:
    /* NOP */
    /* 2a:6549 */     /* NOP */
    /* NOP */
    /* 2a:654a */     /* NOP */
    /* NOP */
    /* 2a:654b */     /* NOP */
    /* NOP */
    /* 2a:654c */     /* NOP */
    /* NOP */
    /* 2a:654d */     /* NOP */
    /* NOP */
    /* 2a:654e */     /* NOP */
    /* NOP */
    /* 2a:654f */     /* NOP */
    /* NOP */
    /* 2a:6550 */     /* NOP */
    /* NOP */
    /* 2a:6551 */     /* NOP */
    /* NOP */
    /* 2a:6552 */     /* NOP */
    /* NOP */
    /* 2a:6553 */     /* NOP */
    /* NOP */
    /* 2a:6554 */     /* NOP */
    /* NOP */
    /* 2a:6555 */     /* NOP */
    /* NOP */
    /* 2a:6556 */     /* NOP */
    /* NOP */
    /* 2a:6557 */     /* NOP */
    /* NOP */
    /* 2a:6558 */     /* NOP */
    /* NOP */
    /* 2a:6559 */     /* NOP */
    /* NOP */
    /* 2a:655a */     /* NOP */
    /* NOP */
    /* 2a:655b */     /* NOP */
    /* NOP */
    /* 2a:655c */     /* NOP */
    /* NOP */
    /* 2a:655d */     /* NOP */
    /* NOP */
    /* 2a:655e */     /* NOP */
    /* NOP */
    /* 2a:655f */     /* NOP */
    /* NOP */
    /* 2a:6560 */     /* NOP */
    /* ADD A,B */
    /* 2a:6561 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:6562 */     /* NOP */
    /* ADD A,E */
    /* 2a:6563 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2a:6564 */     /* NOP */
    /* ADC A,L */
    /* 2a:6565 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2a:6566 */     /* NOP */
    /* ADD A,C */
    /* 2a:6567 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2a:6568 */     /* NOP */
    /* ADD A,C */
    /* 2a:6569 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2a:656a */     /* NOP */
    /* ADD A,B */
    /* 2a:656b */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:656c */     /* NOP */
    /* ADD A,B */
    /* 2a:656d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:656e */     /* NOP */
    /* ADD A,E */
    /* 2a:656f */     gb_add8(ctx, ctx->e);
    /* LD BC,$01d0 */
    /* 2a:6570 */     ctx->bc = 0x01d0;
    /* LD D,B */
    /* 2a:6573 */     ctx->d = ctx->b;
    /* LD BC,$0100 */
    /* 2a:6574 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2a:6577 */     /* NOP */
    /* LD BC,$01c0 */
    /* 2a:6578 */     ctx->bc = 0x01c0;
    /* NOP */
    /* 2a:657b */     /* NOP */
    /* LD BC,$0180 */
    /* 2a:657c */     ctx->bc = 0x0180;
    /* LDH ($FF00+$20),A */
    /* 2a:657f */     gb_write8(ctx, 0xff20, ctx->a);
    /* DAA */
    /* 2a:6581 */     gb_daa(ctx);
    /* JR NZ,39 */
    /* 2a:6582 */     if (!ctx->f_z) {
        ctx->pc = 0x65ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6584;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_6584:
    /* JR NZ,39 */
    /* 2a:6584 */     if (!ctx->f_z) {
        ctx->pc = 0x65ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6586;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6586:
    /* JR NZ,39 */
    /* 2a:6586 */     if (!ctx->f_z) {
        ctx->pc = 0x65af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6588;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6588:
    /* JR NZ,39 */
    /* 2a:6588 */     if (!ctx->f_z) {
        ctx->pc = 0x65b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x658a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_658a:
    /* JR NZ,39 */
    /* 2a:658a */     if (!ctx->f_z) {
        ctx->pc = 0x65b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x658c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_658c:
    /* JR NZ,39 */
    /* 2a:658c */     if (!ctx->f_z) {
        ctx->pc = 0x65b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x658e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_658e:
    /* JR NZ,39 */
    /* 2a:658e */     if (!ctx->f_z) {
        ctx->pc = 0x65b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6590;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6590:
    /* JP NZ,$c204 */
    /* 2a:6590 */     if (!ctx->f_z) {
        ctx->pc = 0xc204;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6593;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6593:
    /* INC B */
    /* 2a:6593 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$c204 */
    /* 2a:6594 */     if (!ctx->f_z) {
        ctx->pc = 0xc204;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6597;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6597:
    /* INC B */
    /* 2a:6597 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$c204 */
    /* 2a:6598 */     if (!ctx->f_z) {
        ctx->pc = 0xc204;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_659b:
    /* INC B */
    /* 2a:659b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$c204 */
    /* 2a:659c */     if (!ctx->f_z) {
        ctx->pc = 0xc204;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_659f:
    /* INC B */
    /* 2a:659f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(HL-) */
    /* 2a:65a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2a:65a0 */     ctx->hl--;
    /* LD B,$3a */
    /* 2a:65a1 */     ctx->b = 0x3a;
    /* LD B,$3a */
    /* 2a:65a3 */     ctx->b = 0x3a;
    /* LD B,$3a */
    /* 2a:65a5 */     ctx->b = 0x3a;
    /* LD B,$3a */
    /* 2a:65a7 */     ctx->b = 0x3a;
    /* LD B,$3a */
    /* 2a:65a9 */     ctx->b = 0x3a;
    ctx->pc = 0x65ab;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_65ab:
    /* LD B,$3a */
    /* 2a:65ab */     ctx->b = 0x3a;
    ctx->pc = 0x65ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65ad:
    /* LD B,$3a */
    /* 2a:65ad */     ctx->b = 0x3a;
    ctx->pc = 0x65af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65af:
    /* LD B,$00 */
    /* 2a:65af */     ctx->b = 0x00;
    ctx->pc = 0x65b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b1:
    /* NOP */
    /* 2a:65b1 */     /* NOP */
    /* NOP */
    /* 2a:65b2 */     /* NOP */
    ctx->pc = 0x65b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b3:
    /* NOP */
    /* 2a:65b3 */     /* NOP */
    /* NOP */
    /* 2a:65b4 */     /* NOP */
    ctx->pc = 0x65b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b5:
    /* NOP */
    /* 2a:65b5 */     /* NOP */
    /* NOP */
    /* 2a:65b6 */     /* NOP */
    ctx->pc = 0x65b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b7:
    /* NOP */
    /* 2a:65b7 */     /* NOP */
    /* NOP */
    /* 2a:65b8 */     /* NOP */
    /* NOP */
    /* 2a:65b9 */     /* NOP */
    /* NOP */
    /* 2a:65ba */     /* NOP */
    /* NOP */
    /* 2a:65bb */     /* NOP */
    /* NOP */
    /* 2a:65bc */     /* NOP */
    /* NOP */
    /* 2a:65bd */     /* NOP */
    /* NOP */
    /* 2a:65be */     /* NOP */
    /* NOP */
    /* 2a:65bf */     /* NOP */
    /* NOP */
    /* 2a:65c0 */     /* NOP */
    /* NOP */
    /* 2a:65c1 */     /* NOP */
    /* NOP */
    /* 2a:65c2 */     /* NOP */
    /* NOP */
    /* 2a:65c3 */     /* NOP */
    /* NOP */
    /* 2a:65c4 */     /* NOP */
    /* NOP */
    /* 2a:65c5 */     /* NOP */
    /* NOP */
    /* 2a:65c6 */     /* NOP */
    /* NOP */
    /* 2a:65c7 */     /* NOP */
    /* NOP */
    /* 2a:65c8 */     /* NOP */
    /* NOP */
    /* 2a:65c9 */     /* NOP */
    /* NOP */
    /* 2a:65ca */     /* NOP */
    /* NOP */
    /* 2a:65cb */     /* NOP */
    /* NOP */
    /* 2a:65cc */     /* NOP */
    /* NOP */
    /* 2a:65cd */     /* NOP */
    /* NOP */
    /* 2a:65ce */     /* NOP */
    /* NOP */
    /* 2a:65cf */     /* NOP */
    /* LD ($0050),SP */
    /* 2a:65d0 */     gb_write16(ctx, 0x0050, ctx->sp);
    /* LD C,A */
    /* 2a:65d3 */     ctx->c = ctx->a;
    /* NOP */
    /* 2a:65d4 */     /* NOP */
    /* LD B,B */
    /* 2a:65d5 */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:65d6 */     /* NOP */
    /* LD B,B */
    /* 2a:65d7 */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:65d8 */     /* NOP */
    /* LD B,B */
    /* 2a:65d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:65da */     /* NOP */
    /* LD B,B */
    /* 2a:65db */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:65dc */     /* NOP */
    /* LD B,B */
    /* 2a:65dd */     ctx->b = ctx->b;
    /* CCF */
    /* 2a:65de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2a:65df */     ctx->b = ctx->b;
    /* LD C,B */
    /* 2a:65e0 */     ctx->c = ctx->b;
    /* JR NC,4 */
    /* 2a:65e1 */     if (!ctx->f_c) {
        ctx->pc = 0x65e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65e3;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_65e3:
    /* RET Z */
    /* 2a:65e3 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65e4:
    /* NOP */
    /* 2a:65e4 */     /* NOP */
    /* RLCA */
    /* 2a:65e5 */     gb_rlca(ctx);
    /* NOP */
    /* 2a:65e6 */     /* NOP */
    ctx->pc = 0x65e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65e7:
    /* NOP */
    /* 2a:65e7 */     /* NOP */
    /* NOP */
    /* 2a:65e8 */     /* NOP */
    /* NOP */
    /* 2a:65e9 */     /* NOP */
    /* NOP */
    /* 2a:65ea */     /* NOP */
    /* NOP */
    /* 2a:65eb */     /* NOP */
    /* NOP */
    /* 2a:65ec */     /* NOP */
    /* NOP */
    /* 2a:65ed */     /* NOP */
    /* RST $38 */
    /* 2a:65ee */     gb_push16(ctx, 0x65ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ef:
    /* NOP */
    /* 2a:65ef */     /* NOP */
    /* JR NZ,29 */
    /* 2a:65f0 */     if (!ctx->f_z) {
        ctx->pc = 0x660f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65f2:
    /* LD B,B */
    /* 2a:65f2 */     ctx->b = ctx->b;
    /* JR NZ,0 */
    /* 2a:65f3 */     if (!ctx->f_z) {
        ctx->pc = 0x65f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65f5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65f5:
    /* RET NZ */
    /* 2a:65f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65f6:
    /* NOP */
    /* 2a:65f6 */     /* NOP */
    /* NOP */
    /* 2a:65f7 */     /* NOP */
    /* NOP */
    /* 2a:65f8 */     /* NOP */
    /* NOP */
    /* 2a:65f9 */     /* NOP */
    /* NOP */
    /* 2a:65fa */     /* NOP */
    /* NOP */
    /* 2a:65fb */     /* NOP */
    /* NOP */
    /* 2a:65fc */     /* NOP */
    /* NOP */
    /* 2a:65fd */     /* NOP */
    /* RST $38 */
    /* 2a:65fe */     gb_push16(ctx, 0x65ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ff:
    /* NOP */
    /* 2a:65ff */     /* NOP */
    /* NOP */
    /* 2a:6600 */     /* NOP */
    /* NOP */
    /* 2a:6601 */     /* NOP */
    /* NOP */
    /* 2a:6602 */     /* NOP */
    /* NOP */
    /* 2a:6603 */     /* NOP */
    /* RST $38 */
    /* 2a:6604 */     gb_push16(ctx, 0x6605);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6605:
    /* NOP */
    /* 2a:6605 */     /* NOP */
    /* NOP */
    /* 2a:6606 */     /* NOP */
    /* NOP */
    /* 2a:6607 */     /* NOP */
    /* NOP */
    /* 2a:6608 */     /* NOP */
    /* NOP */
    /* 2a:6609 */     /* NOP */
    /* NOP */
    /* 2a:660a */     /* NOP */
    /* NOP */
    /* 2a:660b */     /* NOP */
    /* NOP */
    /* 2a:660c */     /* NOP */
    /* NOP */
    /* 2a:660d */     /* NOP */
    /* NOP */
    /* 2a:660e */     /* NOP */
    ctx->pc = 0x660f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_660f:
    /* NOP */
    /* 2a:660f */     /* NOP */
    /* NOP */
    /* 2a:6610 */     /* NOP */
    /* NOP */
    /* 2a:6611 */     /* NOP */
    /* NOP */
    /* 2a:6612 */     /* NOP */
    /* NOP */
    /* 2a:6613 */     /* NOP */
    /* RST $38 */
    /* 2a:6614 */     gb_push16(ctx, 0x6615);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6615:
    /* NOP */
    /* 2a:6615 */     /* NOP */
    /* NOP */
    /* 2a:6616 */     /* NOP */
    /* NOP */
    /* 2a:6617 */     /* NOP */
    /* NOP */
    /* 2a:6618 */     /* NOP */
    /* NOP */
    /* 2a:6619 */     /* NOP */
    /* NOP */
    /* 2a:661a */     /* NOP */
    /* NOP */
    /* 2a:661b */     /* NOP */
    /* NOP */
    /* 2a:661c */     /* NOP */
    /* NOP */
    /* 2a:661d */     /* NOP */
    /* NOP */
    /* 2a:661e */     /* NOP */
    /* NOP */
    /* 2a:661f */     /* NOP */
    /* INC C */
    /* 2a:6620 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2a:6621 */     /* NOP */
    /* NOP */
    /* 2a:6622 */     /* NOP */
    /* NOP */
    /* 2a:6623 */     /* NOP */
    /* RST $38 */
    /* 2a:6624 */     gb_push16(ctx, 0x6625);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6625:
    /* NOP */
    /* 2a:6625 */     /* NOP */
    /* NOP */
    /* 2a:6626 */     /* NOP */
    /* NOP */
    /* 2a:6627 */     /* NOP */
    /* NOP */
    /* 2a:6628 */     /* NOP */
    /* NOP */
    /* 2a:6629 */     /* NOP */
    /* NOP */
    /* 2a:662a */     /* NOP */
    /* NOP */
    /* 2a:662b */     /* NOP */
    /* NOP */
    /* 2a:662c */     /* NOP */
    /* NOP */
    /* 2a:662d */     /* NOP */
    /* NOP */
    /* 2a:662e */     /* NOP */
    /* NOP */
    /* 2a:662f */     /* NOP */
    /* INC B */
    /* 2a:6630 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:6631 */     /* NOP */
    /* NOP */
    /* 2a:6632 */     /* NOP */
    /* NOP */
    /* 2a:6633 */     /* NOP */
    /* RST $38 */
    /* 2a:6634 */     gb_push16(ctx, 0x6635);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6635:
    /* NOP */
    /* 2a:6635 */     /* NOP */
    /* NOP */
    /* 2a:6636 */     /* NOP */
    /* NOP */
    /* 2a:6637 */     /* NOP */
    /* NOP */
    /* 2a:6638 */     /* NOP */
    /* NOP */
    /* 2a:6639 */     /* NOP */
    /* NOP */
    /* 2a:663a */     /* NOP */
    /* NOP */
    /* 2a:663b */     /* NOP */
    /* NOP */
    /* 2a:663c */     /* NOP */
    /* NOP */
    /* 2a:663d */     /* NOP */
    /* NOP */
    /* 2a:663e */     /* NOP */
    /* NOP */
    /* 2a:663f */     /* NOP */
    /* NOP */
    /* 2a:6640 */     /* NOP */
    /* NOP */
    /* 2a:6641 */     /* NOP */
    /* NOP */
    /* 2a:6642 */     /* NOP */
    /* NOP */
    /* 2a:6643 */     /* NOP */
    /* RST $38 */
    /* 2a:6644 */     gb_push16(ctx, 0x6645);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6645:
    /* NOP */
    /* 2a:6645 */     /* NOP */
    /* NOP */
    /* 2a:6646 */     /* NOP */
    /* NOP */
    /* 2a:6647 */     /* NOP */
    /* LD BC,$0000 */
    /* 2a:6648 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2a:664b */     /* NOP */
    /* NOP */
    /* 2a:664c */     /* NOP */
    /* NOP */
    /* 2a:664d */     /* NOP */
    /* NOP */
    /* 2a:664e */     /* NOP */
    /* NOP */
    /* 2a:664f */     /* NOP */
    /* NOP */
    /* 2a:6650 */     /* NOP */
    /* NOP */
    /* 2a:6651 */     /* NOP */
    /* NOP */
    /* 2a:6652 */     /* NOP */
    /* NOP */
    /* 2a:6653 */     /* NOP */
    /* NOP */
    /* 2a:6654 */     /* NOP */
    /* NOP */
    /* 2a:6655 */     /* NOP */
    /* NOP */
    /* 2a:6656 */     /* NOP */
    /* NOP */
    /* 2a:6657 */     /* NOP */
    /* NOP */
    /* 2a:6658 */     /* NOP */
    /* NOP */
    /* 2a:6659 */     /* NOP */
    /* NOP */
    /* 2a:665a */     /* NOP */
    /* NOP */
    /* 2a:665b */     /* NOP */
    /* NOP */
    /* 2a:665c */     /* NOP */
    /* NOP */
    /* 2a:665d */     /* NOP */
    /* NOP */
    /* 2a:665e */     /* NOP */
    /* NOP */
    /* 2a:665f */     /* NOP */
    /* NOP */
    /* 2a:6660 */     /* NOP */
    /* ADD A,B */
    /* 2a:6661 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:6662 */     /* NOP */
    /* ADD A,E */
    /* 2a:6663 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2a:6664 */     /* NOP */
    ctx->pc = 0x6665;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6665:
    /* ADD A,D */
    /* 2a:6665 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 2a:6666 */     /* NOP */
    /* ADD A,E */
    /* 2a:6667 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2a:6668 */     /* NOP */
    /* ADD A,B */
    /* 2a:6669 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:666a */     /* NOP */
    /* ADD A,C */
    /* 2a:666b */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2a:666c */     /* NOP */
    /* ADD A,B */
    /* 2a:666d */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:666e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2a:666f */     gb_add8(ctx, ctx->b);
    /* LD BC,$0180 */
    /* 2a:6670 */     ctx->bc = 0x0180;
    /* ADD A,B */
    /* 2a:6673 */     gb_add8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 2a:6674 */     gb_add16(ctx, ctx->de);
    /* ADD A,B */
    /* 2a:6675 */     gb_add8(ctx, ctx->b);
    /* RLCA */
    /* 2a:6676 */     gb_rlca(ctx);
    /* SUB B */
    /* 2a:6677 */     gb_sub8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2a:6678 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SUB B */
    /* 2a:6679 */     gb_sub8(ctx, ctx->b);
    /* LD D,$20 */
    /* 2a:667a */     ctx->d = 0x20;
    /* JR 32 */
    /* 2a:667c */     gb_tick(ctx, 12);
    ctx->pc = 0x669e; return;
loc_669e:
    /* NOP */
    /* 2a:669e */     /* NOP */
    /* NOP */
    /* 2a:669f */     /* NOP */
    /* LD A,(HL-) */
    /* 2a:66a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2a:66a0 */     ctx->hl--;
    /* LD B,$3a */
    /* 2a:66a1 */     ctx->b = 0x3a;
    /* LD B,$3a */
    /* 2a:66a3 */     ctx->b = 0x3a;
    /* ADD A,$9a */
    /* 2a:66a5 */     gb_add8(ctx, 0x9a);
    /* LD H,(HL) */
    /* 2a:66a7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP Z,$2236 */
    /* 2a:66a8 */     if (ctx->f_z) {
        ctx->pc = 0x2236;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66ab;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_66ab:
    /* SBC A,$f2 */
    /* 2a:66ab */     gb_sbc8(ctx, 0xf2);
    /* XOR $1e */
    /* 2a:66ad */     gb_xor8(ctx, 0x1e);
    /* LD E,$00 */
    /* 2a:66af */     ctx->e = 0x00;
    /* NOP */
    /* 2a:66b1 */     /* NOP */
    /* NOP */
    /* 2a:66b2 */     /* NOP */
    /* NOP */
    /* 2a:66b3 */     /* NOP */
    /* NOP */
    /* 2a:66b4 */     /* NOP */
    /* NOP */
    /* 2a:66b5 */     /* NOP */
    /* NOP */
    /* 2a:66b6 */     /* NOP */
    /* NOP */
    /* 2a:66b7 */     /* NOP */
    /* NOP */
    /* 2a:66b8 */     /* NOP */
    /* NOP */
    /* 2a:66b9 */     /* NOP */
    /* NOP */
    /* 2a:66ba */     /* NOP */
    /* NOP */
    /* 2a:66bb */     /* NOP */
    /* NOP */
    /* 2a:66bc */     /* NOP */
    /* NOP */
    /* 2a:66bd */     /* NOP */
    /* NOP */
    /* 2a:66be */     /* NOP */
    /* NOP */
    /* 2a:66bf */     /* NOP */
    /* NOP */
    /* 2a:66c0 */     /* NOP */
    /* NOP */
    /* 2a:66c1 */     /* NOP */
    /* NOP */
    /* 2a:66c2 */     /* NOP */
    /* NOP */
    /* 2a:66c3 */     /* NOP */
    /* NOP */
    /* 2a:66c4 */     /* NOP */
    /* NOP */
    /* 2a:66c5 */     /* NOP */
    /* NOP */
    /* 2a:66c6 */     /* NOP */
    /* NOP */
    /* 2a:66c7 */     /* NOP */
    /* NOP */
    /* 2a:66c8 */     /* NOP */
    /* NOP */
    /* 2a:66c9 */     /* NOP */
    /* NOP */
    /* 2a:66ca */     /* NOP */
    /* NOP */
    /* 2a:66cb */     /* NOP */
    /* NOP */
    /* 2a:66cc */     /* NOP */
    /* NOP */
    /* 2a:66cd */     /* NOP */
    /* NOP */
    /* 2a:66ce */     /* NOP */
    /* NOP */
    /* 2a:66cf */     /* NOP */
    /* NOP */
    /* 2a:66d0 */     /* NOP */
    ctx->pc = 0x66d1;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_66d1:
    /* LD H,E */
    /* 2a:66d1 */     ctx->h = ctx->e;
    /* LD HL,$0092 */
    /* 2a:66d2 */     ctx->hl = 0x0092;
    /* SUB D */
    /* 2a:66d5 */     gb_sub8(ctx, ctx->d);
    /* LD (BC),A */
    /* 2a:66d6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC D */
    /* 2a:66d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 2a:66d8 */     gb_stop(ctx);
    /* NOP */
    /* 2a:66da */     /* NOP */
    /* LD C,H */
    /* 2a:66db */     ctx->c = ctx->h;
    /* INC B */
    /* 2a:66dc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,B */
    /* 2a:66dd */     ctx->c = ctx->b;
    /* NOP */
    /* 2a:66de */     /* NOP */
    /* LD C,B */
    /* 2a:66df */     ctx->c = ctx->b;
    /* NOP */
    /* 2a:66e0 */     /* NOP */
    /* JP $3240 */
    /* 2a:66e1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3240; return;
}

/* Function at 2a:6a4f */
void func_2a_6a4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a4f: goto loc_6a4f;
        case 0x6a67: goto loc_6a67;
        case 0x6a71: goto loc_6a71;
        case 0x6a73: goto loc_6a73;
        case 0x6a75: goto loc_6a75;
        case 0x6a77: goto loc_6a77;
        case 0x6a7b: goto loc_6a7b;
        case 0x6a86: goto loc_6a86;
        default: break;
    }

loc_6a4f:
    /* CP $09 */
    /* 2a:6a4f */     gb_cp8(ctx, 0x09);
    /* LD SP,HL */
    /* 2a:6a51 */     ctx->sp = ctx->hl;
    /* LD ($10f8),SP */
    /* 2a:6a52 */     gb_write16(ctx, 0x10f8, ctx->sp);
    /* LDH A,($FF00+$10) */
    /* 2a:6a55 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$14) */
    /* 2a:6a57 */     ctx->a = gb_read8(ctx, 0xff14);
    /* DI */
    /* 2a:6a59 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB A */
    /* 2a:6a5a */     gb_sub8(ctx, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2a:6a5b */     ctx->a = gb_read8(ctx, 0xff94);
    /* LDH A,($FF00+$54) */
    /* 2a:6a5d */     ctx->a = gb_read8(ctx, 0xff54);
    /* LD (HL),B */
    /* 2a:6a5f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2a:6a60 */     gb_adc8(ctx, ctx->a);
    /* LD HL,SP+95 */
    /* 2a:6a61 */     gb_ld_hl_sp_n(ctx, 95);
    /* LD (HL),B */
    /* 2a:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CCF */
    /* 2a:6a64 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 2a:6a65 */     if (!ctx->f_z) {
        ctx->pc = 0x6a86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a67;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6a67:
    /* STOP */
    /* 2a:6a67 */     gb_stop(ctx);
    /* LD ($880f),SP */
    /* 2a:6a69 */     gb_write16(ctx, 0x880f, ctx->sp);
    /* ADD A,A */
    /* 2a:6a6c */     gb_add8(ctx, ctx->a);
    /* LD B,H */
    /* 2a:6a6d */     ctx->b = ctx->h;
    /* LD H,A */
    /* 2a:6a6e */     ctx->h = ctx->a;
    /* LD H,H */
    /* 2a:6a6f */     ctx->h = ctx->h;
    /* RST $38 */
    /* 2a:6a70 */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a71:
    /* NOP */
    /* 2a:6a71 */     /* NOP */
    /* RST $38 */
    /* 2a:6a72 */     gb_push16(ctx, 0x6a73);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a73:
    /* NOP */
    /* 2a:6a73 */     /* NOP */
    /* RST $38 */
    /* 2a:6a74 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a75:
    /* NOP */
    /* 2a:6a75 */     /* NOP */
    /* RST $38 */
    /* 2a:6a76 */     gb_push16(ctx, 0x6a77);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a77:
    /* NOP */
    /* 2a:6a77 */     /* NOP */
    /* CP $01 */
    /* 2a:6a78 */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 2a:6a7a */     gb_push16(ctx, 0x6a7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a7b:
    /* RLCA */
    /* 2a:6a7b */     gb_rlca(ctx);
    /* JP HL */
    /* 2a:6a7c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
loc_6a86:
    /* warning: fallthrough to unanalyzed code at 0x6a7d in bank 42 */
    return;
}

/* Function at 2a:6b77 */
void func_2a_6b77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b68: goto loc_6b68;
        case 0x6b77: goto loc_6b77;
        case 0x6b7d: goto loc_6b7d;
        case 0x6b7f: goto loc_6b7f;
        case 0x6b80: goto loc_6b80;
        case 0x6b81: goto loc_6b81;
        case 0x6b92: goto loc_6b92;
        case 0x6b95: goto loc_6b95;
        case 0x6b97: goto loc_6b97;
        case 0x6b99: goto loc_6b99;
        case 0x6b9c: goto loc_6b9c;
        case 0x6b9d: goto loc_6b9d;
        case 0x6b9e: goto loc_6b9e;
        case 0x6bdd: goto loc_6bdd;
        case 0x6bdf: goto loc_6bdf;
        case 0x6be0: goto loc_6be0;
        case 0x6c13: goto loc_6c13;
        case 0x6c16: goto loc_6c16;
        case 0x6c1a: goto loc_6c1a;
        case 0x6c1f: goto loc_6c1f;
        case 0x6c27: goto loc_6c27;
        case 0x6c31: goto loc_6c31;
        case 0x6c34: goto loc_6c34;
        case 0x6c35: goto loc_6c35;
        case 0x6c3a: goto loc_6c3a;
        case 0x6c3e: goto loc_6c3e;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c45: goto loc_6c45;
        default: break;
    }

loc_6b68:
    /* CPL */
    /* 2a:6b68 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD B,H */
    /* 2a:6b69 */     ctx->b = ctx->h;
    /* DEC BC */
    /* 2a:6b6a */     ctx->bc--;
    /* INC C */
    /* 2a:6b6b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$08 */
    /* 2a:6b6c */     ctx->e = 0x08;
    /* LD (HL),$18 */
    /* 2a:6b6e */     gb_write8(ctx, ctx->hl, 0x18);
    /* CP A */
    /* 2a:6b70 */     gb_cp8(ctx, ctx->a);
    /* POP BC */
    /* 2a:6b71 */     ctx->bc = gb_pop16(ctx);
    /* CP $02 */
    /* 2a:6b72 */     gb_cp8(ctx, 0x02);
    /* CP $02 */
    /* 2a:6b74 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x6b76;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b76 in bank 42 */
    return;
loc_6b77:
    /* INC C */
    /* 2a:6b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* POP AF */
    /* 2a:6b78 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),C */
    /* 2a:6b79 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD H,B */
    /* 2a:6b7a */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 2a:6b7b */     if (!ctx->f_z) {
        ctx->pc = 0x6bdd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b7d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b7d:
    /* JR NZ,96 */
    /* 2a:6b7d */     if (!ctx->f_z) {
        ctx->pc = 0x6bdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b7f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b7f:
    /* JR NZ,-1 */
    /* 2a:6b7f */     if (!ctx->f_z) {
        ctx->pc = 0x6b80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6b81; /* fallthrough */
loc_6b80:
    /* RST $38 */
    /* 2a:6b80 */     gb_push16(ctx, 0x6b81);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b81:
    /* JR 15 */
    /* 2a:6b81 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b92; return;
loc_6b92:
    /* CP $00 */
    /* 2a:6b92 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2a:6b94 */     gb_push16(ctx, 0x6b95);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b95:
    /* NOP */
    /* 2a:6b95 */     /* NOP */
    /* RST $38 */
    /* 2a:6b96 */     gb_push16(ctx, 0x6b97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b97:
    /* ADD A,B */
    /* 2a:6b97 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:6b98 */     gb_push16(ctx, 0x6b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b99:
    /* ADD A,B */
    /* 2a:6b99 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2a:6b9a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2a:6b9b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b9c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b9c:
    /* RST $38 */
    /* 2a:6b9c */     gb_push16(ctx, 0x6b9d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b9d:
    /* RET NZ */
    /* 2a:6b9d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b9e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b9e:
    /* CP A */
    /* 2a:6b9e */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2a:6b9f */     gb_and8(ctx, ctx->b);
    /* LD (HL),D */
    /* 2a:6ba0 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),C */
    /* 2a:6ba1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD D,$11 */
    /* 2a:6ba2 */     ctx->d = 0x11;
    /* LD A,(BC) */
    /* 2a:6ba4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2a:6ba5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 2a:6ba6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2a:6ba7 */     gb_add16(ctx, ctx->bc);
    /* LD ($080b),SP */
    /* 2a:6ba8 */     gb_write16(ctx, 0x080b, ctx->sp);
    /* DEC BC */
    /* 2a:6bab */     ctx->bc--;
    /* DEC BC */
    /* 2a:6bac */     ctx->bc--;
    /* LD ($888b),SP */
    /* 2a:6bad */     gb_write16(ctx, 0x888b, ctx->sp);
    /* ADD A,C */
    /* 2a:6bb0 */     gb_add8(ctx, ctx->c);
    /* CP $81 */
    /* 2a:6bb1 */     gb_cp8(ctx, 0x81);
    /* CP $81 */
    /* 2a:6bb3 */     gb_cp8(ctx, 0x81);
    /* CP $81 */
    /* 2a:6bb5 */     gb_cp8(ctx, 0x81);
    /* CP $91 */
    /* 2a:6bb7 */     gb_cp8(ctx, 0x91);
    /* XOR $92 */
    /* 2a:6bb9 */     gb_xor8(ctx, 0x92);
    ctx->pc = 0x6bbb;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6bbb in bank 42 */
    return;
loc_6bdd:
    /* ADC A,B */
    /* 2a:6bdd */     gb_adc8(ctx, ctx->b);
    /* JR NC,-120 */
    /* 2a:6bde */     if (!ctx->f_c) {
        ctx->pc = 0x6b68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6be0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_6be0; /* fallthrough */
loc_6bdf:
    /* ADC A,B */
    /* 2a:6bdf */     gb_adc8(ctx, ctx->b);
    ctx->pc = 0x6be0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6be0:
    /* NOP */
    /* 2a:6be0 */     /* NOP */
    /* NOP */
    /* 2a:6be1 */     /* NOP */
    /* NOP */
    /* 2a:6be2 */     /* NOP */
    /* NOP */
    /* 2a:6be3 */     /* NOP */
    /* NOP */
    /* 2a:6be4 */     /* NOP */
    /* NOP */
    /* 2a:6be5 */     /* NOP */
    /* NOP */
    /* 2a:6be6 */     /* NOP */
    /* NOP */
    /* 2a:6be7 */     /* NOP */
    /* NOP */
    /* 2a:6be8 */     /* NOP */
    /* NOP */
    /* 2a:6be9 */     /* NOP */
    /* NOP */
    /* 2a:6bea */     /* NOP */
    /* NOP */
    /* 2a:6beb */     /* NOP */
    /* NOP */
    /* 2a:6bec */     /* NOP */
    /* NOP */
    /* 2a:6bed */     /* NOP */
    /* NOP */
    /* 2a:6bee */     /* NOP */
    /* NOP */
    /* 2a:6bef */     /* NOP */
    /* NOP */
    /* 2a:6bf0 */     /* NOP */
    /* NOP */
    /* 2a:6bf1 */     /* NOP */
    /* NOP */
    /* 2a:6bf2 */     /* NOP */
    /* NOP */
    /* 2a:6bf3 */     /* NOP */
    /* NOP */
    /* 2a:6bf4 */     /* NOP */
    /* NOP */
    /* 2a:6bf5 */     /* NOP */
    /* NOP */
    /* 2a:6bf6 */     /* NOP */
    /* NOP */
    /* 2a:6bf7 */     /* NOP */
    /* NOP */
    /* 2a:6bf8 */     /* NOP */
    /* NOP */
    /* 2a:6bf9 */     /* NOP */
    /* NOP */
    /* 2a:6bfa */     /* NOP */
    /* NOP */
    /* 2a:6bfb */     /* NOP */
    /* NOP */
    /* 2a:6bfc */     /* NOP */
    /* NOP */
    /* 2a:6bfd */     /* NOP */
    /* NOP */
    /* 2a:6bfe */     /* NOP */
    /* NOP */
    /* 2a:6bff */     /* NOP */
    /* NOP */
    /* 2a:6c00 */     /* NOP */
    /* NOP */
    /* 2a:6c01 */     /* NOP */
    /* NOP */
    /* 2a:6c02 */     /* NOP */
    /* NOP */
    /* 2a:6c03 */     /* NOP */
    /* NOP */
    /* 2a:6c04 */     /* NOP */
    /* NOP */
    /* 2a:6c05 */     /* NOP */
    /* NOP */
    /* 2a:6c06 */     /* NOP */
    /* NOP */
    /* 2a:6c07 */     /* NOP */
    /* NOP */
    /* 2a:6c08 */     /* NOP */
    /* NOP */
    /* 2a:6c09 */     /* NOP */
    /* NOP */
    /* 2a:6c0a */     /* NOP */
    /* NOP */
    /* 2a:6c0b */     /* NOP */
    /* NOP */
    /* 2a:6c0c */     /* NOP */
    /* NOP */
    /* 2a:6c0d */     /* NOP */
    /* NOP */
    /* 2a:6c0e */     /* NOP */
    /* NOP */
    /* 2a:6c0f */     /* NOP */
    /* NOP */
    /* 2a:6c10 */     /* NOP */
    /* NOP */
    /* 2a:6c11 */     /* NOP */
    /* RST $38 */
    /* 2a:6c12 */     gb_push16(ctx, 0x6c13);
    ctx->pc = 0x38;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c13:
    /* NOP */
    /* 2a:6c13 */     /* NOP */
    /* JR 0 */
    /* 2a:6c14 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c16; return;
loc_6c16:
    /* NOP */
    /* 2a:6c16 */     /* NOP */
    /* NOP */
    /* 2a:6c17 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:6c18 */     if (!ctx->f_z) {
        ctx->pc = 0x6c1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c1a:
    /* NOP */
    /* 2a:6c1a */     /* NOP */
    /* NOP */
    /* 2a:6c1b */     /* NOP */
    /* NOP */
    /* 2a:6c1c */     /* NOP */
    /* NOP */
    /* 2a:6c1d */     /* NOP */
    /* RET NZ */
    /* 2a:6c1e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c1f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c1f:
    /* NOP */
    /* 2a:6c1f */     /* NOP */
    /* LD A,A */
    /* 2a:6c20 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:6c21 */     /* NOP */
    /* ADD A,B */
    /* 2a:6c22 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:6c23 */     ctx->a = ctx->a;
    /* RLCA */
    /* 2a:6c24 */     gb_rlca(ctx);
    /* NOP */
    /* 2a:6c25 */     /* NOP */
    /* RET NZ */
    /* 2a:6c26 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c27;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6c27:
    /* NOP */
    /* 2a:6c27 */     /* NOP */
    /* NOP */
    /* 2a:6c28 */     /* NOP */
    /* NOP */
    /* 2a:6c29 */     /* NOP */
    /* NOP */
    /* 2a:6c2a */     /* NOP */
    /* NOP */
    /* 2a:6c2b */     /* NOP */
    /* INC C */
    /* 2a:6c2c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2a:6c2d */     /* NOP */
    /* NOP */
    /* 2a:6c2e */     /* NOP */
    /* NOP */
    /* 2a:6c2f */     /* NOP */
    /* RST $38 */
    /* 2a:6c30 */     gb_push16(ctx, 0x6c31);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c31:
    /* NOP */
    /* 2a:6c31 */     /* NOP */
    /* NOP */
    /* 2a:6c32 */     /* NOP */
    /* RST $38 */
    /* 2a:6c33 */     gb_push16(ctx, 0x6c34);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c34:
    /* RST $38 */
    /* 2a:6c34 */     gb_push16(ctx, 0x6c35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c35:
    /* NOP */
    /* 2a:6c35 */     /* NOP */
    /* NOP */
    /* 2a:6c36 */     /* NOP */
    /* NOP */
    /* 2a:6c37 */     /* NOP */
    /* JR NZ,0 */
    /* 2a:6c38 */     if (!ctx->f_z) {
        ctx->pc = 0x6c3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c3a:
    /* NOP */
    /* 2a:6c3a */     /* NOP */
    /* NOP */
    /* 2a:6c3b */     /* NOP */
    /* NOP */
    /* 2a:6c3c */     /* NOP */
    /* NOP */
    /* 2a:6c3d */     /* NOP */
    ctx->pc = 0x6c3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c3e:
    /* RET NZ */
    /* 2a:6c3e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c3f:
    /* NOP */
    /* 2a:6c3f */     /* NOP */
    /* LD B,$f7 */
    /* 2a:6c40 */     ctx->b = 0xf7;
    /* DEC BC */
    /* 2a:6c42 */     ctx->bc--;
    /* INC C */
    /* 2a:6c43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $10 */
    /* 2a:6c44 */     gb_push16(ctx, 0x6c45);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c45:
    /* JR -45 */
    /* 2a:6c45 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c1a; return;
}

/* Function at 2a:6d5c */
void func_2a_6d5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d5c: goto loc_6d5c;
        case 0x6d60: goto loc_6d60;
        case 0x6d66: goto loc_6d66;
        case 0x6d6f: goto loc_6d6f;
        case 0x6d71: goto loc_6d71;
        case 0x6d78: goto loc_6d78;
        case 0x6d79: goto loc_6d79;
        default: break;
    }

loc_6d5c:
    /* RRA */
    /* 2a:6d5c */     gb_rra(ctx);
    /* LD HL,SP+7 */
    /* 2a:6d5d */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 2a:6d5f */     gb_push16(ctx, 0x6d60);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d60:
    /* LD SP,HL */
    /* 2a:6d60 */     ctx->sp = ctx->hl;
    /* RRA */
    /* 2a:6d61 */     gb_rra(ctx);
    /* LDH ($FF00+$ff),A */
    /* 2a:6d62 */     gb_write8(ctx, 0xffff, ctx->a);
    /* ADD A,B */
    /* 2a:6d64 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2a:6d65 */     gb_push16(ctx, 0x6d66);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d66:
    /* ADD A,A */
    /* 2a:6d66 */     gb_add8(ctx, ctx->a);
    /* LD HL,SP+-113 */
    /* 2a:6d67 */     gb_ld_hl_sp_n(ctx, -113);
    /* LDH A,($FF00+$cf) */
    /* 2a:6d69 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LDH A,($FF00+$cf) */
    /* 2a:6d6b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL),B */
    /* 2a:6d6d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $20 */
    /* 2a:6d6e */     gb_push16(ctx, 0x6d6f);
    ctx->pc = 0x20;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d6f:
    /* JR C,0 */
    /* 2a:6d6f */     if (ctx->f_c) {
        ctx->pc = 0x6d71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d71:
    /* NOP */
    /* 2a:6d71 */     /* NOP */
    /* ADD A,B */
    /* 2a:6d72 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2a:6d73 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2a:6d74 */     ctx->h = ctx->b;
    /* LDH ($FF00+$f8),A */
    /* 2a:6d75 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JR -1 */
    /* 2a:6d77 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d78; return;
loc_6d78:
    /* RST $38 */
    /* 2a:6d78 */     gb_push16(ctx, 0x6d79);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d79:
    /* RLCA */
    /* 2a:6d79 */     gb_rlca(ctx);
    /* POP AF */
    /* 2a:6d7a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($08f0),SP */
    /* 2a:6d7b */     gb_write16(ctx, 0x08f0, ctx->sp);
    /* LDH A,($FF00+$08) */
    /* 2a:6d7e */     ctx->a = gb_read8(ctx, 0xff08);
    /* NOP */
    /* 2a:6d80 */     /* NOP */
    /* NOP */
    /* 2a:6d81 */     /* NOP */
    /* NOP */
    /* 2a:6d82 */     /* NOP */
    /* NOP */
    /* 2a:6d83 */     /* NOP */
    /* NOP */
    /* 2a:6d84 */     /* NOP */
    /* NOP */
    /* 2a:6d85 */     /* NOP */
    /* NOP */
    /* 2a:6d86 */     /* NOP */
    /* NOP */
    /* 2a:6d87 */     /* NOP */
    /* INC BC */
    /* 2a:6d88 */     ctx->bc++;
    /* INC BC */
    /* 2a:6d89 */     ctx->bc++;
    ctx->pc = 0x6d8a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d8a in bank 42 */
    return;
}

/* Function at 2a:6e36 */
void func_2a_6e36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e36: goto loc_6e36;
        case 0x6e39: goto loc_6e39;
        case 0x6e3c: goto loc_6e3c;
        case 0x6e49: goto loc_6e49;
        case 0x6e4a: goto loc_6e4a;
        case 0x6e4b: goto loc_6e4b;
        default: break;
    }

loc_6e36:
    /* INC B */
    /* 2a:6e36 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2a:6e37 */     /* NOP */
    /* RST $38 */
    /* 2a:6e38 */     gb_push16(ctx, 0x6e39);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e39:
    /* NOP */
    /* 2a:6e39 */     /* NOP */
    /* JR 0 */
    /* 2a:6e3a */     gb_tick(ctx, 12);
    ctx->pc = 0x6e3c; return;
loc_6e3c:
    /* ADD A,B */
    /* 2a:6e3c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2a:6e3d */     /* NOP */
    /* NOP */
    /* 2a:6e3e */     /* NOP */
    /* NOP */
    /* 2a:6e3f */     /* NOP */
    /* INC C */
    /* 2a:6e40 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2a:6e41 */     gb_rrca(ctx);
    /* LD L,B */
    /* 2a:6e42 */     ctx->l = ctx->b;
    /* RRCA */
    /* 2a:6e43 */     gb_rrca(ctx);
    /* LD ($180f),SP */
    /* 2a:6e44 */     gb_write16(ctx, 0x180f, ctx->sp);
    /* RRA */
    /* 2a:6e47 */     gb_rra(ctx);
    /* RST $30 */
    /* 2a:6e48 */     gb_push16(ctx, 0x6e49);
    ctx->pc = 0x30;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e49:
    /* RST $38 */
    /* 2a:6e49 */     gb_push16(ctx, 0x6e4a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4a:
    /* RST $30 */
    /* 2a:6e4a */     gb_push16(ctx, 0x6e4b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4b:
    /* JR -17 */
    /* 2a:6e4b */     gb_tick(ctx, 12);
    ctx->pc = 0x6e3c; return;
}

/* Function at 2a:6f40 */
void func_2a_6f40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f40: goto loc_6f40;
        case 0x6f41: goto loc_6f41;
        default: break;
    }

loc_6f40:
    /* RST $18 */
    /* 2a:6f40 */     gb_push16(ctx, 0x6f41);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f41:
    /* LD H,C */
    /* 2a:6f41 */     ctx->h = ctx->c;
    /* SBC A,C */
    /* 2a:6f42 */     gb_sbc8(ctx, ctx->c);
    /* LD H,A */
    /* 2a:6f43 */     ctx->h = ctx->a;
    /* LD A,H */
    /* 2a:6f44 */     ctx->a = ctx->h;
    /* JP $20ef */
    /* 2a:6f45 */     gb_tick(ctx, 16);
    ctx->pc = 0x20ef; return;
}

/* Function at 2a:71f3 */
void func_2a_71f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71f3: goto loc_71f3;
        default: break;
    }

loc_71f3:
    /* LD (HL+),A */
    /* 2a:71f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2a:71f3 */     ctx->hl++;
    /* POP BC */
    /* 2a:71f4 */     ctx->bc = gb_pop16(ctx);
    /* LD B,C */
    /* 2a:71f5 */     ctx->b = ctx->c;
    /* POP HL */
    /* 2a:71f6 */     ctx->hl = gb_pop16(ctx);
    /* LD B,C */
    /* 2a:71f7 */     ctx->b = ctx->c;
    /* POP HL */
    /* 2a:71f8 */     ctx->hl = gb_pop16(ctx);
    /* LD B,C */
    /* 2a:71f9 */     ctx->b = ctx->c;
    /* RETI */
    /* 2a:71fa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
    /* warning: fallthrough to unanalyzed code at 0x71fb in bank 42 */
    return;
}

/* Function at 2a:72e3 */
void func_2a_72e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72e3: goto loc_72e3;
        case 0x72ec: goto loc_72ec;
        case 0x72ee: goto loc_72ee;
        case 0x72ef: goto loc_72ef;
        case 0x72f1: goto loc_72f1;
        case 0x72f3: goto loc_72f3;
        default: break;
    }

loc_72e3:
    /* INC BC */
    /* 2a:72e3 */     ctx->bc++;
    /* LD HL,SP+7 */
    /* 2a:72e4 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 2a:72e6 */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH A,($FF00+$0f) */
    /* 2a:72e8 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$0f) */
    /* 2a:72ea */     ctx->a = gb_read8(ctx, 0xff0f);
    ctx->pc = 0x72ec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72ec:
    /* LDH ($FF00+$1f),A */
    /* 2a:72ec */     gb_write8(ctx, 0xff1f, ctx->a);
    ctx->pc = 0x72ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72ee:
    /* RET NZ */
    /* 2a:72ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ef:
    /* CCF */
    /* 2a:72ef */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2a:72f0 */     gb_push16(ctx, 0x72f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f1:
    /* NOP */
    /* 2a:72f1 */     /* NOP */
    /* RST $38 */
    /* 2a:72f2 */     gb_push16(ctx, 0x72f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f3:
    /* JR -9 */
    /* 2a:72f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x72ec; return;
}

/* Function at 2a:72f5 */
void func_2a_72f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72c8: goto loc_72c8;
        case 0x72d2: goto loc_72d2;
        case 0x72d3: goto loc_72d3;
        case 0x72d5: goto loc_72d5;
        case 0x72d7: goto loc_72d7;
        case 0x72d9: goto loc_72d9;
        case 0x72da: goto loc_72da;
        case 0x72db: goto loc_72db;
        case 0x72dc: goto loc_72dc;
        case 0x72dd: goto loc_72dd;
        case 0x72de: goto loc_72de;
        case 0x72df: goto loc_72df;
        case 0x72e0: goto loc_72e0;
        case 0x72ec: goto loc_72ec;
        case 0x72ee: goto loc_72ee;
        case 0x72ef: goto loc_72ef;
        case 0x72f1: goto loc_72f1;
        case 0x72f3: goto loc_72f3;
        case 0x72f5: goto loc_72f5;
        case 0x72f7: goto loc_72f7;
        case 0x72f9: goto loc_72f9;
        case 0x72fa: goto loc_72fa;
        case 0x72fb: goto loc_72fb;
        case 0x72fd: goto loc_72fd;
        case 0x72ff: goto loc_72ff;
        case 0x7301: goto loc_7301;
        case 0x7303: goto loc_7303;
        case 0x7305: goto loc_7305;
        case 0x7307: goto loc_7307;
        case 0x730d: goto loc_730d;
        case 0x730f: goto loc_730f;
        case 0x7310: goto loc_7310;
        case 0x7311: goto loc_7311;
        case 0x7313: goto loc_7313;
        case 0x7315: goto loc_7315;
        case 0x7317: goto loc_7317;
        case 0x731f: goto loc_731f;
        case 0x7320: goto loc_7320;
        case 0x7321: goto loc_7321;
        case 0x7325: goto loc_7325;
        case 0x7327: goto loc_7327;
        case 0x732f: goto loc_732f;
        case 0x7330: goto loc_7330;
        case 0x7333: goto loc_7333;
        case 0x7335: goto loc_7335;
        case 0x7337: goto loc_7337;
        case 0x7339: goto loc_7339;
        case 0x733d: goto loc_733d;
        default: break;
    }

loc_72c8:
    /* NOP */
    /* 2a:72c8 */     /* NOP */
    /* NOP */
    /* 2a:72c9 */     /* NOP */
    /* NOP */
    /* 2a:72ca */     /* NOP */
    /* NOP */
    /* 2a:72cb */     /* NOP */
    /* NOP */
    /* 2a:72cc */     /* NOP */
    /* NOP */
    /* 2a:72cd */     /* NOP */
    /* NOP */
    /* 2a:72ce */     /* NOP */
    /* NOP */
    /* 2a:72cf */     /* NOP */
    /* EI */
    /* 2a:72d0 */     ctx->ime_pending = 1;
    /* LD A,(BC) */
    /* 2a:72d1 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x72d2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72d2:
    /* RST $30 */
    /* 2a:72d2 */     gb_push16(ctx, 0x72d3);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72d3:
    /* INC D */
    /* 2a:72d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $30 */
    /* 2a:72d4 */     gb_push16(ctx, 0x72d5);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72d5:
    /* INC D */
    /* 2a:72d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $28 */
    /* 2a:72d6 */     gb_push16(ctx, 0x72d7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72d7:
    /* JR Z,-17 */
    /* 2a:72d7 */     if (ctx->f_z) {
        ctx->pc = 0x72c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72d9:
    /* JR Z,-1 */
    /* 2a:72d9 */     if (ctx->f_z) {
        ctx->pc = 0x72da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72db; /* fallthrough */
loc_72da:
    /* RST $38 */
    /* 2a:72da */     gb_push16(ctx, 0x72db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72db:
    /* RST $38 */
    /* 2a:72db */     gb_push16(ctx, 0x72dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72dc:
    /* RST $38 */
    /* 2a:72dc */     gb_push16(ctx, 0x72dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72dd:
    /* NOP */
    /* 2a:72dd */     /* NOP */
    ctx->pc = 0x72de;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_72de:
    /* RST $38 */
    /* 2a:72de */     gb_push16(ctx, 0x72df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72df:
    /* RST $38 */
    /* 2a:72df */     gb_push16(ctx, 0x72e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e0:
    goto loc_72e0; /* fallthrough */
loc_72ec:
    /* LDH ($FF00+$1f),A */
    /* 2a:72ec */     gb_write8(ctx, 0xff1f, ctx->a);
    ctx->pc = 0x72ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72ee:
    /* RET NZ */
    /* 2a:72ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ef:
    /* CCF */
    /* 2a:72ef */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2a:72f0 */     gb_push16(ctx, 0x72f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f1:
    /* NOP */
    /* 2a:72f1 */     /* NOP */
    /* RST $38 */
    /* 2a:72f2 */     gb_push16(ctx, 0x72f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f3:
    /* JR -9 */
    /* 2a:72f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x72ec; return;
loc_72f5:
    /* INC H */
    /* 2a:72f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $30 */
    /* 2a:72f6 */     gb_push16(ctx, 0x72f7);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f7:
    /* INC H */
    /* 2a:72f7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 2a:72f8 */     gb_push16(ctx, 0x72f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f9:
    /* JR -1 */
    /* 2a:72f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x72fa; return;
loc_72fa:
    /* RST $38 */
    /* 2a:72fa */     gb_push16(ctx, 0x72fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72fb:
    /* NOP */
    /* 2a:72fb */     /* NOP */
    /* RST $38 */
    /* 2a:72fc */     gb_push16(ctx, 0x72fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72fd:
    /* NOP */
    /* 2a:72fd */     /* NOP */
    /* RST $38 */
    /* 2a:72fe */     gb_push16(ctx, 0x72ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ff:
    /* NOP */
    /* 2a:72ff */     /* NOP */
    /* RST $38 */
    /* 2a:7300 */     gb_push16(ctx, 0x7301);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7301:
    /* NOP */
    /* 2a:7301 */     /* NOP */
    /* RST $38 */
    /* 2a:7302 */     gb_push16(ctx, 0x7303);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7303:
    /* NOP */
    /* 2a:7303 */     /* NOP */
    /* RST $38 */
    /* 2a:7304 */     gb_push16(ctx, 0x7305);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7305:
    /* NOP */
    /* 2a:7305 */     /* NOP */
    /* RST $38 */
    /* 2a:7306 */     gb_push16(ctx, 0x7307);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7307:
    /* ADD A,B */
    /* 2a:7307 */     gb_add8(ctx, ctx->b);
    /* LD L,D */
    /* 2a:7308 */     ctx->l = ctx->d;
    /* LD B,B */
    /* 2a:7309 */     ctx->b = ctx->b;
    /* DEC (HL) */
    /* 2a:730a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,48 */
    /* 2a:730b */     if (!ctx->f_z) {
        ctx->pc = 0x733d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x730d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_730d:
    /* JR NC,-33 */
    /* 2a:730d */     if (!ctx->f_c) {
        ctx->pc = 0x72ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x730f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_730f:
    /* RST $18 */
    /* 2a:730f */     gb_push16(ctx, 0x7310);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7310:
    /* RST $38 */
    /* 2a:7310 */     gb_push16(ctx, 0x7311);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7311:
    /* NOP */
    /* 2a:7311 */     /* NOP */
    /* RST $38 */
    /* 2a:7312 */     gb_push16(ctx, 0x7313);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7313:
    /* NOP */
    /* 2a:7313 */     /* NOP */
    /* RST $38 */
    /* 2a:7314 */     gb_push16(ctx, 0x7315);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7315:
    /* NOP */
    /* 2a:7315 */     /* NOP */
    /* RST $38 */
    /* 2a:7316 */     gb_push16(ctx, 0x7317);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7317:
    /* NOP */
    /* 2a:7317 */     /* NOP */
    /* XOR D */
    /* 2a:7318 */     gb_xor8(ctx, ctx->d);
    /* NOP */
    /* 2a:7319 */     /* NOP */
    /* LD D,L */
    /* 2a:731a */     ctx->d = ctx->l;
    /* NOP */
    /* 2a:731b */     /* NOP */
    /* NOP */
    /* 2a:731c */     /* NOP */
    /* NOP */
    /* 2a:731d */     /* NOP */
    /* RST $38 */
    /* 2a:731e */     gb_push16(ctx, 0x731f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731f:
    /* RST $38 */
    /* 2a:731f */     gb_push16(ctx, 0x7320);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7320:
    /* RST $38 */
    /* 2a:7320 */     gb_push16(ctx, 0x7321);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7321:
    /* LD BC,$00ff */
    /* 2a:7321 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 2a:7324 */     gb_push16(ctx, 0x7325);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7325:
    /* NOP */
    /* 2a:7325 */     /* NOP */
    /* RST $38 */
    /* 2a:7326 */     gb_push16(ctx, 0x7327);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7327:
    /* NOP */
    /* 2a:7327 */     /* NOP */
    /* XOR D */
    /* 2a:7328 */     gb_xor8(ctx, ctx->d);
    /* NOP */
    /* 2a:7329 */     /* NOP */
    /* LD D,L */
    /* 2a:732a */     ctx->d = ctx->l;
    /* NOP */
    /* 2a:732b */     /* NOP */
    /* NOP */
    /* 2a:732c */     /* NOP */
    /* NOP */
    /* 2a:732d */     /* NOP */
    /* RST $38 */
    /* 2a:732e */     gb_push16(ctx, 0x732f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_732f:
    /* RST $38 */
    /* 2a:732f */     gb_push16(ctx, 0x7330);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7330:
    /* CCF */
    /* 2a:7330 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,-97 */
    /* 2a:7331 */     if (!ctx->f_z) {
        ctx->pc = 0x72d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7333;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7333:
    /* SUB B */
    /* 2a:7333 */     gb_sub8(ctx, ctx->b);
    /* RST $08 */
    /* 2a:7334 */     gb_push16(ctx, 0x7335);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7335:
    /* LD C,B */
    /* 2a:7335 */     ctx->c = ctx->b;
    /* RST $28 */
    /* 2a:7336 */     gb_push16(ctx, 0x7337);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7337:
    /* JR Z,-91 */
    /* 2a:7337 */     if (ctx->f_z) {
        ctx->pc = 0x72de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7339;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7339:
    /* INC H */
    /* 2a:7339 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,D */
    /* 2a:733a */     ctx->d = ctx->d;
    /* LD (DE),A */
    /* 2a:733b */     gb_write8(ctx, ctx->de, ctx->a);
    /* ADD HL,BC */
    /* 2a:733c */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x733d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_733d:
    /* ADD HL,BC */
    /* 2a:733d */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x733e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x733e in bank 42 */
    return;
}

/* Function at 2a:7457 */
void func_2a_7457(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7457: goto loc_7457;
        case 0x7458: goto loc_7458;
        case 0x745d: goto loc_745d;
        default: break;
    }

loc_7457:
    /* RST $08 */
    /* 2a:7457 */     gb_push16(ctx, 0x7458);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7458:
    /* NOP */
    /* 2a:7458 */     /* NOP */
    /* ADD A,A */
    /* 2a:7459 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 2a:745a */     /* NOP */
    /* JR NC,0 */
    /* 2a:745b */     if (!ctx->f_c) {
        ctx->pc = 0x745d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x745d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_745d:
    /* CP $fc */
    /* 2a:745d */     gb_cp8(ctx, 0xfc);
    /* INC BC */
    /* 2a:745f */     ctx->bc++;
    /* ADD A,C */
    /* 2a:7460 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2a:7461 */     /* NOP */
    /* JP $3e00 */
    /* 2a:7462 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e00; return;
}

/* Function at 2a:76d9 */
void func_2a_76d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76d9: goto loc_76d9;
        default: break;
    }

loc_76d9:
    /* LD B,B */
    /* 2a:76d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 2a:76da */     /* NOP */
    /* DI */
    /* 2a:76db */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),B */
    /* 2a:76dc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2a:76dd */     gb_add8(ctx, ctx->b);
    /* INC A */
    /* 2a:76de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $0000 */
    /* 2a:76df */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 2a:783c */
void func_2a_783c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x783c: goto loc_783c;
        case 0x7843: goto loc_7843;
        case 0x7845: goto loc_7845;
        case 0x7847: goto loc_7847;
        case 0x7849: goto loc_7849;
        case 0x784b: goto loc_784b;
        case 0x784c: goto loc_784c;
        case 0x784d: goto loc_784d;
        default: break;
    }

loc_783c:
    /* ADC A,A */
    /* 2a:783c */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 2a:783d */     /* NOP */
    /* RLCA */
    /* 2a:783e */     gb_rlca(ctx);
    /* LD BC,$00ff */
    /* 2a:783f */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 2a:7842 */     gb_push16(ctx, 0x7843);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7843:
    /* NOP */
    /* 2a:7843 */     /* NOP */
    /* RST $38 */
    /* 2a:7844 */     gb_push16(ctx, 0x7845);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7845:
    /* NOP */
    /* 2a:7845 */     /* NOP */
    /* RST $38 */
    /* 2a:7846 */     gb_push16(ctx, 0x7847);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7847:
    /* NOP */
    /* 2a:7847 */     /* NOP */
    /* RST $38 */
    /* 2a:7848 */     gb_push16(ctx, 0x7849);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7849:
    /* RLCA */
    /* 2a:7849 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2a:784a */     gb_push16(ctx, 0x784b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784b:
    /* JR -1 */
    /* 2a:784b */     gb_tick(ctx, 12);
    ctx->pc = 0x784c; return;
loc_784c:
    /* RST $38 */
    /* 2a:784c */     gb_push16(ctx, 0x784d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784d:
    /* LD H,B */
    /* 2a:784d */     ctx->h = ctx->b;
    ctx->pc = 0x784e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x784e in bank 42 */
    return;
}

/* Function at 2a:79b5 */
void func_2a_79b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x799e: goto loc_799e;
        case 0x79a5: goto loc_79a5;
        case 0x79b5: goto loc_79b5;
        default: break;
    }

loc_799e:
    /* LDH A,($FF00+$3f) */
    /* 2a:799e */     ctx->a = gb_read8(ctx, 0xff3f);
    /* NOP */
    /* 2a:79a0 */     /* NOP */
    /* NOP */
    /* 2a:79a1 */     /* NOP */
    /* NOP */
    /* 2a:79a2 */     /* NOP */
    /* NOP */
    /* 2a:79a3 */     /* NOP */
    /* RET NZ */
    /* 2a:79a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79a5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_79a5:
    /* NOP */
    /* 2a:79a5 */     /* NOP */
    ctx->pc = 0x79a6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x79a6 in bank 42 */
    return;
loc_79b5:
    /* INC BC */
    /* 2a:79b5 */     ctx->bc++;
    /* NOP */
    /* 2a:79b6 */     /* NOP */
    /* RRCA */
    /* 2a:79b7 */     gb_rrca(ctx);
    /* ADD A,E */
    /* 2a:79b8 */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2a:79b9 */     ctx->a = ctx->h;
    /* LD C,$f0 */
    /* 2a:79ba */     ctx->c = 0xf0;
    /* JR -32 */
    /* 2a:79bc */     gb_tick(ctx, 12);
    ctx->pc = 0x799e; return;
}

/* Function at 2a:7b60 */
void func_2a_7b60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b60: goto loc_7b60;
        case 0x7b67: goto loc_7b67;
        case 0x7b69: goto loc_7b69;
        case 0x7b6d: goto loc_7b6d;
        case 0x7b6f: goto loc_7b6f;
        case 0x7be5: goto loc_7be5;
        case 0x7be6: goto loc_7be6;
        case 0x7be8: goto loc_7be8;
        case 0x7bea: goto loc_7bea;
        case 0x7bec: goto loc_7bec;
        default: break;
    }

loc_7b60:
    /* INC E */
    /* 2a:7b60 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2a:7b61 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2a:7b62 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2a:7b63 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$0a */
    /* 2a:7b64 */     ctx->a = 0x0a;
    /* RST $38 */
    /* 2a:7b66 */     gb_push16(ctx, 0x7b67);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b67:
    /* RRA */
    /* 2a:7b67 */     gb_rra(ctx);
    /* RST $18 */
    /* 2a:7b68 */     gb_push16(ctx, 0x7b69);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b69:
    /* LDH ($FF00+$ff),A */
    /* 2a:7b69 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2a:7b6b */     /* NOP */
    /* RST $38 */
    /* 2a:7b6c */     gb_push16(ctx, 0x7b6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b6d:
    /* NOP */
    /* 2a:7b6d */     /* NOP */
    /* RST $38 */
    /* 2a:7b6e */     gb_push16(ctx, 0x7b6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b6f:
    /* NOP */
    /* 2a:7b6f */     /* NOP */
    /* RLCA */
    /* 2a:7b70 */     gb_rlca(ctx);
    /* LD B,$1e */
    /* 2a:7b71 */     ctx->b = 0x1e;
    /* JR 112 */
    /* 2a:7b73 */     gb_tick(ctx, 12);
    ctx->pc = 0x7be5; return;
loc_7be5:
    /* RST $38 */
    /* 2a:7be5 */     gb_push16(ctx, 0x7be6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be6:
    /* NOP */
    /* 2a:7be6 */     /* NOP */
    /* RST $38 */
    /* 2a:7be7 */     gb_push16(ctx, 0x7be8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be8:
    /* NOP */
    /* 2a:7be8 */     /* NOP */
    /* RST $38 */
    /* 2a:7be9 */     gb_push16(ctx, 0x7bea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bea:
    /* NOP */
    /* 2a:7bea */     /* NOP */
    /* RST $38 */
    /* 2a:7beb */     gb_push16(ctx, 0x7bec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bec:
    /* INC BC */
    /* 2a:7bec */     ctx->bc++;
    ctx->pc = 0x7bed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7bed in bank 42 */
    return;
}

/* Function at 2a:7dd8 */
void func_2a_7dd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7db3: goto loc_7db3;
        case 0x7db4: goto loc_7db4;
        case 0x7db6: goto loc_7db6;
        case 0x7db8: goto loc_7db8;
        case 0x7dbf: goto loc_7dbf;
        case 0x7dd8: goto loc_7dd8;
        case 0x7de1: goto loc_7de1;
        case 0x7de2: goto loc_7de2;
        case 0x7dfe: goto loc_7dfe;
        case 0x7e0b: goto loc_7e0b;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e1d: goto loc_7e1d;
        case 0x7e21: goto loc_7e21;
        case 0x7e23: goto loc_7e23;
        case 0x7e25: goto loc_7e25;
        case 0x7e29: goto loc_7e29;
        case 0x7e2b: goto loc_7e2b;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_7db3:
    /* RST $38 */
    /* 2a:7db3 */     gb_push16(ctx, 0x7db4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db4:
    /* NOP */
    /* 2a:7db4 */     /* NOP */
    /* RST $38 */
    /* 2a:7db5 */     gb_push16(ctx, 0x7db6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db6:
    /* NOP */
    /* 2a:7db6 */     /* NOP */
    /* RST $38 */
    /* 2a:7db7 */     gb_push16(ctx, 0x7db8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db8:
    /* LD BC,$1ffe */
    /* 2a:7db8 */     ctx->bc = 0x1ffe;
    /* LDH ($FF00+$ff),A */
    /* 2a:7dbb */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2a:7dbd */     /* NOP */
    /* RST $38 */
    /* 2a:7dbe */     gb_push16(ctx, 0x7dbf);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dbf:
    /* NOP */
    /* 2a:7dbf */     /* NOP */
    /* INC BC */
    /* 2a:7dc0 */     ctx->bc++;
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7dc1 in bank 42 */
    return;
loc_7dd8:
    /* ADD A,D */
    /* 2a:7dd8 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 2a:7dd9 */     /* NOP */
    /* LD BC,$c300 */
    /* 2a:7dda */     ctx->bc = 0xc300;
    /* NOP */
    /* 2a:7ddd */     /* NOP */
    /* DAA */
    /* 2a:7dde */     gb_daa(ctx);
    /* LD B,B */
    /* 2a:7ddf */     ctx->b = ctx->b;
    /* RST $18 */
    /* 2a:7de0 */     gb_push16(ctx, 0x7de1);
    ctx->pc = 0x18;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7de1:
    /* RST $00 */
    /* 2a:7de1 */     gb_push16(ctx, 0x7de2);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7de2:
    /* LD A,A */
    /* 2a:7de2 */     ctx->a = ctx->a;
    /* LD L,H */
    /* 2a:7de3 */     ctx->l = ctx->h;
    /* RRA */
    /* 2a:7de4 */     gb_rra(ctx);
    /* JR 23 */
    /* 2a:7de5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7dfe; return;
loc_7dfe:
    /* CP $3c */
    /* 2a:7dfe */     gb_cp8(ctx, 0x3c);
    /* INC BC */
    /* 2a:7e00 */     ctx->bc++;
    /* NOP */
    /* 2a:7e01 */     /* NOP */
    /* RLCA */
    /* 2a:7e02 */     gb_rlca(ctx);
    /* NOP */
    /* 2a:7e03 */     /* NOP */
    /* RRCA */
    /* 2a:7e04 */     gb_rrca(ctx);
    /* NOP */
    /* 2a:7e05 */     /* NOP */
    /* RRA */
    /* 2a:7e06 */     gb_rra(ctx);
    /* NOP */
    /* 2a:7e07 */     /* NOP */
    /* LD A,A */
    /* 2a:7e08 */     ctx->a = ctx->a;
    /* NOP */
    /* 2a:7e09 */     /* NOP */
    /* RST $38 */
    /* 2a:7e0a */     gb_push16(ctx, 0x7e0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e0b:
    /* NOP */
    /* 2a:7e0b */     /* NOP */
    /* RST $38 */
    /* 2a:7e0c */     gb_push16(ctx, 0x7e0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e0d:
    /* NOP */
    /* 2a:7e0d */     /* NOP */
    /* RST $38 */
    /* 2a:7e0e */     gb_push16(ctx, 0x7e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e0f:
    /* NOP */
    /* 2a:7e0f */     /* NOP */
    /* LD B,A */
    /* 2a:7e10 */     ctx->b = ctx->a;
    /* LD B,B */
    /* 2a:7e11 */     ctx->b = ctx->b;
    /* LD L,A */
    /* 2a:7e12 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 2a:7e13 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2a:7e14 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 2a:7e15 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,A */
    /* 2a:7e16 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 2a:7e17 */     ctx->d = ctx->b;
    /* LD C,A */
    /* 2a:7e18 */     ctx->c = ctx->a;
    /* LD C,B */
    /* 2a:7e19 */     ctx->c = ctx->b;
    /* RST $08 */
    /* 2a:7e1a */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0x08;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1b:
    /* ADC A,B */
    /* 2a:7e1b */     gb_adc8(ctx, ctx->b);
    /* RST $28 */
    /* 2a:7e1c */     gb_push16(ctx, 0x7e1d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1d:
    /* ADC A,B */
    /* 2a:7e1d */     gb_adc8(ctx, ctx->b);
    /* LD A,A */
    /* 2a:7e1e */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 2a:7e1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2a:7e20 */     gb_push16(ctx, 0x7e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e21:
    /* NOP */
    /* 2a:7e21 */     /* NOP */
    /* RST $38 */
    /* 2a:7e22 */     gb_push16(ctx, 0x7e23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e23:
    /* NOP */
    /* 2a:7e23 */     /* NOP */
    /* RST $38 */
    /* 2a:7e24 */     gb_push16(ctx, 0x7e25);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e25:
    /* NOP */
    /* 2a:7e25 */     /* NOP */
    /* CP $00 */
    /* 2a:7e26 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2a:7e28 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e29:
    /* NOP */
    /* 2a:7e29 */     /* NOP */
    /* RST $38 */
    /* 2a:7e2a */     gb_push16(ctx, 0x7e2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2b:
    /* NOP */
    /* 2a:7e2b */     /* NOP */
    /* RST $38 */
    /* 2a:7e2c */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2d:
    /* NOP */
    /* 2a:7e2d */     /* NOP */
    /* RST $38 */
    /* 2a:7e2e */     gb_push16(ctx, 0x7e2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2f:
    /* NOP */
    /* 2a:7e2f */     /* NOP */
    /* NOP */
    /* 2a:7e30 */     /* NOP */
    /* JR NZ,-128 */
    /* 2a:7e31 */     if (!ctx->f_z) {
        ctx->pc = 0x7db3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* JR C,0 */
    /* 2a:7e33 */     if (ctx->f_c) {
        ctx->pc = 0x7e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e35:
    /* STOP */
    /* 2a:7e35 */     gb_stop(ctx);
    /* NOP */
    /* 2a:7e37 */     /* NOP */
    /* LDH ($FF00+$06),A */
    /* 2a:7e38 */     gb_write8(ctx, 0xff06, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 2a:7e3a */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x7e3c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7e3c in bank 42 */
    return;
}

/* Function at 2aa5 */
void func_2aa5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2aa5: goto loc_2aa5;
        case 0x2aa7: goto loc_2aa7;
        case 0x2aaa: goto loc_2aaa;
        case 0x2ab9: goto loc_2ab9;
        case 0x2abe: goto loc_2abe;
        case 0x2acd: goto loc_2acd;
        case 0x2ad2: goto loc_2ad2;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2aa5:
    /* LD A,$0c */
    /* 2aa5 */     ctx->a = 0x0c;
    ctx->pc = 0x2aa7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2aa7:
    /* CALL $0b07 */
    /* 2aa7 */     gb_push16(ctx, 0x2aaa);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2aaa:
    /* LD ($2100),A */
    /* 2aaa */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5000 */
    /* 2aad */     ctx->hl = 0x5000;
    /* LD DE,$9000 */
    /* 2ab0 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2ab3 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2ab6 */     gb_push16(ctx, 0x2ab9);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ab9:
    /* LD A,$12 */
    /* 2ab9 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 2abb */     gb_push16(ctx, 0x2abe);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2abe:
    /* LD ($2100),A */
    /* 2abe */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6000 */
    /* 2ac1 */     ctx->hl = 0x6000;
    /* LD DE,$8000 */
    /* 2ac4 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2ac7 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2aca */     gb_push16(ctx, 0x2acd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2acd:
    /* LD A,$0f */
    /* 2acd */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2acf */     gb_push16(ctx, 0x2ad2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ad2:
    /* LD ($2100),A */
    /* 2ad2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6000 */
    /* 2ad5 */     ctx->hl = 0x6000;
    /* LD DE,$8800 */
    /* 2ad8 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2adb */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2ade */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2ac9 */
void func_2ac9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2ac9: goto loc_2ac9;
        case 0x2acd: goto loc_2acd;
        case 0x2ad2: goto loc_2ad2;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2ac9:
    /* LD ($0bcd),SP */
    /* 2ac9 */     gb_write16(ctx, 0x0bcd, ctx->sp);
    /* ADD HL,HL */
    /* 2acc */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2acd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2acd:
    /* LD A,$0f */
    /* 2acd */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2acf */     gb_push16(ctx, 0x2ad2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ad2:
    /* LD ($2100),A */
    /* 2ad2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6000 */
    /* 2ad5 */     ctx->hl = 0x6000;
    /* LD DE,$8800 */
    /* 2ad8 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2adb */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2ade */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2acb */
void func_2acb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2acb: goto loc_2acb;
        case 0x2acd: goto loc_2acd;
        case 0x2ad2: goto loc_2ad2;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2acb:
    /* DEC BC */
    /* 2acb */     ctx->bc--;
    /* ADD HL,HL */
    /* 2acc */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2acd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2acd:
    /* LD A,$0f */
    /* 2acd */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2acf */     gb_push16(ctx, 0x2ad2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ad2:
    /* LD ($2100),A */
    /* 2ad2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6000 */
    /* 2ad5 */     ctx->hl = 0x6000;
    /* LD DE,$8800 */
    /* 2ad8 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2adb */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2ade */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2ae1 */
void func_2ae1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2ae1: goto loc_2ae1;
        case 0x2ae9: goto loc_2ae9;
        case 0x2af8: goto loc_2af8;
        case 0x2afd: goto loc_2afd;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2ae1:
    /* LD HL,$4000 */
    /* 2ae1 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 2ae4 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2ae6 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 2ae7 */     if (ctx->f_z) {
        ctx->pc = 0x2af8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ae9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ae9:
    /* LD HL,$6800 */
    /* 2ae9 */     ctx->hl = 0x6800;
    /* LD A,$35 */
    /* 2aec */     ctx->a = 0x35;
    /* JR 13 */
    /* 2aee */     gb_tick(ctx, 12);
    ctx->pc = 0x2afd; return;
loc_2af8:
    /* LD A,$13 */
    /* 2af8 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2afa */     gb_push16(ctx, 0x2afd);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2afd:
    /* LD ($2100),A */
    /* 2afd */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b00 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b03 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b06 */     gb_push16(ctx, 0x2b09);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2ae3 */
void func_2ae3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2ae3: goto loc_2ae3;
        case 0x2ae9: goto loc_2ae9;
        case 0x2af8: goto loc_2af8;
        case 0x2afd: goto loc_2afd;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2ae3:
    /* LD B,B */
    /* 2ae3 */     ctx->b = ctx->b;
    /* LDH A,($FF00+$fe) */
    /* 2ae4 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2ae6 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 2ae7 */     if (ctx->f_z) {
        ctx->pc = 0x2af8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ae9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ae9:
    /* LD HL,$6800 */
    /* 2ae9 */     ctx->hl = 0x6800;
    /* LD A,$35 */
    /* 2aec */     ctx->a = 0x35;
    /* JR 13 */
    /* 2aee */     gb_tick(ctx, 12);
    ctx->pc = 0x2afd; return;
loc_2af8:
    /* LD A,$13 */
    /* 2af8 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2afa */     gb_push16(ctx, 0x2afd);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2afd:
    /* LD ($2100),A */
    /* 2afd */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b00 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b03 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b06 */     gb_push16(ctx, 0x2b09);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2ae5 */
void func_2ae5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2ae5: goto loc_2ae5;
        case 0x2ae9: goto loc_2ae9;
        case 0x2af8: goto loc_2af8;
        case 0x2afd: goto loc_2afd;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2ae5:
    /* CP $a7 */
    /* 2ae5 */     gb_cp8(ctx, 0xa7);
    /* JR Z,15 */
    /* 2ae7 */     if (ctx->f_z) {
        ctx->pc = 0x2af8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ae9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ae9:
    /* LD HL,$6800 */
    /* 2ae9 */     ctx->hl = 0x6800;
    /* LD A,$35 */
    /* 2aec */     ctx->a = 0x35;
    /* JR 13 */
    /* 2aee */     gb_tick(ctx, 12);
    ctx->pc = 0x2afd; return;
loc_2af8:
    /* LD A,$13 */
    /* 2af8 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2afa */     gb_push16(ctx, 0x2afd);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2afd:
    /* LD ($2100),A */
    /* 2afd */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b00 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b03 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b06 */     gb_push16(ctx, 0x2b09);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2ae8 */
void func_2ae8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2ae8: goto loc_2ae8;
        case 0x2ae9: goto loc_2ae9;
        case 0x2afd: goto loc_2afd;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2ae8:
    /* RRCA */
    /* 2ae8 */     gb_rrca(ctx);
    ctx->pc = 0x2ae9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2ae9:
    /* LD HL,$6800 */
    /* 2ae9 */     ctx->hl = 0x6800;
    /* LD A,$35 */
    /* 2aec */     ctx->a = 0x35;
    /* JR 13 */
    /* 2aee */     gb_tick(ctx, 12);
    ctx->pc = 0x2afd; return;
loc_2afd:
    /* LD ($2100),A */
    /* 2afd */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b00 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b03 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b06 */     gb_push16(ctx, 0x2b09);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2af4 */
void func_2af4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2af4: goto loc_2af4;
        case 0x2af8: goto loc_2af8;
        case 0x2afd: goto loc_2afd;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2af4:
    /* INC BC */
    /* 2af4 */     ctx->bc++;
    /* LD HL,$6000 */
    /* 2af5 */     ctx->hl = 0x6000;
    ctx->pc = 0x2af8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2af8:
    /* LD A,$13 */
    /* 2af8 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2afa */     gb_push16(ctx, 0x2afd);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2afd:
    /* LD ($2100),A */
    /* 2afd */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b00 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b03 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b06 */     gb_push16(ctx, 0x2b09);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b05 */
void func_2b05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b05: goto loc_2b05;
        case 0x2b09: goto loc_2b09;
        case 0x2b0e: goto loc_2b0e;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b05:
    /* LD ($0bcd),SP */
    /* 2b05 */     gb_write16(ctx, 0x0bcd, ctx->sp);
    /* ADD HL,HL */
    /* 2b08 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2b09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2b09:
    /* LD A,$13 */
    /* 2b09 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b0b */     gb_push16(ctx, 0x2b0e);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b0e:
    /* LD ($2100),A */
    /* 2b0e */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5800 */
    /* 2b11 */     ctx->hl = 0x5800;
    /* LD DE,$8800 */
    /* 2b14 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2b17 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2b1a */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b18 */
void func_2b18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b18: goto loc_2b18;
        case 0x2b20: goto loc_2b20;
        case 0x2b28: goto loc_2b28;
        case 0x2b2b: goto loc_2b2b;
        case 0x2b30: goto loc_2b30;
        case 0x2b3f: goto loc_2b3f;
        case 0x2b42: goto loc_2b42;
        case 0x2b45: goto loc_2b45;
        case 0x2b47: goto loc_2b47;
        case 0x2b58: goto loc_2b58;
        case 0x2b60: goto loc_2b60;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b18:
    /* NOP */
    /* 2b18 */     /* NOP */
    /* STOP */
    /* 2b19 */     gb_stop(ctx);
    /* DEC BC */
    /* 2b1b */     ctx->bc--;
    /* ADD HL,HL */
    /* 2b1c */     gb_add16(ctx, ctx->hl);
    /* CALL $089f */
    /* 2b1d */     gb_push16(ctx, 0x2b20);
    ctx->pc = 0x89f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2b20:
    /* LD HL,$6800 */
    /* 2b20 */     ctx->hl = 0x6800;
    /* LD A,$10 */
    /* 2b23 */     ctx->a = 0x10;
    /* CALL $2b89 */
    /* 2b25 */     gb_push16(ctx, 0x2b28);
    ctx->pc = 0x2b89;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2b28:
    /* CALL $089f */
    /* 2b28 */     gb_push16(ctx, 0x2b2b);
    ctx->pc = 0x89f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b2b:
    /* LD A,$12 */
    /* 2b2b */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 2b2d */     gb_push16(ctx, 0x2b30);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b30:
    /* LD ($2100),A */
    /* 2b30 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6600 */
    /* 2b33 */     ctx->hl = 0x6600;
    /* LD DE,$8000 */
    /* 2b36 */     ctx->de = 0x8000;
    /* LD BC,$0080 */
    /* 2b39 */     ctx->bc = 0x0080;
    /* CALL $290b */
    /* 2b3c */     gb_push16(ctx, 0x2b3f);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2b3f:
    /* CALL $089f */
    /* 2b3f */     gb_push16(ctx, 0x2b42);
    ctx->pc = 0x89f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b42:
    /* LDH A,($FF00+$fe) */
    /* 2b42 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2b44 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2b45;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2b45:
    /* JR NZ,17 */
    /* 2b45 */     if (!ctx->f_z) {
        ctx->pc = 0x2b58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2b47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b47:
    /* LD A,$10 */
    /* 2b47 */     ctx->a = 0x10;
    /* LD ($2100),A */
    /* 2b49 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6900 */
    /* 2b4c */     ctx->hl = 0x6900;
    /* LD DE,$8100 */
    /* 2b4f */     ctx->de = 0x8100;
    /* LD BC,$0700 */
    /* 2b52 */     ctx->bc = 0x0700;
    /* JP $290b */
    /* 2b55 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
loc_2b58:
    /* LD A,$38 */
    /* 2b58 */     ctx->a = 0x38;
    /* LD ($2100),A */
    /* 2b5a */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5000 */
    /* 2b5d */     ctx->hl = 0x5000;
    ctx->pc = 0x2b60;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2b60:
    /* LD DE,$8000 */
    /* 2b60 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b63 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2b66 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b1e */
void func_2b1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b1e: goto loc_2b1e;
        case 0x2b28: goto loc_2b28;
        case 0x2b2b: goto loc_2b2b;
        case 0x2b30: goto loc_2b30;
        case 0x2b3f: goto loc_2b3f;
        case 0x2b42: goto loc_2b42;
        case 0x2b45: goto loc_2b45;
        case 0x2b47: goto loc_2b47;
        case 0x2b58: goto loc_2b58;
        case 0x2b60: goto loc_2b60;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b1e:
    /* SBC A,A */
    /* 2b1e */     gb_sbc8(ctx, ctx->a);
    /* LD ($0021),SP */
    /* 2b1f */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD L,B */
    /* 2b22 */     ctx->l = ctx->b;
    /* LD A,$10 */
    /* 2b23 */     ctx->a = 0x10;
    /* CALL $2b89 */
    /* 2b25 */     gb_push16(ctx, 0x2b28);
    ctx->pc = 0x2b89;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2b28:
    /* CALL $089f */
    /* 2b28 */     gb_push16(ctx, 0x2b2b);
    ctx->pc = 0x89f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b2b:
    /* LD A,$12 */
    /* 2b2b */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 2b2d */     gb_push16(ctx, 0x2b30);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b30:
    /* LD ($2100),A */
    /* 2b30 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6600 */
    /* 2b33 */     ctx->hl = 0x6600;
    /* LD DE,$8000 */
    /* 2b36 */     ctx->de = 0x8000;
    /* LD BC,$0080 */
    /* 2b39 */     ctx->bc = 0x0080;
    /* CALL $290b */
    /* 2b3c */     gb_push16(ctx, 0x2b3f);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2b3f:
    /* CALL $089f */
    /* 2b3f */     gb_push16(ctx, 0x2b42);
    ctx->pc = 0x89f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b42:
    /* LDH A,($FF00+$fe) */
    /* 2b42 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2b44 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2b45;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2b45:
    /* JR NZ,17 */
    /* 2b45 */     if (!ctx->f_z) {
        ctx->pc = 0x2b58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2b47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b47:
    /* LD A,$10 */
    /* 2b47 */     ctx->a = 0x10;
    /* LD ($2100),A */
    /* 2b49 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6900 */
    /* 2b4c */     ctx->hl = 0x6900;
    /* LD DE,$8100 */
    /* 2b4f */     ctx->de = 0x8100;
    /* LD BC,$0700 */
    /* 2b52 */     ctx->bc = 0x0700;
    /* JP $290b */
    /* 2b55 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
loc_2b58:
    /* LD A,$38 */
    /* 2b58 */     ctx->a = 0x38;
    /* LD ($2100),A */
    /* 2b5a */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5000 */
    /* 2b5d */     ctx->hl = 0x5000;
    ctx->pc = 0x2b60;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2b60:
    /* LD DE,$8000 */
    /* 2b60 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b63 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2b66 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b59 */
void func_2b59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b45: goto loc_2b45;
        case 0x2b47: goto loc_2b47;
        case 0x2b58: goto loc_2b58;
        case 0x2b59: goto loc_2b59;
        case 0x2b5b: goto loc_2b5b;
        case 0x2b60: goto loc_2b60;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b45:
    /* JR NZ,17 */
    /* 2b45 */     if (!ctx->f_z) {
        ctx->pc = 0x2b58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2b47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b47:
    /* LD A,$10 */
    /* 2b47 */     ctx->a = 0x10;
    /* LD ($2100),A */
    /* 2b49 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6900 */
    /* 2b4c */     ctx->hl = 0x6900;
    /* LD DE,$8100 */
    /* 2b4f */     ctx->de = 0x8100;
    /* LD BC,$0700 */
    /* 2b52 */     ctx->bc = 0x0700;
    /* JP $290b */
    /* 2b55 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
loc_2b58:
    /* LD A,$38 */
    /* 2b58 */     ctx->a = 0x38;
    /* LD ($2100),A */
    /* 2b5a */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$5000 */
    /* 2b5d */     ctx->hl = 0x5000;
    ctx->pc = 0x2b60;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_2b60; /* fallthrough */
loc_2b59:
    /* JR C,-22 */
    /* 2b59 */     if (ctx->f_c) {
        ctx->pc = 0x2b45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2b5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b5b:
    /* NOP */
    /* 2b5b */     /* NOP */
    /* LD HL,$0021 */
    /* 2b5c */     ctx->hl = 0x0021;
    /* LD D,B */
    /* 2b5f */     ctx->d = ctx->b;
    ctx->pc = 0x2b60;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2b60:
    /* LD DE,$8000 */
    /* 2b60 */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b63 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2b66 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b69 */
void func_2b69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b69: goto loc_2b69;
        case 0x2b71: goto loc_2b71;
        case 0x2b87: goto loc_2b87;
        case 0x2b89: goto loc_2b89;
        case 0x2b8c: goto loc_2b8c;
        case 0x2b98: goto loc_2b98;
        case 0x2b9d: goto loc_2b9d;
        case 0x2bac: goto loc_2bac;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b69:
    /* LD HL,$7800 */
    /* 2b69 */     ctx->hl = 0x7800;
    /* LDH A,($FF00+$fe) */
    /* 2b6c */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2b6e */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2b6f */     if (ctx->f_z) {
        ctx->pc = 0x2b87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2b71;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2b71:
    /* LD HL,$7800 */
    /* 2b71 */     ctx->hl = 0x7800;
    /* LD A,$35 */
    /* 2b74 */     ctx->a = 0x35;
    /* JR 20 */
    /* 2b76 */     gb_tick(ctx, 12);
    ctx->pc = 0x2b8c; return;
loc_2b87:
    /* LD A,$13 */
    /* 2b87 */     ctx->a = 0x13;
    ctx->pc = 0x2b89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b89:
    /* CALL $0b07 */
    /* 2b89 */     gb_push16(ctx, 0x2b8c);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b8c:
    /* LD ($2100),A */
    /* 2b8c */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b8f */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b92 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b95 */     gb_push16(ctx, 0x2b98);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b98:
    /* LD A,$13 */
    /* 2b98 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b9a */     gb_push16(ctx, 0x2b9d);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b9d:
    /* LD ($2100),A */
    /* 2b9d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7000 */
    /* 2ba0 */     ctx->hl = 0x7000;
    /* LD DE,$8800 */
    /* 2ba3 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2ba6 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2ba9 */     gb_push16(ctx, 0x2bac);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2bac:
    /* LD HL,$6800 */
    /* 2bac */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2baf */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2bb2 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2bb5 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b78 */
void func_2b78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2b78: goto loc_2b78;
        case 0x2b80: goto loc_2b80;
        case 0x2b87: goto loc_2b87;
        case 0x2b89: goto loc_2b89;
        case 0x2b8c: goto loc_2b8c;
        case 0x2b98: goto loc_2b98;
        case 0x2b9d: goto loc_2b9d;
        case 0x2bac: goto loc_2bac;
        default: break;
    }

loc_290b:
    /* LD A,(HL+) */
    /* 290b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 290b */     ctx->hl++;
    /* LD (DE),A */
    /* 290c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 290d */     ctx->de++;
    /* DEC BC */
    /* 290e */     ctx->bc--;
    ctx->pc = 0x290f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_290f:
    /* LD A,B */
    /* 290f */     ctx->a = ctx->b;
    /* OR C */
    /* 2910 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 2911 */     if (!ctx->f_z) {
        ctx->pc = 0x290b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2913;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2913:
    /* RET */
    /* 2913 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2b78:
    /* LD HL,$4800 */
    /* 2b78 */     ctx->hl = 0x4800;
    /* LDH A,($FF00+$fe) */
    /* 2b7b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2b7d */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 2b7e */     if (ctx->f_z) {
        ctx->pc = 0x2b87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2b80;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2b80:
    /* LD HL,$7000 */
    /* 2b80 */     ctx->hl = 0x7000;
    /* LD A,$35 */
    /* 2b83 */     ctx->a = 0x35;
    /* JR 5 */
    /* 2b85 */     gb_tick(ctx, 12);
    ctx->pc = 0x2b8c; return;
loc_2b87:
    /* LD A,$13 */
    /* 2b87 */     ctx->a = 0x13;
    ctx->pc = 0x2b89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2b89:
    /* CALL $0b07 */
    /* 2b89 */     gb_push16(ctx, 0x2b8c);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2b8c:
    /* LD ($2100),A */
    /* 2b8c */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD DE,$8000 */
    /* 2b8f */     ctx->de = 0x8000;
    /* LD BC,$0800 */
    /* 2b92 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2b95 */     gb_push16(ctx, 0x2b98);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2b98:
    /* LD A,$13 */
    /* 2b98 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2b9a */     gb_push16(ctx, 0x2b9d);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2b9d:
    /* LD ($2100),A */
    /* 2b9d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7000 */
    /* 2ba0 */     ctx->hl = 0x7000;
    /* LD DE,$8800 */
    /* 2ba3 */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2ba6 */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2ba9 */     gb_push16(ctx, 0x2bac);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2bac:
    /* LD HL,$6800 */
    /* 2bac */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2baf */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2bb2 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2bb5 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2b:419b */
void func_2b_419b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x419b: goto loc_419b;
        default: break;
    }

loc_419b:
    /* LD HL,SP+-12 */
    /* 2b:419b */     gb_ld_hl_sp_n(ctx, -12);
    /* INC C */
    /* 2b:419d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* ADD HL,DE */
    /* 2b:419e */     gb_add16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 2b:419f */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 2b:41a0 */     /* NOP */
    /* NOP */
    /* 2b:41a1 */     /* NOP */
    /* LD BC,$0f01 */
    /* 2b:41a2 */     ctx->bc = 0x0f01;
    /* LD C,$31 */
    /* 2b:41a5 */     ctx->c = 0x31;
    /* CCF */
    /* 2b:41a7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,(HL) */
    /* 2b:41a8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2b:41a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 2b:41aa */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,B */
    /* 2b:41ab */     ctx->h = ctx->b;
    /* JP $0f83 */
    /* 2b:41ac */     gb_tick(ctx, 16);
    ctx->pc = 0x0f83; return;
}

/* Function at 2b:41e6 */
void func_2b_41e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41e6: goto loc_41e6;
        case 0x41e9: goto loc_41e9;
        case 0x41eb: goto loc_41eb;
        case 0x41f8: goto loc_41f8;
        case 0x41fe: goto loc_41fe;
        case 0x4200: goto loc_4200;
        case 0x4216: goto loc_4216;
        default: break;
    }

loc_41e6:
    /* ADD A,B */
    /* 2b:41e6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:41e7 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:41e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41e9:
    /* LD B,B */
    /* 2b:41e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2b:41ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41eb:
    /* LD B,B */
    /* 2b:41eb */     ctx->b = ctx->b;
    /* LDH ($FF00+$20),A */
    /* 2b:41ec */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 2b:41ee */     ctx->a = gb_read8(ctx, 0xff10);
    /* STOP */
    /* 2b:41f0 */     gb_stop(ctx);
    /* INC A */
    /* 2b:41f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2b:41f3 */     /* NOP */
    /* LD C,$00 */
    /* 2b:41f4 */     ctx->c = 0x00;
    /* JR C,0 */
    /* 2b:41f6 */     if (ctx->f_c) {
        ctx->pc = 0x41f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41f8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_41f8:
    /* LD ($1f00),SP */
    /* 2b:41f8 */     gb_write16(ctx, 0x1f00, ctx->sp);
    /* NOP */
    /* 2b:41fb */     /* NOP */
    /* JR 0 */
    /* 2b:41fc */     gb_tick(ctx, 12);
    ctx->pc = 0x41fe; return;
loc_41fe:
    /* JR 0 */
    /* 2b:41fe */     gb_tick(ctx, 12);
    ctx->pc = 0x4200; return;
loc_4200:
    /* NOP */
    /* 2b:4200 */     /* NOP */
    /* NOP */
    /* 2b:4201 */     /* NOP */
    /* NOP */
    /* 2b:4202 */     /* NOP */
    /* NOP */
    /* 2b:4203 */     /* NOP */
    /* NOP */
    /* 2b:4204 */     /* NOP */
    /* NOP */
    /* 2b:4205 */     /* NOP */
    /* NOP */
    /* 2b:4206 */     /* NOP */
    /* NOP */
    /* 2b:4207 */     /* NOP */
    /* NOP */
    /* 2b:4208 */     /* NOP */
    /* NOP */
    /* 2b:4209 */     /* NOP */
    /* NOP */
    /* 2b:420a */     /* NOP */
    /* NOP */
    /* 2b:420b */     /* NOP */
    /* NOP */
    /* 2b:420c */     /* NOP */
    /* NOP */
    /* 2b:420d */     /* NOP */
    /* NOP */
    /* 2b:420e */     /* NOP */
    /* NOP */
    /* 2b:420f */     /* NOP */
    /* NOP */
    /* 2b:4210 */     /* NOP */
    /* NOP */
    /* 2b:4211 */     /* NOP */
    /* STOP */
    /* 2b:4212 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 2b:4214 */     if (!ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4216;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4216:
    /* NOP */
    /* 2b:4216 */     /* NOP */
    /* NOP */
    /* 2b:4217 */     /* NOP */
    /* NOP */
    /* 2b:4218 */     /* NOP */
    /* NOP */
    /* 2b:4219 */     /* NOP */
    /* NOP */
    /* 2b:421a */     /* NOP */
    /* NOP */
    /* 2b:421b */     /* NOP */
    /* NOP */
    /* 2b:421c */     /* NOP */
    /* NOP */
    /* 2b:421d */     /* NOP */
    /* NOP */
    /* 2b:421e */     /* NOP */
    /* NOP */
    /* 2b:421f */     /* NOP */
    /* LD A,(BC) */
    /* 2b:4220 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 2b:4221 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2b:4222 */     gb_rlca(ctx);
    /* LD B,$07 */
    /* 2b:4223 */     ctx->b = 0x07;
    /* DEC B */
    /* 2b:4225 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 2b:4226 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:4227 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:4228 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:4229 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:422a */     gb_rlca(ctx);
    /* INC B */
    /* 2b:422b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2b:422c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:422d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:422e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:422f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(DE) */
    /* 2b:4230 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,$0d */
    /* 2b:4231 */     ctx->b = 0x0d;
    /* INC BC */
    /* 2b:4233 */     ctx->bc++;
    /* LD B,$81 */
    /* 2b:4234 */     ctx->b = 0x81;
    /* JP $e1c0 */
    /* 2b:4236 */     gb_tick(ctx, 16);
    ctx->pc = 0xe1c0; return;
}

/* Function at 2b:427c */
void func_2b_427c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x427c: goto loc_427c;
        case 0x4284: goto loc_4284;
        default: break;
    }

loc_427c:
    /* CP $fc */
    /* 2b:427c */     gb_cp8(ctx, 0xfc);
    /* CP $fe */
    /* 2b:427e */     gb_cp8(ctx, 0xfe);
    /* LD E,B */
    /* 2b:4280 */     ctx->e = ctx->b;
    /* LD H,B */
    /* 2b:4281 */     ctx->h = ctx->b;
    /* OR B */
    /* 2b:4282 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:4283 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4284;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4284:
    /* LD H,B */
    /* 2b:4284 */     ctx->h = ctx->b;
    /* ADD A,C */
    /* 2b:4285 */     gb_add8(ctx, ctx->c);
    /* JP $8703 */
    /* 2b:4286 */     gb_tick(ctx, 16);
    ctx->pc = 0x8703; return;
}

/* Function at 2b:43aa */
void func_2b_43aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43aa: goto loc_43aa;
        case 0x43b2: goto loc_43b2;
        case 0x43c4: goto loc_43c4;
        case 0x43c6: goto loc_43c6;
        case 0x43cb: goto loc_43cb;
        case 0x43cd: goto loc_43cd;
        case 0x43cf: goto loc_43cf;
        case 0x43d3: goto loc_43d3;
        case 0x43d5: goto loc_43d5;
        case 0x43d9: goto loc_43d9;
        case 0x43db: goto loc_43db;
        case 0x440a: goto loc_440a;
        case 0x440c: goto loc_440c;
        case 0x440e: goto loc_440e;
        case 0x4414: goto loc_4414;
        case 0x441e: goto loc_441e;
        case 0x4430: goto loc_4430;
        case 0x4445: goto loc_4445;
        case 0x4446: goto loc_4446;
        case 0x444c: goto loc_444c;
        case 0x444e: goto loc_444e;
        case 0x4474: goto loc_4474;
        case 0x4476: goto loc_4476;
        case 0x448d: goto loc_448d;
        case 0x448f: goto loc_448f;
        default: break;
    }

loc_43aa:
    /* LD BC,$0f00 */
    /* 2b:43aa */     ctx->bc = 0x0f00;
    /* NOP */
    /* 2b:43ad */     /* NOP */
    /* LD A,A */
    /* 2b:43ae */     ctx->a = ctx->a;
    /* NOP */
    /* 2b:43af */     /* NOP */
    /* JR C,0 */
    /* 2b:43b0 */     if (ctx->f_c) {
        ctx->pc = 0x43b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43b2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43b2:
    /* LD BC,$0300 */
    /* 2b:43b2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2b:43b5 */     /* NOP */
    /* LD C,$01 */
    /* 2b:43b6 */     ctx->c = 0x01;
    /* CCF */
    /* 2b:43b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$03fd */
    /* 2b:43b9 */     ctx->bc = 0x03fd;
    /* LDH A,(C) */
    /* 2b:43bc */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,$ec */
    /* 2b:43bd */     ctx->c = 0xec;
    /* INC E */
    /* 2b:43bf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP A */
    /* 2b:43c0 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2b:43c1 */     ctx->b = ctx->b;
    /* CCF */
    /* 2b:43c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2b:43c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43c4;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_43c4:
    /* LD A,A */
    /* 2b:43c4 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2b:43c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43c6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43c6:
    /* CP A */
    /* 2b:43c6 */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2b:43c7 */     gb_and8(ctx, ctx->b);
    /* CCF */
    /* 2b:43c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,63 */
    /* 2b:43c9 */     if (!ctx->f_z) {
        ctx->pc = 0x440a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43cb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43cb:
    /* JR NZ,63 */
    /* 2b:43cb */     if (!ctx->f_z) {
        ctx->pc = 0x440c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43cd:
    /* JR NZ,63 */
    /* 2b:43cd */     if (!ctx->f_z) {
        ctx->pc = 0x440e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43cf:
    /* LD HL,$22ff */
    /* 2b:43cf */     ctx->hl = 0x22ff;
    /* RST $38 */
    /* 2b:43d2 */     gb_push16(ctx, 0x43d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43d3:
    /* LD (HL+),A */
    /* 2b:43d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:43d3 */     ctx->hl++;
    /* RST $38 */
    /* 2b:43d4 */     gb_push16(ctx, 0x43d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43d5:
    /* LD HL,$60df */
    /* 2b:43d5 */     ctx->hl = 0x60df;
    /* RST $08 */
    /* 2b:43d8 */     gb_push16(ctx, 0x43d9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43d9:
    /* LD (HL),B */
    /* 2b:43d9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 2b:43da */     gb_push16(ctx, 0x43db);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43db:
    /* LD (HL),B */
    /* 2b:43db */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 2b:43dc */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 2b:43dd */     gb_or8(ctx, ctx->b);
    /* RLA */
    /* 2b:43de */     gb_rla(ctx);
    /* JR -47 */
    /* 2b:43df */     gb_tick(ctx, 12);
    ctx->pc = 0x43b2; return;
loc_440a:
    /* STOP */
    /* 2b:440a */     gb_stop(ctx);
loc_440c:
    /* DEC BC */
    /* 2b:440c */     ctx->bc--;
    /* NOP */
    /* 2b:440d */     /* NOP */
    ctx->pc = 0x440e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_440e:
    /* LD ($8c00),SP */
    /* 2b:440e */     gb_write16(ctx, 0x8c00, ctx->sp);
    /* NOP */
    /* 2b:4411 */     /* NOP */
    /* JR 0 */
    /* 2b:4412 */     gb_tick(ctx, 12);
    ctx->pc = 0x4414; return;
loc_4414:
    /* AND H */
    /* 2b:4414 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2b:4415 */     /* NOP */
    /* ADC A,H */
    /* 2b:4416 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 2b:4417 */     /* NOP */
    /* LD C,D */
    /* 2b:4418 */     ctx->c = ctx->d;
    /* NOP */
    /* 2b:4419 */     /* NOP */
    /* LD C,D */
    /* 2b:441a */     ctx->c = ctx->d;
    /* NOP */
    /* 2b:441b */     /* NOP */
    /* JR NZ,0 */
    /* 2b:441c */     if (!ctx->f_z) {
        ctx->pc = 0x441e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x441e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_441e:
    /* INC D */
    /* 2b:441e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2b:441f */     /* NOP */
    /* LD ($08f8),SP */
    /* 2b:4420 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* ADC A,B */
    /* 2b:4423 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2b:4424 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB B */
    /* 2b:4425 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:4426 */     ctx->a = ctx->a;
    /* SUB B */
    /* 2b:4427 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:4428 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2b:4429 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2b:442a */     ctx->h = ctx->b;
    /* LDH A,($FF00+$80) */
    /* 2b:442b */     ctx->a = gb_read8(ctx, 0xff80);
    /* LDH ($FF00+$a0),A */
    /* 2b:442d */     gb_write8(ctx, 0xffa0, ctx->a);
    /* RET NZ */
    /* 2b:442f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4430;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4430:
    /* LD B,$06 */
    /* 2b:4430 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2b:4432 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2b:4434 */     ctx->b = 0x06;
    /* CP $06 */
    /* 2b:4436 */     gb_cp8(ctx, 0x06);
    /* CP $e6 */
    /* 2b:4438 */     gb_cp8(ctx, 0xe6);
    /* LD E,$1e */
    /* 2b:443a */     ctx->e = 0x1e;
    /* RLCA */
    /* 2b:443c */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443d */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443e */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443f */     gb_rlca(ctx);
    /* LD A,A */
    /* 2b:4440 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:4441 */     ctx->a = ctx->a;
    /* LDH ($FF00+$e0),A */
    /* 2b:4442 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2b:4444 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4445;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4445:
    /* RET NZ */
    /* 2b:4445 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4446:
    /* ADD A,B */
    /* 2b:4446 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:4447 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:4448 */     /* NOP */
    /* NOP */
    /* 2b:4449 */     /* NOP */
    /* JR Z,40 */
    /* 2b:444a */     if (ctx->f_z) {
        ctx->pc = 0x4474;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x444c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_444c:
    /* JR Z,40 */
    /* 2b:444c */     if (ctx->f_z) {
        ctx->pc = 0x4476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x444e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_444e:
    /* NOP */
    /* 2b:444e */     /* NOP */
    /* NOP */
    /* 2b:444f */     /* NOP */
    /* JP $e0c3 */
    /* 2b:4450 */     gb_tick(ctx, 16);
    ctx->pc = 0xe0c3; return;
loc_4474:
    /* INC BC */
    /* 2b:4474 */     ctx->bc++;
    /* INC BC */
    /* 2b:4475 */     ctx->bc++;
    ctx->pc = 0x4476;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4476:
    /* LD BC,$0001 */
    /* 2b:4476 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2b:4479 */     /* NOP */
    /* INC D */
    /* 2b:447a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2b:447e */     /* NOP */
    /* NOP */
    /* 2b:447f */     /* NOP */
    /* LD A,(HL) */
    /* 2b:4480 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 2b:4481 */     ctx->h = ctx->d;
    /* LD A,(HL) */
    /* 2b:4482 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 2b:4483 */     ctx->h = ctx->d;
    /* LD A,A */
    /* 2b:4484 */     ctx->a = ctx->a;
    /* LD H,D */
    /* 2b:4485 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 2b:4486 */     ctx->h = ctx->e;
    /* LD A,(HL) */
    /* 2b:4487 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 2b:4488 */     ctx->h = ctx->e;
    /* LD A,(HL) */
    /* 2b:4489 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 2b:448a */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 2b:448b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2b:448c */     gb_push16(ctx, 0x448d);
    ctx->pc = 0x38;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448d:
    /* LDH A,(C) */
    /* 2b:448d */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $38 */
    /* 2b:448e */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448f:
    goto loc_448f; /* fallthrough */
}

/* Function at 2b:4404 */
void func_2b_4404(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4404: goto loc_4404;
        case 0x4406: goto loc_4406;
        case 0x440a: goto loc_440a;
        case 0x440c: goto loc_440c;
        case 0x440e: goto loc_440e;
        case 0x4414: goto loc_4414;
        case 0x441e: goto loc_441e;
        case 0x4430: goto loc_4430;
        case 0x4445: goto loc_4445;
        case 0x4446: goto loc_4446;
        case 0x444c: goto loc_444c;
        case 0x444e: goto loc_444e;
        case 0x4474: goto loc_4474;
        case 0x4476: goto loc_4476;
        case 0x448d: goto loc_448d;
        case 0x448f: goto loc_448f;
        default: break;
    }

loc_4404:
    /* JR NC,0 */
    /* 2b:4404 */     if (!ctx->f_c) {
        ctx->pc = 0x4406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4406;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4406:
    /* NOP */
    /* 2b:4406 */     /* NOP */
    /* NOP */
    /* 2b:4407 */     /* NOP */
    /* LD B,$00 */
    /* 2b:4408 */     ctx->b = 0x00;
    ctx->pc = 0x440a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_440a:
    /* STOP */
    /* 2b:440a */     gb_stop(ctx);
loc_440c:
    /* DEC BC */
    /* 2b:440c */     ctx->bc--;
    /* NOP */
    /* 2b:440d */     /* NOP */
    ctx->pc = 0x440e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_440e:
    /* LD ($8c00),SP */
    /* 2b:440e */     gb_write16(ctx, 0x8c00, ctx->sp);
    /* NOP */
    /* 2b:4411 */     /* NOP */
    /* JR 0 */
    /* 2b:4412 */     gb_tick(ctx, 12);
    ctx->pc = 0x4414; return;
loc_4414:
    /* AND H */
    /* 2b:4414 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2b:4415 */     /* NOP */
    /* ADC A,H */
    /* 2b:4416 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 2b:4417 */     /* NOP */
    /* LD C,D */
    /* 2b:4418 */     ctx->c = ctx->d;
    /* NOP */
    /* 2b:4419 */     /* NOP */
    /* LD C,D */
    /* 2b:441a */     ctx->c = ctx->d;
    /* NOP */
    /* 2b:441b */     /* NOP */
    /* JR NZ,0 */
    /* 2b:441c */     if (!ctx->f_z) {
        ctx->pc = 0x441e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x441e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_441e:
    /* INC D */
    /* 2b:441e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2b:441f */     /* NOP */
    /* LD ($08f8),SP */
    /* 2b:4420 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* ADC A,B */
    /* 2b:4423 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2b:4424 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB B */
    /* 2b:4425 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:4426 */     ctx->a = ctx->a;
    /* SUB B */
    /* 2b:4427 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:4428 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2b:4429 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2b:442a */     ctx->h = ctx->b;
    /* LDH A,($FF00+$80) */
    /* 2b:442b */     ctx->a = gb_read8(ctx, 0xff80);
    /* LDH ($FF00+$a0),A */
    /* 2b:442d */     gb_write8(ctx, 0xffa0, ctx->a);
    /* RET NZ */
    /* 2b:442f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4430;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4430:
    /* LD B,$06 */
    /* 2b:4430 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2b:4432 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2b:4434 */     ctx->b = 0x06;
    /* CP $06 */
    /* 2b:4436 */     gb_cp8(ctx, 0x06);
    /* CP $e6 */
    /* 2b:4438 */     gb_cp8(ctx, 0xe6);
    /* LD E,$1e */
    /* 2b:443a */     ctx->e = 0x1e;
    /* RLCA */
    /* 2b:443c */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443d */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443e */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:443f */     gb_rlca(ctx);
    /* LD A,A */
    /* 2b:4440 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:4441 */     ctx->a = ctx->a;
    /* LDH ($FF00+$e0),A */
    /* 2b:4442 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2b:4444 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4445;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4445:
    /* RET NZ */
    /* 2b:4445 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4446:
    /* ADD A,B */
    /* 2b:4446 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:4447 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:4448 */     /* NOP */
    /* NOP */
    /* 2b:4449 */     /* NOP */
    /* JR Z,40 */
    /* 2b:444a */     if (ctx->f_z) {
        ctx->pc = 0x4474;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x444c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_444c:
    /* JR Z,40 */
    /* 2b:444c */     if (ctx->f_z) {
        ctx->pc = 0x4476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x444e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_444e:
    /* NOP */
    /* 2b:444e */     /* NOP */
    /* NOP */
    /* 2b:444f */     /* NOP */
    /* JP $e0c3 */
    /* 2b:4450 */     gb_tick(ctx, 16);
    ctx->pc = 0xe0c3; return;
loc_4474:
    /* INC BC */
    /* 2b:4474 */     ctx->bc++;
    /* INC BC */
    /* 2b:4475 */     ctx->bc++;
    ctx->pc = 0x4476;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4476:
    /* LD BC,$0001 */
    /* 2b:4476 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2b:4479 */     /* NOP */
    /* INC D */
    /* 2b:447a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:447d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2b:447e */     /* NOP */
    /* NOP */
    /* 2b:447f */     /* NOP */
    /* LD A,(HL) */
    /* 2b:4480 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 2b:4481 */     ctx->h = ctx->d;
    /* LD A,(HL) */
    /* 2b:4482 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 2b:4483 */     ctx->h = ctx->d;
    /* LD A,A */
    /* 2b:4484 */     ctx->a = ctx->a;
    /* LD H,D */
    /* 2b:4485 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 2b:4486 */     ctx->h = ctx->e;
    /* LD A,(HL) */
    /* 2b:4487 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 2b:4488 */     ctx->h = ctx->e;
    /* LD A,(HL) */
    /* 2b:4489 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 2b:448a */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 2b:448b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2b:448c */     gb_push16(ctx, 0x448d);
    ctx->pc = 0x38;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448d:
    /* LDH A,(C) */
    /* 2b:448d */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $38 */
    /* 2b:448e */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448f:
    goto loc_448f; /* fallthrough */
}

/* Function at 2b:4452 */
void func_2b_4452(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4452: goto loc_4452;
        case 0x4458: goto loc_4458;
        case 0x4490: goto loc_4490;
        case 0x4497: goto loc_4497;
        case 0x4499: goto loc_4499;
        case 0x449d: goto loc_449d;
        case 0x44a1: goto loc_44a1;
        case 0x44a9: goto loc_44a9;
        case 0x44b4: goto loc_44b4;
        case 0x44bb: goto loc_44bb;
        case 0x44c4: goto loc_44c4;
        case 0x44fc: goto loc_44fc;
        case 0x4519: goto loc_4519;
        default: break;
    }

loc_4452:
    /* LDH ($FF00+$e0),A */
    /* 2b:4452 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (HL),B */
    /* 2b:4454 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 2b:4455 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,56 */
    /* 2b:4456 */     if (ctx->f_c) {
        ctx->pc = 0x4490;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4458;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4458:
    /* INC E */
    /* 2b:4458 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2b:4459 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2b:445a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2b:445b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 2b:445c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2b:445d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2b:445e */     /* NOP */
    /* NOP */
    /* 2b:445f */     /* NOP */
    /* JP $07c3 */
    /* 2b:4460 */     gb_tick(ctx, 16);
    ctx->pc = 0x07c3; return;
loc_4490:
    /* INC BC */
    /* 2b:4490 */     ctx->bc++;
    /* NOP */
    /* 2b:4491 */     /* NOP */
    /* RRCA */
    /* 2b:4492 */     gb_rrca(ctx);
    /* NOP */
    /* 2b:4493 */     /* NOP */
    /* CCF */
    /* 2b:4494 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2b:4495 */     /* NOP */
    /* RST $38 */
    /* 2b:4496 */     gb_push16(ctx, 0x4497);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4497:
    /* NOP */
    /* 2b:4497 */     /* NOP */
    /* RST $38 */
    /* 2b:4498 */     gb_push16(ctx, 0x4499);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4499:
    /* NOP */
    /* 2b:4499 */     /* NOP */
    /* CP $01 */
    /* 2b:449a */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 2b:449c */     gb_push16(ctx, 0x449d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_449d:
    /* LD BC,$02fe */
    /* 2b:449d */     ctx->bc = 0x02fe;
    /* RST $38 */
    /* 2b:44a0 */     gb_push16(ctx, 0x44a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44a1:
    /* NOP */
    /* 2b:44a1 */     /* NOP */
    /* CP $01 */
    /* 2b:44a2 */     gb_cp8(ctx, 0x01);
    /* DI */
    /* 2b:44a4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 2b:44a5 */     gb_rrca(ctx);
    /* CALL C,$603c */
    /* 2b:44a6 */     if (ctx->f_c) {
        gb_push16(ctx, 0x44a9);
        ctx->pc = 0x603c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x44a9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44a9:
    /* LDH ($FF00+$80),A */
    /* 2b:44a9 */     gb_write8(ctx, 0xff80, ctx->a);
    /* ADD A,B */
    /* 2b:44ab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:44ac */     /* NOP */
    /* NOP */
    /* 2b:44ad */     /* NOP */
    /* NOP */
    /* 2b:44ae */     /* NOP */
    /* NOP */
    /* 2b:44af */     /* NOP */
    /* LDH A,($FF00+$30) */
    /* 2b:44b0 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LD B,B */
    /* 2b:44b2 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2b:44b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44b4;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44b4:
    /* ADD A,B */
    /* 2b:44b4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:44b5 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 2b:44b6 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2b:44b7 */     gb_add8(ctx, ctx->h);
    /* JP Z,$2bca */
    /* 2b:44b8 */     if (ctx->f_z) {
        ctx->pc = 0x2bca;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44bb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44bb:
    /* DEC HL */
    /* 2b:44bb */     ctx->hl--;
    /* LD E,$1e */
    /* 2b:44bc */     ctx->e = 0x1e;
    /* NOP */
    /* 2b:44be */     /* NOP */
    /* NOP */
    /* 2b:44bf */     /* NOP */
    /* LD L,$36 */
    /* 2b:44c0 */     ctx->l = 0x36;
    /* JR C,56 */
    /* 2b:44c2 */     if (ctx->f_c) {
        ctx->pc = 0x44fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x44c4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_44c4:
    /* NOP */
    /* 2b:44c4 */     /* NOP */
    /* NOP */
    /* 2b:44c5 */     /* NOP */
    /* CCF */
    /* 2b:44c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2b:44c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2b:44c8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:44c9 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2b:44ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:44cb */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:44cc */     /* NOP */
    /* NOP */
    /* 2b:44cd */     /* NOP */
    /* NOP */
    /* 2b:44ce */     /* NOP */
    /* NOP */
    /* 2b:44cf */     /* NOP */
    /* LD (DE),A */
    /* 2b:44d0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC E */
    /* 2b:44d1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD ($0c0f),SP */
    /* 2b:44d2 */     gb_write16(ctx, 0x0c0f, ctx->sp);
    /* RLCA */
    /* 2b:44d5 */     gb_rlca(ctx);
    ctx->pc = 0x44d6;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44d6 in bank 43 */
    return;
loc_44fc:
    /* LD E,(HL) */
    /* 2b:44fc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 2b:44fd */     ctx->l = ctx->c;
    /* LD E,B */
    /* 2b:44fe */     ctx->e = ctx->b;
    /* LD L,A */
    /* 2b:44ff */     ctx->l = ctx->a;
    /* LD A,(BC) */
    /* 2b:4500 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 2b:4501 */     /* NOP */
    /* INC BC */
    /* 2b:4502 */     ctx->bc++;
    /* NOP */
    /* 2b:4503 */     /* NOP */
    /* LD (BC),A */
    /* 2b:4504 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2b:4505 */     /* NOP */
    /* NOP */
    /* 2b:4506 */     /* NOP */
    /* NOP */
    /* 2b:4507 */     /* NOP */
    /* LD BC,$0000 */
    /* 2b:4508 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2b:450b */     /* NOP */
    /* LD BC,$0000 */
    /* 2b:450c */     ctx->bc = 0x0000;
    /* NOP */
    /* 2b:450f */     /* NOP */
    /* DEC D */
    /* 2b:4510 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 2b:4511 */     /* NOP */
    /* PUSH DE */
    /* 2b:4512 */     gb_push16(ctx, ctx->de);
    /* NOP */
    /* 2b:4513 */     /* NOP */
    /* DEC BC */
    /* 2b:4514 */     ctx->bc--;
    /* NOP */
    /* 2b:4515 */     /* NOP */
    /* CP C */
    /* 2b:4516 */     gb_cp8(ctx, ctx->c);
    /* NOP */
    /* 2b:4517 */     /* NOP */
    /* RET NZ */
    /* 2b:4518 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4519;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4519:
    /* NOP */
    /* 2b:4519 */     /* NOP */
    /* LD H,B */
    /* 2b:451a */     ctx->h = ctx->b;
    /* NOP */
    /* 2b:451b */     /* NOP */
    ctx->pc = 0x451c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x451c in bank 43 */
    return;
}

/* Function at 2b:4530 */
void func_2b_4530(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4530: goto loc_4530;
        default: break;
    }

loc_4530:
    /* LD B,$06 */
    /* 2b:4530 */     ctx->b = 0x06;
    /* AND $82 */
    /* 2b:4532 */     gb_and8(ctx, 0x82);
    /* LD L,A */
    /* 2b:4534 */     ctx->l = ctx->a;
    /* DI */
    /* 2b:4535 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SBC A,(HL) */
    /* 2b:4536 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 2b:4537 */     ctx->a = ctx->a;
    /* JP HL */
    /* 2b:4538 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 2b:4539 */
void func_2b_4539(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4539: goto loc_4539;
        case 0x4556: goto loc_4556;
        case 0x455f: goto loc_455f;
        default: break;
    }

loc_4539:
    /* LD E,$fb */
    /* 2b:4539 */     ctx->e = 0xfb;
    /* INC E */
    /* 2b:453b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2b:453c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 23 */
    /* 2b:453d */     gb_tick(ctx, 12);
    ctx->pc = 0x4556; return;
loc_4556:
    /* NOP */
    /* 2b:4556 */     /* NOP */
    /* NOP */
    /* 2b:4557 */     /* NOP */
    /* ADD A,B */
    /* 2b:4558 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:4559 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2b:455a */     ctx->h = ctx->b;
    /* LDH ($FF00+$df),A */
    /* 2b:455b */     gb_write8(ctx, 0xffdf, ctx->a);
    /* CCF */
    /* 2b:455d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2b:455e */     gb_push16(ctx, 0x455f);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_455f:
    /* NOP */
    /* 2b:455f */     /* NOP */
    /* NOP */
    /* 2b:4560 */     /* NOP */
    /* NOP */
    /* 2b:4561 */     /* NOP */
    /* NOP */
    /* 2b:4562 */     /* NOP */
    /* NOP */
    /* 2b:4563 */     /* NOP */
    /* NOP */
    /* 2b:4564 */     /* NOP */
    /* NOP */
    /* 2b:4565 */     /* NOP */
    /* NOP */
    /* 2b:4566 */     /* NOP */
    /* NOP */
    /* 2b:4567 */     /* NOP */
    /* LD BC,$0601 */
    /* 2b:4568 */     ctx->bc = 0x0601;
    /* RLCA */
    /* 2b:456b */     gb_rlca(ctx);
    /* EI */
    /* 2b:456c */     ctx->ime_pending = 1;
    ctx->pc = 0x456d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x456d in bank 43 */
    return;
}

/* Function at 2b:4622 */
void func_2b_4622(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4622: goto loc_4622;
        case 0x464a: goto loc_464a;
        case 0x464b: goto loc_464b;
        case 0x464d: goto loc_464d;
        case 0x4651: goto loc_4651;
        default: break;
    }

loc_4622:
    /* LD (BC),A */
    /* 2b:4622 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,D */
    /* 2b:4623 */     gb_add8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 2b:4624 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,D */
    /* 2b:4625 */     gb_add8(ctx, ctx->d);
    /* LD A,D */
    /* 2b:4626 */     ctx->a = ctx->d;
    /* ADD A,(HL) */
    /* 2b:4627 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 2b:4628 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,D */
    /* 2b:4629 */     gb_add8(ctx, ctx->d);
    /* LD L,(HL) */
    /* 2b:462a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 2b:462b */     gb_sub8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 2b:462c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,D */
    /* 2b:462d */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 2b:462e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CP $17 */
    /* 2b:462f */     gb_cp8(ctx, 0x17);
    /* JR 23 */
    /* 2b:4631 */     gb_tick(ctx, 12);
    ctx->pc = 0x464a; return;
loc_464a:
    /* RST $38 */
    /* 2b:464a */     gb_push16(ctx, 0x464b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_464b:
    /* NOP */
    /* 2b:464b */     /* NOP */
    /* RST $38 */
    /* 2b:464c */     gb_push16(ctx, 0x464d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_464d:
    /* NOP */
    /* 2b:464d */     /* NOP */
    /* LD A,A */
    /* 2b:464e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2b:464f */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:4650 */     gb_push16(ctx, 0x4651);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4651:
    /* NOP */
    /* 2b:4651 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2b:4652 */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x4654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4654 in bank 43 */
    return;
}

/* Function at 2b:47b2 */
void func_2b_47b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47b2: goto loc_47b2;
        case 0x47b7: goto loc_47b7;
        case 0x47b8: goto loc_47b8;
        case 0x47b9: goto loc_47b9;
        case 0x47ba: goto loc_47ba;
        case 0x47bf: goto loc_47bf;
        case 0x47c7: goto loc_47c7;
        case 0x47cb: goto loc_47cb;
        case 0x47d9: goto loc_47d9;
        default: break;
    }

loc_47b2:
    /* LD C,$00 */
    /* 2b:47b2 */     ctx->c = 0x00;
    /* NOP */
    /* 2b:47b4 */     /* NOP */
    /* NOP */
    /* 2b:47b5 */     /* NOP */
    /* RST $38 */
    /* 2b:47b6 */     gb_push16(ctx, 0x47b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b7:
    /* RST $38 */
    /* 2b:47b7 */     gb_push16(ctx, 0x47b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b8:
    /* RST $38 */
    /* 2b:47b8 */     gb_push16(ctx, 0x47b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b9:
    /* LD B,B */
    /* 2b:47b9 */     ctx->b = ctx->b;
    ctx->pc = 0x47ba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_47ba:
    /* POP AF */
    /* 2b:47ba */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD SP,$0eff */
    /* 2b:47bb */     ctx->sp = 0x0eff;
    /* RST $38 */
    /* 2b:47be */     gb_push16(ctx, 0x47bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47bf:
    /* LD ($0080),SP */
    /* 2b:47bf */     gb_write16(ctx, 0x0080, ctx->sp);
    /* NOP */
    /* 2b:47c2 */     /* NOP */
    /* NOP */
    /* 2b:47c3 */     /* NOP */
    /* RLCA */
    /* 2b:47c4 */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:47c5 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2b:47c6 */     gb_push16(ctx, 0x47c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47c7:
    /* LD HL,SP+-1 */
    /* 2b:47c7 */     gb_ld_hl_sp_n(ctx, -1);
    /* LD B,B */
    /* 2b:47c9 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:47ca */     gb_push16(ctx, 0x47cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47cb:
    /* ADD A,B */
    /* 2b:47cb */     gb_add8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2b:47cc */     ctx->sp = ctx->hl;
    /* LD B,$fb */
    /* 2b:47cd */     ctx->b = 0xfb;
    /* INC B */
    /* 2b:47cf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2b:47d0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL+),A */
    /* 2b:47d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:47d1 */     ctx->hl++;
    /* CP $e3 */
    /* 2b:47d2 */     gb_cp8(ctx, 0xe3);
    /* POP HL */
    /* 2b:47d4 */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$30d0 */
    /* 2b:47d5 */     ctx->hl = 0x30d0;
    /* RST $28 */
    /* 2b:47d8 */     gb_push16(ctx, 0x47d9);
    ctx->pc = 0x28;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47d9:
    /* JR -33 */
    /* 2b:47d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x47ba; return;
}

/* Function at 2b:4869 */
void func_2b_4869(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4869: goto loc_4869;
        case 0x4877: goto loc_4877;
        case 0x487f: goto loc_487f;
        case 0x4884: goto loc_4884;
        case 0x4886: goto loc_4886;
        case 0x488c: goto loc_488c;
        case 0x488f: goto loc_488f;
        default: break;
    }

loc_4869:
    /* LD BC,$0300 */
    /* 2b:4869 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2b:486c */     /* NOP */
    /* RLCA */
    /* 2b:486d */     gb_rlca(ctx);
    /* LD BC,$070e */
    /* 2b:486e */     ctx->bc = 0x070e;
    /* JR 4 */
    /* 2b:4871 */     gb_tick(ctx, 12);
    ctx->pc = 0x4877; return;
loc_4877:
    /* POP AF */
    /* 2b:4877 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRA */
    /* 2b:4878 */     gb_rra(ctx);
    /* POP HL */
    /* 2b:4879 */     ctx->hl = gb_pop16(ctx);
    /* CCF */
    /* 2b:487a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP BC */
    /* 2b:487b */     ctx->bc = gb_pop16(ctx);
    /* LD A,A */
    /* 2b:487c */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2b:487d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2b:487e */     gb_push16(ctx, 0x487f);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_487f:
    /* LD BC,$00ff */
    /* 2b:487f */     ctx->bc = 0x00ff;
    /* CCF */
    /* 2b:4882 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2b:4883 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4884:
    /* NOP */
    /* 2b:4884 */     /* NOP */
    /* RST $38 */
    /* 2b:4885 */     gb_push16(ctx, 0x4886);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4886:
    /* LD A,$ff */
    /* 2b:4886 */     ctx->a = 0xff;
    /* POP BC */
    /* 2b:4888 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2b:4889 */     ctx->bc = gb_pop16(ctx);
    /* JR 0 */
    /* 2b:488a */     gb_tick(ctx, 12);
    ctx->pc = 0x488c; return;
loc_488c:
    /* LD HL,SP+0 */
    /* 2b:488c */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2b:488e */     gb_push16(ctx, 0x488f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_488f:
    /* LD BC,$0cfb */
    /* 2b:488f */     ctx->bc = 0x0cfb;
    /* ADC A,D */
    /* 2b:4892 */     gb_adc8(ctx, ctx->d);
    /* LD A,L */
    /* 2b:4893 */     ctx->a = ctx->l;
    /* LD B,$f9 */
    /* 2b:4894 */     ctx->b = 0xf9;
    /* INC E */
    /* 2b:4896 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DI */
    /* 2b:4897 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD SP,-9 */
    /* 2b:4898 */     gb_add_sp(ctx, -9);
    /* LD A,B */
    /* 2b:489a */     ctx->a = ctx->b;
    /* LD A,A */
    /* 2b:489b */     ctx->a = ctx->a;
    /* CP L */
    /* 2b:489c */     gb_cp8(ctx, ctx->l);
    /* ADD A,A */
    /* 2b:489d */     gb_add8(ctx, ctx->a);
    /* RRA */
    /* 2b:489e */     gb_rra(ctx);
    /* DEC DE */
    /* 2b:489f */     ctx->de--;
    /* INC HL */
    /* 2b:48a0 */     ctx->hl++;
    ctx->pc = 0x48a1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a1 in bank 43 */
    return;
}

/* Function at 2b:4873 */
void func_2b_4873(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4873: goto loc_4873;
        case 0x487f: goto loc_487f;
        case 0x4884: goto loc_4884;
        case 0x4886: goto loc_4886;
        case 0x488c: goto loc_488c;
        case 0x488f: goto loc_488f;
        default: break;
    }

loc_4873:
    /* DEC SP */
    /* 2b:4873 */     ctx->sp--;
    /* LD B,$79 */
    /* 2b:4874 */     ctx->b = 0x79;
    /* LD C,$f1 */
    /* 2b:4876 */     ctx->c = 0xf1;
    /* RRA */
    /* 2b:4878 */     gb_rra(ctx);
    /* POP HL */
    /* 2b:4879 */     ctx->hl = gb_pop16(ctx);
    /* CCF */
    /* 2b:487a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP BC */
    /* 2b:487b */     ctx->bc = gb_pop16(ctx);
    /* LD A,A */
    /* 2b:487c */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 2b:487d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2b:487e */     gb_push16(ctx, 0x487f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_487f:
    /* LD BC,$00ff */
    /* 2b:487f */     ctx->bc = 0x00ff;
    /* CCF */
    /* 2b:4882 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2b:4883 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4884:
    /* NOP */
    /* 2b:4884 */     /* NOP */
    /* RST $38 */
    /* 2b:4885 */     gb_push16(ctx, 0x4886);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4886:
    /* LD A,$ff */
    /* 2b:4886 */     ctx->a = 0xff;
    /* POP BC */
    /* 2b:4888 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2b:4889 */     ctx->bc = gb_pop16(ctx);
    /* JR 0 */
    /* 2b:488a */     gb_tick(ctx, 12);
    ctx->pc = 0x488c; return;
loc_488c:
    /* LD HL,SP+0 */
    /* 2b:488c */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2b:488e */     gb_push16(ctx, 0x488f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_488f:
    /* LD BC,$0cfb */
    /* 2b:488f */     ctx->bc = 0x0cfb;
    /* ADC A,D */
    /* 2b:4892 */     gb_adc8(ctx, ctx->d);
    /* LD A,L */
    /* 2b:4893 */     ctx->a = ctx->l;
    /* LD B,$f9 */
    /* 2b:4894 */     ctx->b = 0xf9;
    /* INC E */
    /* 2b:4896 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DI */
    /* 2b:4897 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD SP,-9 */
    /* 2b:4898 */     gb_add_sp(ctx, -9);
    /* LD A,B */
    /* 2b:489a */     ctx->a = ctx->b;
    /* LD A,A */
    /* 2b:489b */     ctx->a = ctx->a;
    /* CP L */
    /* 2b:489c */     gb_cp8(ctx, ctx->l);
    /* ADD A,A */
    /* 2b:489d */     gb_add8(ctx, ctx->a);
    /* RRA */
    /* 2b:489e */     gb_rra(ctx);
    /* DEC DE */
    /* 2b:489f */     ctx->de--;
    /* INC HL */
    /* 2b:48a0 */     ctx->hl++;
    ctx->pc = 0x48a1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a1 in bank 43 */
    return;
}

/* Function at 2b:48c7 */
void func_2b_48c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48c7: goto loc_48c7;
        default: break;
    }

loc_48c7:
    /* INC BC */
    /* 2b:48c7 */     ctx->bc++;
    /* LD A,H */
    /* 2b:48c8 */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2b:48c9 */     gb_add8(ctx, ctx->e);
    /* JP $1f3f */
    /* 2b:48ca */     gb_tick(ctx, 16);
    ctx->pc = 0x1f3f; return;
}

/* Function at 2b:494f */
void func_2b_494f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4933: goto loc_4933;
        case 0x4935: goto loc_4935;
        case 0x4937: goto loc_4937;
        case 0x4939: goto loc_4939;
        case 0x493b: goto loc_493b;
        case 0x493d: goto loc_493d;
        case 0x494d: goto loc_494d;
        case 0x494f: goto loc_494f;
        case 0x4951: goto loc_4951;
        case 0x4953: goto loc_4953;
        default: break;
    }

loc_4933:
    /* NOP */
    /* 2b:4933 */     /* NOP */
    /* RST $38 */
    /* 2b:4934 */     gb_push16(ctx, 0x4935);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4935:
    /* NOP */
    /* 2b:4935 */     /* NOP */
    /* RST $38 */
    /* 2b:4936 */     gb_push16(ctx, 0x4937);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4937:
    /* NOP */
    /* 2b:4937 */     /* NOP */
    /* RST $38 */
    /* 2b:4938 */     gb_push16(ctx, 0x4939);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4939:
    /* ADD A,E */
    /* 2b:4939 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2b:493a */     gb_push16(ctx, 0x493b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_493b:
    /* LD A,H */
    /* 2b:493b */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2b:493c */     gb_push16(ctx, 0x493d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_493d:
    /* NOP */
    /* 2b:493d */     /* NOP */
    ctx->pc = 0x493e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x493e in bank 43 */
    return;
loc_494d:
    /* ADD A,B */
    /* 2b:494d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:494e */     gb_push16(ctx, 0x494f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_494f:
    /* ADD A,B */
    /* 2b:494f */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:4950 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4951;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4951:
    /* JR NC,-32 */
    /* 2b:4951 */     if (!ctx->f_c) {
        ctx->pc = 0x4933;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4953;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4953:
    /* JR -8 */
    /* 2b:4953 */     gb_tick(ctx, 12);
    ctx->pc = 0x494d; return;
}

/* Function at 2b:495e */
void func_2b_495e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x495e: goto loc_495e;
        case 0x4984: goto loc_4984;
        case 0x4985: goto loc_4985;
        case 0x4989: goto loc_4989;
        case 0x498b: goto loc_498b;
        case 0x4999: goto loc_4999;
        case 0x499b: goto loc_499b;
        case 0x499d: goto loc_499d;
        default: break;
    }

loc_495e:
    /* LDH A,($FF00+$0f) */
    /* 2b:495e */     ctx->a = gb_read8(ctx, 0xff0f);
    /* INC BC */
    /* 2b:4960 */     ctx->bc++;
    /* INC C */
    /* 2b:4961 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 2b:4962 */     gb_rlca(ctx);
    /* JR 31 */
    /* 2b:4963 */     gb_tick(ctx, 12);
    ctx->pc = 0x4984; return;
loc_4984:
    /* RST $38 */
    /* 2b:4984 */     gb_push16(ctx, 0x4985);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4985:
    /* LD BC,$00ff */
    /* 2b:4985 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 2b:4988 */     gb_push16(ctx, 0x4989);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4989:
    /* NOP */
    /* 2b:4989 */     /* NOP */
    /* RST $38 */
    /* 2b:498a */     gb_push16(ctx, 0x498b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_498b:
    /* NOP */
    /* 2b:498b */     /* NOP */
    /* CCF */
    /* 2b:498c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2b:498d */     /* NOP */
    /* INC SP */
    /* 2b:498e */     ctx->sp++;
    /* NOP */
    /* 2b:498f */     /* NOP */
    /* RRCA */
    /* 2b:4990 */     gb_rrca(ctx);
    /* LD B,$07 */
    /* 2b:4991 */     ctx->b = 0x07;
    /* LD (BC),A */
    /* 2b:4993 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2b:4994 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 2b:4995 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADC A,A */
    /* 2b:4996 */     gb_adc8(ctx, ctx->a);
    /* ADD A,H */
    /* 2b:4997 */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 2b:4998 */     gb_push16(ctx, 0x4999);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4999:
    /* LD A,B */
    /* 2b:4999 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2b:499a */     gb_push16(ctx, 0x499b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_499b:
    /* NOP */
    /* 2b:499b */     /* NOP */
    /* RST $38 */
    /* 2b:499c */     gb_push16(ctx, 0x499d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_499d:
    /* NOP */
    /* 2b:499d */     /* NOP */
    ctx->pc = 0x499e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x499e in bank 43 */
    return;
}

/* Function at 2b:4a92 */
void func_2b_4a92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a92: goto loc_4a92;
        case 0x4aa1: goto loc_4aa1;
        case 0x4aa2: goto loc_4aa2;
        case 0x4aa4: goto loc_4aa4;
        default: break;
    }

loc_4a92:
    /* LD SP,HL */
    /* 2b:4a92 */     ctx->sp = ctx->hl;
    /* LD BC,$01c1 */
    /* 2b:4a93 */     ctx->bc = 0x01c1;
    /* LD BC,$0101 */
    /* 2b:4a96 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 2b:4a99 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2b:4a9c */     /* NOP */
    /* NOP */
    /* 2b:4a9d */     /* NOP */
    /* NOP */
    /* 2b:4a9e */     /* NOP */
    /* NOP */
    /* 2b:4a9f */     /* NOP */
    /* RET NZ */
    /* 2b:4aa0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4aa1;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4aa1:
    /* RET NZ */
    /* 2b:4aa1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4aa2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4aa2:
    /* LD B,C */
    /* 2b:4aa2 */     ctx->b = ctx->c;
    /* RET NZ */
    /* 2b:4aa3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4aa4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4aa4:
    /* POP HL */
    /* 2b:4aa4 */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$1edf */
    /* 2b:4aa5 */     ctx->hl = 0x1edf;
    /* JP $c300 */
    /* 2b:4aa8 */     gb_tick(ctx, 16);
    ctx->pc = 0xc300; return;
}

/* Function at 2b:5100 */
void func_2b_5100(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5100: goto loc_5100;
        case 0x5120: goto loc_5120;
        case 0x5121: goto loc_5121;
        case 0x5122: goto loc_5122;
        case 0x5123: goto loc_5123;
        case 0x5124: goto loc_5124;
        case 0x5129: goto loc_5129;
        case 0x512b: goto loc_512b;
        case 0x512d: goto loc_512d;
        case 0x512e: goto loc_512e;
        case 0x5131: goto loc_5131;
        case 0x5132: goto loc_5132;
        case 0x5142: goto loc_5142;
        case 0x5143: goto loc_5143;
        case 0x5144: goto loc_5144;
        case 0x5149: goto loc_5149;
        case 0x514b: goto loc_514b;
        default: break;
    }

loc_5100:
    /* LD A,A */
    /* 2b:5100 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5101 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5102 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5103 */     ctx->a = ctx->a;
    /* CCF */
    /* 2b:5104 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2b:5105 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC SP */
    /* 2b:5106 */     ctx->sp--;
    /* SCF */
    /* 2b:5107 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD (DE),A */
    /* 2b:5108 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC D */
    /* 2b:5109 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR 20 */
    /* 2b:510a */     gb_tick(ctx, 12);
    ctx->pc = 0x5120; return;
loc_5120:
    /* RET NZ */
    /* 2b:5120 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5121;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5121:
    /* RET NZ */
    /* 2b:5121 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5122;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5122:
    /* RET NZ */
    /* 2b:5122 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5123;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5123:
    /* RET NZ */
    /* 2b:5123 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5124:
    /* AND B */
    /* 2b:5124 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2b:5125 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2b:5126 */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 2b:5127 */     if (!ctx->f_z) {
        ctx->pc = 0x5149;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5129;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5129:
    /* JR NZ,32 */
    /* 2b:5129 */     if (!ctx->f_z) {
        ctx->pc = 0x514b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x512b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_512b:
    /* LD H,B */
    /* 2b:512b */     ctx->h = ctx->b;
    /* RET NZ */
    /* 2b:512c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x512d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_512d:
    /* RET NZ */
    /* 2b:512d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x512e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_512e:
    /* AND B */
    /* 2b:512e */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2b:512f */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2b:5130 */     gb_push16(ctx, 0x5131);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5131:
    /* RST $38 */
    /* 2b:5131 */     gb_push16(ctx, 0x5132);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5132:
    /* LD A,A */
    /* 2b:5132 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5133 */     ctx->a = ctx->a;
    /* RRA */
    /* 2b:5134 */     gb_rra(ctx);
    /* RRA */
    /* 2b:5135 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2b:5136 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:5137 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:5138 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:5139 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 2b:513a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:513b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$06 */
    /* 2b:513c */     ctx->b = 0x06;
    /* LD BC,$ff01 */
    /* 2b:513e */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 2b:5141 */     gb_push16(ctx, 0x5142);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5142:
    /* RST $38 */
    /* 2b:5142 */     gb_push16(ctx, 0x5143);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5143:
    /* RST $38 */
    /* 2b:5143 */     gb_push16(ctx, 0x5144);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5144:
    /* RRA */
    /* 2b:5144 */     gb_rra(ctx);
    /* RRA */
    /* 2b:5145 */     gb_rra(ctx);
    /* LD E,H */
    /* 2b:5146 */     ctx->e = ctx->h;
    /* LD E,H */
    /* 2b:5147 */     ctx->e = ctx->h;
    /* LD C,H */
    /* 2b:5148 */     ctx->c = ctx->h;
    ctx->pc = 0x5149;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5149:
    /* LD C,H */
    /* 2b:5149 */     ctx->c = ctx->h;
    /* LD C,H */
    /* 2b:514a */     ctx->c = ctx->h;
    ctx->pc = 0x514b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_514b:
    /* LD C,H */
    /* 2b:514b */     ctx->c = ctx->h;
    /* NOP */
    /* 2b:514c */     /* NOP */
    /* NOP */
    /* 2b:514d */     /* NOP */
    /* PUSH HL */
    /* 2b:514e */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x514f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x514f in bank 43 */
    return;
}

/* Function at 2b:510c */
void func_2b_510c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x510c: goto loc_510c;
        case 0x5111: goto loc_5111;
        case 0x5112: goto loc_5112;
        case 0x5113: goto loc_5113;
        case 0x5114: goto loc_5114;
        case 0x5117: goto loc_5117;
        default: break;
    }

loc_510c:
    /* LD A,(BC) */
    /* 2b:510c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 2b:510d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$1f */
    /* 2b:510e */     ctx->e = 0x1f;
    /* RST $38 */
    /* 2b:5110 */     gb_push16(ctx, 0x5111);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5111:
    /* RST $38 */
    /* 2b:5111 */     gb_push16(ctx, 0x5112);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5112:
    /* RST $38 */
    /* 2b:5112 */     gb_push16(ctx, 0x5113);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5113:
    /* RST $38 */
    /* 2b:5113 */     gb_push16(ctx, 0x5114);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5114:
    /* JP NZ,$8ae3 */
    /* 2b:5114 */     if (!ctx->f_z) {
        ctx->pc = 0x8ae3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5117;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5117:
    /* RET */
    /* 2b:5117 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2b:5150 */
void func_2b_5150(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5150: goto loc_5150;
        case 0x515f: goto loc_515f;
        case 0x5160: goto loc_5160;
        case 0x5161: goto loc_5161;
        case 0x5162: goto loc_5162;
        case 0x5163: goto loc_5163;
        case 0x5164: goto loc_5164;
        case 0x5171: goto loc_5171;
        case 0x5172: goto loc_5172;
        default: break;
    }

loc_5150:
    /* LD HL,SP+-8 */
    /* 2b:5150 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD HL,SP+-8 */
    /* 2b:5152 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD HL,SP+-8 */
    /* 2b:5154 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD HL,SP+-8 */
    /* 2b:5156 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD (HL),B */
    /* 2b:5158 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 2b:5159 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,B */
    /* 2b:515a */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2b:515b */     ctx->h = ctx->b;
    /* LDH ($FF00+$e0),A */
    /* 2b:515c */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2b:515e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x515f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_515f:
    /* RET NZ */
    /* 2b:515f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5160;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5160:
    /* RST $38 */
    /* 2b:5160 */     gb_push16(ctx, 0x5161);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5161:
    /* RST $38 */
    /* 2b:5161 */     gb_push16(ctx, 0x5162);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5162:
    /* RST $38 */
    /* 2b:5162 */     gb_push16(ctx, 0x5163);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5163:
    /* RST $38 */
    /* 2b:5163 */     gb_push16(ctx, 0x5164);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5164:
    /* LD A,L */
    /* 2b:5164 */     ctx->a = ctx->l;
    /* LD A,E */
    /* 2b:5165 */     ctx->a = ctx->e;
    /* LD A,B */
    /* 2b:5166 */     ctx->a = ctx->b;
    /* LD A,D */
    /* 2b:5167 */     ctx->a = ctx->d;
    /* INC E */
    /* 2b:5168 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(DE) */
    /* 2b:5169 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,$0e */
    /* 2b:516a */     ctx->b = 0x0e;
    /* LD C,$0f */
    /* 2b:516c */     ctx->c = 0x0f;
    /* DEC D */
    /* 2b:516e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC DE */
    /* 2b:516f */     ctx->de--;
    /* RST $38 */
    /* 2b:5170 */     gb_push16(ctx, 0x5171);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5171:
    /* RST $38 */
    /* 2b:5171 */     gb_push16(ctx, 0x5172);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5172:
    /* JP HL */
    /* 2b:5172 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2b:5184 */
void func_2b_5184(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5116: goto loc_5116;
        case 0x5117: goto loc_5117;
        case 0x5184: goto loc_5184;
        case 0x5186: goto loc_5186;
        case 0x518d: goto loc_518d;
        case 0x518e: goto loc_518e;
        case 0x51a1: goto loc_51a1;
        case 0x51a2: goto loc_51a2;
        case 0x51a3: goto loc_51a3;
        case 0x51a4: goto loc_51a4;
        case 0x51a5: goto loc_51a5;
        case 0x51a6: goto loc_51a6;
        case 0x51a7: goto loc_51a7;
        case 0x51a8: goto loc_51a8;
        case 0x51b1: goto loc_51b1;
        case 0x51b2: goto loc_51b2;
        case 0x51b3: goto loc_51b3;
        case 0x51b4: goto loc_51b4;
        case 0x51bb: goto loc_51bb;
        case 0x51bc: goto loc_51bc;
        case 0x51c1: goto loc_51c1;
        case 0x51c2: goto loc_51c2;
        case 0x51c3: goto loc_51c3;
        case 0x51c4: goto loc_51c4;
        case 0x51c5: goto loc_51c5;
        case 0x51d2: goto loc_51d2;
        default: break;
    }

loc_5116:
    /* ADC A,D */
    /* 2b:5116 */     gb_adc8(ctx, ctx->d);
    ctx->pc = 0x5117;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5117:
    /* RET */
    /* 2b:5117 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5184:
    /* JR NC,-112 */
    /* 2b:5184 */     if (!ctx->f_c) {
        ctx->pc = 0x5116;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5186;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5186:
    /* STOP */
    /* 2b:5186 */     gb_stop(ctx);
    /* STOP */
    /* 2b:5188 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 2b:518a */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2b:518c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x518d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_518d:
    /* RET NZ */
    /* 2b:518d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x518e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_518e:
    /* LDH ($FF00+$e0),A */
    /* 2b:518e */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,A */
    /* 2b:5190 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5191 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5192 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5193 */     ctx->a = ctx->a;
    /* CCF */
    /* 2b:5194 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2b:5195 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2b:5196 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2b:5197 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD HL,BC */
    /* 2b:5198 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2b:5199 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2b:519a */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2b:519b */     gb_add16(ctx, ctx->bc);
    /* LD DE,$1911 */
    /* 2b:519c */     ctx->de = 0x1911;
    /* ADD HL,DE */
    /* 2b:519f */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 2b:51a0 */     gb_push16(ctx, 0x51a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a1:
    /* RST $38 */
    /* 2b:51a1 */     gb_push16(ctx, 0x51a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a2:
    /* RST $38 */
    /* 2b:51a2 */     gb_push16(ctx, 0x51a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a3:
    /* RST $38 */
    /* 2b:51a3 */     gb_push16(ctx, 0x51a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a4:
    /* RST $38 */
    /* 2b:51a4 */     gb_push16(ctx, 0x51a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a5:
    /* RST $38 */
    /* 2b:51a5 */     gb_push16(ctx, 0x51a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a6:
    /* RST $38 */
    /* 2b:51a6 */     gb_push16(ctx, 0x51a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a7:
    /* RST $38 */
    /* 2b:51a7 */     gb_push16(ctx, 0x51a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51a8:
    /* LD (HL),E */
    /* 2b:51a8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 2b:51a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),C */
    /* 2b:51aa */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),C */
    /* 2b:51ab */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD SP,$0331 */
    /* 2b:51ac */     ctx->sp = 0x0331;
    /* INC BC */
    /* 2b:51af */     ctx->bc++;
    /* RET NZ */
    /* 2b:51b0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_51b1:
    /* RET NZ */
    /* 2b:51b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b2:
    /* RET NZ */
    /* 2b:51b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b3:
    /* RET NZ */
    /* 2b:51b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b4:
    /* LDH ($FF00+$e0),A */
    /* 2b:51b4 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH ($FF00+$e0),A */
    /* 2b:51b6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH ($FF00+$e0),A */
    /* 2b:51b8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2b:51ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51bb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_51bb:
    /* RET NZ */
    /* 2b:51bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51bc:
    /* ADD A,B */
    /* 2b:51bc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:51bd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:51be */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:51bf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:51c0 */     gb_push16(ctx, 0x51c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51c1:
    /* RST $38 */
    /* 2b:51c1 */     gb_push16(ctx, 0x51c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51c2:
    /* RST $38 */
    /* 2b:51c2 */     gb_push16(ctx, 0x51c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51c3:
    /* RST $38 */
    /* 2b:51c3 */     gb_push16(ctx, 0x51c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51c4:
    /* LD A,L */
    /* 2b:51c4 */     ctx->a = ctx->l;
    ctx->pc = 0x51c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_51c5:
    /* LD A,E */
    /* 2b:51c5 */     ctx->a = ctx->e;
    /* LD A,B */
    /* 2b:51c6 */     ctx->a = ctx->b;
    /* LD A,D */
    /* 2b:51c7 */     ctx->a = ctx->d;
    /* INC E */
    /* 2b:51c8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(DE) */
    /* 2b:51c9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,$0e */
    /* 2b:51ca */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2b:51cc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2b:51cd */     ctx->bc++;
    /* LD BC,$ff01 */
    /* 2b:51ce */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 2b:51d1 */     gb_push16(ctx, 0x51d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d2:
    /* JP HL */
    /* 2b:51d2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2b:5207 */
void func_2b_5207(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51c5: goto loc_51c5;
        case 0x51d2: goto loc_51d2;
        case 0x5207: goto loc_5207;
        case 0x5216: goto loc_5216;
        case 0x5217: goto loc_5217;
        case 0x521c: goto loc_521c;
        case 0x521f: goto loc_521f;
        case 0x5220: goto loc_5220;
        case 0x5223: goto loc_5223;
        case 0x5225: goto loc_5225;
        case 0x5227: goto loc_5227;
        case 0x5228: goto loc_5228;
        case 0x5283: goto loc_5283;
        case 0x52ae: goto loc_52ae;
        case 0x52af: goto loc_52af;
        case 0x52b0: goto loc_52b0;
        case 0x52b1: goto loc_52b1;
        case 0x52b2: goto loc_52b2;
        case 0x52b5: goto loc_52b5;
        case 0x52b6: goto loc_52b6;
        default: break;
    }

loc_51c5:
    /* LD A,E */
    /* 2b:51c5 */     ctx->a = ctx->e;
    /* LD A,B */
    /* 2b:51c6 */     ctx->a = ctx->b;
    /* LD A,D */
    /* 2b:51c7 */     ctx->a = ctx->d;
    /* INC E */
    /* 2b:51c8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(DE) */
    /* 2b:51c9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,$0e */
    /* 2b:51ca */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2b:51cc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2b:51cd */     ctx->bc++;
    /* LD BC,$ff01 */
    /* 2b:51ce */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 2b:51d1 */     gb_push16(ctx, 0x51d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d2:
    /* JP HL */
    /* 2b:51d2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5207:
    /* INC HL */
    /* 2b:5207 */     ctx->hl++;
    /* LD L,E */
    /* 2b:5208 */     ctx->l = ctx->e;
    /* LD (HL),A */
    /* 2b:5209 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,A */
    /* 2b:520a */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:520b */     ctx->a = ctx->a;
    /* RRA */
    /* 2b:520c */     gb_rra(ctx);
    /* JR 7 */
    /* 2b:520d */     gb_tick(ctx, 12);
    ctx->pc = 0x5216; return;
loc_5216:
    /* RST $08 */
    /* 2b:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* SCF */
    /* 2b:5217 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD SP,$c0cf */
    /* 2b:5218 */     ctx->sp = 0xc0cf;
    /* RST $38 */
    /* 2b:521b */     gb_push16(ctx, 0x521c);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521c:
    /* CP A */
    /* 2b:521c */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2b:521d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2b:521e */     gb_push16(ctx, 0x521f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521f:
    /* RST $38 */
    /* 2b:521f */     gb_push16(ctx, 0x5220);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5220:
    /* LD H,B */
    /* 2b:5220 */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 2b:5221 */     if (!ctx->f_z) {
        ctx->pc = 0x5283;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5223:
    /* JR NZ,-96 */
    /* 2b:5223 */     if (!ctx->f_z) {
        ctx->pc = 0x51c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5225;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5225:
    /* LD H,B */
    /* 2b:5225 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 2b:5226 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5227;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5227:
    /* RET NZ */
    /* 2b:5227 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5228;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5228:
    /* LDH ($FF00+$e0),A */
    /* 2b:5228 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 2b:522a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* OR B */
    /* 2b:522c */     gb_or8(ctx, ctx->b);
    /* OR B */
    /* 2b:522d */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 2b:522e */     /* NOP */
    /* NOP */
    /* 2b:522f */     /* NOP */
    /* INC BC */
    /* 2b:5230 */     ctx->bc++;
    /* LD (BC),A */
    /* 2b:5231 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:5232 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:5233 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2b:5234 */     ctx->bc++;
    /* LD (BC),A */
    /* 2b:5235 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2b:5236 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2b:5239 */     /* NOP */
    /* NOP */
    /* 2b:523a */     /* NOP */
    /* NOP */
    /* 2b:523b */     /* NOP */
    /* NOP */
    /* 2b:523c */     /* NOP */
    /* NOP */
    /* 2b:523d */     /* NOP */
    /* NOP */
    /* 2b:523e */     /* NOP */
    /* NOP */
    /* 2b:523f */     /* NOP */
    /* SCF */
    /* 2b:5240 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2b:5241 */     gb_rra(ctx);
    /* RLA */
    /* 2b:5242 */     gb_rla(ctx);
    /* RRA */
    /* 2b:5243 */     gb_rra(ctx);
    /* INC SP */
    /* 2b:5244 */     ctx->sp++;
    /* RRA */
    /* 2b:5245 */     gb_rra(ctx);
    ctx->pc = 0x5246;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5246 in bank 43 */
    return;
loc_5283:
    /* LDH A,($FF00+$50) */
    /* 2b:5283 */     ctx->a = gb_read8(ctx, 0xff50);
    /* OR B */
    /* 2b:5285 */     gb_or8(ctx, ctx->b);
    /* OR B */
    /* 2b:5286 */     gb_or8(ctx, ctx->b);
    /* STOP */
    /* 2b:5287 */     gb_stop(ctx);
    /* CP B */
    /* 2b:5289 */     gb_cp8(ctx, ctx->b);
    /* LD HL,SP+-8 */
    /* 2b:528a */     gb_ld_hl_sp_n(ctx, -8);
    /* LDH ($FF00+$60),A */
    /* 2b:528c */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 2b:528e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:528f */     gb_add8(ctx, ctx->b);
    /* LD ($0608),SP */
    /* 2b:5290 */     gb_write16(ctx, 0x0608, ctx->sp);
    /* LD B,$01 */
    /* 2b:5293 */     ctx->b = 0x01;
    /* LD BC,$0101 */
    /* 2b:5295 */     ctx->bc = 0x0101;
    /* LD BC,$0701 */
    /* 2b:5298 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 2b:529b */     gb_rlca(ctx);
    /* RRA */
    /* 2b:529c */     gb_rra(ctx);
    /* JR 15 */
    /* 2b:529d */     gb_tick(ctx, 12);
    ctx->pc = 0x52ae; return;
loc_52ae:
    /* RST $38 */
    /* 2b:52ae */     gb_push16(ctx, 0x52af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52af:
    /* RST $38 */
    /* 2b:52af */     gb_push16(ctx, 0x52b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b0:
    /* RET NZ */
    /* 2b:52b0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52b1:
    /* RET NZ */
    /* 2b:52b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52b2:
    /* CP $fe */
    /* 2b:52b2 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2b:52b4 */     gb_push16(ctx, 0x52b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b5:
    /* RST $38 */
    /* 2b:52b5 */     gb_push16(ctx, 0x52b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b6:
    /* CP $fe */
    /* 2b:52b6 */     gb_cp8(ctx, 0xfe);
    ctx->pc = 0x52b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x52b8 in bank 43 */
    return;
}

/* Function at 2b:525e */
void func_2b_525e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x525e: goto loc_525e;
        case 0x5272: goto loc_5272;
        case 0x5274: goto loc_5274;
        case 0x5275: goto loc_5275;
        case 0x5277: goto loc_5277;
        case 0x527a: goto loc_527a;
        case 0x527c: goto loc_527c;
        case 0x527d: goto loc_527d;
        case 0x5280: goto loc_5280;
        case 0x52ae: goto loc_52ae;
        case 0x52af: goto loc_52af;
        case 0x52b0: goto loc_52b0;
        case 0x52b1: goto loc_52b1;
        case 0x52b2: goto loc_52b2;
        case 0x52b5: goto loc_52b5;
        case 0x52b6: goto loc_52b6;
        default: break;
    }

loc_525e:
    /* LDH ($FF00+$e0),A */
    /* 2b:525e */     gb_write8(ctx, 0xffe0, ctx->a);
    /* DEC DE */
    /* 2b:5260 */     ctx->de--;
    /* LD DE,$111b */
    /* 2b:5261 */     ctx->de = 0x111b;
    /* DEC D */
    /* 2b:5264 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC DE */
    /* 2b:5265 */     ctx->de--;
    /* RRCA */
    /* 2b:5266 */     gb_rrca(ctx);
    /* RRCA */
    /* 2b:5267 */     gb_rrca(ctx);
    /* LD E,$1f */
    /* 2b:5268 */     ctx->e = 0x1f;
    /* INC A */
    /* 2b:526a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 2b:526b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* SCF */
    /* 2b:526c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 2b:526d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC BC */
    /* 2b:526e */     ctx->bc++;
    /* INC BC */
    /* 2b:526f */     ctx->bc++;
    /* OR E */
    /* 2b:5270 */     gb_or8(ctx, ctx->e);
    /* RST $38 */
    /* 2b:5271 */     gb_push16(ctx, 0x5272);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5272:
    /* OR E */
    /* 2b:5272 */     gb_or8(ctx, ctx->e);
    /* RST $38 */
    /* 2b:5273 */     gb_push16(ctx, 0x5274);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5274:
    /* RST $08 */
    /* 2b:5274 */     gb_push16(ctx, 0x5275);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5275:
    /* OR E */
    /* 2b:5275 */     gb_or8(ctx, ctx->e);
    /* RST $08 */
    /* 2b:5276 */     gb_push16(ctx, 0x5277);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5277:
    /* OR E */
    /* 2b:5277 */     gb_or8(ctx, ctx->e);
    /* INC SP */
    /* 2b:5278 */     ctx->sp++;
    /* RST $08 */
    /* 2b:5279 */     gb_push16(ctx, 0x527a);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_527a:
    /* RRCA */
    /* 2b:527a */     gb_rrca(ctx);
    /* RST $38 */
    /* 2b:527b */     gb_push16(ctx, 0x527c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_527c:
    /* RST $28 */
    /* 2b:527c */     gb_push16(ctx, 0x527d);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_527d:
    /* LDH A,($FF00+$ff) */
    /* 2b:527d */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $38 */
    /* 2b:527f */     gb_push16(ctx, 0x5280);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5280:
    /* LDH A,($FF00+$f0) */
    /* 2b:5280 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LDH A,($FF00+$f0) */
    /* 2b:5282 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD D,B */
    /* 2b:5284 */     ctx->d = ctx->b;
    /* OR B */
    /* 2b:5285 */     gb_or8(ctx, ctx->b);
    /* OR B */
    /* 2b:5286 */     gb_or8(ctx, ctx->b);
    /* STOP */
    /* 2b:5287 */     gb_stop(ctx);
    /* CP B */
    /* 2b:5289 */     gb_cp8(ctx, ctx->b);
    /* LD HL,SP+-8 */
    /* 2b:528a */     gb_ld_hl_sp_n(ctx, -8);
    /* LDH ($FF00+$60),A */
    /* 2b:528c */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 2b:528e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:528f */     gb_add8(ctx, ctx->b);
    /* LD ($0608),SP */
    /* 2b:5290 */     gb_write16(ctx, 0x0608, ctx->sp);
    /* LD B,$01 */
    /* 2b:5293 */     ctx->b = 0x01;
    /* LD BC,$0101 */
    /* 2b:5295 */     ctx->bc = 0x0101;
    /* LD BC,$0701 */
    /* 2b:5298 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 2b:529b */     gb_rlca(ctx);
    /* RRA */
    /* 2b:529c */     gb_rra(ctx);
    /* JR 15 */
    /* 2b:529d */     gb_tick(ctx, 12);
    ctx->pc = 0x52ae; return;
loc_52ae:
    /* RST $38 */
    /* 2b:52ae */     gb_push16(ctx, 0x52af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52af:
    /* RST $38 */
    /* 2b:52af */     gb_push16(ctx, 0x52b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b0:
    /* RET NZ */
    /* 2b:52b0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52b1:
    /* RET NZ */
    /* 2b:52b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52b2:
    /* CP $fe */
    /* 2b:52b2 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2b:52b4 */     gb_push16(ctx, 0x52b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b5:
    /* RST $38 */
    /* 2b:52b5 */     gb_push16(ctx, 0x52b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b6:
    /* CP $fe */
    /* 2b:52b6 */     gb_cp8(ctx, 0xfe);
    ctx->pc = 0x52b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x52b8 in bank 43 */
    return;
}

/* Function at 2b:52d8 */
void func_2b_52d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52d8: goto loc_52d8;
        case 0x52da: goto loc_52da;
        case 0x52db: goto loc_52db;
        case 0x52dc: goto loc_52dc;
        case 0x52dd: goto loc_52dd;
        case 0x52de: goto loc_52de;
        case 0x52df: goto loc_52df;
        case 0x52e0: goto loc_52e0;
        case 0x52e1: goto loc_52e1;
        case 0x52e2: goto loc_52e2;
        case 0x5319: goto loc_5319;
        case 0x531a: goto loc_531a;
        case 0x531b: goto loc_531b;
        case 0x531c: goto loc_531c;
        case 0x531d: goto loc_531d;
        case 0x531e: goto loc_531e;
        case 0x531f: goto loc_531f;
        case 0x5320: goto loc_5320;
        default: break;
    }

loc_52d8:
    /* SBC A,C */
    /* 2b:52d8 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2b:52d9 */     gb_push16(ctx, 0x52da);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52da:
    /* RST $20 */
    /* 2b:52da */     gb_push16(ctx, 0x52db);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52db:
    /* RST $38 */
    /* 2b:52db */     gb_push16(ctx, 0x52dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52dc:
    /* RST $38 */
    /* 2b:52dc */     gb_push16(ctx, 0x52dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52dd:
    /* JR -1 */
    /* 2b:52dd */     gb_tick(ctx, 12);
    ctx->pc = 0x52de; return;
loc_52de:
    /* RST $38 */
    /* 2b:52de */     gb_push16(ctx, 0x52df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52df:
    /* RST $38 */
    /* 2b:52df */     gb_push16(ctx, 0x52e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e0:
    /* RET NZ */
    /* 2b:52e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52e1:
    /* RET NZ */
    /* 2b:52e1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52e2:
    /* LDH ($FF00+$e0),A */
    /* 2b:52e2 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD D,B */
    /* 2b:52e4 */     ctx->d = ctx->b;
    /* OR B */
    /* 2b:52e5 */     gb_or8(ctx, ctx->b);
    /* OR B */
    /* 2b:52e6 */     gb_or8(ctx, ctx->b);
    /* STOP */
    /* 2b:52e7 */     gb_stop(ctx);
    /* CP B */
    /* 2b:52e9 */     gb_cp8(ctx, ctx->b);
    /* LD HL,SP+-8 */
    /* 2b:52ea */     gb_ld_hl_sp_n(ctx, -8);
    /* LDH ($FF00+$60),A */
    /* 2b:52ec */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 2b:52ee */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:52ef */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:52f0 */     /* NOP */
    /* NOP */
    /* 2b:52f1 */     /* NOP */
    /* NOP */
    /* 2b:52f2 */     /* NOP */
    /* NOP */
    /* 2b:52f3 */     /* NOP */
    /* NOP */
    /* 2b:52f4 */     /* NOP */
    /* NOP */
    /* 2b:52f5 */     /* NOP */
    /* NOP */
    /* 2b:52f6 */     /* NOP */
    /* NOP */
    /* 2b:52f7 */     /* NOP */
    /* NOP */
    /* 2b:52f8 */     /* NOP */
    /* NOP */
    /* 2b:52f9 */     /* NOP */
    /* NOP */
    /* 2b:52fa */     /* NOP */
    /* NOP */
    /* 2b:52fb */     /* NOP */
    /* NOP */
    /* 2b:52fc */     /* NOP */
    /* NOP */
    /* 2b:52fd */     /* NOP */
    /* NOP */
    /* 2b:52fe */     /* NOP */
    /* NOP */
    /* 2b:52ff */     /* NOP */
    /* NOP */
    /* 2b:5300 */     /* NOP */
    /* NOP */
    /* 2b:5301 */     /* NOP */
    /* NOP */
    /* 2b:5302 */     /* NOP */
    /* NOP */
    /* 2b:5303 */     /* NOP */
    /* RRCA */
    /* 2b:5304 */     gb_rrca(ctx);
    /* RRCA */
    /* 2b:5305 */     gb_rrca(ctx);
    /* LD A,$3e */
    /* 2b:5306 */     ctx->a = 0x3e;
    /* LD A,H */
    /* 2b:5308 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2b:5309 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2b:530a */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2b:530b */     ctx->a = ctx->h;
    /* LD A,A */
    /* 2b:530c */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:530d */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:530e */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:530f */     ctx->a = ctx->a;
    /* NOP */
    /* 2b:5310 */     /* NOP */
    /* NOP */
    /* 2b:5311 */     /* NOP */
    /* NOP */
    /* 2b:5312 */     /* NOP */
    /* NOP */
    /* 2b:5313 */     /* NOP */
    /* RRA */
    /* 2b:5314 */     gb_rra(ctx);
    /* RRA */
    /* 2b:5315 */     gb_rra(ctx);
    /* LD A,A */
    /* 2b:5316 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:5317 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2b:5318 */     gb_push16(ctx, 0x5319);
    ctx->pc = 0x38;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5319:
    /* RST $38 */
    /* 2b:5319 */     gb_push16(ctx, 0x531a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531a:
    /* RST $38 */
    /* 2b:531a */     gb_push16(ctx, 0x531b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531b:
    /* RST $38 */
    /* 2b:531b */     gb_push16(ctx, 0x531c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531c:
    /* RST $38 */
    /* 2b:531c */     gb_push16(ctx, 0x531d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531d:
    /* RST $38 */
    /* 2b:531d */     gb_push16(ctx, 0x531e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531e:
    /* RST $38 */
    /* 2b:531e */     gb_push16(ctx, 0x531f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531f:
    /* RST $38 */
    /* 2b:531f */     gb_push16(ctx, 0x5320);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5320:
    /* NOP */
    /* 2b:5320 */     /* NOP */
    /* NOP */
    /* 2b:5321 */     /* NOP */
    /* NOP */
    /* 2b:5322 */     /* NOP */
    /* NOP */
    /* 2b:5323 */     /* NOP */
    /* ADD A,B */
    /* 2b:5324 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:5325 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 2b:5326 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 2b:5328 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD HL,SP+-8 */
    /* 2b:532a */     gb_ld_hl_sp_n(ctx, -8);
    ctx->pc = 0x532c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x532c in bank 43 */
    return;
}

/* Function at 2b:568b */
void func_2b_568b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x568b: goto loc_568b;
        case 0x5690: goto loc_5690;
        case 0x5691: goto loc_5691;
        case 0x5692: goto loc_5692;
        case 0x5697: goto loc_5697;
        case 0x5699: goto loc_5699;
        case 0x569a: goto loc_569a;
        case 0x569b: goto loc_569b;
        case 0x569d: goto loc_569d;
        case 0x56a0: goto loc_56a0;
        case 0x56a1: goto loc_56a1;
        case 0x56a9: goto loc_56a9;
        case 0x56ae: goto loc_56ae;
        case 0x56af: goto loc_56af;
        case 0x56b0: goto loc_56b0;
        case 0x56b1: goto loc_56b1;
        case 0x56b3: goto loc_56b3;
        case 0x56b7: goto loc_56b7;
        default: break;
    }

loc_568b:
    /* LD (HL-),A */
    /* 2b:568b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:568b */     ctx->hl--;
    /* CP H */
    /* 2b:568c */     gb_cp8(ctx, ctx->h);
    /* LD C,A */
    /* 2b:568d */     ctx->c = ctx->a;
    /* INC BC */
    /* 2b:568e */     ctx->bc++;
    /* RST $38 */
    /* 2b:568f */     gb_push16(ctx, 0x5690);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5690:
    /* RST $38 */
    /* 2b:5690 */     gb_push16(ctx, 0x5691);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5691:
    /* RET NZ */
    /* 2b:5691 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5692;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5692:
    /* CP $31 */
    /* 2b:5692 */     gb_cp8(ctx, 0x31);
    /* CALL C,$bf2f */
    /* 2b:5694 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5697);
        ctx->pc = 0xbf2f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5697;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5697:
    /* LD (HL),E */
    /* 2b:5697 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $28 */
    /* 2b:5698 */     gb_push16(ctx, 0x5699);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5699:
    /* RET NC */
    /* 2b:5699 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x569a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_569a:
    /* RST $30 */
    /* 2b:569a */     gb_push16(ctx, 0x569b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_569b:
    /* JR C,-3 */
    /* 2b:569b */     if (ctx->f_c) {
        ctx->pc = 0x569a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x569d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_569d:
    /* LD C,$1b */
    /* 2b:569d */     ctx->c = 0x1b;
    /* RST $20 */
    /* 2b:569f */     gb_push16(ctx, 0x56a0);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a0:
    /* RST $38 */
    /* 2b:56a0 */     gb_push16(ctx, 0x56a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a1:
    /* NOP */
    /* 2b:56a1 */     /* NOP */
    /* NOP */
    /* 2b:56a2 */     /* NOP */
    /* NOP */
    /* 2b:56a3 */     /* NOP */
    /* RRCA */
    /* 2b:56a4 */     gb_rrca(ctx);
    /* NOP */
    /* 2b:56a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2b:56a6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2b:56a8 */     gb_push16(ctx, 0x56a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a9:
    /* INC BC */
    /* 2b:56a9 */     ctx->bc++;
    /* RRCA */
    /* 2b:56aa */     gb_rrca(ctx);
    /* INC C */
    /* 2b:56ab */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 2b:56ac */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,-1 */
    /* 2b:56ad */     if (ctx->f_c) {
        ctx->pc = 0x56ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56af;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_56af; /* fallthrough */
loc_56ae:
    /* RST $38 */
    /* 2b:56ae */     gb_push16(ctx, 0x56af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56af:
    /* RST $00 */
    /* 2b:56af */     gb_push16(ctx, 0x56b0);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b0:
    /* RST $38 */
    /* 2b:56b0 */     gb_push16(ctx, 0x56b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b1:
    /* INC BC */
    /* 2b:56b1 */     ctx->bc++;
    /* RST $38 */
    /* 2b:56b2 */     gb_push16(ctx, 0x56b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b3:
    /* INC C */
    /* 2b:56b3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 2b:56b4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC A */
    /* 2b:56b5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2b:56b6 */     gb_push16(ctx, 0x56b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b7:
    /* JP $c0ff */
    /* 2b:56b7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc0ff; return;
}

/* Function at 2b:5800 */
void func_2b_5800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5800: goto loc_5800;
        case 0x5804: goto loc_5804;
        case 0x5805: goto loc_5805;
        case 0x5806: goto loc_5806;
        case 0x5808: goto loc_5808;
        case 0x580a: goto loc_580a;
        case 0x580b: goto loc_580b;
        case 0x580c: goto loc_580c;
        case 0x5810: goto loc_5810;
        case 0x5811: goto loc_5811;
        case 0x5813: goto loc_5813;
        case 0x5818: goto loc_5818;
        case 0x581c: goto loc_581c;
        case 0x5821: goto loc_5821;
        case 0x5825: goto loc_5825;
        case 0x5826: goto loc_5826;
        case 0x5829: goto loc_5829;
        case 0x5831: goto loc_5831;
        case 0x5835: goto loc_5835;
        case 0x5836: goto loc_5836;
        case 0x5838: goto loc_5838;
        case 0x583a: goto loc_583a;
        case 0x583b: goto loc_583b;
        case 0x583c: goto loc_583c;
        case 0x583e: goto loc_583e;
        case 0x5840: goto loc_5840;
        case 0x5841: goto loc_5841;
        default: break;
    }

loc_5800:
    /* EI */
    /* 2b:5800 */     ctx->ime_pending = 1;
    /* LD (HL),$1f */
    /* 2b:5801 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* RST $38 */
    /* 2b:5803 */     gb_push16(ctx, 0x5804);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5804:
    /* JR -1 */
    /* 2b:5804 */     gb_tick(ctx, 12);
    ctx->pc = 0x5805; return;
loc_5805:
    /* RST $38 */
    /* 2b:5805 */     gb_push16(ctx, 0x5806);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5806:
    /* INC (HL) */
    /* 2b:5806 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5807 */     gb_push16(ctx, 0x5808);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5808:
    /* INC (HL) */
    /* 2b:5808 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5809 */     gb_push16(ctx, 0x580a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_580a:
    /* JR -1 */
    /* 2b:580a */     gb_tick(ctx, 12);
    ctx->pc = 0x580b; return;
loc_580b:
    /* RST $38 */
    /* 2b:580b */     gb_push16(ctx, 0x580c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_580c:
    /* LD BC,$01ff */
    /* 2b:580c */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:580f */     gb_push16(ctx, 0x5810);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5810:
    /* RST $38 */
    /* 2b:5810 */     gb_push16(ctx, 0x5811);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5811:
    /* NOP */
    /* 2b:5811 */     /* NOP */
    /* RST $18 */
    /* 2b:5812 */     gb_push16(ctx, 0x5813);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5813:
    /* AND B */
    /* 2b:5813 */     gb_and8(ctx, ctx->b);
    /* LD A,E */
    /* 2b:5814 */     ctx->a = ctx->e;
    /* EI */
    /* 2b:5815 */     ctx->ime_pending = 1;
    /* CCF */
    /* 2b:5816 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2b:5817 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5818:
    /* ADC A,(HL) */
    /* 2b:5818 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,(HL) */
    /* 2b:5819 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* EI */
    /* 2b:581a */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2b:581b */     gb_push16(ctx, 0x581c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_581c:
    /* LD SP,HL */
    /* 2b:581c */     ctx->sp = ctx->hl;
    /* RRCA */
    /* 2b:581d */     gb_rrca(ctx);
    /* LD HL,SP+-1 */
    /* 2b:581e */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $38 */
    /* 2b:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* STOP */
    /* 2b:5821 */     gb_stop(ctx);
    /* CP A */
    /* 2b:5823 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 2b:5824 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5825;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5825:
    /* RST $08 */
    /* 2b:5825 */     gb_push16(ctx, 0x5826);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5826:
    /* CALL Z,$3c4f */
    /* 2b:5826 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5829);
        ctx->pc = 0x3c4f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5829;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5829:
    /* SCF */
    /* 2b:5829 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD HL,SP+-1 */
    /* 2b:582a */     gb_ld_hl_sp_n(ctx, -1);
    /* LD HL,SP+15 */
    /* 2b:582c */     gb_ld_hl_sp_n(ctx, 15);
    /* LD HL,SP+-1 */
    /* 2b:582e */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $38 */
    /* 2b:5830 */     gb_push16(ctx, 0x5831);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5831:
    /* LD BC,$ff00 */
    /* 2b:5831 */     ctx->bc = 0xff00;
    /* JR -1 */
    /* 2b:5834 */     gb_tick(ctx, 12);
    ctx->pc = 0x5835; return;
loc_5835:
    /* RST $38 */
    /* 2b:5835 */     gb_push16(ctx, 0x5836);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5836:
    /* INC (HL) */
    /* 2b:5836 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5837 */     gb_push16(ctx, 0x5838);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5838:
    /* INC (HL) */
    /* 2b:5838 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5839 */     gb_push16(ctx, 0x583a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583a:
    /* JR -1 */
    /* 2b:583a */     gb_tick(ctx, 12);
    ctx->pc = 0x583b; return;
loc_583b:
    /* RST $38 */
    /* 2b:583b */     gb_push16(ctx, 0x583c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583c:
    /* NOP */
    /* 2b:583c */     /* NOP */
    /* RST $38 */
    /* 2b:583d */     gb_push16(ctx, 0x583e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583e:
    /* NOP */
    /* 2b:583e */     /* NOP */
    /* RST $38 */
    /* 2b:583f */     gb_push16(ctx, 0x5840);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5840:
    /* RST $30 */
    /* 2b:5840 */     gb_push16(ctx, 0x5841);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5841:
    /* DEC DE */
    /* 2b:5841 */     ctx->de--;
    ctx->pc = 0x5842;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5842 in bank 43 */
    return;
}

/* Function at 2b:580e */
void func_2b_580e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x580e: goto loc_580e;
        case 0x5811: goto loc_5811;
        case 0x5813: goto loc_5813;
        case 0x5818: goto loc_5818;
        case 0x581c: goto loc_581c;
        case 0x5821: goto loc_5821;
        case 0x5825: goto loc_5825;
        case 0x5826: goto loc_5826;
        case 0x5829: goto loc_5829;
        case 0x5831: goto loc_5831;
        case 0x5835: goto loc_5835;
        case 0x5836: goto loc_5836;
        case 0x5838: goto loc_5838;
        case 0x583a: goto loc_583a;
        case 0x583b: goto loc_583b;
        case 0x583c: goto loc_583c;
        case 0x583e: goto loc_583e;
        case 0x5840: goto loc_5840;
        case 0x5841: goto loc_5841;
        default: break;
    }

loc_580e:
    /* LD BC,$ffff */
    /* 2b:580e */     ctx->bc = 0xffff;
    ctx->pc = 0x5811;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5811:
    /* NOP */
    /* 2b:5811 */     /* NOP */
    /* RST $18 */
    /* 2b:5812 */     gb_push16(ctx, 0x5813);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5813:
    /* AND B */
    /* 2b:5813 */     gb_and8(ctx, ctx->b);
    /* LD A,E */
    /* 2b:5814 */     ctx->a = ctx->e;
    /* EI */
    /* 2b:5815 */     ctx->ime_pending = 1;
    /* CCF */
    /* 2b:5816 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2b:5817 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5818:
    /* ADC A,(HL) */
    /* 2b:5818 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,(HL) */
    /* 2b:5819 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* EI */
    /* 2b:581a */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2b:581b */     gb_push16(ctx, 0x581c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_581c:
    /* LD SP,HL */
    /* 2b:581c */     ctx->sp = ctx->hl;
    /* RRCA */
    /* 2b:581d */     gb_rrca(ctx);
    /* LD HL,SP+-1 */
    /* 2b:581e */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $38 */
    /* 2b:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* STOP */
    /* 2b:5821 */     gb_stop(ctx);
    /* CP A */
    /* 2b:5823 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 2b:5824 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5825;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5825:
    /* RST $08 */
    /* 2b:5825 */     gb_push16(ctx, 0x5826);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5826:
    /* CALL Z,$3c4f */
    /* 2b:5826 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5829);
        ctx->pc = 0x3c4f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5829;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5829:
    /* SCF */
    /* 2b:5829 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD HL,SP+-1 */
    /* 2b:582a */     gb_ld_hl_sp_n(ctx, -1);
    /* LD HL,SP+15 */
    /* 2b:582c */     gb_ld_hl_sp_n(ctx, 15);
    /* LD HL,SP+-1 */
    /* 2b:582e */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $38 */
    /* 2b:5830 */     gb_push16(ctx, 0x5831);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5831:
    /* LD BC,$ff00 */
    /* 2b:5831 */     ctx->bc = 0xff00;
    /* JR -1 */
    /* 2b:5834 */     gb_tick(ctx, 12);
    ctx->pc = 0x5835; return;
loc_5835:
    /* RST $38 */
    /* 2b:5835 */     gb_push16(ctx, 0x5836);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5836:
    /* INC (HL) */
    /* 2b:5836 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5837 */     gb_push16(ctx, 0x5838);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5838:
    /* INC (HL) */
    /* 2b:5838 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5839 */     gb_push16(ctx, 0x583a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583a:
    /* JR -1 */
    /* 2b:583a */     gb_tick(ctx, 12);
    ctx->pc = 0x583b; return;
loc_583b:
    /* RST $38 */
    /* 2b:583b */     gb_push16(ctx, 0x583c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583c:
    /* NOP */
    /* 2b:583c */     /* NOP */
    /* RST $38 */
    /* 2b:583d */     gb_push16(ctx, 0x583e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_583e:
    /* NOP */
    /* 2b:583e */     /* NOP */
    /* RST $38 */
    /* 2b:583f */     gb_push16(ctx, 0x5840);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5840:
    /* RST $30 */
    /* 2b:5840 */     gb_push16(ctx, 0x5841);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5841:
    /* DEC DE */
    /* 2b:5841 */     ctx->de--;
    ctx->pc = 0x5842;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5842 in bank 43 */
    return;
}

/* Function at 2b:595a */
void func_2b_595a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x595a: goto loc_595a;
        case 0x595d: goto loc_595d;
        case 0x5962: goto loc_5962;
        default: break;
    }

loc_595a:
    /* LD B,H */
    /* 2b:595a */     ctx->b = ctx->h;
    /* CP E */
    /* 2b:595b */     gb_cp8(ctx, ctx->e);
    /* RST $38 */
    /* 2b:595c */     gb_push16(ctx, 0x595d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_595d:
    /* NOP */
    /* 2b:595d */     /* NOP */
    /* LD DE,$ffee */
    /* 2b:595e */     ctx->de = 0xffee;
    /* RST $38 */
    /* 2b:5961 */     gb_push16(ctx, 0x5962);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5962:
    /* ADD A,C */
    /* 2b:5962 */     gb_add8(ctx, ctx->c);
    /* JP $ffff */
    /* 2b:5963 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2b:5a45 */
void func_2b_5a45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a45: goto loc_5a45;
        case 0x5a49: goto loc_5a49;
        case 0x5a4c: goto loc_5a4c;
        case 0x5a4d: goto loc_5a4d;
        case 0x5a51: goto loc_5a51;
        case 0x5a55: goto loc_5a55;
        case 0x5a5d: goto loc_5a5d;
        default: break;
    }

loc_5a45:
    /* RRCA */
    /* 2b:5a45 */     gb_rrca(ctx);
    /* ADC A,A */
    /* 2b:5a46 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 2b:5a47 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2b:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* RRCA */
    /* 2b:5a49 */     gb_rrca(ctx);
    /* CPL */
    /* 2b:5a4a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $18 */
    /* 2b:5a4b */     gb_push16(ctx, 0x5a4c);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a4c:
    /* RST $38 */
    /* 2b:5a4c */     gb_push16(ctx, 0x5a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a4d:
    /* RRCA */
    /* 2b:5a4d */     gb_rrca(ctx);
    /* ADC A,A */
    /* 2b:5a4e */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 2b:5a4f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2b:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* LDH A,($FF00+$f4) */
    /* 2b:5a51 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 2b:5a53 */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2b:5a54 */     gb_push16(ctx, 0x5a55);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a55:
    /* LDH A,($FF00+$f1) */
    /* 2b:5a55 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $ff */
    /* 2b:5a57 */     gb_cp8(ctx, 0xff);
    /* LDH A,($FF00+$f4) */
    /* 2b:5a59 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 2b:5a5b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2b:5a5c */     gb_push16(ctx, 0x5a5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a5d:
    /* LDH A,($FF00+$f1) */
    /* 2b:5a5d */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $bd */
    /* 2b:5a5f */     gb_cp8(ctx, 0xbd);
    /* JP $dfa1 */
    /* 2b:5a61 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 2b:5a66 */
void func_2b_5a66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a66: goto loc_5a66;
        default: break;
    }

loc_5a66:
    /* ADD A,L */
    /* 2b:5a66 */     gb_add8(ctx, ctx->l);
    /* EI */
    /* 2b:5a67 */     ctx->ime_pending = 1;
    /* CP L */
    /* 2b:5a68 */     gb_cp8(ctx, ctx->l);
    /* JP $dfa1 */
    /* 2b:5a69 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 2b:5e04 */
void func_2b_5e04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e04: goto loc_5e04;
        case 0x5e06: goto loc_5e06;
        case 0x5e08: goto loc_5e08;
        case 0x5e09: goto loc_5e09;
        case 0x5e0a: goto loc_5e0a;
        case 0x5e0c: goto loc_5e0c;
        case 0x5e0d: goto loc_5e0d;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e0f: goto loc_5e0f;
        case 0x5e10: goto loc_5e10;
        case 0x5e11: goto loc_5e11;
        case 0x5e14: goto loc_5e14;
        case 0x5e15: goto loc_5e15;
        case 0x5e16: goto loc_5e16;
        case 0x5e18: goto loc_5e18;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1c: goto loc_5e1c;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e20: goto loc_5e20;
        case 0x5e21: goto loc_5e21;
        case 0x5e23: goto loc_5e23;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e28: goto loc_5e28;
        case 0x5e29: goto loc_5e29;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2c: goto loc_5e2c;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e52: goto loc_5e52;
        case 0x5e54: goto loc_5e54;
        case 0x5e56: goto loc_5e56;
        case 0x5e58: goto loc_5e58;
        case 0x5e5a: goto loc_5e5a;
        case 0x5e5c: goto loc_5e5c;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e60: goto loc_5e60;
        case 0x5e67: goto loc_5e67;
        case 0x5e69: goto loc_5e69;
        case 0x5e6b: goto loc_5e6b;
        case 0x5e6d: goto loc_5e6d;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e71: goto loc_5e71;
        case 0x5e72: goto loc_5e72;
        case 0x5e76: goto loc_5e76;
        case 0x5e7a: goto loc_5e7a;
        case 0x5e7e: goto loc_5e7e;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e80: goto loc_5e80;
        default: break;
    }

loc_5e04:
    /* INC (HL) */
    /* 2b:5e04 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e05 */     gb_push16(ctx, 0x5e06);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e06:
    /* INC (HL) */
    /* 2b:5e06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e07 */     gb_push16(ctx, 0x5e08);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e08:
    /* JR -1 */
    /* 2b:5e08 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e09; return;
loc_5e09:
    /* RST $38 */
    /* 2b:5e09 */     gb_push16(ctx, 0x5e0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0a:
    /* NOP */
    /* 2b:5e0a */     /* NOP */
    /* RST $38 */
    /* 2b:5e0b */     gb_push16(ctx, 0x5e0c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0c:
    /* RST $38 */
    /* 2b:5e0c */     gb_push16(ctx, 0x5e0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0d:
    /* RST $38 */
    /* 2b:5e0d */     gb_push16(ctx, 0x5e0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0e:
    /* RST $38 */
    /* 2b:5e0e */     gb_push16(ctx, 0x5e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e0f:
    /* RST $38 */
    /* 2b:5e0f */     gb_push16(ctx, 0x5e10);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e10:
    /* RST $38 */
    /* 2b:5e10 */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e11:
    /* NOP */
    /* 2b:5e11 */     /* NOP */
    /* NOP */
    /* 2b:5e12 */     /* NOP */
    /* RST $38 */
    /* 2b:5e13 */     gb_push16(ctx, 0x5e14);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e14:
    /* JR -1 */
    /* 2b:5e14 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e15; return;
loc_5e15:
    /* RST $38 */
    /* 2b:5e15 */     gb_push16(ctx, 0x5e16);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e16:
    /* INC (HL) */
    /* 2b:5e16 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e17 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e18:
    /* INC (HL) */
    /* 2b:5e18 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e19 */     gb_push16(ctx, 0x5e1a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1a:
    /* JR -1 */
    /* 2b:5e1a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e1b; return;
loc_5e1b:
    /* RST $38 */
    /* 2b:5e1b */     gb_push16(ctx, 0x5e1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1c:
    /* NOP */
    /* 2b:5e1c */     /* NOP */
    /* RST $38 */
    /* 2b:5e1d */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1e:
    /* NOP */
    /* 2b:5e1e */     /* NOP */
    /* RST $38 */
    /* 2b:5e1f */     gb_push16(ctx, 0x5e20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e20:
    /* RST $38 */
    /* 2b:5e20 */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e21:
    /* NOP */
    /* 2b:5e21 */     /* NOP */
    /* JR -1 */
    /* 2b:5e22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e23; return;
loc_5e23:
    /* RST $38 */
    /* 2b:5e23 */     gb_push16(ctx, 0x5e24);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e24:
    /* INC (HL) */
    /* 2b:5e24 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e25 */     gb_push16(ctx, 0x5e26);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e26:
    /* INC (HL) */
    /* 2b:5e26 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 2b:5e27 */     gb_push16(ctx, 0x5e28);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e28:
    /* JR -1 */
    /* 2b:5e28 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e29; return;
loc_5e29:
    /* RST $38 */
    /* 2b:5e29 */     gb_push16(ctx, 0x5e2a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2a:
    /* NOP */
    /* 2b:5e2a */     /* NOP */
    /* RST $38 */
    /* 2b:5e2b */     gb_push16(ctx, 0x5e2c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2c:
    /* NOP */
    /* 2b:5e2c */     /* NOP */
    /* RST $38 */
    /* 2b:5e2d */     gb_push16(ctx, 0x5e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2e:
    /* CP $ff */
    /* 2b:5e2e */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 2b:5e30 */     /* NOP */
    /* NOP */
    /* 2b:5e31 */     /* NOP */
    /* NOP */
    /* 2b:5e32 */     /* NOP */
    /* NOP */
    /* 2b:5e33 */     /* NOP */
    /* NOP */
    /* 2b:5e34 */     /* NOP */
    /* NOP */
    /* 2b:5e35 */     /* NOP */
    /* NOP */
    /* 2b:5e36 */     /* NOP */
    /* NOP */
    /* 2b:5e37 */     /* NOP */
    /* NOP */
    /* 2b:5e38 */     /* NOP */
    /* NOP */
    /* 2b:5e39 */     /* NOP */
    /* NOP */
    /* 2b:5e3a */     /* NOP */
    /* NOP */
    /* 2b:5e3b */     /* NOP */
    /* NOP */
    /* 2b:5e3c */     /* NOP */
    /* NOP */
    /* 2b:5e3d */     /* NOP */
    /* NOP */
    /* 2b:5e3e */     /* NOP */
    /* NOP */
    /* 2b:5e3f */     /* NOP */
    /* NOP */
    /* 2b:5e40 */     /* NOP */
    /* NOP */
    /* 2b:5e41 */     /* NOP */
    /* NOP */
    /* 2b:5e42 */     /* NOP */
    /* NOP */
    /* 2b:5e43 */     /* NOP */
    /* NOP */
    /* 2b:5e44 */     /* NOP */
    /* NOP */
    /* 2b:5e45 */     /* NOP */
    /* NOP */
    /* 2b:5e46 */     /* NOP */
    /* NOP */
    /* 2b:5e47 */     /* NOP */
    /* NOP */
    /* 2b:5e48 */     /* NOP */
    /* NOP */
    /* 2b:5e49 */     /* NOP */
    /* NOP */
    /* 2b:5e4a */     /* NOP */
    /* NOP */
    /* 2b:5e4b */     /* NOP */
    /* NOP */
    /* 2b:5e4c */     /* NOP */
    /* NOP */
    /* 2b:5e4d */     /* NOP */
    /* NOP */
    /* 2b:5e4e */     /* NOP */
    /* NOP */
    /* 2b:5e4f */     /* NOP */
    /* OR C */
    /* 2b:5e50 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 2b:5e51 */     gb_push16(ctx, 0x5e52);
    ctx->pc = 0x08;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e52:
    /* CP A */
    /* 2b:5e52 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e53 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e54;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e54:
    /* CP A */
    /* 2b:5e54 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e55 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e56;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e56:
    /* CP A */
    /* 2b:5e56 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e57 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e58;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e58:
    /* CP A */
    /* 2b:5e58 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e59 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5a:
    /* CP A */
    /* 2b:5e5a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5c:
    /* CP A */
    /* 2b:5e5c */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e5d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5e:
    /* CP A */
    /* 2b:5e5e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2b:5e5f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e60;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e60:
    /* LD HL,SP+-32 */
    /* 2b:5e60 */     gb_ld_hl_sp_n(ctx, -32);
    /* ADC A,A */
    /* 2b:5e62 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 2b:5e63 */     ctx->a = ctx->a;
    /* LD HL,SP+7 */
    /* 2b:5e64 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 2b:5e66 */     gb_push16(ctx, 0x5e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e67:
    /* NOP */
    /* 2b:5e67 */     /* NOP */
    /* RST $38 */
    /* 2b:5e68 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e69:
    /* NOP */
    /* 2b:5e69 */     /* NOP */
    /* RST $38 */
    /* 2b:5e6a */     gb_push16(ctx, 0x5e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6b:
    /* NOP */
    /* 2b:5e6b */     /* NOP */
    /* RST $38 */
    /* 2b:5e6c */     gb_push16(ctx, 0x5e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6d:
    /* NOP */
    /* 2b:5e6d */     /* NOP */
    /* RST $38 */
    /* 2b:5e6e */     gb_push16(ctx, 0x5e6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e6f:
    /* NOP */
    /* 2b:5e6f */     /* NOP */
    /* RST $38 */
    /* 2b:5e70 */     gb_push16(ctx, 0x5e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e71:
    /* RST $38 */
    /* 2b:5e71 */     gb_push16(ctx, 0x5e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e72:
    /* LD BC,$01ff */
    /* 2b:5e72 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:5e75 */     gb_push16(ctx, 0x5e76);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e76:
    /* LD BC,$01ff */
    /* 2b:5e76 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:5e79 */     gb_push16(ctx, 0x5e7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7a:
    /* LD BC,$01ff */
    /* 2b:5e7a */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:5e7d */     gb_push16(ctx, 0x5e7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7e:
    /* RST $38 */
    /* 2b:5e7e */     gb_push16(ctx, 0x5e7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e7f:
    /* RST $38 */
    /* 2b:5e7f */     gb_push16(ctx, 0x5e80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e80:
    /* ADD SP,-1 */
    /* 2b:5e80 */     gb_add_sp(ctx, -1);
    /* RET */
    /* 2b:5e82 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2b:603c */
void func_2b_603c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x603c: goto loc_603c;
        case 0x6045: goto loc_6045;
        case 0x6048: goto loc_6048;
        case 0x604a: goto loc_604a;
        case 0x604c: goto loc_604c;
        case 0x604e: goto loc_604e;
        case 0x6050: goto loc_6050;
        default: break;
    }

loc_603c:
    /* LDH A,($FF00+$0f) */
    /* 2b:603c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* ADD A,B */
    /* 2b:603e */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:603f */     ctx->a = ctx->a;
    /* LDH A,($FF00+$0f) */
    /* 2b:6040 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH ($FF00+$1f),A */
    /* 2b:6042 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 2b:6044 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6045;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6045:
    /* CCF */
    /* 2b:6045 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 2b:6046 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:6047 */     ctx->a = ctx->a;
    ctx->pc = 0x6048;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6048:
    /* NOP */
    /* 2b:6048 */     /* NOP */
    /* RST $38 */
    /* 2b:6049 */     gb_push16(ctx, 0x604a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604a:
    /* NOP */
    /* 2b:604a */     /* NOP */
    /* RST $38 */
    /* 2b:604b */     gb_push16(ctx, 0x604c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604c:
    /* NOP */
    /* 2b:604c */     /* NOP */
    /* RST $38 */
    /* 2b:604d */     gb_push16(ctx, 0x604e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604e:
    /* NOP */
    /* 2b:604e */     /* NOP */
    /* RST $38 */
    /* 2b:604f */     gb_push16(ctx, 0x6050);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6050:
    /* RLCA */
    /* 2b:6050 */     gb_rlca(ctx);
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6051 in bank 43 */
    return;
}

/* Function at 2b:6056 */
void func_2b_6056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6048: goto loc_6048;
        case 0x604a: goto loc_604a;
        case 0x604c: goto loc_604c;
        case 0x604e: goto loc_604e;
        case 0x6050: goto loc_6050;
        case 0x6056: goto loc_6056;
        default: break;
    }

loc_6048:
    /* NOP */
    /* 2b:6048 */     /* NOP */
    /* RST $38 */
    /* 2b:6049 */     gb_push16(ctx, 0x604a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604a:
    /* NOP */
    /* 2b:604a */     /* NOP */
    /* RST $38 */
    /* 2b:604b */     gb_push16(ctx, 0x604c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604c:
    /* NOP */
    /* 2b:604c */     /* NOP */
    /* RST $38 */
    /* 2b:604d */     gb_push16(ctx, 0x604e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604e:
    /* NOP */
    /* 2b:604e */     /* NOP */
    /* RST $38 */
    /* 2b:604f */     gb_push16(ctx, 0x6050);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6050:
    /* RLCA */
    /* 2b:6050 */     gb_rlca(ctx);
    ctx->pc = 0x6051;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6051 in bank 43 */
    return;
loc_6056:
    /* RLCA */
    /* 2b:6056 */     gb_rlca(ctx);
    /* CP $07 */
    /* 2b:6057 */     gb_cp8(ctx, 0x07);
    /* CP $07 */
    /* 2b:6059 */     gb_cp8(ctx, 0x07);
    /* CP $03 */
    /* 2b:605b */     gb_cp8(ctx, 0x03);
    /* CP $03 */
    /* 2b:605d */     gb_cp8(ctx, 0x03);
    /* CP $ef */
    /* 2b:605f */     gb_cp8(ctx, 0xef);
    /* STOP */
    /* 2b:6061 */     gb_stop(ctx);
    /* JR -29 */
    /* 2b:6063 */     gb_tick(ctx, 12);
    ctx->pc = 0x6048; return;
}

/* Function at 2b:64f1 */
void func_2b_64f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64f1: goto loc_64f1;
        case 0x64f6: goto loc_64f6;
        case 0x64f8: goto loc_64f8;
        case 0x64f9: goto loc_64f9;
        case 0x64fa: goto loc_64fa;
        case 0x64fb: goto loc_64fb;
        case 0x64fc: goto loc_64fc;
        case 0x64fe: goto loc_64fe;
        case 0x6500: goto loc_6500;
        case 0x6501: goto loc_6501;
        case 0x6502: goto loc_6502;
        case 0x6503: goto loc_6503;
        case 0x6504: goto loc_6504;
        case 0x6505: goto loc_6505;
        case 0x6506: goto loc_6506;
        case 0x6507: goto loc_6507;
        case 0x6508: goto loc_6508;
        case 0x6509: goto loc_6509;
        case 0x650a: goto loc_650a;
        case 0x650b: goto loc_650b;
        case 0x650c: goto loc_650c;
        case 0x650d: goto loc_650d;
        default: break;
    }

loc_64f1:
    /* LD B,E */
    /* 2b:64f1 */     ctx->b = ctx->e;
    /* CP $41 */
    /* 2b:64f2 */     gb_cp8(ctx, 0x41);
    /* LD A,A */
    /* 2b:64f4 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2b:64f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64f6:
    /* LD A,A */
    /* 2b:64f6 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2b:64f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64f8:
    /* RST $08 */
    /* 2b:64f8 */     gb_push16(ctx, 0x64f9);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64f9:
    /* RET NZ */
    /* 2b:64f9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64fa:
    /* RST $00 */
    /* 2b:64fa */     gb_push16(ctx, 0x64fb);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64fb:
    /* RET NZ */
    /* 2b:64fb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64fc:
    /* ADD A,E */
    /* 2b:64fc */     gb_add8(ctx, ctx->e);
    /* RET NZ */
    /* 2b:64fd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64fe:
    /* AND C */
    /* 2b:64fe */     gb_and8(ctx, ctx->c);
    /* RET NZ */
    /* 2b:64ff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6500;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6500:
    /* RST $38 */
    /* 2b:6500 */     gb_push16(ctx, 0x6501);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6501:
    /* RST $38 */
    /* 2b:6501 */     gb_push16(ctx, 0x6502);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6502:
    /* RST $38 */
    /* 2b:6502 */     gb_push16(ctx, 0x6503);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6503:
    /* RST $38 */
    /* 2b:6503 */     gb_push16(ctx, 0x6504);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6504:
    /* RST $38 */
    /* 2b:6504 */     gb_push16(ctx, 0x6505);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6505:
    /* RST $38 */
    /* 2b:6505 */     gb_push16(ctx, 0x6506);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6506:
    /* RST $38 */
    /* 2b:6506 */     gb_push16(ctx, 0x6507);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6507:
    /* RST $38 */
    /* 2b:6507 */     gb_push16(ctx, 0x6508);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6508:
    /* RST $38 */
    /* 2b:6508 */     gb_push16(ctx, 0x6509);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6509:
    /* RST $38 */
    /* 2b:6509 */     gb_push16(ctx, 0x650a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_650a:
    /* RST $38 */
    /* 2b:650a */     gb_push16(ctx, 0x650b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_650b:
    /* RST $20 */
    /* 2b:650b */     gb_push16(ctx, 0x650c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_650c:
    /* RST $38 */
    /* 2b:650c */     gb_push16(ctx, 0x650d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_650d:
    /* JP $c0ff */
    /* 2b:650d */     gb_tick(ctx, 16);
    ctx->pc = 0xc0ff; return;
}

/* Function at 2b:6533 */
void func_2b_6533(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6533: goto loc_6533;
        case 0x6537: goto loc_6537;
        case 0x6539: goto loc_6539;
        case 0x653b: goto loc_653b;
        case 0x653c: goto loc_653c;
        case 0x653d: goto loc_653d;
        case 0x653f: goto loc_653f;
        case 0x6541: goto loc_6541;
        case 0x6545: goto loc_6545;
        case 0x6547: goto loc_6547;
        case 0x6549: goto loc_6549;
        case 0x654a: goto loc_654a;
        case 0x654b: goto loc_654b;
        case 0x654f: goto loc_654f;
        case 0x6551: goto loc_6551;
        case 0x6553: goto loc_6553;
        case 0x655b: goto loc_655b;
        case 0x655c: goto loc_655c;
        case 0x655d: goto loc_655d;
        case 0x6563: goto loc_6563;
        case 0x6565: goto loc_6565;
        case 0x656b: goto loc_656b;
        case 0x656f: goto loc_656f;
        case 0x6570: goto loc_6570;
        case 0x6571: goto loc_6571;
        case 0x6575: goto loc_6575;
        case 0x6577: goto loc_6577;
        case 0x657f: goto loc_657f;
        default: break;
    }

loc_6533:
    /* LD HL,SP+-1 */
    /* 2b:6533 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 2b:6535 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:6536 */     gb_push16(ctx, 0x6537);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6537:
    /* NOP */
    /* 2b:6537 */     /* NOP */
    /* RST $38 */
    /* 2b:6538 */     gb_push16(ctx, 0x6539);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6539:
    /* NOP */
    /* 2b:6539 */     /* NOP */
    /* RST $38 */
    /* 2b:653a */     gb_push16(ctx, 0x653b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653b:
    /* RST $38 */
    /* 2b:653b */     gb_push16(ctx, 0x653c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653c:
    /* RST $38 */
    /* 2b:653c */     gb_push16(ctx, 0x653d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653d:
    /* NOP */
    /* 2b:653d */     /* NOP */
    /* RST $38 */
    /* 2b:653e */     gb_push16(ctx, 0x653f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_653f:
    /* NOP */
    /* 2b:653f */     /* NOP */
    /* RST $38 */
    /* 2b:6540 */     gb_push16(ctx, 0x6541);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6541:
    /* LD BC,$01ff */
    /* 2b:6541 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:6544 */     gb_push16(ctx, 0x6545);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6545:
    /* LD (BC),A */
    /* 2b:6545 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2b:6546 */     gb_push16(ctx, 0x6547);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6547:
    /* INC B */
    /* 2b:6547 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:6548 */     gb_push16(ctx, 0x6549);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6549:
    /* JR -1 */
    /* 2b:6549 */     gb_tick(ctx, 12);
    ctx->pc = 0x654a; return;
loc_654a:
    /* RST $38 */
    /* 2b:654a */     gb_push16(ctx, 0x654b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_654b:
    /* LDH ($FF00+$ff),A */
    /* 2b:654b */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2b:654d */     /* NOP */
    /* RST $38 */
    /* 2b:654e */     gb_push16(ctx, 0x654f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_654f:
    /* NOP */
    /* 2b:654f */     /* NOP */
    /* RST $38 */
    /* 2b:6550 */     gb_push16(ctx, 0x6551);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6551:
    /* LD B,B */
    /* 2b:6551 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:6552 */     gb_push16(ctx, 0x6553);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6553:
    /* LD B,B */
    /* 2b:6553 */     ctx->b = ctx->b;
    /* EI */
    /* 2b:6554 */     ctx->ime_pending = 1;
    /* LD B,B */
    /* 2b:6555 */     ctx->b = ctx->b;
    /* LD HL,SP+96 */
    /* 2b:6556 */     gb_ld_hl_sp_n(ctx, 96);
    /* CP $20 */
    /* 2b:6558 */     gb_cp8(ctx, 0x20);
    /* RST $38 */
    /* 2b:655a */     gb_push16(ctx, 0x655b);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_655b:
    /* JR -1 */
    /* 2b:655b */     gb_tick(ctx, 12);
    ctx->pc = 0x655c; return;
loc_655c:
    /* RST $38 */
    /* 2b:655c */     gb_push16(ctx, 0x655d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_655d:
    /* LD B,$df */
    /* 2b:655d */     ctx->b = 0xdf;
    /* LD BC,$7fff */
    /* 2b:655f */     ctx->bc = 0x7fff;
    /* RST $38 */
    /* 2b:6562 */     gb_push16(ctx, 0x6563);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6563:
    /* NOP */
    /* 2b:6563 */     /* NOP */
    /* RST $38 */
    /* 2b:6564 */     gb_push16(ctx, 0x6565);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6565:
    /* NOP */
    /* 2b:6565 */     /* NOP */
    /* CCF */
    /* 2b:6566 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2b:6567 */     /* NOP */
    /* NOP */
    /* 2b:6568 */     /* NOP */
    /* NOP */
    /* 2b:6569 */     /* NOP */
    /* RET NZ */
    /* 2b:656a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x656b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_656b:
    /* NOP */
    /* 2b:656b */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2b:656c */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2b:656e */     gb_push16(ctx, 0x656f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656f:
    /* RST $38 */
    /* 2b:656f */     gb_push16(ctx, 0x6570);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6570:
    /* RST $38 */
    /* 2b:6570 */     gb_push16(ctx, 0x6571);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6571:
    /* CP $ff */
    /* 2b:6571 */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 2b:6573 */     /* NOP */
    /* RST $38 */
    /* 2b:6574 */     gb_push16(ctx, 0x6575);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6575:
    /* NOP */
    /* 2b:6575 */     /* NOP */
    /* RST $38 */
    /* 2b:6576 */     gb_push16(ctx, 0x6577);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6577:
    /* NOP */
    /* 2b:6577 */     /* NOP */
    /* NOP */
    /* 2b:6578 */     /* NOP */
    /* NOP */
    /* 2b:6579 */     /* NOP */
    /* LD BC,$0701 */
    /* 2b:657a */     ctx->bc = 0x0701;
    /* RLCA */
    /* 2b:657d */     gb_rlca(ctx);
    /* RST $38 */
    /* 2b:657e */     gb_push16(ctx, 0x657f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_657f:
    goto loc_657f; /* fallthrough */
}

/* Function at 2b:65c3 */
