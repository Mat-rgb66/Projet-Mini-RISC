#include "prototypes.h"
#include "fast_wait.h"
void func_35_79c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79c5: goto loc_79c5;
        default: break;
    }

loc_79c5:
    /* LD BC,$0100 */
    /* 35:79c5 */     ctx->bc = 0x0100;
    /* NOP */
    /* 35:79c8 */     /* NOP */
    /* LD BC,$0100 */
    /* 35:79c9 */     ctx->bc = 0x0100;
    /* NOP */
    /* 35:79cc */     /* NOP */
    /* LD BC,$0303 */
    /* 35:79cd */     ctx->bc = 0x0303;
    /* INC BC */
    /* 35:79d0 */     ctx->bc++;
    /* INC BC */
    /* 35:79d1 */     ctx->bc++;
    /* INC BC */
    /* 35:79d2 */     ctx->bc++;
    /* INC BC */
    /* 35:79d3 */     ctx->bc++;
    /* INC BC */
    /* 35:79d4 */     ctx->bc++;
    /* INC BC */
    /* 35:79d5 */     ctx->bc++;
    /* INC BC */
    /* 35:79d6 */     ctx->bc++;
    /* INC BC */
    /* 35:79d7 */     ctx->bc++;
    /* INC BC */
    /* 35:79d8 */     ctx->bc++;
    /* INC BC */
    /* 35:79d9 */     ctx->bc++;
    /* INC BC */
    /* 35:79da */     ctx->bc++;
    /* INC BC */
    /* 35:79db */     ctx->bc++;
    /* LD BC,$0101 */
    /* 35:79dc */     ctx->bc = 0x0101;
    /* LD BC,$de61 */
    /* 35:79df */     ctx->bc = 0xde61;
    /* LD H,C */
    /* 35:79e2 */     ctx->h = ctx->c;
    /* CP (HL) */
    /* 35:79e3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 35:79e4 */     ctx->h = ctx->c;
    /* CP (HL) */
    /* 35:79e5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 35:79e6 */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 35:79e7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 35:79e8 */     ctx->b = ctx->c;
    /* CP A */
    /* 35:79e9 */     gb_cp8(ctx, ctx->a);
    /* POP BC */
    /* 35:79ea */     ctx->bc = gb_pop16(ctx);
    /* CP A */
    /* 35:79eb */     gb_cp8(ctx, ctx->a);
    /* POP BC */
    /* 35:79ec */     ctx->bc = gb_pop16(ctx);
    /* CP A */
    /* 35:79ed */     gb_cp8(ctx, ctx->a);
    /* JP $837f */
    /* 35:79ee */     gb_tick(ctx, 16);
    ctx->pc = 0x837f; return;
}

/* Function at 35:7afa */
void func_35_7afa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7afa: goto loc_7afa;
        case 0x7b29: goto loc_7b29;
        case 0x7b38: goto loc_7b38;
        case 0x7b3a: goto loc_7b3a;
        case 0x7b3c: goto loc_7b3c;
        case 0x7b3e: goto loc_7b3e;
        case 0x7b40: goto loc_7b40;
        default: break;
    }

loc_7afa:
    /* LD BC,$01fe */
    /* 35:7afa */     ctx->bc = 0x01fe;
    /* CP $01 */
    /* 35:7afd */     gb_cp8(ctx, 0x01);
    /* CP $28 */
    /* 35:7aff */     gb_cp8(ctx, 0x28);
    /* STOP */
    /* 35:7b01 */     gb_stop(ctx);
    /* JR 36 */
    /* 35:7b03 */     gb_tick(ctx, 12);
    ctx->pc = 0x7b29; return;
loc_7b29:
    /* LD A,A */
    /* 35:7b29 */     ctx->a = ctx->a;
    /* LDH ($FF00+$7f),A */
    /* 35:7b2a */     gb_write8(ctx, 0xff7f, ctx->a);
    /* LD H,B */
    /* 35:7b2c */     ctx->h = ctx->b;
    /* CP A */
    /* 35:7b2d */     gb_cp8(ctx, ctx->a);
    /* LD (HL),B */
    /* 35:7b2e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP A */
    /* 35:7b2f */     gb_cp8(ctx, ctx->a);
    /* LD A,B */
    /* 35:7b30 */     ctx->a = ctx->b;
    /* CP A */
    /* 35:7b31 */     gb_cp8(ctx, ctx->a);
    /* LD A,H */
    /* 35:7b32 */     ctx->a = ctx->h;
    /* SBC A,A */
    /* 35:7b33 */     gb_sbc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 35:7b34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 35:7b35 */     gb_sbc8(ctx, ctx->a);
    /* CCF */
    /* 35:7b36 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 35:7b37 */     gb_push16(ctx, 0x7b38);
    ctx->pc = 0x18;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b38:
    /* CCF */
    /* 35:7b38 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $08 */
    /* 35:7b39 */     gb_push16(ctx, 0x7b3a);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b3a:
    /* CCF */
    /* 35:7b3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $08 */
    /* 35:7b3b */     gb_push16(ctx, 0x7b3c);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b3c:
    /* RRA */
    /* 35:7b3c */     gb_rra(ctx);
    /* RST $28 */
    /* 35:7b3d */     gb_push16(ctx, 0x7b3e);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b3e:
    /* RRA */
    /* 35:7b3e */     gb_rra(ctx);
    /* RST $28 */
    /* 35:7b3f */     gb_push16(ctx, 0x7b40);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b40:
    /* DEC BC */
    /* 35:7b40 */     ctx->bc--;
    ctx->pc = 0x7b41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7b41 in bank 53 */
    return;
}

/* Function at 35:7c61 */
void func_35_7c61(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c5b: goto loc_7c5b;
        case 0x7c5c: goto loc_7c5c;
        case 0x7c5e: goto loc_7c5e;
        case 0x7c60: goto loc_7c60;
        case 0x7c61: goto loc_7c61;
        default: break;
    }

loc_7c5b:
    /* RST $38 */
    /* 35:7c5b */     gb_push16(ctx, 0x7c5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c5c:
    /* LD A,A */
    /* 35:7c5c */     ctx->a = ctx->a;
    /* RST $38 */
    /* 35:7c5d */     gb_push16(ctx, 0x7c5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c5e:
    /* CCF */
    /* 35:7c5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 35:7c5f */     gb_push16(ctx, 0x7c60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c60:
    /* LD A,($0404) */
    /* 35:7c60 */     ctx->a = gb_read8(ctx, 0x0404);
    /* LD HL,SP+-28 */
    /* 35:7c63 */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -12 */
    /* 35:7c65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c5b; return;
loc_7c61:
    /* INC B */
    /* 35:7c61 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 35:7c62 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-28 */
    /* 35:7c63 */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -12 */
    /* 35:7c65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c5b; return;
}

/* Function at 35:7c82 */
void func_35_7c82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c82: goto loc_7c82;
        case 0x7c83: goto loc_7c83;
        case 0x7c85: goto loc_7c85;
        case 0x7ca2: goto loc_7ca2;
        case 0x7ca3: goto loc_7ca3;
        case 0x7ca4: goto loc_7ca4;
        case 0x7ca5: goto loc_7ca5;
        case 0x7ca6: goto loc_7ca6;
        case 0x7ca7: goto loc_7ca7;
        case 0x7ca9: goto loc_7ca9;
        case 0x7caa: goto loc_7caa;
        case 0x7cab: goto loc_7cab;
        case 0x7cad: goto loc_7cad;
        case 0x7cb4: goto loc_7cb4;
        default: break;
    }

loc_7c82:
    /* RST $38 */
    /* 35:7c82 */     gb_push16(ctx, 0x7c83);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c83:
    /* LD A,A */
    /* 35:7c83 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 35:7c84 */     gb_push16(ctx, 0x7c85);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c85:
    /* LD A,A */
    /* 35:7c85 */     ctx->a = ctx->a;
    /* CP A */
    /* 35:7c86 */     gb_cp8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 35:7c87 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP A */
    /* 35:7c88 */     gb_cp8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 35:7c89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 35:7c8a */     ctx->a = ctx->a;
    /* CCF */
    /* 35:7c8b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,A */
    /* 35:7c8c */     ctx->e = ctx->a;
    /* CCF */
    /* 35:7c8d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 35:7c8e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 35:7c8f */     gb_rra(ctx);
    /* RRA */
    /* 35:7c90 */     gb_rra(ctx);
    /* RRCA */
    /* 35:7c91 */     gb_rrca(ctx);
    /* RRCA */
    /* 35:7c92 */     gb_rrca(ctx);
    /* RLCA */
    /* 35:7c93 */     gb_rlca(ctx);
    /* RRCA */
    /* 35:7c94 */     gb_rrca(ctx);
    /* INC BC */
    /* 35:7c95 */     ctx->bc++;
    /* INC B */
    /* 35:7c96 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 35:7c97 */     ctx->bc++;
    /* LD (BC),A */
    /* 35:7c98 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 35:7c99 */     ctx->bc = 0x0001;
    /* NOP */
    /* 35:7c9c */     /* NOP */
    /* NOP */
    /* 35:7c9d */     /* NOP */
    /* NOP */
    /* 35:7c9e */     /* NOP */
    /* NOP */
    /* 35:7c9f */     /* NOP */
    /* LD A,A */
    /* 35:7ca0 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 35:7ca1 */     gb_push16(ctx, 0x7ca2);
    ctx->pc = 0x38;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca2:
    /* RST $38 */
    /* 35:7ca2 */     gb_push16(ctx, 0x7ca3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca3:
    /* RST $38 */
    /* 35:7ca3 */     gb_push16(ctx, 0x7ca4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca4:
    /* RST $28 */
    /* 35:7ca4 */     gb_push16(ctx, 0x7ca5);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca5:
    /* RST $38 */
    /* 35:7ca5 */     gb_push16(ctx, 0x7ca6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca6:
    /* RST $30 */
    /* 35:7ca6 */     gb_push16(ctx, 0x7ca7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca7:
    /* RRCA */
    /* 35:7ca7 */     gb_rrca(ctx);
    /* RST $38 */
    /* 35:7ca8 */     gb_push16(ctx, 0x7ca9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca9:
    /* RST $30 */
    /* 35:7ca9 */     gb_push16(ctx, 0x7caa);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7caa:
    /* RST $38 */
    /* 35:7caa */     gb_push16(ctx, 0x7cab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cab:
    /* RLCA */
    /* 35:7cab */     gb_rlca(ctx);
    /* RST $38 */
    /* 35:7cac */     gb_push16(ctx, 0x7cad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cad:
    /* RLCA */
    /* 35:7cad */     gb_rlca(ctx);
    /* LD A,A */
    /* 35:7cae */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 35:7caf */     gb_adc8(ctx, ctx->a);
    /* CP $ff */
    /* 35:7cb0 */     gb_cp8(ctx, 0xff);
    /* SBC A,H */
    /* 35:7cb2 */     gb_sbc8(ctx, ctx->h);
    /* RST $38 */
    /* 35:7cb3 */     gb_push16(ctx, 0x7cb4);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cb4:
    /* LD HL,SP+-1 */
    /* 35:7cb4 */     gb_ld_hl_sp_n(ctx, -1);
    /* POP HL */
    /* 35:7cb6 */     ctx->hl = gb_pop16(ctx);
    /* CP $02 */
    /* 35:7cb7 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x7cb9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7cb9 in bank 53 */
    return;
}

/* Function at 35:7d61 */
void func_35_7d61(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d5b: goto loc_7d5b;
        case 0x7d5c: goto loc_7d5c;
        case 0x7d5e: goto loc_7d5e;
        case 0x7d60: goto loc_7d60;
        case 0x7d61: goto loc_7d61;
        default: break;
    }

loc_7d5b:
    /* RST $38 */
    /* 35:7d5b */     gb_push16(ctx, 0x7d5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5c:
    /* LD A,A */
    /* 35:7d5c */     ctx->a = ctx->a;
    /* RST $38 */
    /* 35:7d5d */     gb_push16(ctx, 0x7d5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5e:
    /* CCF */
    /* 35:7d5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 35:7d5f */     gb_push16(ctx, 0x7d60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d60:
    /* LD A,($0404) */
    /* 35:7d60 */     ctx->a = gb_read8(ctx, 0x0404);
    /* LD HL,SP+-28 */
    /* 35:7d63 */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -12 */
    /* 35:7d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d5b; return;
loc_7d61:
    /* INC B */
    /* 35:7d61 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 35:7d62 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-28 */
    /* 35:7d63 */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -12 */
    /* 35:7d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d5b; return;
}

/* Function at 35c2 */
void func_35c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35c2: goto loc_35c2;
        case 0x35c5: goto loc_35c5;
        case 0x35c9: goto loc_35c9;
        case 0x35ce: goto loc_35ce;
        case 0x35d0: goto loc_35d0;
        case 0x35d4: goto loc_35d4;
        case 0x35d9: goto loc_35d9;
        case 0x35dc: goto loc_35dc;
        case 0x35df: goto loc_35df;
        case 0x35e4: goto loc_35e4;
        default: break;
    }

loc_35c2:
    /* CP $04 */
    /* 35c2 */     gb_cp8(ctx, 0x04);
    /* RET Z */
    /* 35c4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35c5:
    /* CP $09 */
    /* 35c5 */     gb_cp8(ctx, 0x09);
    /* JR NZ,7 */
    /* 35c7 */     if (!ctx->f_z) {
        ctx->pc = 0x35d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35c9:
    /* LDH A,($FF00+$f6) */
    /* 35c9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $97 */
    /* 35cb */     gb_cp8(ctx, 0x97);
    /* RET NZ */
    /* 35cd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x35ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35ce:
    /* JR 15 */
    /* 35ce */     gb_tick(ctx, 12);
    ctx->pc = 0x35df; return;
loc_35d0:
    /* CP $e1 */
    /* 35d0 */     gb_cp8(ctx, 0xe1);
    /* JR NZ,11 */
    /* 35d2 */     if (!ctx->f_z) {
        ctx->pc = 0x35df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35d4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35d4:
    /* LDH A,($FF00+$f6) */
    /* 35d4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 35d6 */     gb_cp8(ctx, 0x0e);
    /* RET Z */
    /* 35d8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35d9:
    /* CP $0c */
    /* 35d9 */     gb_cp8(ctx, 0x0c);
    /* RET Z */
    /* 35db */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35dc:
    /* CP $1b */
    /* 35dc */     gb_cp8(ctx, 0x1b);
    /* RET Z */
    /* 35de */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35df;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35df:
    /* LD A,$24 */
    /* 35df */     ctx->a = 0x24;
    /* CALL $0b2b */
    /* 35e1 */     gb_push16(ctx, 0x35e4);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_35e4:
    /* RET */
    /* 35e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 35c3 */
void func_35c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35c3: goto loc_35c3;
        case 0x35c5: goto loc_35c5;
        case 0x35c9: goto loc_35c9;
        case 0x35ce: goto loc_35ce;
        case 0x35d0: goto loc_35d0;
        case 0x35d4: goto loc_35d4;
        case 0x35d9: goto loc_35d9;
        case 0x35dc: goto loc_35dc;
        case 0x35df: goto loc_35df;
        case 0x35e4: goto loc_35e4;
        default: break;
    }

loc_35c3:
    /* INC B */
    /* 35c3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RET Z */
    /* 35c4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35c5:
    /* CP $09 */
    /* 35c5 */     gb_cp8(ctx, 0x09);
    /* JR NZ,7 */
    /* 35c7 */     if (!ctx->f_z) {
        ctx->pc = 0x35d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35c9:
    /* LDH A,($FF00+$f6) */
    /* 35c9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $97 */
    /* 35cb */     gb_cp8(ctx, 0x97);
    /* RET NZ */
    /* 35cd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x35ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35ce:
    /* JR 15 */
    /* 35ce */     gb_tick(ctx, 12);
    ctx->pc = 0x35df; return;
loc_35d0:
    /* CP $e1 */
    /* 35d0 */     gb_cp8(ctx, 0xe1);
    /* JR NZ,11 */
    /* 35d2 */     if (!ctx->f_z) {
        ctx->pc = 0x35df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35d4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35d4:
    /* LDH A,($FF00+$f6) */
    /* 35d4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 35d6 */     gb_cp8(ctx, 0x0e);
    /* RET Z */
    /* 35d8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35d9:
    /* CP $0c */
    /* 35d9 */     gb_cp8(ctx, 0x0c);
    /* RET Z */
    /* 35db */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35dc:
    /* CP $1b */
    /* 35dc */     gb_cp8(ctx, 0x1b);
    /* RET Z */
    /* 35de */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35df;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35df:
    /* LD A,$24 */
    /* 35df */     ctx->a = 0x24;
    /* CALL $0b2b */
    /* 35e1 */     gb_push16(ctx, 0x35e4);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_35e4:
    /* RET */
    /* 35e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 35ca */
void func_35ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35ca: goto loc_35ca;
        case 0x35ce: goto loc_35ce;
        case 0x35df: goto loc_35df;
        case 0x35e4: goto loc_35e4;
        default: break;
    }

loc_35ca:
    /* OR $fe */
    /* 35ca */     gb_or8(ctx, 0xfe);
    /* SUB A */
    /* 35cc */     gb_sub8(ctx, ctx->a);
    /* RET NZ */
    /* 35cd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x35ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_35ce:
    /* JR 15 */
    /* 35ce */     gb_tick(ctx, 12);
    ctx->pc = 0x35df; return;
loc_35df:
    /* LD A,$24 */
    /* 35df */     ctx->a = 0x24;
    /* CALL $0b2b */
    /* 35e1 */     gb_push16(ctx, 0x35e4);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_35e4:
    /* RET */
    /* 35e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 35d1 */
void func_35d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35d1: goto loc_35d1;
        case 0x35d4: goto loc_35d4;
        case 0x35d9: goto loc_35d9;
        case 0x35dc: goto loc_35dc;
        case 0x35df: goto loc_35df;
        case 0x35e4: goto loc_35e4;
        default: break;
    }

loc_35d1:
    /* POP HL */
    /* 35d1 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,11 */
    /* 35d2 */     if (!ctx->f_z) {
        ctx->pc = 0x35df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35d4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_35d4:
    /* LDH A,($FF00+$f6) */
    /* 35d4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 35d6 */     gb_cp8(ctx, 0x0e);
    /* RET Z */
    /* 35d8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35d9:
    /* CP $0c */
    /* 35d9 */     gb_cp8(ctx, 0x0c);
    /* RET Z */
    /* 35db */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35dc:
    /* CP $1b */
    /* 35dc */     gb_cp8(ctx, 0x1b);
    /* RET Z */
    /* 35de */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x35df;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_35df:
    /* LD A,$24 */
    /* 35df */     ctx->a = 0x24;
    /* CALL $0b2b */
    /* 35e1 */     gb_push16(ctx, 0x35e4);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_35e4:
    /* RET */
    /* 35e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 35e5 */
void func_35e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35e5: goto loc_35e5;
        case 0x35ea: goto loc_35ea;
        case 0x35ed: goto loc_35ed;
        default: break;
    }

loc_35e5:
    /* DEC BC */
    /* 35e5 */     ctx->bc--;
    /* LD A,(BC) */
    /* 35e6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 35e7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 35e8 */     ctx->d = 0x00;
    ctx->pc = 0x35ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_35ea:
    /* LD HL,$d711 */
    /* 35ea */     ctx->hl = 0xd711;
    ctx->pc = 0x35ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35ed:
    /* ADD HL,DE */
    /* 35ed */     gb_add16(ctx, ctx->de);
    /* RET */
    /* 35ee */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 35ec */
void func_35ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x35ec: goto loc_35ec;
        case 0x35ed: goto loc_35ed;
        default: break;
    }

loc_35ec:
    /* RST $10 */
    /* 35ec */     gb_push16(ctx, 0x35ed);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_35ed:
    /* ADD HL,DE */
    /* 35ed */     gb_add16(ctx, ctx->de);
    /* RET */
    /* 35ee */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 35ef */
void func_35ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x35ef: goto loc_35ef;
        case 0x35f6: goto loc_35f6;
        case 0x35fa: goto loc_35fa;
        case 0x35fd: goto loc_35fd;
        case 0x3601: goto loc_3601;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_35ef:
    /* DEC L */
    /* 35ef */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$1e */
    /* 35f0 */     ctx->l = 0x1e;
    /* NOP */
    /* 35f2 */     /* NOP */
    /* CALL $3736 */
    /* 35f3 */     gb_push16(ctx, 0x35f6);
    ctx->pc = 0x3736;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_35f6:
    /* LDH A,($FF00+$f8) */
    /* 35f6 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $04 */
    /* 35f8 */     gb_and8(ctx, 0x04);
    ctx->pc = 0x35fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_35fa:
    /* JP NZ,$36a9 */
    /* 35fa */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35fd:
    /* PUSH BC */
    /* 35fd */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 35fe */     gb_push16(ctx, 0x3601);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3601:
    /* LD BC,$37d8 */
    /* 3601 */     ctx->bc = 0x37d8;
    /* LD DE,$35ef */
    /* 3604 */     ctx->de = 0x35ef;
    /* JP $3542 */
    /* 3607 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 35f1 */
void func_35f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x35f1: goto loc_35f1;
        case 0x35f6: goto loc_35f6;
        case 0x35fa: goto loc_35fa;
        case 0x35fd: goto loc_35fd;
        case 0x3601: goto loc_3601;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_35f1:
    /* LD E,$00 */
    /* 35f1 */     ctx->e = 0x00;
    /* CALL $3736 */
    /* 35f3 */     gb_push16(ctx, 0x35f6);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_35f6:
    /* LDH A,($FF00+$f8) */
    /* 35f6 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $04 */
    /* 35f8 */     gb_and8(ctx, 0x04);
    ctx->pc = 0x35fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_35fa:
    /* JP NZ,$36a9 */
    /* 35fa */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35fd:
    /* PUSH BC */
    /* 35fd */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 35fe */     gb_push16(ctx, 0x3601);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3601:
    /* LD BC,$37d8 */
    /* 3601 */     ctx->bc = 0x37d8;
    /* LD DE,$35ef */
    /* 3604 */     ctx->de = 0x35ef;
    /* JP $3542 */
    /* 3607 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 35f4 */
void func_35f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x35f4: goto loc_35f4;
        case 0x35f6: goto loc_35f6;
        case 0x35fa: goto loc_35fa;
        case 0x35fd: goto loc_35fd;
        case 0x3601: goto loc_3601;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_35f4:
    /* LD (HL),$37 */
    /* 35f4 */     gb_write8(ctx, ctx->hl, 0x37);
    ctx->pc = 0x35f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35f6:
    /* LDH A,($FF00+$f8) */
    /* 35f6 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $04 */
    /* 35f8 */     gb_and8(ctx, 0x04);
    ctx->pc = 0x35fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_35fa:
    /* JP NZ,$36a9 */
    /* 35fa */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x35fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_35fd:
    /* PUSH BC */
    /* 35fd */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 35fe */     gb_push16(ctx, 0x3601);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3601:
    /* LD BC,$37d8 */
    /* 3601 */     ctx->bc = 0x37d8;
    /* LD DE,$35ef */
    /* 3604 */     ctx->de = 0x35ef;
    /* JP $3542 */
    /* 3607 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 35ff */
void func_35ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x35ff: goto loc_35ff;
        case 0x3600: goto loc_3600;
        case 0x3601: goto loc_3601;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_35ff:
    /* PUSH HL */
    /* 35ff */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x3600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3600:
    /* DEC (HL) */
    /* 3600 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3601;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3601:
    /* LD BC,$37d8 */
    /* 3601 */     ctx->bc = 0x37d8;
    /* LD DE,$35ef */
    /* 3604 */     ctx->de = 0x35ef;
    /* JP $3542 */
    /* 3607 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 360c */
void func_360c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x360c: goto loc_360c;
        case 0x3611: goto loc_3611;
        case 0x3618: goto loc_3618;
        case 0x3619: goto loc_3619;
        case 0x361c: goto loc_361c;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_360c:
    /* LD E,$01 */
    /* 360c */     ctx->e = 0x01;
    /* CALL $3736 */
    /* 360e */     gb_push16(ctx, 0x3611);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3611:
    /* LDH A,($FF00+$f8) */
    /* 3611 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $08 */
    /* 3613 */     gb_and8(ctx, 0x08);
    /* JP NZ,$36e1 */
    /* 3615 */     if (!ctx->f_z) {
        ctx->pc = 0x36e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3618;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3618:
    /* PUSH BC */
    /* 3618 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3619;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3619:
    /* CALL $35e5 */
    /* 3619 */     gb_push16(ctx, 0x361c);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_361c:
    /* LD BC,$37d8 */
    /* 361c */     ctx->bc = 0x37d8;
    /* LD DE,$360a */
    /* 361f */     ctx->de = 0x360a;
    /* JP $3542 */
    /* 3622 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 360f */
void func_360f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x360f: goto loc_360f;
        case 0x3611: goto loc_3611;
        case 0x3618: goto loc_3618;
        case 0x3619: goto loc_3619;
        case 0x361c: goto loc_361c;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_360f:
    /* LD (HL),$37 */
    /* 360f */     gb_write8(ctx, ctx->hl, 0x37);
    ctx->pc = 0x3611;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3611:
    /* LDH A,($FF00+$f8) */
    /* 3611 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $08 */
    /* 3613 */     gb_and8(ctx, 0x08);
    /* JP NZ,$36e1 */
    /* 3615 */     if (!ctx->f_z) {
        ctx->pc = 0x36e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3618;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3618:
    /* PUSH BC */
    /* 3618 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3619;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3619:
    /* CALL $35e5 */
    /* 3619 */     gb_push16(ctx, 0x361c);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_361c:
    /* LD BC,$37d8 */
    /* 361c */     ctx->bc = 0x37d8;
    /* LD DE,$360a */
    /* 361f */     ctx->de = 0x360a;
    /* JP $3542 */
    /* 3622 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3621 */
void func_3621(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3621: goto loc_3621;
        case 0x3625: goto loc_3625;
        case 0x362c: goto loc_362c;
        case 0x3633: goto loc_3633;
        case 0x3637: goto loc_3637;
        case 0x36f5: goto loc_36f5;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3621:
    /* LD (HL),$c3 */
    /* 3621 */     gb_write8(ctx, ctx->hl, 0xc3);
    /* LD B,D */
    /* 3623 */     ctx->b = ctx->d;
    /* DEC (HL) */
    /* 3624 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3625;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3625:
    /* LD SP,$1e32 */
    /* 3625 */     ctx->sp = 0x1e32;
    /* LD (BC),A */
    /* 3628 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $3736 */
    /* 3629 */     gb_push16(ctx, 0x362c);
    ctx->pc = 0x3736;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_362c:
    /* LDH A,($FF00+$f8) */
    /* 362c */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $02 */
    /* 362e */     gb_and8(ctx, 0x02);
    /* JP NZ,$36f5 */
    /* 3630 */     if (!ctx->f_z) {
        ctx->pc = 0x36f5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3633;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3633:
    /* PUSH BC */
    /* 3633 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 3634 */     gb_push16(ctx, 0x3637);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3637:
    /* LD BC,$37db */
    /* 3637 */     ctx->bc = 0x37db;
    /* LD DE,$3625 */
    /* 363a */     ctx->de = 0x3625;
    /* JP $3542 */
    /* 363d */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36f5:
    /* LD A,$02 */
    /* 36f5 */     ctx->a = 0x02;
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3626 */
void func_3626(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3626: goto loc_3626;
        case 0x3627: goto loc_3627;
        case 0x362c: goto loc_362c;
        case 0x3633: goto loc_3633;
        case 0x3637: goto loc_3637;
        case 0x36f5: goto loc_36f5;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3626:
    /* LD (HL-),A */
    /* 3626 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3626 */     ctx->hl--;
    ctx->pc = 0x3627;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3627:
    /* LD E,$02 */
    /* 3627 */     ctx->e = 0x02;
    /* CALL $3736 */
    /* 3629 */     gb_push16(ctx, 0x362c);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_362c:
    /* LDH A,($FF00+$f8) */
    /* 362c */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $02 */
    /* 362e */     gb_and8(ctx, 0x02);
    /* JP NZ,$36f5 */
    /* 3630 */     if (!ctx->f_z) {
        ctx->pc = 0x36f5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3633;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3633:
    /* PUSH BC */
    /* 3633 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 3634 */     gb_push16(ctx, 0x3637);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3637:
    /* LD BC,$37db */
    /* 3637 */     ctx->bc = 0x37db;
    /* LD DE,$3625 */
    /* 363a */     ctx->de = 0x3625;
    /* JP $3542 */
    /* 363d */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_36f5:
    /* LD A,$02 */
    /* 36f5 */     ctx->a = 0x02;
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3636 */
void func_3636(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3636: goto loc_3636;
        case 0x3637: goto loc_3637;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3636:
    /* DEC (HL) */
    /* 3636 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3637;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3637:
    /* LD BC,$37db */
    /* 3637 */     ctx->bc = 0x37db;
    /* LD DE,$3625 */
    /* 363a */     ctx->de = 0x3625;
    /* JP $3542 */
    /* 363d */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 363e */
void func_363e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x363e: goto loc_363e;
        case 0x3640: goto loc_3640;
        case 0x3642: goto loc_3642;
        case 0x3647: goto loc_3647;
        case 0x3649: goto loc_3649;
        case 0x364e: goto loc_364e;
        case 0x3652: goto loc_3652;
        case 0x3709: goto loc_3709;
        case 0x370e: goto loc_370e;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_363e:
    /* LD B,D */
    /* 363e */     ctx->b = ctx->d;
    /* DEC (HL) */
    /* 363f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3640;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3640:
    /* INC SP */
    /* 3640 */     ctx->sp++;
    /* INC (HL) */
    /* 3641 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3642;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3642:
    /* LD E,$03 */
    /* 3642 */     ctx->e = 0x03;
    /* CALL $3736 */
    /* 3644 */     gb_push16(ctx, 0x3647);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3647:
    /* LDH A,($FF00+$f8) */
    /* 3647 */     ctx->a = gb_read8(ctx, 0xfff8);
    ctx->pc = 0x3649;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3649:
    /* AND $01 */
    /* 3649 */     gb_and8(ctx, 0x01);
    /* JP NZ,$3709 */
    /* 364b */     if (!ctx->f_z) {
        ctx->pc = 0x3709;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x364e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_364e:
    /* PUSH BC */
    /* 364e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 364f */     gb_push16(ctx, 0x3652);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3652:
    /* LD BC,$37db */
    /* 3652 */     ctx->bc = 0x37db;
    /* LD DE,$3640 */
    /* 3655 */     ctx->de = 0x3640;
    /* JP $3542 */
    /* 3658 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3709:
    /* LD A,$01 */
    /* 3709 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 370b */     gb_push16(ctx, 0x370e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_370e:
    /* PUSH BC */
    /* 370e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3643 */
void func_3643(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3643: goto loc_3643;
        case 0x3647: goto loc_3647;
        case 0x3649: goto loc_3649;
        case 0x364e: goto loc_364e;
        case 0x3652: goto loc_3652;
        case 0x3709: goto loc_3709;
        case 0x370e: goto loc_370e;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3643:
    /* INC BC */
    /* 3643 */     ctx->bc++;
    /* CALL $3736 */
    /* 3644 */     gb_push16(ctx, 0x3647);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3647:
    /* LDH A,($FF00+$f8) */
    /* 3647 */     ctx->a = gb_read8(ctx, 0xfff8);
    ctx->pc = 0x3649;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3649:
    /* AND $01 */
    /* 3649 */     gb_and8(ctx, 0x01);
    /* JP NZ,$3709 */
    /* 364b */     if (!ctx->f_z) {
        ctx->pc = 0x3709;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x364e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_364e:
    /* PUSH BC */
    /* 364e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 364f */     gb_push16(ctx, 0x3652);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3652:
    /* LD BC,$37db */
    /* 3652 */     ctx->bc = 0x37db;
    /* LD DE,$3640 */
    /* 3655 */     ctx->de = 0x3640;
    /* JP $3542 */
    /* 3658 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3709:
    /* LD A,$01 */
    /* 3709 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 370b */     gb_push16(ctx, 0x370e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_370e:
    /* PUSH BC */
    /* 370e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 365b */
void func_365b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x365b: goto loc_365b;
        case 0x3660: goto loc_3660;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_365b:
    /* LD E,$04 */
    /* 365b */     ctx->e = 0x04;
    /* CALL $3736 */
    /* 365d */     gb_push16(ctx, 0x3660);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3660:
    /* LD A,($c18a) */
    /* 3660 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $01 */
    /* 3663 */     gb_or8(ctx, 0x01);
    /* LD ($c18a),A */
    /* 3665 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 3668 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36a9 */
    /* 366b */     gb_tick(ctx, 16);
    ctx->pc = 0x36a9; return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 365c */
void func_365c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x365c: goto loc_365c;
        case 0x3660: goto loc_3660;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_365c:
    /* INC B */
    /* 365c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $3736 */
    /* 365d */     gb_push16(ctx, 0x3660);
    ctx->pc = 0x3736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_3660:
    /* LD A,($c18a) */
    /* 3660 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $01 */
    /* 3663 */     gb_or8(ctx, 0x01);
    /* LD ($c18a),A */
    /* 3665 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 3668 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36a9 */
    /* 366b */     gb_tick(ctx, 16);
    ctx->pc = 0x36a9; return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 366e */
void func_366e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x366e: goto loc_366e;
        case 0x3673: goto loc_3673;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_366e:
    /* LD E,$05 */
    /* 366e */     ctx->e = 0x05;
    /* CALL $3736 */
    /* 3670 */     gb_push16(ctx, 0x3673);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3673:
    /* LD A,($c18a) */
    /* 3673 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $02 */
    /* 3676 */     gb_or8(ctx, 0x02);
    /* LD ($c18a),A */
    /* 3678 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 367b */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36e1 */
    /* 367e */     gb_tick(ctx, 16);
    ctx->pc = 0x36e1; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 366f */
void func_366f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x366f: goto loc_366f;
        case 0x3673: goto loc_3673;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_366f:
    /* DEC B */
    /* 366f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CALL $3736 */
    /* 3670 */     gb_push16(ctx, 0x3673);
    ctx->pc = 0x3736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_3673:
    /* LD A,($c18a) */
    /* 3673 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $02 */
    /* 3676 */     gb_or8(ctx, 0x02);
    /* LD ($c18a),A */
    /* 3678 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 367b */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36e1 */
    /* 367e */     gb_tick(ctx, 16);
    ctx->pc = 0x36e1; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3681 */
void func_3681(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3681: goto loc_3681;
        case 0x3686: goto loc_3686;
        case 0x36f5: goto loc_36f5;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3681:
    /* LD E,$06 */
    /* 3681 */     ctx->e = 0x06;
    /* CALL $3736 */
    /* 3683 */     gb_push16(ctx, 0x3686);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3686:
    /* LD A,($c18a) */
    /* 3686 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $04 */
    /* 3689 */     gb_or8(ctx, 0x04);
    /* LD ($c18a),A */
    /* 368b */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 368e */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36f5 */
    /* 3691 */     gb_tick(ctx, 16);
    ctx->pc = 0x36f5; return;
loc_36f5:
    /* LD A,$02 */
    /* 36f5 */     ctx->a = 0x02;
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3682 */
void func_3682(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3682: goto loc_3682;
        case 0x3686: goto loc_3686;
        case 0x36f5: goto loc_36f5;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3682:
    /* LD B,$cd */
    /* 3682 */     ctx->b = 0xcd;
    /* LD (HL),$37 */
    /* 3684 */     gb_write8(ctx, ctx->hl, 0x37);
    ctx->pc = 0x3686;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3686:
    /* LD A,($c18a) */
    /* 3686 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $04 */
    /* 3689 */     gb_or8(ctx, 0x04);
    /* LD ($c18a),A */
    /* 368b */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 368e */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36f5 */
    /* 3691 */     gb_tick(ctx, 16);
    ctx->pc = 0x36f5; return;
loc_36f5:
    /* LD A,$02 */
    /* 36f5 */     ctx->a = 0x02;
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3694 */
void func_3694(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3694: goto loc_3694;
        case 0x3699: goto loc_3699;
        case 0x3709: goto loc_3709;
        case 0x370e: goto loc_370e;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3694:
    /* LD E,$07 */
    /* 3694 */     ctx->e = 0x07;
    /* CALL $3736 */
    /* 3696 */     gb_push16(ctx, 0x3699);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3699:
    /* LD A,($c18a) */
    /* 3699 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $08 */
    /* 369c */     gb_or8(ctx, 0x08);
    /* LD ($c18a),A */
    /* 369e */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 36a1 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $3709 */
    /* 36a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3709; return;
loc_3709:
    /* LD A,$01 */
    /* 3709 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 370b */     gb_push16(ctx, 0x370e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_370e:
    /* PUSH BC */
    /* 370e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3695 */
void func_3695(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3695: goto loc_3695;
        case 0x3699: goto loc_3699;
        case 0x3709: goto loc_3709;
        case 0x370e: goto loc_370e;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3695:
    /* RLCA */
    /* 3695 */     gb_rlca(ctx);
    /* CALL $3736 */
    /* 3696 */     gb_push16(ctx, 0x3699);
    ctx->pc = 0x3736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_3699:
    /* LD A,($c18a) */
    /* 3699 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $08 */
    /* 369c */     gb_or8(ctx, 0x08);
    /* LD ($c18a),A */
    /* 369e */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 36a1 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $3709 */
    /* 36a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3709; return;
loc_3709:
    /* LD A,$01 */
    /* 3709 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 370b */     gb_push16(ctx, 0x370e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_370e:
    /* PUSH BC */
    /* 370e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36:4000 */
void func_36_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4005: goto loc_4005;
        case 0x400b: goto loc_400b;
        case 0x4011: goto loc_4011;
        case 0x4014: goto loc_4014;
        case 0x401c: goto loc_401c;
        case 0x4021: goto loc_4021;
        case 0x4024: goto loc_4024;
        default: break;
    }

loc_4000:
    /* LD A,($c124) */
    /* 36:4000 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:4003 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4004 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4005;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4005:
    /* LDH A,($FF00+$f0) */
    /* 36:4005 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 36:4007 */     gb_cp8(ctx, 0x04);
    /* JR C,6 */
    /* 36:4009 */     if (ctx->f_c) {
        ctx->pc = 0x4011;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x400b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_400b:
    /* LD DE,$490a */
    /* 36:400b */     ctx->de = 0x490a;
    /* CALL $3bb7 */
    /* 36:400e */     gb_push16(ctx, 0x4011);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4011:
    /* CALL $6a57 */
    /* 36:4011 */     gb_push16(ctx, 0x4014);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4014:
    /* LD A,($dc0d) */
    /* 36:4014 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $08 */
    /* 36:4017 */     gb_and8(ctx, 0x08);
    /* JP NZ,$3f84 */
    /* 36:4019 */     if (!ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x401c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_401c:
    /* LD A,($c19f) */
    /* 36:401c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:401f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4020 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4021;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4021:
    /* LDH A,($FF00+$f0) */
    /* 36:4021 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:4023 */     gb_push16(ctx, 0x4024);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4024:
    /* LD A,(HL-) */
    /* 36:4024 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4024 */     ctx->hl--;
    /* LD B,B */
    /* 36:4025 */     ctx->b = ctx->b;
    /* LD E,L */
    /* 36:4026 */     ctx->e = ctx->l;
    /* LD B,B */
    /* 36:4027 */     ctx->b = ctx->b;
    /* LD (HL),A */
    /* 36:4028 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD B,B */
    /* 36:4029 */     ctx->b = ctx->b;
    /* SBC A,H */
    /* 36:402a */     gb_sbc8(ctx, ctx->h);
    /* LD B,B */
    /* 36:402b */     ctx->b = ctx->b;
    /* PUSH BC */
    /* 36:402c */     gb_push16(ctx, ctx->bc);
    /* LD B,B */
    /* 36:402d */     ctx->b = ctx->b;
    ctx->pc = 0x402e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x402e in bank 54 */
    return;
}

/* Function at 36:4033 */
void func_36_4033(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4033: goto loc_4033;
        case 0x4042: goto loc_4042;
        case 0x4050: goto loc_4050;
        case 0x4053: goto loc_4053;
        case 0x4058: goto loc_4058;
        default: break;
    }

loc_4033:
    /* LD B,B */
    /* 36:4033 */     ctx->b = ctx->b;
    /* LD H,$41 */
    /* 36:4034 */     ctx->h = 0x41;
    /* LD D,E */
    /* 36:4036 */     ctx->d = ctx->e;
    /* LD B,C */
    /* 36:4037 */     ctx->b = ctx->c;
    /* LD H,C */
    /* 36:4038 */     ctx->h = ctx->c;
    /* LD B,C */
    /* 36:4039 */     ctx->b = ctx->c;
    /* LD A,($dc0c) */
    /* 36:403a */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:403d */     gb_and8(ctx, 0x01);
    /* CALL Z,$3f84 */
    /* 36:403f */     if (ctx->f_z) {
        gb_push16(ctx, 0x4042);
        ctx->pc = 0x3f84;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4042;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4042:
    /* LD A,($db73) */
    /* 36:4042 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db79 */
    /* 36:4045 */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:4048 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:4049 */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:404c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL NZ,$3f84 */
    /* 36:404d */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4050);
        ctx->pc = 0x3f84;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4050;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4050:
    /* CALL $6c3a */
    /* 36:4050 */     gb_push16(ctx, 0x4053);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4053:
    /* LD (HL),$e8 */
    /* 36:4053 */     gb_write8(ctx, ctx->hl, 0xe8);
    /* CALL $6c3f */
    /* 36:4055 */     gb_push16(ctx, 0x4058);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4058:
    /* LD (HL),$4d */
    /* 36:4058 */     gb_write8(ctx, ctx->hl, 0x4d);
    /* JP $3b09 */
    /* 36:405a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:405d */
void func_36_405d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x405d: goto loc_405d;
        case 0x4063: goto loc_4063;
        case 0x4067: goto loc_4067;
        case 0x406b: goto loc_406b;
        case 0x406e: goto loc_406e;
        case 0x4074: goto loc_4074;
        default: break;
    }

loc_405d:
    /* LD DE,$c280 */
    /* 36:405d */     ctx->de = 0xc280;
    /* LD HL,$c3a0 */
    /* 36:4060 */     ctx->hl = 0xc3a0;
    ctx->pc = 0x4063;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4063:
    /* LD A,(HL+) */
    /* 36:4063 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4063 */     ctx->hl++;
    /* AND A */
    /* 36:4064 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 36:4065 */     if (ctx->f_z) {
        ctx->pc = 0x406e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4067;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4067:
    /* CP $fa */
    /* 36:4067 */     gb_cp8(ctx, 0xfa);
    /* JR Z,3 */
    /* 36:4069 */     if (ctx->f_z) {
        ctx->pc = 0x406e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x406b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_406b:
    /* LD A,(DE) */
    /* 36:406b */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 36:406c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:406d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x406e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_406e:
    /* INC DE */
    /* 36:406e */     ctx->de++;
    /* LD A,L */
    /* 36:406f */     ctx->a = ctx->l;
    /* AND $0f */
    /* 36:4070 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-17 */
    /* 36:4072 */     if (!ctx->f_z) {
        ctx->pc = 0x4063;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4074;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4074:
    /* JP $3b09 */
    /* 36:4074 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4077 */
void func_36_4077(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4077: goto loc_4077;
        case 0x407c: goto loc_407c;
        case 0x407f: goto loc_407f;
        case 0x4084: goto loc_4084;
        case 0x4087: goto loc_4087;
        case 0x4091: goto loc_4091;
        default: break;
    }

loc_4077:
    /* LDH A,($FF00+$98) */
    /* 36:4077 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $44 */
    /* 36:4079 */     gb_cp8(ctx, 0x44);
    /* RET C */
    /* 36:407b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x407c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_407c:
    /* CP $48 */
    /* 36:407c */     gb_cp8(ctx, 0x48);
    /* RET NC */
    /* 36:407e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x407f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_407f:
    /* LDH A,($FF00+$99) */
    /* 36:407f */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $4a */
    /* 36:4081 */     gb_cp8(ctx, 0x4a);
    /* RET C */
    /* 36:4083 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4084;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4084:
    /* CP $51 */
    /* 36:4084 */     gb_cp8(ctx, 0x51);
    /* RET NC */
    /* 36:4086 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4087;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4087:
    /* XOR A */
    /* 36:4087 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a6),A */
    /* 36:4088 */     gb_write8(ctx, 0xffa6, ctx->a);
    /* LD A,$11 */
    /* 36:408a */     ctx->a = 0x11;
    /* LDH ($FF00+$a4),A */
    /* 36:408c */     gb_write8(ctx, 0xffa4, ctx->a);
    /* CALL $4365 */
    /* 36:408e */     gb_push16(ctx, 0x4091);
    ctx->pc = 0x4365;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4091:
    /* JP $3b09 */
    /* 36:4091 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4095 */
void func_36_4095(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4095: goto loc_4095;
        case 0x409f: goto loc_409f;
        case 0x40a8: goto loc_40a8;
        case 0x40b0: goto loc_40b0;
        case 0x40b8: goto loc_40b8;
        default: break;
    }

loc_4095:
    /* LD A,A */
    /* 36:4095 */     ctx->a = ctx->a;
    /* NOP */
    /* 36:4096 */     /* NOP */
    /* NOP */
    /* 36:4097 */     /* NOP */
    /* LD (HL),C */
    /* 36:4098 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 36:4099 */     ctx->b = ctx->h;
    /* LD A,A */
    /* 36:409a */     ctx->a = ctx->a;
    /* LD A,L */
    /* 36:409b */     ctx->a = ctx->l;
    /* CALL $4365 */
    /* 36:409c */     gb_push16(ctx, 0x409f);
    ctx->pc = 0x4365;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_409f:
    /* LD HL,$c2b0 */
    /* 36:409f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:40a2 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:40a3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:40a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 36:40a5 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:40a7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_40a8:
    /* LD (HL),A */
    /* 36:40a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DI */
    /* 36:40a9 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD DE,$4094 */
    /* 36:40aa */     ctx->de = 0x4094;
    /* LD HL,$dc80 */
    /* 36:40ad */     ctx->hl = 0xdc80;
    ctx->pc = 0x40b0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40b0:
    /* LD A,(DE) */
    /* 36:40b0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:40b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:40b1 */     ctx->hl++;
    /* INC DE */
    /* 36:40b2 */     ctx->de++;
    /* LD A,L */
    /* 36:40b3 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 36:40b4 */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 36:40b6 */     if (!ctx->f_z) {
        ctx->pc = 0x40b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_40b8:
    /* EI */
    /* 36:40b8 */     ctx->ime_pending = 1;
    /* LD A,$02 */
    /* 36:40b9 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:40bb */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,$0b */
    /* 36:40be */     ctx->a = 0x0b;
    /* LDH ($FF00+$a4),A */
    /* 36:40c0 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* JP $3b09 */
    /* 36:40c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:40c5 */
void func_36_40c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c5: goto loc_40c5;
        case 0x40c8: goto loc_40c8;
        case 0x40cb: goto loc_40cb;
        case 0x40d0: goto loc_40d0;
        case 0x40d7: goto loc_40d7;
        case 0x40da: goto loc_40da;
        case 0x40de: goto loc_40de;
        case 0x40df: goto loc_40df;
        case 0x40e8: goto loc_40e8;
        default: break;
    }

loc_40c5:
    /* CALL $4365 */
    /* 36:40c5 */     gb_push16(ctx, 0x40c8);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c8:
    /* CALL $6c3a */
    /* 36:40c8 */     gb_push16(ctx, 0x40cb);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40cb:
    /* LD A,(HL) */
    /* 36:40cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $37 */
    /* 36:40cc */     gb_cp8(ctx, 0x37);
    /* JR Z,15 */
    /* 36:40ce */     if (ctx->f_z) {
        ctx->pc = 0x40df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40d0:
    /* INC (HL) */
    /* 36:40d0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e7) */
    /* 36:40d1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:40d3 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:40d5 */     if (!ctx->f_z) {
        ctx->pc = 0x40de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40d7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40d7:
    /* CALL $6c19 */
    /* 36:40d7 */     gb_push16(ctx, 0x40da);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40da:
    /* LD A,(HL) */
    /* 36:40da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:40db */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:40dd */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x40de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40de:
    /* RET */
    /* 36:40de */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_40df:
    /* LD A,$06 */
    /* 36:40df */     ctx->a = 0x06;
    /* LDH ($FF00+$9d),A */
    /* 36:40e1 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$a7 */
    /* 36:40e3 */     ctx->a = 0xa7;
    /* CALL $2373 */
    /* 36:40e5 */     gb_push16(ctx, 0x40e8);
    ctx->pc = 0x2373;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_40e8:
    /* JP $3b09 */
    /* 36:40e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:40ec */
void func_36_40ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ec: goto loc_40ec;
        case 0x40f7: goto loc_40f7;
        case 0x40fa: goto loc_40fa;
        default: break;
    }

loc_40ec:
    /* LD H,L */
    /* 36:40ec */     ctx->h = ctx->l;
    /* LD B,E */
    /* 36:40ed */     ctx->b = ctx->e;
    /* LD A,$a8 */
    /* 36:40ee */     ctx->a = 0xa8;
    /* JR 5 */
    /* 36:40f0 */     gb_tick(ctx, 12);
    ctx->pc = 0x40f7; return;
loc_40f7:
    /* CALL $2373 */
    /* 36:40f7 */     gb_push16(ctx, 0x40fa);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fa:
    /* JP $3b09 */
    /* 36:40fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:40f2 */
void func_36_40f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f2: goto loc_40f2;
        case 0x40f5: goto loc_40f5;
        case 0x40f7: goto loc_40f7;
        case 0x40fa: goto loc_40fa;
        default: break;
    }

loc_40f2:
    /* CALL $4365 */
    /* 36:40f2 */     gb_push16(ctx, 0x40f5);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40f5:
    /* LD A,$a9 */
    /* 36:40f5 */     ctx->a = 0xa9;
    ctx->pc = 0x40f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f7:
    /* CALL $2373 */
    /* 36:40f7 */     gb_push16(ctx, 0x40fa);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fa:
    /* JP $3b09 */
    /* 36:40fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:40fd */
void func_36_40fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f7: goto loc_40f7;
        case 0x40fa: goto loc_40fa;
        case 0x40fd: goto loc_40fd;
        case 0x4100: goto loc_4100;
        case 0x4106: goto loc_4106;
        case 0x4109: goto loc_4109;
        case 0x4110: goto loc_4110;
        case 0x4113: goto loc_4113;
        case 0x4117: goto loc_4117;
        case 0x4120: goto loc_4120;
        default: break;
    }

loc_40f7:
    /* CALL $2373 */
    /* 36:40f7 */     gb_push16(ctx, 0x40fa);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fa:
    /* JP $3b09 */
    /* 36:40fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_40fd:
    /* CALL $4365 */
    /* 36:40fd */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4100:
    /* LDH A,($FF00+$e7) */
    /* 36:4100 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:4102 */     gb_and8(ctx, 0x01);
    /* JR NZ,17 */
    /* 36:4104 */     if (!ctx->f_z) {
        ctx->pc = 0x4117;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4106;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4106:
    /* CALL $6c3a */
    /* 36:4106 */     gb_push16(ctx, 0x4109);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4109:
    /* DEC (HL) */
    /* 36:4109 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e7) */
    /* 36:410a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:410c */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:410e */     if (!ctx->f_z) {
        ctx->pc = 0x4117;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4110;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4110:
    /* CALL $6c19 */
    /* 36:4110 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4113:
    /* LD A,(HL) */
    /* 36:4113 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4114 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4116 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4117;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4117:
    /* LD HL,$c2b0 */
    /* 36:4117 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:411a */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:411b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:411c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 36:411d */     gb_cp8(ctx, 0x10);
    /* RET NZ */
    /* 36:411f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4120;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4120:
    /* XOR A */
    /* 36:4120 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:4121 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$aa */
    /* 36:4122 */     ctx->a = 0xaa;
    /* JR -47 */
    /* 36:4124 */     gb_tick(ctx, 12);
    ctx->pc = 0x40f7; return;
}

/* Function at 36:4126 */
void func_36_4126(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f7: goto loc_40f7;
        case 0x40fa: goto loc_40fa;
        case 0x4126: goto loc_4126;
        case 0x4129: goto loc_4129;
        case 0x412f: goto loc_412f;
        case 0x4132: goto loc_4132;
        case 0x4136: goto loc_4136;
        case 0x413d: goto loc_413d;
        case 0x4140: goto loc_4140;
        case 0x4144: goto loc_4144;
        case 0x414d: goto loc_414d;
        default: break;
    }

loc_40f7:
    /* CALL $2373 */
    /* 36:40f7 */     gb_push16(ctx, 0x40fa);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fa:
    /* JP $3b09 */
    /* 36:40fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4126:
    /* CALL $4365 */
    /* 36:4126 */     gb_push16(ctx, 0x4129);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4129:
    /* LDH A,($FF00+$e7) */
    /* 36:4129 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:412b */     gb_and8(ctx, 0x01);
    /* JR NZ,21 */
    /* 36:412d */     if (!ctx->f_z) {
        ctx->pc = 0x4144;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x412f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_412f:
    /* CALL $6c3a */
    /* 36:412f */     gb_push16(ctx, 0x4132);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4132:
    /* DEC (HL) */
    /* 36:4132 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6c3f */
    /* 36:4133 */     gb_push16(ctx, 0x4136);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4136:
    /* INC (HL) */
    /* 36:4136 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e7) */
    /* 36:4137 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4139 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:413b */     if (!ctx->f_z) {
        ctx->pc = 0x4144;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x413d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_413d:
    /* CALL $6c19 */
    /* 36:413d */     gb_push16(ctx, 0x4140);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4140:
    /* LD A,(HL) */
    /* 36:4140 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4141 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4143 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4144;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4144:
    /* LD HL,$c2b0 */
    /* 36:4144 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4147 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:4148 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4149 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 36:414a */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 36:414c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x414d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_414d:
    /* XOR A */
    /* 36:414d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:414e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$ab */
    /* 36:414f */     ctx->a = 0xab;
    /* JR -92 */
    /* 36:4151 */     gb_tick(ctx, 12);
    ctx->pc = 0x40f7; return;
}

/* Function at 36:4153 */
void func_36_4153(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4153: goto loc_4153;
        case 0x4156: goto loc_4156;
        case 0x4159: goto loc_4159;
        case 0x415e: goto loc_415e;
        default: break;
    }

loc_4153:
    /* CALL $4365 */
    /* 36:4153 */     gb_push16(ctx, 0x4156);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4156:
    /* CALL $6c3f */
    /* 36:4156 */     gb_push16(ctx, 0x4159);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4159:
    /* INC (HL) */
    /* 36:4159 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:415a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 36:415b */     gb_cp8(ctx, 0x70);
    /* RET C */
    /* 36:415d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x415e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_415e:
    /* JP $3b09 */
    /* 36:415e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4161 */
void func_36_4161(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4161: goto loc_4161;
        case 0x4164: goto loc_4164;
        default: break;
    }

loc_4161:
    /* CALL $4365 */
    /* 36:4161 */     gb_push16(ctx, 0x4164);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4164:
    /* LD A,$40 */
    /* 36:4164 */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 36:4166 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$1a */
    /* 36:4168 */     ctx->a = 0x1a;
    /* LD ($db95),A */
    /* 36:416a */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:416d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:416e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:4171 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:4174 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:4177 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 36:4178 */
void func_36_4178(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4178: goto loc_4178;
        case 0x417e: goto loc_417e;
        case 0x4181: goto loc_4181;
        case 0x4184: goto loc_4184;
        case 0x4189: goto loc_4189;
        case 0x418f: goto loc_418f;
        case 0x4196: goto loc_4196;
        case 0x419d: goto loc_419d;
        case 0x41a0: goto loc_41a0;
        case 0x41a5: goto loc_41a5;
        case 0x41a8: goto loc_41a8;
        case 0x41a9: goto loc_41a9;
        case 0x41b2: goto loc_41b2;
        case 0x41b6: goto loc_41b6;
        case 0x41c1: goto loc_41c1;
        case 0x41d2: goto loc_41d2;
        case 0x41da: goto loc_41da;
        default: break;
    }

loc_4178:
    /* LD DE,$48f2 */
    /* 36:4178 */     ctx->de = 0x48f2;
    /* CALL $3bb7 */
    /* 36:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* CALL $6b73 */
    /* 36:417e */     gb_push16(ctx, 0x4181);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4181:
    /* CALL $6a5d */
    /* 36:4181 */     gb_push16(ctx, 0x4184);
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4184:
    /* LDH A,($FF00+$f0) */
    /* 36:4184 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:4186 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 36:4187 */     if (ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4189:
    /* LD A,($c16b) */
    /* 36:4189 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* AND A */
    /* 36:418c */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 36:418d */     if (!ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x418f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_418f:
    /* LD A,($db95) */
    /* 36:418f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:4192 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,10 */
    /* 36:4194 */     if (!ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4196;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4196:
    /* LD A,($c11c) */
    /* 36:4196 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 36:4199 */     gb_cp8(ctx, 0x03);
    /* JR Z,3 */
    /* 36:419b */     if (ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x419d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_419d:
    /* CALL $41b2 */
    /* 36:419d */     gb_push16(ctx, 0x41a0);
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a0:
    /* LD A,($c19f) */
    /* 36:41a0 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:41a3 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:41a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41a5:
    /* LDH A,($FF00+$f0) */
    /* 36:41a5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:41a7 */     gb_push16(ctx, 0x41a8);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41a8:
    /* RST $18 */
    /* 36:41a8 */     gb_push16(ctx, 0x41a9);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41a9:
    /* LD B,C */
    /* 36:41a9 */     ctx->b = ctx->c;
    /* LD HL,$4d42 */
    /* 36:41aa */     ctx->hl = 0x4d42;
    /* LD B,D */
    /* 36:41ad */     ctx->b = ctx->d;
    /* LD D,H */
    /* 36:41ae */     ctx->d = ctx->h;
    /* LD B,D */
    /* 36:41af */     ctx->b = ctx->d;
    /* LD H,H */
    /* 36:41b0 */     ctx->h = ctx->h;
    /* LD B,D */
    /* 36:41b1 */     ctx->b = ctx->d;
    ctx->pc = 0x41b2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41b2:
    /* PUSH BC */
    /* 36:41b2 */     gb_push16(ctx, ctx->bc);
    /* CALL $28c6 */
    /* 36:41b3 */     gb_push16(ctx, 0x41b6);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_41b6:
    /* LD A,$38 */
    /* 36:41b6 */     ctx->a = 0x38;
    /* LD B,$41 */
    /* 36:41b8 */     ctx->b = 0x41;
    /* LD C,$07 */
    /* 36:41ba */     ctx->c = 0x07;
    /* LD H,$36 */
    /* 36:41bc */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:41be */     gb_push16(ctx, 0x41c1);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_41c1:
    /* LD A,($d6fd) */
    /* 36:41c1 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:41c4 */     gb_write8(ctx, 0xff40, ctx->a);
    /* POP BC */
    /* 36:41c6 */     ctx->bc = gb_pop16(ctx);
    /* DI */
    /* 36:41c7 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD DE,$4094 */
    /* 36:41c8 */     ctx->de = 0x4094;
    /* LD HL,$dc80 */
    /* 36:41cb */     ctx->hl = 0xdc80;
    /* LD A,$02 */
    /* 36:41ce */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 36:41d0 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x41d2;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_41d2:
    /* LD A,(DE) */
    /* 36:41d2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:41d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:41d3 */     ctx->hl++;
    /* INC DE */
    /* 36:41d4 */     ctx->de++;
    /* LD A,L */
    /* 36:41d5 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 36:41d6 */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 36:41d8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41da;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41da:
    /* XOR A */
    /* 36:41da */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 36:41db */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 36:41dd */     ctx->ime_pending = 1;
    /* RET */
    /* 36:41de */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 36:41df */
void func_36_41df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41df: goto loc_41df;
        case 0x41fa: goto loc_41fa;
        case 0x4201: goto loc_4201;
        case 0x4205: goto loc_4205;
        case 0x4210: goto loc_4210;
        case 0x4217: goto loc_4217;
        case 0x421a: goto loc_421a;
        case 0x421b: goto loc_421b;
        case 0x421e: goto loc_421e;
        default: break;
    }

loc_41df:
    /* LD A,$70 */
    /* 36:41df */     ctx->a = 0x70;
    /* LDH ($FF00+$a2),A */
    /* 36:41e1 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* LD A,$02 */
    /* 36:41e3 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 36:41e5 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$e0 */
    /* 36:41e8 */     ctx->a = 0xe0;
    /* LDH ($FF00+$b3),A */
    /* 36:41ea */     gb_write8(ctx, 0xffb3, ctx->a);
    /* LD ($c145),A */
    /* 36:41ec */     gb_write8(ctx, 0xc145, ctx->a);
    /* LD A,$01 */
    /* 36:41ef */     ctx->a = 0x01;
    /* LD ($d475),A */
    /* 36:41f1 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LD A,($db73) */
    /* 36:41f4 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 36:41f7 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 36:41f8 */     if (ctx->f_z) {
        ctx->pc = 0x4217;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41fa;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_41fa:
    /* LD A,$70 */
    /* 36:41fa */     ctx->a = 0x70;
    /* LD HL,$d195 */
    /* 36:41fc */     ctx->hl = 0xd195;
    /* LD E,$10 */
    /* 36:41ff */     ctx->e = 0x10;
    ctx->pc = 0x4201;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4201:
    /* LD (HL+),A */
    /* 36:4201 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:4201 */     ctx->hl++;
    /* DEC E */
    /* 36:4202 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 36:4203 */     if (!ctx->f_z) {
        ctx->pc = 0x4201;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4205;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4205:
    /* LD ($c31f),A */
    /* 36:4205 */     gb_write8(ctx, 0xc31f, ctx->a);
    /* LD A,($dc0c) */
    /* 36:4208 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:420b */     gb_and8(ctx, 0x01);
    /* JP Z,$4217 */
    /* 36:420d */     if (ctx->f_z) {
        ctx->pc = 0x4217;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4210;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4210:
    /* LD A,($dc0c) */
    /* 36:4210 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $04 */
    /* 36:4213 */     gb_and8(ctx, 0x04);
    /* JR Z,4 */
    /* 36:4215 */     if (ctx->f_z) {
        ctx->pc = 0x421b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4217;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4217:
    /* CALL $3f84 */
    /* 36:4217 */     gb_push16(ctx, 0x421a);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_421a:
    /* RET */
    /* 36:421a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_421b:
    /* CALL $41b2 */
    /* 36:421b */     gb_push16(ctx, 0x421e);
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_421e:
    /* JP $3b09 */
    /* 36:421e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:421f */
void func_36_421f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x421f: goto loc_421f;
        case 0x423b: goto loc_423b;
        case 0x4245: goto loc_4245;
        case 0x424a: goto loc_424a;
        default: break;
    }

loc_421f:
    /* ADD HL,BC */
    /* 36:421f */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 36:4220 */     ctx->sp--;
    /* PUSH BC */
    /* 36:4221 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 36:4222 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:4224 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 36:4226 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:4228 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$d580 */
    /* 36:422a */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 36:422d */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 36:422e */     ctx->hl++;
    /* LD (HL),$08 */
    /* 36:422f */     gb_write8(ctx, ctx->hl, 0x08);
    /* INC HL */
    /* 36:4231 */     ctx->hl++;
    /* INC HL */
    /* 36:4232 */     ctx->hl++;
    /* LD (HL),$0c */
    /* 36:4233 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* POP BC */
    /* 36:4235 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$9d) */
    /* 36:4236 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $6a */
    /* 36:4238 */     gb_cp8(ctx, 0x6a);
    /* RET NZ */
    /* 36:423a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x423b;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_423b:
    /* LD A,$02 */
    /* 36:423b */     ctx->a = 0x02;
    /* LD ($c167),A */
    /* 36:423d */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c157) */
    /* 36:4240 */     ctx->a = gb_read8(ctx, 0xc157);
    /* AND A */
    /* 36:4243 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4244 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4245;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4245:
    /* LD A,$a6 */
    /* 36:4245 */     ctx->a = 0xa6;
    /* CALL $2373 */
    /* 36:4247 */     gb_push16(ctx, 0x424a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_424a:
    /* JP $3b09 */
    /* 36:424a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4252 */
void func_36_4252(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4252: goto loc_4252;
        case 0x4259: goto loc_4259;
        default: break;
    }

loc_4252:
    /* LD A,A */
    /* 36:4252 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 36:4253 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$9d) */
    /* 36:4254 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $6a */
    /* 36:4256 */     gb_cp8(ctx, 0x6a);
    /* RET Z */
    /* 36:4258 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4259;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4259:
    /* LD A,($dc0c) */
    /* 36:4259 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $04 */
    /* 36:425c */     gb_or8(ctx, 0x04);
    /* LD ($dc0c),A */
    /* 36:425e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* JP $3b09 */
    /* 36:4261 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4264 */
void func_36_4264(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4264: goto loc_4264;
        case 0x4267: goto loc_4267;
        case 0x426c: goto loc_426c;
        case 0x4272: goto loc_4272;
        case 0x4275: goto loc_4275;
        case 0x427a: goto loc_427a;
        case 0x4281: goto loc_4281;
        default: break;
    }

loc_4264:
    /* CALL $6c3f */
    /* 36:4264 */     gb_push16(ctx, 0x4267);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4267:
    /* LD A,(HL) */
    /* 36:4267 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $3b */
    /* 36:4268 */     gb_cp8(ctx, 0x3b);
    /* JR C,14 */
    /* 36:426a */     if (ctx->f_c) {
        ctx->pc = 0x427a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x426c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_426c:
    /* DEC (HL) */
    /* 36:426c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e7) */
    /* 36:426d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:426f */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:4271 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4272;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4272:
    /* CALL $6c19 */
    /* 36:4272 */     gb_push16(ctx, 0x4275);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4275:
    /* LD A,(HL) */
    /* 36:4275 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4276 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4278 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:4279 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_427a:
    /* XOR A */
    /* 36:427a */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:427b */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3f84 */
    /* 36:427e */     gb_push16(ctx, 0x4281);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4281:
    /* RET */
    /* 36:4281 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4284 */
void func_36_4284(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4284: goto loc_4284;
        case 0x429a: goto loc_429a;
        case 0x429d: goto loc_429d;
        case 0x42a2: goto loc_42a2;
        case 0x42a7: goto loc_42a7;
        case 0x42c8: goto loc_42c8;
        case 0x42cd: goto loc_42cd;
        case 0x42d0: goto loc_42d0;
        case 0x42d3: goto loc_42d3;
        case 0x42d4: goto loc_42d4;
        case 0x42d7: goto loc_42d7;
        case 0x42e3: goto loc_42e3;
        case 0x42e8: goto loc_42e8;
        case 0x42ed: goto loc_42ed;
        case 0x42f0: goto loc_42f0;
        case 0x42f3: goto loc_42f3;
        case 0x42f6: goto loc_42f6;
        case 0x42fb: goto loc_42fb;
        case 0x4301: goto loc_4301;
        case 0x4308: goto loc_4308;
        case 0x430f: goto loc_430f;
        case 0x4312: goto loc_4312;
        case 0x4319: goto loc_4319;
        case 0x431c: goto loc_431c;
        case 0x4321: goto loc_4321;
        case 0x4326: goto loc_4326;
        case 0x4329: goto loc_4329;
        case 0x432e: goto loc_432e;
        case 0x4335: goto loc_4335;
        case 0x433c: goto loc_433c;
        case 0x433f: goto loc_433f;
        case 0x4350: goto loc_4350;
        case 0x435c: goto loc_435c;
        case 0x4361: goto loc_4361;
        case 0x4365: goto loc_4365;
        case 0x43a8: goto loc_43a8;
        case 0x43b0: goto loc_43b0;
        default: break;
    }

loc_4284:
    /* LD D,B */
    /* 36:4284 */     ctx->d = ctx->b;
    /* RLCA */
    /* 36:4285 */     gb_rlca(ctx);
    /* NOP */
    /* 36:4286 */     /* NOP */
    /* LD ($0752),SP */
    /* 36:4287 */     gb_write16(ctx, 0x0752, ctx->sp);
    /* NOP */
    /* 36:428a */     /* NOP */
    /* STOP */
    /* 36:428b */     gb_stop(ctx);
    /* RLCA */
    /* 36:428d */     gb_rlca(ctx);
    /* STOP */
    /* 36:428e */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 36:4290 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 36:4291 */     gb_rlca(ctx);
    /* STOP */
    /* 36:4292 */     gb_stop(ctx);
    /* LD E,H */
    /* 36:4294 */     ctx->e = ctx->h;
    /* RLCA */
    /* 36:4295 */     gb_rlca(ctx);
    /* STOP */
    /* 36:4296 */     gb_stop(ctx);
    /* LD E,(HL) */
    /* 36:4298 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 36:4299 */     gb_rlca(ctx);
    ctx->pc = 0x429a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_429a:
    /* CALL $6c3a */
    /* 36:429a */     gb_push16(ctx, 0x429d);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_429d:
    /* LD A,(HL) */
    /* 36:429d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 36:429e */     gb_cp8(ctx, 0x20);
    /* JR NC,50 */
    /* 36:42a0 */     if (!ctx->f_c) {
        ctx->pc = 0x42d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42a2:
    /* LD (HL),$14 */
    /* 36:42a2 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $6c3f */
    /* 36:42a4 */     gb_push16(ctx, 0x42a7);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_42a7:
    /* LD (HL),$64 */
    /* 36:42a7 */     gb_write8(ctx, ctx->hl, 0x64);
    /* PUSH BC */
    /* 36:42a9 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 36:42aa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:42ac */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 36:42ae */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:42b0 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$d580 */
    /* 36:42b2 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 36:42b5 */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 36:42b6 */     ctx->hl++;
    /* LD (HL),$10 */
    /* 36:42b7 */     gb_write8(ctx, ctx->hl, 0x10);
    /* INC HL */
    /* 36:42b9 */     ctx->hl++;
    /* LD (HL),$07 */
    /* 36:42ba */     gb_write8(ctx, ctx->hl, 0x07);
    /* INC HL */
    /* 36:42bc */     ctx->hl++;
    /* LD (HL),$0b */
    /* 36:42bd */     gb_write8(ctx, ctx->hl, 0x0b);
    /* POP BC */
    /* 36:42bf */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$4282 */
    /* 36:42c0 */     ctx->hl = 0x4282;
    /* LD C,$06 */
    /* 36:42c3 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 36:42c5 */     gb_push16(ctx, 0x42c8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_42c8:
    /* LD A,$06 */
    /* 36:42c8 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 36:42ca */     gb_push16(ctx, 0x42cd);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42cd:
    /* CALL $6b73 */
    /* 36:42cd */     gb_push16(ctx, 0x42d0);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d0:
    /* CALL $3b51 */
    /* 36:42d0 */     gb_push16(ctx, 0x42d3);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d3:
    /* RET */
    /* 36:42d3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_42d4:
    /* CALL $6c19 */
    /* 36:42d4 */     gb_push16(ctx, 0x42d7);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d7:
    /* LD A,(HL+) */
    /* 36:42d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:42d7 */     ctx->hl++;
    /* SLA r */
    /* 36:42d8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:42da */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:42db */     ctx->d = 0x00;
    /* LD HL,$48c2 */
    /* 36:42dd */     ctx->hl = 0x48c2;
    /* CALL $6c95 */
    /* 36:42e0 */     gb_push16(ctx, 0x42e3);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_42e3:
    /* LD C,$03 */
    /* 36:42e3 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 36:42e5 */     gb_push16(ctx, 0x42e8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42e8:
    /* LD A,$03 */
    /* 36:42e8 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 36:42ea */     gb_push16(ctx, 0x42ed);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42ed:
    /* CALL $6b73 */
    /* 36:42ed */     gb_push16(ctx, 0x42f0);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f0:
    /* CALL $3b51 */
    /* 36:42f0 */     gb_push16(ctx, 0x42f3);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f3:
    /* CALL $6a5d */
    /* 36:42f3 */     gb_push16(ctx, 0x42f6);
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f6:
    /* LDH A,($FF00+$f0) */
    /* 36:42f6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:42f8 */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 36:42f9 */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42fb:
    /* LD A,($c16b) */
    /* 36:42fb */     ctx->a = gb_read8(ctx, 0xc16b);
    /* AND A */
    /* 36:42fe */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 36:42ff */     if (!ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4301;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4301:
    /* LD A,($db95) */
    /* 36:4301 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:4304 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,33 */
    /* 36:4306 */     if (!ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4308;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4308:
    /* LD A,($c11c) */
    /* 36:4308 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 36:430b */     gb_cp8(ctx, 0x03);
    /* JR Z,26 */
    /* 36:430d */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x430f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_430f:
    /* CALL $436d */
    /* 36:430f */     gb_push16(ctx, 0x4312);
    ctx->pc = 0x436d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4312:
    /* LD A,($dc0c) */
    /* 36:4312 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:4315 */     gb_and8(ctx, 0x01);
    /* JR Z,16 */
    /* 36:4317 */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4319;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4319:
    /* LD HL,$c3a0 */
    /* 36:4319 */     ctx->hl = 0xc3a0;
    ctx->pc = 0x431c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_431c:
    /* LD A,(HL+) */
    /* 36:431c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:431c */     ctx->hl++;
    /* CP $dd */
    /* 36:431d */     gb_cp8(ctx, 0xdd);
    /* JR Z,8 */
    /* 36:431f */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4321;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4321:
    /* LD A,L */
    /* 36:4321 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 36:4322 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-10 */
    /* 36:4324 */     if (!ctx->f_z) {
        ctx->pc = 0x431c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4326;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4326:
    /* CALL $471e */
    /* 36:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x471e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,($c19f) */
    /* 36:4329 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:432c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:432d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x432e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_432e:
    /* LD A,($dc0c) */
    /* 36:432e */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:4331 */     gb_and8(ctx, 0x01);
    /* JR Z,7 */
    /* 36:4333 */     if (ctx->f_z) {
        ctx->pc = 0x433c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4335;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4335:
    /* LD A,$12 */
    /* 36:4335 */     ctx->a = 0x12;
    /* LDH ($FF00+$f0),A */
    /* 36:4337 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $6c1e */
    /* 36:4339 */     gb_push16(ctx, 0x433c);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_433c:
    /* LDH A,($FF00+$f0) */
    /* 36:433c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:433e */     gb_push16(ctx, 0x433f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433f:
    /* OR A */
    /* 36:433f */     gb_or8(ctx, ctx->a);
    /* LD B,E */
    /* 36:4340 */     ctx->b = ctx->e;
    /* CP L */
    /* 36:4341 */     gb_cp8(ctx, ctx->l);
    /* LD B,E */
    /* 36:4342 */     ctx->b = ctx->e;
    /* DI */
    /* 36:4343 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD B,E */
    /* 36:4344 */     ctx->b = ctx->e;
    /* INC E */
    /* 36:4345 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD B,H */
    /* 36:4346 */     ctx->b = ctx->h;
    /* LD (HL),C */
    /* 36:4347 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 36:4348 */     ctx->b = ctx->h;
    /* AND H */
    /* 36:4349 */     gb_and8(ctx, ctx->h);
    /* LD B,H */
    /* 36:434a */     ctx->b = ctx->h;
    /* OR E */
    /* 36:434b */     gb_or8(ctx, ctx->e);
    /* LD B,H */
    /* 36:434c */     ctx->b = ctx->h;
    /* JP NZ,$fc44 */
    /* 36:434d */     if (!ctx->f_z) {
        ctx->pc = 0xfc44;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4350;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4350:
    /* LD B,H */
    /* 36:4350 */     ctx->b = ctx->h;
    /* LD D,A */
    /* 36:4351 */     ctx->d = ctx->a;
    /* LD B,L */
    /* 36:4352 */     ctx->b = ctx->l;
    /* ADC A,C */
    /* 36:4353 */     gb_adc8(ctx, ctx->c);
    /* LD B,L */
    /* 36:4354 */     ctx->b = ctx->l;
    /* DEC HL */
    /* 36:4355 */     ctx->hl--;
    /* LD B,(HL) */
    /* 36:4356 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 36:4357 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 36:4358 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JP Z,$d946 */
    /* 36:4359 */     if (ctx->f_z) {
        ctx->pc = 0xd946;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x435c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_435c:
    /* LD B,(HL) */
    /* 36:435c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD SP,HL */
    /* 36:435d */     ctx->sp = ctx->hl;
    /* LD B,(HL) */
    /* 36:435e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JR NC,71 */
    /* 36:435f */     if (!ctx->f_c) {
        ctx->pc = 0x43a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4361;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4361:
    /* LD B,D */
    /* 36:4361 */     ctx->b = ctx->d;
    /* LD B,A */
    /* 36:4362 */     ctx->b = ctx->a;
    /* LD H,H */
    /* 36:4363 */     ctx->h = ctx->h;
    /* LD B,A */
    /* 36:4364 */     ctx->b = ctx->a;
    ctx->pc = 0x4365;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4365:
    /* LD A,$02 */
    /* 36:4365 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:4367 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:4369 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 36:436c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_43a8:
    /* LD B,D */
    /* 36:43a8 */     ctx->b = ctx->d;
    /* LD C,$04 */
    /* 36:43a9 */     ctx->c = 0x04;
    /* LD H,$36 */
    /* 36:43ab */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:43ad */     gb_push16(ctx, 0x43b0);
    ctx->pc = 0xa03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_43b0:
    /* LD A,($d6fd) */
    /* 36:43b0 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:43b3 */     gb_write8(ctx, 0xff40, ctx->a);
    /* POP BC */
    /* 36:43b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:43b6 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 36:436d */
void func_36_436d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x436d: goto loc_436d;
        case 0x4371: goto loc_4371;
        case 0x437c: goto loc_437c;
        case 0x4387: goto loc_4387;
        case 0x4392: goto loc_4392;
        case 0x43a5: goto loc_43a5;
        case 0x43b0: goto loc_43b0;
        default: break;
    }

loc_436d:
    /* PUSH BC */
    /* 36:436d */     gb_push16(ctx, ctx->bc);
    /* CALL $28c6 */
    /* 36:436e */     gb_push16(ctx, 0x4371);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4371:
    /* LD A,$38 */
    /* 36:4371 */     ctx->a = 0x38;
    /* LD B,$40 */
    /* 36:4373 */     ctx->b = 0x40;
    /* LD C,$06 */
    /* 36:4375 */     ctx->c = 0x06;
    /* LD H,$36 */
    /* 36:4377 */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:4379 */     gb_push16(ctx, 0x437c);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_437c:
    /* LD A,$38 */
    /* 36:437c */     ctx->a = 0x38;
    /* LD B,$41 */
    /* 36:437e */     ctx->b = 0x41;
    /* LD C,$07 */
    /* 36:4380 */     ctx->c = 0x07;
    /* LD H,$36 */
    /* 36:4382 */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:4384 */     gb_push16(ctx, 0x4387);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4387:
    /* LD A,$35 */
    /* 36:4387 */     ctx->a = 0x35;
    /* LD B,$66 */
    /* 36:4389 */     ctx->b = 0x66;
    /* LD C,$05 */
    /* 36:438b */     ctx->c = 0x05;
    /* LD H,$36 */
    /* 36:438d */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:438f */     gb_push16(ctx, 0x4392);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4392:
    /* LD A,($db73) */
    /* 36:4392 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db56 */
    /* 36:4395 */     ctx->hl = 0xdb56;
    /* OR (HL) */
    /* 36:4398 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db79 */
    /* 36:4399 */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:439c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:439d */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:43a0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $7f */
    /* 36:43a1 */     gb_and8(ctx, 0x7f);
    /* JR NZ,11 */
    /* 36:43a3 */     if (!ctx->f_z) {
        ctx->pc = 0x43b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a5;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_43a5:
    /* LD A,$38 */
    /* 36:43a5 */     ctx->a = 0x38;
    /* LD B,$42 */
    /* 36:43a7 */     ctx->b = 0x42;
    /* LD C,$04 */
    /* 36:43a9 */     ctx->c = 0x04;
    /* LD H,$36 */
    /* 36:43ab */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:43ad */     gb_push16(ctx, 0x43b0);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_43b0:
    /* LD A,($d6fd) */
    /* 36:43b0 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:43b3 */     gb_write8(ctx, 0xff40, ctx->a);
    /* POP BC */
    /* 36:43b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:43b6 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 36:43bb */
void func_36_43bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43bb: goto loc_43bb;
        case 0x43c3: goto loc_43c3;
        case 0x43c6: goto loc_43c6;
        case 0x43c7: goto loc_43c7;
        case 0x43ca: goto loc_43ca;
        case 0x43cd: goto loc_43cd;
        case 0x43e0: goto loc_43e0;
        case 0x43e5: goto loc_43e5;
        case 0x43e6: goto loc_43e6;
        case 0x43f0: goto loc_43f0;
        default: break;
    }

loc_43bb:
    /* ADD HL,BC */
    /* 36:43bb */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 36:43bc */     ctx->sp--;
    /* LD A,($db95) */
    /* 36:43bd */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $06 */
    /* 36:43c0 */     gb_cp8(ctx, 0x06);
    /* RET Z */
    /* 36:43c2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_43c3:
    /* CALL $6aaf */
    /* 36:43c3 */     gb_push16(ctx, 0x43c6);
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43c6:
    /* RET NC */
    /* 36:43c6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x43c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c7:
    /* CALL $6ba1 */
    /* 36:43c7 */     gb_push16(ctx, 0x43ca);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43ca:
    /* LD A,E */
    /* 36:43ca */     ctx->a = ctx->e;
    /* AND A */
    /* 36:43cb */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:43cc */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x43cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43cd:
    /* LD A,($db73) */
    /* 36:43cd */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db56 */
    /* 36:43d0 */     ctx->hl = 0xdb56;
    /* OR (HL) */
    /* 36:43d3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db79 */
    /* 36:43d4 */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:43d7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:43d8 */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:43db */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $7f */
    /* 36:43dc */     gb_and8(ctx, 0x7f);
    /* JR Z,6 */
    /* 36:43de */     if (ctx->f_z) {
        ctx->pc = 0x43e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43e0;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_43e0:
    /* LD A,$ad */
    /* 36:43e0 */     ctx->a = 0xad;
    /* CALL $2373 */
    /* 36:43e2 */     gb_push16(ctx, 0x43e5);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43e5:
    /* RET */
    /* 36:43e5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_43e6:
    /* LD A,$02 */
    /* 36:43e6 */     ctx->a = 0x02;
    /* LD ($c167),A */
    /* 36:43e8 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$0c */
    /* 36:43eb */     ctx->a = 0x0c;
    /* CALL $236a */
    /* 36:43ed */     gb_push16(ctx, 0x43f0);
    ctx->pc = 0x236a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_43f0:
    /* JP $3b09 */
    /* 36:43f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:43f3 */
void func_36_43f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43f3: goto loc_43f3;
        case 0x43f9: goto loc_43f9;
        case 0x4402: goto loc_4402;
        case 0x4405: goto loc_4405;
        case 0x4408: goto loc_4408;
        case 0x440d: goto loc_440d;
        case 0x4410: goto loc_4410;
        case 0x441b: goto loc_441b;
        default: break;
    }

loc_43f3:
    /* LD A,($c177) */
    /* 36:43f3 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 36:43f6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 36:43f7 */     if (!ctx->f_z) {
        ctx->pc = 0x4405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43f9:
    /* XOR A */
    /* 36:43f9 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:43fa */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$0d */
    /* 36:43fd */     ctx->a = 0x0d;
    /* CALL $236a */
    /* 36:43ff */     gb_push16(ctx, 0x4402);
    ctx->pc = 0x236a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4402:
    /* JP $3b09 */
    /* 36:4402 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4405:
    /* CALL $4365 */
    /* 36:4405 */     gb_push16(ctx, 0x4408);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4408:
    /* LD A,$94 */
    /* 36:4408 */     ctx->a = 0x94;
    /* CALL $2373 */
    /* 36:440a */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_440d:
    /* CALL $6c3a */
    /* 36:440d */     gb_push16(ctx, 0x4410);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4410:
    /* LD A,(HL) */
    /* 36:4410 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 36:4411 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4414 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:4415 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$07 */
    /* 36:4416 */     ctx->a = 0x07;
    /* CALL $6c1e */
    /* 36:4418 */     gb_push16(ctx, 0x441b);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_441b:
    /* RET */
    /* 36:441b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:441c */
void func_36_441c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x441c: goto loc_441c;
        case 0x4423: goto loc_4423;
        case 0x4425: goto loc_4425;
        case 0x4429: goto loc_4429;
        case 0x442f: goto loc_442f;
        case 0x4432: goto loc_4432;
        case 0x443e: goto loc_443e;
        case 0x4440: goto loc_4440;
        case 0x4443: goto loc_4443;
        case 0x4444: goto loc_4444;
        case 0x4447: goto loc_4447;
        case 0x444c: goto loc_444c;
        case 0x444f: goto loc_444f;
        case 0x4454: goto loc_4454;
        case 0x4459: goto loc_4459;
        case 0x445d: goto loc_445d;
        case 0x4461: goto loc_4461;
        case 0x4465: goto loc_4465;
        case 0x4466: goto loc_4466;
        case 0x446b: goto loc_446b;
        case 0x446e: goto loc_446e;
        default: break;
    }

loc_441c:
    /* XOR A */
    /* 36:441c */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:441d */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $6aaf */
    /* 36:4420 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4423:
    /* JR NC,4 */
    /* 36:4423 */     if (!ctx->f_c) {
        ctx->pc = 0x4429;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4425;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4425:
    /* LD A,$0d */
    /* 36:4425 */     ctx->a = 0x0d;
    /* JR 23 */
    /* 36:4427 */     gb_tick(ctx, 12);
    ctx->pc = 0x4440; return;
loc_4429:
    /* LDH A,($FF00+$99) */
    /* 36:4429 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $78 */
    /* 36:442b */     gb_cp8(ctx, 0x78);
    /* JR C,21 */
    /* 36:442d */     if (ctx->f_c) {
        ctx->pc = 0x4444;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x442f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_442f:
    /* CALL $0cb2 */
    /* 36:442f */     gb_push16(ctx, 0x4432);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4432:
    /* LD A,$77 */
    /* 36:4432 */     ctx->a = 0x77;
    /* LDH ($FF00+$99),A */
    /* 36:4434 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD ($db9e),A */
    /* 36:4436 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* LD A,($c146) */
    /* 36:4439 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 36:443c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:443d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x443e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_443e:
    /* LD A,$0e */
    /* 36:443e */     ctx->a = 0x0e;
    ctx->pc = 0x4440;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4440:
    /* CALL $236a */
    /* 36:4440 */     gb_push16(ctx, 0x4443);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4443:
    /* RET */
    /* 36:4443 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4444:
    /* CP $23 */
    /* 36:4444 */     gb_cp8(ctx, 0x23);
    /* RET NC */
    /* 36:4446 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4447;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4447:
    /* LDH A,($FF00+$98) */
    /* 36:4447 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $4e */
    /* 36:4449 */     gb_cp8(ctx, 0x4e);
    /* RET C */
    /* 36:444b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x444c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_444c:
    /* CP $53 */
    /* 36:444c */     gb_cp8(ctx, 0x53);
    /* RET NC */
    /* 36:444e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x444f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_444f:
    /* LDH A,($FF00+$9e) */
    /* 36:444f */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $03 */
    /* 36:4451 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 36:4453 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4454;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4454:
    /* LDH A,($FF00+$9d) */
    /* 36:4454 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* AND A */
    /* 36:4456 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:4457 */     if (ctx->f_z) {
        ctx->pc = 0x4466;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4459;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4459:
    /* CP $01 */
    /* 36:4459 */     gb_cp8(ctx, 0x01);
    /* JR Z,9 */
    /* 36:445b */     if (ctx->f_z) {
        ctx->pc = 0x4466;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x445d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_445d:
    /* CP $22 */
    /* 36:445d */     gb_cp8(ctx, 0x22);
    /* JR Z,5 */
    /* 36:445f */     if (ctx->f_z) {
        ctx->pc = 0x4466;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4461;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4461:
    /* CP $23 */
    /* 36:4461 */     gb_cp8(ctx, 0x23);
    /* JR Z,1 */
    /* 36:4463 */     if (ctx->f_z) {
        ctx->pc = 0x4466;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4465;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4465:
    /* RET */
    /* 36:4465 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4466:
    /* LD A,($c16e) */
    /* 36:4466 */     ctx->a = gb_read8(ctx, 0xc16e);
    /* AND A */
    /* 36:4469 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:446a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x446b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_446b:
    /* CALL $4365 */
    /* 36:446b */     gb_push16(ctx, 0x446e);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_446e:
    /* JP $3b09 */
    /* 36:446e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4471 */
void func_36_4471(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4471: goto loc_4471;
        case 0x4474: goto loc_4474;
        case 0x447a: goto loc_447a;
        case 0x447d: goto loc_447d;
        case 0x4481: goto loc_4481;
        case 0x4484: goto loc_4484;
        case 0x4489: goto loc_4489;
        case 0x448b: goto loc_448b;
        case 0x448e: goto loc_448e;
        case 0x4495: goto loc_4495;
        case 0x449a: goto loc_449a;
        case 0x449c: goto loc_449c;
        case 0x449f: goto loc_449f;
        default: break;
    }

loc_4471:
    /* CALL $4365 */
    /* 36:4471 */     gb_push16(ctx, 0x4474);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4474:
    /* LDH A,($FF00+$e7) */
    /* 36:4474 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4476 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:4478 */     if (!ctx->f_z) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x447a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_447a:
    /* CALL $6c19 */
    /* 36:447a */     gb_push16(ctx, 0x447d);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_447d:
    /* LD A,(HL) */
    /* 36:447d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:447e */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4480 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4481;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4481:
    /* CALL $6c3a */
    /* 36:4481 */     gb_push16(ctx, 0x4484);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4484:
    /* LD A,(HL) */
    /* 36:4484 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:4485 */     gb_cp8(ctx, 0x50);
    /* JR C,2 */
    /* 36:4487 */     if (ctx->f_c) {
        ctx->pc = 0x448b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4489;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4489:
    /* DEC (HL) */
    /* 36:4489 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:448a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_448b:
    /* CALL $6c19 */
    /* 36:448b */     gb_push16(ctx, 0x448e);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_448e:
    /* LD A,(HL) */
    /* 36:448e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $02 */
    /* 36:448f */     gb_or8(ctx, 0x02);
    /* LD (HL),A */
    /* 36:4491 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:4492 */     gb_push16(ctx, 0x4495);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4495:
    /* LD A,(HL) */
    /* 36:4495 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $38 */
    /* 36:4496 */     gb_cp8(ctx, 0x38);
    /* JR C,2 */
    /* 36:4498 */     if (ctx->f_c) {
        ctx->pc = 0x449c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x449a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_449a:
    /* DEC (HL) */
    /* 36:449a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:449b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_449c:
    /* CALL $0c01 */
    /* 36:449c */     gb_push16(ctx, 0x449f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_449f:
    /* LD (HL),$40 */
    /* 36:449f */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 36:44a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:44a2 */
void func_36_44a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44a2: goto loc_44a2;
        case 0x44a7: goto loc_44a7;
        case 0x44aa: goto loc_44aa;
        case 0x44ab: goto loc_44ab;
        case 0x44b0: goto loc_44b0;
        default: break;
    }

loc_44a2:
    /* ADD HL,BC */
    /* 36:44a2 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 36:44a3 */     ctx->sp--;
    /* CALL $4365 */
    /* 36:44a4 */     gb_push16(ctx, 0x44a7);
    ctx->pc = 0x4365;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_44a7:
    /* CALL $0c01 */
    /* 36:44a7 */     gb_push16(ctx, 0x44aa);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44aa:
    /* RET NZ */
    /* 36:44aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44ab:
    /* LD A,$0f */
    /* 36:44ab */     ctx->a = 0x0f;
    /* CALL $236a */
    /* 36:44ad */     gb_push16(ctx, 0x44b0);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44b0:
    /* JP $3b09 */
    /* 36:44b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:44b3 */
void func_36_44b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44b3: goto loc_44b3;
        case 0x44b6: goto loc_44b6;
        case 0x44bb: goto loc_44bb;
        default: break;
    }

loc_44b3:
    /* CALL $4365 */
    /* 36:44b3 */     gb_push16(ctx, 0x44b6);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44b6:
    /* LD A,$0c */
    /* 36:44b6 */     ctx->a = 0x0c;
    /* CALL $6c1e */
    /* 36:44b8 */     gb_push16(ctx, 0x44bb);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44bb:
    /* LD HL,$c2b0 */
    /* 36:44bb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:44be */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 36:44bf */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:44c0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:44c1 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:44c2 */
void func_36_44c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44c2: goto loc_44c2;
        case 0x44c5: goto loc_44c5;
        case 0x44cb: goto loc_44cb;
        case 0x44d4: goto loc_44d4;
        case 0x44d7: goto loc_44d7;
        case 0x44da: goto loc_44da;
        case 0x44ed: goto loc_44ed;
        case 0x44f1: goto loc_44f1;
        case 0x44f6: goto loc_44f6;
        case 0x44f9: goto loc_44f9;
        default: break;
    }

loc_44c2:
    /* CALL $4365 */
    /* 36:44c2 */     gb_push16(ctx, 0x44c5);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44c5:
    /* LD A,($c177) */
    /* 36:44c5 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 36:44c8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 36:44c9 */     if (!ctx->f_z) {
        ctx->pc = 0x44da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44cb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44cb:
    /* XOR A */
    /* 36:44cb */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:44cc */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$0d */
    /* 36:44cf */     ctx->a = 0x0d;
    /* CALL $236a */
    /* 36:44d1 */     gb_push16(ctx, 0x44d4);
    ctx->pc = 0x236a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_44d4:
    /* CALL $3b09 */
    /* 36:44d4 */     gb_push16(ctx, 0x44d7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44d7:
    /* LD (HL),$03 */
    /* 36:44d7 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 36:44d9 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_44da:
    /* LD HL,$c2c0 */
    /* 36:44da */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:44dd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:44de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 36:44df */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 36:44e1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 36:44e2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:44e5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:44e6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:44e7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 36:44e8 */     gb_cp8(ctx, 0x01);
    /* JP Z,$3b09 */
    /* 36:44ea */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44ed;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_44ed:
    /* CP $05 */
    /* 36:44ed */     gb_cp8(ctx, 0x05);
    /* JR NZ,5 */
    /* 36:44ef */     if (!ctx->f_z) {
        ctx->pc = 0x44f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44f1:
    /* LD A,$96 */
    /* 36:44f1 */     ctx->a = 0x96;
    /* CALL $2373 */
    /* 36:44f3 */     gb_push16(ctx, 0x44f6);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44f6:
    /* CALL $3b09 */
    /* 36:44f6 */     gb_push16(ctx, 0x44f9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44f9:
    /* LD (HL),$09 */
    /* 36:44f9 */     gb_write8(ctx, ctx->hl, 0x09);
    /* RET */
    /* 36:44fb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:44fc */
void func_36_44fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44fc: goto loc_44fc;
        case 0x44ff: goto loc_44ff;
        case 0x4507: goto loc_4507;
        case 0x450a: goto loc_450a;
        case 0x4510: goto loc_4510;
        case 0x4513: goto loc_4513;
        case 0x4517: goto loc_4517;
        case 0x451c: goto loc_451c;
        case 0x451f: goto loc_451f;
        case 0x4522: goto loc_4522;
        case 0x4526: goto loc_4526;
        case 0x452d: goto loc_452d;
        case 0x4535: goto loc_4535;
        case 0x453d: goto loc_453d;
        case 0x4540: goto loc_4540;
        case 0x4542: goto loc_4542;
        case 0x454a: goto loc_454a;
        case 0x454c: goto loc_454c;
        case 0x4551: goto loc_4551;
        case 0x4556: goto loc_4556;
        default: break;
    }

loc_44fc:
    /* CALL $4365 */
    /* 36:44fc */     gb_push16(ctx, 0x44ff);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44ff:
    /* LD HL,$c2c0 */
    /* 36:44ff */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4502 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4503 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c3a */
    /* 36:4504 */     gb_push16(ctx, 0x4507);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4507:
    /* CP (HL) */
    /* 36:4507 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,35 */
    /* 36:4508 */     if (ctx->f_z) {
        ctx->pc = 0x452d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x450a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_450a:
    /* LDH A,($FF00+$e7) */
    /* 36:450a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:450c */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:450e */     if (!ctx->f_z) {
        ctx->pc = 0x4517;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4510;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4510:
    /* CALL $6c19 */
    /* 36:4510 */     gb_push16(ctx, 0x4513);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4513:
    /* LD A,(HL) */
    /* 36:4513 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4514 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4516 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4517;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4517:
    /* LD A,$08 */
    /* 36:4517 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 36:4519 */     gb_push16(ctx, 0x451c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_451c:
    /* CALL $6a79 */
    /* 36:451c */     gb_push16(ctx, 0x451f);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_451f:
    /* CALL $6ba1 */
    /* 36:451f */     gb_push16(ctx, 0x4522);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4522:
    /* CP $0c */
    /* 36:4522 */     gb_cp8(ctx, 0x0c);
    /* JR NC,7 */
    /* 36:4524 */     if (!ctx->f_c) {
        ctx->pc = 0x452d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4526;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4526:
    /* LD HL,$c2d0 */
    /* 36:4526 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:4529 */     gb_add16(ctx, ctx->bc);
    /* LD A,$e2 */
    /* 36:452a */     ctx->a = 0xe2;
    /* LD (HL),A */
    /* 36:452c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x452d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_452d:
    /* LD HL,$c2d0 */
    /* 36:452d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:4530 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4531 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4532 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:4533 */     if (ctx->f_z) {
        ctx->pc = 0x4542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4535;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4535:
    /* INC (HL) */
    /* 36:4535 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4536 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 36:4537 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 36:4539 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 36:453a */     gb_push16(ctx, 0x453d);
    ctx->pc = 0x219f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_453d:
    /* CALL $3e10 */
    /* 36:453d */     gb_push16(ctx, 0x4540);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4540:
    /* POP BC */
    /* 36:4540 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:4541 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4542:
    /* LD HL,$c2c0 */
    /* 36:4542 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4545 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4546 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c3a */
    /* 36:4547 */     gb_push16(ctx, 0x454a);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_454a:
    /* CP (HL) */
    /* 36:454a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 36:454b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x454c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_454c:
    /* LD A,$94 */
    /* 36:454c */     ctx->a = 0x94;
    /* CALL $2373 */
    /* 36:454e */     gb_push16(ctx, 0x4551);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4551:
    /* LD A,$07 */
    /* 36:4551 */     ctx->a = 0x07;
    /* CALL $6c1e */
    /* 36:4553 */     gb_push16(ctx, 0x4556);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4556:
    /* RET */
    /* 36:4556 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4557 */
void func_36_4557(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4557: goto loc_4557;
        case 0x455a: goto loc_455a;
        case 0x4560: goto loc_4560;
        case 0x4563: goto loc_4563;
        case 0x4567: goto loc_4567;
        case 0x456c: goto loc_456c;
        case 0x456f: goto loc_456f;
        case 0x4574: goto loc_4574;
        case 0x4577: goto loc_4577;
        case 0x457c: goto loc_457c;
        case 0x4580: goto loc_4580;
        default: break;
    }

loc_4557:
    /* CALL $4365 */
    /* 36:4557 */     gb_push16(ctx, 0x455a);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455a:
    /* LDH A,($FF00+$e7) */
    /* 36:455a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:455c */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:455e */     if (!ctx->f_z) {
        ctx->pc = 0x4567;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4560;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4560:
    /* CALL $6c19 */
    /* 36:4560 */     gb_push16(ctx, 0x4563);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4563:
    /* LD A,(HL) */
    /* 36:4563 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4564 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4566 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4567;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4567:
    /* LDH A,($FF00+$e7) */
    /* 36:4567 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:4569 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 36:456b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x456c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_456c:
    /* CALL $6c3a */
    /* 36:456c */     gb_push16(ctx, 0x456f);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_456f:
    /* LD A,(HL) */
    /* 36:456f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:4570 */     gb_cp8(ctx, 0x50);
    /* JR NC,8 */
    /* 36:4572 */     if (!ctx->f_c) {
        ctx->pc = 0x457c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4574;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4574:
    /* CALL $6c19 */
    /* 36:4574 */     gb_push16(ctx, 0x4577);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4577:
    /* LD (HL),$02 */
    /* 36:4577 */     gb_write8(ctx, ctx->hl, 0x02);
    /* JP $3b09 */
    /* 36:4579 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_457c:
    /* DEC (HL) */
    /* 36:457c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6c3f */
    /* 36:457d */     gb_push16(ctx, 0x4580);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4580:
    /* INC (HL) */
    /* 36:4580 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$99) */
    /* 36:4581 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c2c0 */
    /* 36:4583 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4586 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:4587 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:4588 */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 36:4589 */
void func_36_4589(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4589: goto loc_4589;
        case 0x458c: goto loc_458c;
        case 0x4594: goto loc_4594;
        case 0x4597: goto loc_4597;
        case 0x459d: goto loc_459d;
        case 0x45a0: goto loc_45a0;
        case 0x45a4: goto loc_45a4;
        case 0x45ad: goto loc_45ad;
        case 0x45b2: goto loc_45b2;
        case 0x45b5: goto loc_45b5;
        case 0x45b8: goto loc_45b8;
        case 0x45bc: goto loc_45bc;
        case 0x45c5: goto loc_45c5;
        case 0x45ca: goto loc_45ca;
        case 0x45cd: goto loc_45cd;
        case 0x45d0: goto loc_45d0;
        case 0x45d5: goto loc_45d5;
        case 0x45d8: goto loc_45d8;
        case 0x45db: goto loc_45db;
        case 0x45df: goto loc_45df;
        case 0x45e6: goto loc_45e6;
        case 0x45ee: goto loc_45ee;
        case 0x45f6: goto loc_45f6;
        case 0x45f9: goto loc_45f9;
        case 0x45fb: goto loc_45fb;
        case 0x4603: goto loc_4603;
        case 0x4605: goto loc_4605;
        case 0x460e: goto loc_460e;
        case 0x4618: goto loc_4618;
        case 0x461c: goto loc_461c;
        case 0x4620: goto loc_4620;
        case 0x4622: goto loc_4622;
        case 0x4625: goto loc_4625;
        case 0x4627: goto loc_4627;
        case 0x462a: goto loc_462a;
        default: break;
    }

loc_4589:
    /* CALL $4365 */
    /* 36:4589 */     gb_push16(ctx, 0x458c);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_458c:
    /* LD HL,$c2c0 */
    /* 36:458c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:458f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4590 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c3f */
    /* 36:4591 */     gb_push16(ctx, 0x4594);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4594:
    /* CP (HL) */
    /* 36:4594 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,79 */
    /* 36:4595 */     if (ctx->f_z) {
        ctx->pc = 0x45e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4597;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4597:
    /* LDH A,($FF00+$e7) */
    /* 36:4597 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4599 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:459b */     if (!ctx->f_z) {
        ctx->pc = 0x45a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x459d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_459d:
    /* CALL $6c19 */
    /* 36:459d */     gb_push16(ctx, 0x45a0);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45a0:
    /* LD A,(HL) */
    /* 36:45a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:45a1 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:45a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x45a4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45a4:
    /* LD HL,$c2b0 */
    /* 36:45a4 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:45a7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:45a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 36:45a9 */     gb_cp8(ctx, 0x05);
    /* JR NZ,24 */
    /* 36:45ab */     if (!ctx->f_z) {
        ctx->pc = 0x45c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45ad;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_45ad:
    /* LD A,$0c */
    /* 36:45ad */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 36:45af */     gb_push16(ctx, 0x45b2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_45b2:
    /* CALL $6a79 */
    /* 36:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* CALL $6bb1 */
    /* 36:45b5 */     gb_push16(ctx, 0x45b8);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45b8:
    /* CP $0c */
    /* 36:45b8 */     gb_cp8(ctx, 0x0c);
    /* JR NC,42 */
    /* 36:45ba */     if (!ctx->f_c) {
        ctx->pc = 0x45e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45bc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45bc:
    /* LD HL,$c2d0 */
    /* 36:45bc */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:45bf */     gb_add16(ctx, ctx->bc);
    /* LD A,$dd */
    /* 36:45c0 */     ctx->a = 0xdd;
    /* LD (HL),A */
    /* 36:45c2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 33 */
    /* 36:45c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x45e6; return;
loc_45c5:
    /* LD A,$08 */
    /* 36:45c5 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 36:45c7 */     gb_push16(ctx, 0x45ca);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_45ca:
    /* CALL $6a79 */
    /* 36:45ca */     gb_push16(ctx, 0x45cd);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45cd:
    /* CALL $6c3f */
    /* 36:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,(HL) */
    /* 36:45d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2e */
    /* 36:45d1 */     gb_cp8(ctx, 0x2e);
    /* JR NC,3 */
    /* 36:45d3 */     if (!ctx->f_c) {
        ctx->pc = 0x45d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45d5:
    /* LD A,$2d */
    /* 36:45d5 */     ctx->a = 0x2d;
    /* LD (HL),A */
    /* 36:45d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x45d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45d8:
    /* CALL $6bb1 */
    /* 36:45d8 */     gb_push16(ctx, 0x45db);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45db:
    /* CP $0c */
    /* 36:45db */     gb_cp8(ctx, 0x0c);
    /* JR NC,7 */
    /* 36:45dd */     if (!ctx->f_c) {
        ctx->pc = 0x45e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45df;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45df:
    /* LD HL,$c2d0 */
    /* 36:45df */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:45e2 */     gb_add16(ctx, ctx->bc);
    /* LD A,$e8 */
    /* 36:45e3 */     ctx->a = 0xe8;
    /* LD (HL),A */
    /* 36:45e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x45e6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45e6:
    /* LD HL,$c2d0 */
    /* 36:45e6 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:45e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:45ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:45eb */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:45ec */     if (ctx->f_z) {
        ctx->pc = 0x45fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x45ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_45ee:
    /* INC (HL) */
    /* 36:45ee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:45ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 36:45f0 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* PUSH BC */
    /* 36:45f2 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 36:45f3 */     gb_push16(ctx, 0x45f6);
    ctx->pc = 0x219f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_45f6:
    /* CALL $3e10 */
    /* 36:45f6 */     gb_push16(ctx, 0x45f9);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45f9:
    /* POP BC */
    /* 36:45f9 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:45fa */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_45fb:
    /* LD HL,$c2c0 */
    /* 36:45fb */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:45fe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:45ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c3f */
    /* 36:4600 */     gb_push16(ctx, 0x4603);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4603:
    /* CP (HL) */
    /* 36:4603 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 36:4604 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4605;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4605:
    /* LD HL,$c2b0 */
    /* 36:4605 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4608 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4609 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 36:460a */     gb_cp8(ctx, 0x05);
    /* JR NZ,10 */
    /* 36:460c */     if (!ctx->f_z) {
        ctx->pc = 0x4618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x460e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_460e:
    /* XOR A */
    /* 36:460e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:460f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$6a */
    /* 36:4610 */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 36:4612 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$0b */
    /* 36:4614 */     ctx->a = 0x0b;
    /* JR 15 */
    /* 36:4616 */     gb_tick(ctx, 12);
    ctx->pc = 0x4627; return;
loc_4618:
    /* CP $04 */
    /* 36:4618 */     gb_cp8(ctx, 0x04);
    /* JR NZ,4 */
    /* 36:461a */     if (!ctx->f_z) {
        ctx->pc = 0x4620;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x461c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_461c:
    /* LD A,$95 */
    /* 36:461c */     ctx->a = 0x95;
    /* JR 2 */
    /* 36:461e */     gb_tick(ctx, 12);
    ctx->pc = 0x4622; return;
loc_4620:
    /* LD A,$94 */
    /* 36:4620 */     ctx->a = 0x94;
    ctx->pc = 0x4622;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4622:
    /* CALL $2373 */
    /* 36:4622 */     gb_push16(ctx, 0x4625);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4625:
    /* LD A,$07 */
    /* 36:4625 */     ctx->a = 0x07;
    ctx->pc = 0x4627;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4627:
    /* CALL $6c1e */
    /* 36:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* RET */
    /* 36:462a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:462b */
void func_36_462b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x462b: goto loc_462b;
        case 0x462e: goto loc_462e;
        case 0x4637: goto loc_4637;
        case 0x4646: goto loc_4646;
        default: break;
    }

loc_462b:
    /* CALL $4365 */
    /* 36:462b */     gb_push16(ctx, 0x462e);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_462e:
    /* LD HL,$c2b0 */
    /* 36:462e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4631 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:4632 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4633 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 36:4634 */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 36:4636 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4637;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4637:
    /* LD A,($dc0d) */
    /* 36:4637 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $80 */
    /* 36:463a */     gb_or8(ctx, 0x80);
    /* LD ($dc0d),A */
    /* 36:463c */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* XOR A */
    /* 36:463f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:4640 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$97 */
    /* 36:4641 */     ctx->a = 0x97;
    /* CALL $2373 */
    /* 36:4643 */     gb_push16(ctx, 0x4646);
    ctx->pc = 0x2373;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4646:
    /* JP $3b09 */
    /* 36:4646 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4649 */
void func_36_4649(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4649: goto loc_4649;
        case 0x4650: goto loc_4650;
        case 0x465e: goto loc_465e;
        default: break;
    }

loc_4649:
    /* DI */
    /* 36:4649 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD HL,$ff70 */
    /* 36:464a */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 36:464d */     ctx->de = 0xdc10;
    ctx->pc = 0x4650;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4650:
    /* LD A,(DE) */
    /* 36:4650 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 36:4651 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD (DE),A */
    /* 36:4653 */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 36:4654 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:4655 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC A */
    /* 36:4656 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (DE),A */
    /* 36:4657 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:4658 */     ctx->de++;
    /* LD A,E */
    /* 36:4659 */     ctx->a = ctx->e;
    /* CP $90 */
    /* 36:465a */     gb_cp8(ctx, 0x90);
    /* JR NZ,-14 */
    /* 36:465c */     if (!ctx->f_z) {
        ctx->pc = 0x4650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x465e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_465e:
    /* LD A,$01 */
    /* 36:465e */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 36:4660 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* EI */
    /* 36:4663 */     ctx->ime_pending = 1;
    /* RET */
    /* 36:4664 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:4665 */
void func_36_4665(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4665: goto loc_4665;
        case 0x466c: goto loc_466c;
        case 0x4678: goto loc_4678;
        default: break;
    }

loc_4665:
    /* DI */
    /* 36:4665 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD HL,$ff70 */
    /* 36:4666 */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 36:4669 */     ctx->de = 0xdc10;
    ctx->pc = 0x466c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_466c:
    /* LD (HL),$03 */
    /* 36:466c */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,(DE) */
    /* 36:466e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 36:466f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 36:4671 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:4672 */     ctx->de++;
    /* LD A,E */
    /* 36:4673 */     ctx->a = ctx->e;
    /* CP $90 */
    /* 36:4674 */     gb_cp8(ctx, 0x90);
    /* JR NZ,-12 */
    /* 36:4676 */     if (!ctx->f_z) {
        ctx->pc = 0x466c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4678;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4678:
    /* LD A,$01 */
    /* 36:4678 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 36:467a */     gb_write8(ctx, 0xddd1, ctx->a);
    /* EI */
    /* 36:467d */     ctx->ime_pending = 1;
    /* RET */
    /* 36:467e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:467f */
void func_36_467f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x467f: goto loc_467f;
        case 0x4682: goto loc_4682;
        case 0x468b: goto loc_468b;
        case 0x4699: goto loc_4699;
        case 0x469a: goto loc_469a;
        case 0x469e: goto loc_469e;
        case 0x46a3: goto loc_46a3;
        case 0x46a9: goto loc_46a9;
        case 0x46ac: goto loc_46ac;
        case 0x46ae: goto loc_46ae;
        case 0x46b1: goto loc_46b1;
        case 0x46b2: goto loc_46b2;
        case 0x46c5: goto loc_46c5;
        default: break;
    }

loc_467f:
    /* CALL $4365 */
    /* 36:467f */     gb_push16(ctx, 0x4682);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4682:
    /* LD HL,$c2b0 */
    /* 36:4682 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4685 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4686 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 36:4687 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND A */
    /* 36:4688 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 36:4689 */     if (!ctx->f_z) {
        ctx->pc = 0x469a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x468b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_468b:
    /* LD A,$40 */
    /* 36:468b */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 36:468d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$db97 */
    /* 36:468f */     ctx->hl = 0xdb97;
    /* XOR A */
    /* 36:4692 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 36:4693 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:4693 */     ctx->hl++;
    /* LD (HL+),A */
    /* 36:4694 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:4694 */     ctx->hl++;
    /* LD (HL),A */
    /* 36:4695 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $4649 */
    /* 36:4696 */     gb_push16(ctx, 0x4699);
    ctx->pc = 0x4649;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4699:
    /* RET */
    /* 36:4699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_469a:
    /* CP $01 */
    /* 36:469a */     gb_cp8(ctx, 0x01);
    /* JR NZ,11 */
    /* 36:469c */     if (!ctx->f_z) {
        ctx->pc = 0x46a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x469e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_469e:
    /* LDH A,($FF00+$fe) */
    /* 36:469e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 36:46a0 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 36:46a1 */     if (ctx->f_z) {
        ctx->pc = 0x46a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_46a3:
    /* LD A,$02 */
    /* 36:46a3 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:46a5 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:46a8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_46a9:
    /* CP $1e */
    /* 36:46a9 */     gb_cp8(ctx, 0x1e);
    /* RET C */
    /* 36:46ab */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x46ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ac:
    /* JR NZ,4 */
    /* 36:46ac */     if (!ctx->f_z) {
        ctx->pc = 0x46b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46ae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46ae:
    /* CALL $4665 */
    /* 36:46ae */     gb_push16(ctx, 0x46b1);
    ctx->pc = 0x4665;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46b1:
    /* RET */
    /* 36:46b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_46b2:
    /* LD A,$02 */
    /* 36:46b2 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:46b4 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD HL,$db97 */
    /* 36:46b7 */     ctx->hl = 0xdb97;
    /* LD A,$e4 */
    /* 36:46ba */     ctx->a = 0xe4;
    /* LD (HL+),A */
    /* 36:46bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:46bc */     ctx->hl++;
    /* LD A,$1c */
    /* 36:46bd */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 36:46bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:46bf */     ctx->hl++;
    /* LD (HL),$e4 */
    /* 36:46c0 */     gb_write8(ctx, ctx->hl, 0xe4);
    /* CALL $0c01 */
    /* 36:46c2 */     gb_push16(ctx, 0x46c5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_46c5:
    /* LD (HL),$30 */
    /* 36:46c5 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 36:46c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:46ca */
void func_36_46ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46ca: goto loc_46ca;
        case 0x46cd: goto loc_46cd;
        case 0x46d0: goto loc_46d0;
        case 0x46d1: goto loc_46d1;
        case 0x46d4: goto loc_46d4;
        default: break;
    }

loc_46ca:
    /* CALL $4365 */
    /* 36:46ca */     gb_push16(ctx, 0x46cd);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46cd:
    /* CALL $0c01 */
    /* 36:46cd */     gb_push16(ctx, 0x46d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d0:
    /* RET NZ */
    /* 36:46d0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46d1:
    /* CALL $6c19 */
    /* 36:46d1 */     gb_push16(ctx, 0x46d4);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d4:
    /* LD (HL),$00 */
    /* 36:46d4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JP $3b09 */
    /* 36:46d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:46d9 */
void func_36_46d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46d9: goto loc_46d9;
        case 0x46dc: goto loc_46dc;
        case 0x46e2: goto loc_46e2;
        case 0x46e5: goto loc_46e5;
        case 0x46e9: goto loc_46e9;
        case 0x46ec: goto loc_46ec;
        case 0x46f1: goto loc_46f1;
        case 0x46f4: goto loc_46f4;
        default: break;
    }

loc_46d9:
    /* CALL $4365 */
    /* 36:46d9 */     gb_push16(ctx, 0x46dc);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46dc:
    /* LDH A,($FF00+$e7) */
    /* 36:46dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:46de */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:46e0 */     if (!ctx->f_z) {
        ctx->pc = 0x46e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46e2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46e2:
    /* CALL $6c19 */
    /* 36:46e2 */     gb_push16(ctx, 0x46e5);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46e5:
    /* LD A,(HL) */
    /* 36:46e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:46e6 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:46e8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x46e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_46e9:
    /* CALL $6c3a */
    /* 36:46e9 */     gb_push16(ctx, 0x46ec);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ec:
    /* DEC (HL) */
    /* 36:46ec */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:46ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $35 */
    /* 36:46ee */     gb_cp8(ctx, 0x35);
    /* RET NC */
    /* 36:46f0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x46f1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_46f1:
    /* CALL $6c19 */
    /* 36:46f1 */     gb_push16(ctx, 0x46f4);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46f4:
    /* LD (HL),$02 */
    /* 36:46f4 */     gb_write8(ctx, ctx->hl, 0x02);
    /* JP $3b09 */
    /* 36:46f6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:46f9 */
void func_36_46f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46f9: goto loc_46f9;
        case 0x46fc: goto loc_46fc;
        case 0x4702: goto loc_4702;
        case 0x4705: goto loc_4705;
        case 0x4709: goto loc_4709;
        case 0x470c: goto loc_470c;
        case 0x4711: goto loc_4711;
        case 0x4716: goto loc_4716;
        case 0x4719: goto loc_4719;
        default: break;
    }

loc_46f9:
    /* CALL $4365 */
    /* 36:46f9 */     gb_push16(ctx, 0x46fc);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46fc:
    /* LDH A,($FF00+$e7) */
    /* 36:46fc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:46fe */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:4700 */     if (!ctx->f_z) {
        ctx->pc = 0x4709;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4702;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4702:
    /* CALL $6c19 */
    /* 36:4702 */     gb_push16(ctx, 0x4705);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4705:
    /* LD A,(HL) */
    /* 36:4705 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4706 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4708 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4709;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4709:
    /* CALL $6c3f */
    /* 36:4709 */     gb_push16(ctx, 0x470c);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470c:
    /* DEC (HL) */
    /* 36:470c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:470d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2e */
    /* 36:470e */     gb_cp8(ctx, 0x2e);
    /* RET NC */
    /* 36:4710 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4711;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4711:
    /* LD A,$98 */
    /* 36:4711 */     ctx->a = 0x98;
    /* CALL $2373 */
    /* 36:4713 */     gb_push16(ctx, 0x4716);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4716:
    /* CALL $6c19 */
    /* 36:4716 */     gb_push16(ctx, 0x4719);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4719:
    /* LD (HL),$00 */
    /* 36:4719 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JP $3b09 */
    /* 36:471b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:471e */
void func_36_471e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x471e: goto loc_471e;
        case 0x4723: goto loc_4723;
        default: break;
    }

loc_471e:
    /* LD A,$dd */
    /* 36:471e */     ctx->a = 0xdd;
    /* CALL $3b7d */
    /* 36:4720 */     gb_push16(ctx, 0x4723);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4723:
    /* LD HL,$c200 */
    /* 36:4723 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:4726 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$28 */
    /* 36:4727 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c210 */
    /* 36:4729 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:472c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 36:472d */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 36:472f */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 36:4730 */
void func_36_4730(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4730: goto loc_4730;
        case 0x4733: goto loc_4733;
        case 0x473a: goto loc_473a;
        case 0x473d: goto loc_473d;
        default: break;
    }

loc_4730:
    /* CALL $4365 */
    /* 36:4730 */     gb_push16(ctx, 0x4733);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4733:
    /* LD A,$01 */
    /* 36:4733 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 36:4735 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $471e */
    /* 36:4737 */     gb_push16(ctx, 0x473a);
    ctx->pc = 0x471e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_473a:
    /* CALL $0c01 */
    /* 36:473a */     gb_push16(ctx, 0x473d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_473d:
    /* LD (HL),$60 */
    /* 36:473d */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 36:473f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4742 */
void func_36_4742(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4742: goto loc_4742;
        case 0x4745: goto loc_4745;
        case 0x4748: goto loc_4748;
        case 0x4749: goto loc_4749;
        case 0x4754: goto loc_4754;
        case 0x475f: goto loc_475f;
        default: break;
    }

loc_4742:
    /* CALL $4365 */
    /* 36:4742 */     gb_push16(ctx, 0x4745);
    ctx->pc = 0x4365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4745:
    /* CALL $0c01 */
    /* 36:4745 */     gb_push16(ctx, 0x4748);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4748:
    /* RET NZ */
    /* 36:4748 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4749;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4749:
    /* XOR A */
    /* 36:4749 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 36:474a */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:474c */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$99 */
    /* 36:474f */     ctx->a = 0x99;
    /* CALL $2373 */
    /* 36:4751 */     gb_push16(ctx, 0x4754);
    ctx->pc = 0x2373;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4754:
    /* LD A,($dc0c) */
    /* 36:4754 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $01 */
    /* 36:4757 */     gb_or8(ctx, 0x01);
    /* LD ($dc0c),A */
    /* 36:4759 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* CALL $6c19 */
    /* 36:475c */     gb_push16(ctx, 0x475f);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_475f:
    /* LD (HL),$04 */
    /* 36:475f */     gb_write8(ctx, ctx->hl, 0x04);
    /* JP $3b09 */
    /* 36:4761 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4764 */
void func_36_4764(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4764: goto loc_4764;
        case 0x4767: goto loc_4767;
        case 0x4768: goto loc_4768;
        case 0x476d: goto loc_476d;
        case 0x4770: goto loc_4770;
        case 0x4776: goto loc_4776;
        case 0x4777: goto loc_4777;
        case 0x4779: goto loc_4779;
        case 0x477e: goto loc_477e;
        case 0x4781: goto loc_4781;
        case 0x4785: goto loc_4785;
        case 0x4786: goto loc_4786;
        case 0x478a: goto loc_478a;
        case 0x4790: goto loc_4790;
        default: break;
    }

loc_4764:
    /* CALL $6aaf */
    /* 36:4764 */     gb_push16(ctx, 0x4767);
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4767:
    /* RET NC */
    /* 36:4767 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4768;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4768:
    /* LD E,$00 */
    /* 36:4768 */     ctx->e = 0x00;
    /* LD A,($dc0c) */
    /* 36:476a */     ctx->a = gb_read8(ctx, 0xdc0c);
    ctx->pc = 0x476d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_476d:
    /* AND A */
    /* 36:476d */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 36:476e */     if (ctx->f_z) {
        ctx->pc = 0x4779;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4770;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4770:
    /* SRL r */
    /* 36:4770 */     ctx->a = gb_srl(ctx, ctx->a);
    /* BIT 0,A */
    /* 36:4772 */     gb_bit(ctx, 0, ctx->a);
    /* JR Z,1 */
    /* 36:4774 */     if (ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4776;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4776:
    /* INC E */
    /* 36:4776 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4777;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4777:
    /* JR -12 */
    /* 36:4777 */     gb_tick(ctx, 12);
    ctx->pc = 0x476d; return;
loc_4779:
    /* LD A,($dc0d) */
    /* 36:4779 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $0f */
    /* 36:477c */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x477e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_477e:
    /* AND A */
    /* 36:477e */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 36:477f */     if (ctx->f_z) {
        ctx->pc = 0x478a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4781;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4781:
    /* BIT 0,A */
    /* 36:4781 */     gb_bit(ctx, 0, ctx->a);
    /* JR Z,1 */
    /* 36:4783 */     if (ctx->f_z) {
        ctx->pc = 0x4786;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4785;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4785:
    /* INC E */
    /* 36:4785 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4786;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4786:
    /* SRL r */
    /* 36:4786 */     ctx->a = gb_srl(ctx, ctx->a);
    /* JR -12 */
    /* 36:4788 */     gb_tick(ctx, 12);
    ctx->pc = 0x477e; return;
loc_478a:
    /* LD A,E */
    /* 36:478a */     ctx->a = ctx->e;
    /* ADD A,$9a */
    /* 36:478b */     gb_add8(ctx, 0x9a);
    /* CALL $2373 */
    /* 36:478d */     gb_push16(ctx, 0x4790);
    ctx->pc = 0x2373;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4790:
    /* RET */
    /* 36:4790 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4791 */
void func_36_4791(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4791: goto loc_4791;
        case 0x4796: goto loc_4796;
        case 0x479c: goto loc_479c;
        case 0x479f: goto loc_479f;
        case 0x47a5: goto loc_47a5;
        case 0x47aa: goto loc_47aa;
        case 0x47b1: goto loc_47b1;
        case 0x47b4: goto loc_47b4;
        case 0x47b7: goto loc_47b7;
        case 0x47be: goto loc_47be;
        case 0x47c0: goto loc_47c0;
        case 0x47c7: goto loc_47c7;
        case 0x47ca: goto loc_47ca;
        case 0x47cf: goto loc_47cf;
        case 0x47d2: goto loc_47d2;
        case 0x47d7: goto loc_47d7;
        case 0x4806: goto loc_4806;
        case 0x4808: goto loc_4808;
        case 0x4809: goto loc_4809;
        case 0x480c: goto loc_480c;
        case 0x4810: goto loc_4810;
        case 0x4813: goto loc_4813;
        case 0x4818: goto loc_4818;
        case 0x481b: goto loc_481b;
        default: break;
    }

loc_4791:
    /* LD A,($c124) */
    /* 36:4791 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:4794 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4795 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4796;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4796:
    /* LD DE,$48fa */
    /* 36:4796 */     ctx->de = 0x48fa;
    /* CALL $3bb7 */
    /* 36:4799 */     gb_push16(ctx, 0x479c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_479c:
    /* CALL $6a57 */
    /* 36:479c */     gb_push16(ctx, 0x479f);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479f:
    /* LD A,($db95) */
    /* 36:479f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:47a2 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:47a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47a5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_47a5:
    /* LDH A,($FF00+$f0) */
    /* 36:47a5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:47a7 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 36:47a8 */     if (ctx->f_z) {
        ctx->pc = 0x47b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47aa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47aa:
    /* LD A,$02 */
    /* 36:47aa */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:47ac */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:47ae */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x47b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47b1:
    /* LDH A,($FF00+$f0) */
    /* 36:47b1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:47b3 */     gb_push16(ctx, 0x47b4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b4:
    /* JP NZ,$de47 */
    /* 36:47b4 */     if (!ctx->f_z) {
        ctx->pc = 0xde47;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_47b7:
    /* LD B,A */
    /* 36:47b7 */     ctx->b = ctx->a;
    /* LDH A,(C) */
    /* 36:47b8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,A */
    /* 36:47b9 */     ctx->b = ctx->a;
    /* INC BC */
    /* 36:47ba */     ctx->bc++;
    /* LD C,B */
    /* 36:47bb */     ctx->c = ctx->b;
    /* JR NZ,72 */
    /* 36:47bc */     if (!ctx->f_z) {
        ctx->pc = 0x4806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47be;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47be:
    /* JR NC,72 */
    /* 36:47be */     if (!ctx->f_c) {
        ctx->pc = 0x4808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47c0:
    /* LD H,(HL) */
    /* 36:47c0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD C,B */
    /* 36:47c1 */     ctx->c = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 36:47c2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $56 */
    /* 36:47c4 */     gb_cp8(ctx, 0x56);
    /* RET C */
    /* 36:47c6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x47c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_47c7:
    /* CP $5b */
    /* 36:47c7 */     gb_cp8(ctx, 0x5b);
    /* RET NC */
    /* 36:47c9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x47ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47ca:
    /* LDH A,($FF00+$99) */
    /* 36:47ca */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $67 */
    /* 36:47cc */     gb_cp8(ctx, 0x67);
    /* RET C */
    /* 36:47ce */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x47cf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47cf:
    /* CP $6c */
    /* 36:47cf */     gb_cp8(ctx, 0x6c);
    /* RET NC */
    /* 36:47d1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x47d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47d2:
    /* LDH A,($FF00+$9e) */
    /* 36:47d2 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 36:47d4 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 36:47d6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47d7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47d7:
    /* LD A,$04 */
    /* 36:47d7 */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 36:47d9 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* JP $3b09 */
    /* 36:47db */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4806:
    /* RLCA */
    /* 36:4806 */     gb_rlca(ctx);
    /* JR NZ,7 */
    /* 36:4807 */     if (!ctx->f_z) {
        ctx->pc = 0x4810;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4809; /* fallthrough */
loc_4808:
    /* RLCA */
    /* 36:4808 */     gb_rlca(ctx);
    ctx->pc = 0x4809;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4809:
    /* CALL $6c19 */
    /* 36:4809 */     gb_push16(ctx, 0x480c);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_480c:
    /* LD A,(HL) */
    /* 36:480c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:480d */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:480f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4810;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4810:
    /* CALL $6c3a */
    /* 36:4810 */     gb_push16(ctx, 0x4813);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4813:
    /* DEC (HL) */
    /* 36:4813 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4814 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6a */
    /* 36:4815 */     gb_cp8(ctx, 0x6a);
    /* RET NZ */
    /* 36:4817 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4818:
    /* CALL $0c01 */
    /* 36:4818 */     gb_push16(ctx, 0x481b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_481b:
    /* LD (HL),$20 */
    /* 36:481b */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 36:481d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:47de */
void func_36_47de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47de: goto loc_47de;
        case 0x47e8: goto loc_47e8;
        case 0x47ed: goto loc_47ed;
        default: break;
    }

loc_47de:
    /* XOR A */
    /* 36:47de */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a6),A */
    /* 36:47df */     gb_write8(ctx, 0xffa6, ctx->a);
    /* LD A,$11 */
    /* 36:47e1 */     ctx->a = 0x11;
    /* LDH ($FF00+$a4),A */
    /* 36:47e3 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* CALL $6c3a */
    /* 36:47e5 */     gb_push16(ctx, 0x47e8);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_47e8:
    /* LD (HL),$b0 */
    /* 36:47e8 */     gb_write8(ctx, ctx->hl, 0xb0);
    /* CALL $6c3f */
    /* 36:47ea */     gb_push16(ctx, 0x47ed);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_47ed:
    /* LD (HL),$6a */
    /* 36:47ed */     gb_write8(ctx, ctx->hl, 0x6a);
    /* JP $3b09 */
    /* 36:47ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:47f2 */
void func_36_47f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47f2: goto loc_47f2;
        case 0x47fb: goto loc_47fb;
        default: break;
    }

loc_47f2:
    /* LD HL,$c2b0 */
    /* 36:47f2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:47f5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:47f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:47f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 36:47f8 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:47fa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47fb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_47fb:
    /* LD (HL),A */
    /* 36:47fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$03 */
    /* 36:47fc */     ctx->a = 0x03;
    /* LDH ($FF00+$a4),A */
    /* 36:47fe */     gb_write8(ctx, 0xffa4, ctx->a);
    /* JP $3b09 */
    /* 36:4800 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4803 */
void func_36_4803(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4803: goto loc_4803;
        case 0x4809: goto loc_4809;
        case 0x480c: goto loc_480c;
        case 0x4810: goto loc_4810;
        case 0x4813: goto loc_4813;
        case 0x4818: goto loc_4818;
        case 0x481b: goto loc_481b;
        default: break;
    }

loc_4803:
    /* LDH A,($FF00+$e7) */
    /* 36:4803 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4805 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:4807 */     if (!ctx->f_z) {
        ctx->pc = 0x4810;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4809;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4809:
    /* CALL $6c19 */
    /* 36:4809 */     gb_push16(ctx, 0x480c);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_480c:
    /* LD A,(HL) */
    /* 36:480c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:480d */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:480f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4810;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4810:
    /* CALL $6c3a */
    /* 36:4810 */     gb_push16(ctx, 0x4813);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4813:
    /* DEC (HL) */
    /* 36:4813 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4814 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6a */
    /* 36:4815 */     gb_cp8(ctx, 0x6a);
    /* RET NZ */
    /* 36:4817 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4818:
    /* CALL $0c01 */
    /* 36:4818 */     gb_push16(ctx, 0x481b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_481b:
    /* LD (HL),$20 */
    /* 36:481b */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 36:481d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4820 */
void func_36_4820(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4820: goto loc_4820;
        case 0x4823: goto loc_4823;
        case 0x4824: goto loc_4824;
        case 0x482d: goto loc_482d;
        default: break;
    }

loc_4820:
    /* CALL $0c01 */
    /* 36:4820 */     gb_push16(ctx, 0x4823);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4823:
    /* RET NZ */
    /* 36:4823 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4824;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4824:
    /* LD A,$0a */
    /* 36:4824 */     ctx->a = 0x0a;
    /* LDH ($FF00+$9d),A */
    /* 36:4826 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$08 */
    /* 36:4828 */     ctx->a = 0x08;
    /* CALL $236a */
    /* 36:482a */     gb_push16(ctx, 0x482d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_482d:
    /* JP $3b09 */
    /* 36:482d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4830 */
void func_36_4830(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4830: goto loc_4830;
        case 0x4835: goto loc_4835;
        case 0x483f: goto loc_483f;
        case 0x4842: goto loc_4842;
        case 0x4848: goto loc_4848;
        case 0x484b: goto loc_484b;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485c: goto loc_485c;
        case 0x4863: goto loc_4863;
        default: break;
    }

loc_4830:
    /* LD A,($c19f) */
    /* 36:4830 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:4833 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4834 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4835;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4835:
    /* LD A,$04 */
    /* 36:4835 */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 36:4837 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 36:4839 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $51 */
    /* 36:483b */     gb_cp8(ctx, 0x51);
    /* JR Z,3 */
    /* 36:483d */     if (ctx->f_z) {
        ctx->pc = 0x4842;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x483f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_483f:
    /* DEC A */
    /* 36:483f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 36:4840 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x4842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4842:
    /* LDH A,($FF00+$e7) */
    /* 36:4842 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4844 */     gb_and8(ctx, 0x07);
    /* JR NZ,7 */
    /* 36:4846 */     if (!ctx->f_z) {
        ctx->pc = 0x484f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4848;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4848:
    /* CALL $6c19 */
    /* 36:4848 */     gb_push16(ctx, 0x484b);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_484b:
    /* LD A,(HL) */
    /* 36:484b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:484c */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:484e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x484f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_484f:
    /* CALL $6c3a */
    /* 36:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* LD A,(HL) */
    /* 36:4852 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $60 */
    /* 36:4853 */     gb_cp8(ctx, 0x60);
    /* JR Z,2 */
    /* 36:4855 */     if (ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4857:
    /* DEC (HL) */
    /* 36:4857 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:4858 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4859:
    /* CALL $6c19 */
    /* 36:4859 */     gb_push16(ctx, 0x485c);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_485c:
    /* LD (HL),$02 */
    /* 36:485c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$09 */
    /* 36:485e */     ctx->a = 0x09;
    /* CALL $236a */
    /* 36:4860 */     gb_push16(ctx, 0x4863);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4863:
    /* JP $3b09 */
    /* 36:4863 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4912 */
void func_36_4912(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4005: goto loc_4005;
        case 0x400b: goto loc_400b;
        case 0x4011: goto loc_4011;
        case 0x4014: goto loc_4014;
        case 0x401c: goto loc_401c;
        case 0x4021: goto loc_4021;
        case 0x4024: goto loc_4024;
        case 0x4178: goto loc_4178;
        case 0x417e: goto loc_417e;
        case 0x4181: goto loc_4181;
        case 0x4184: goto loc_4184;
        case 0x4189: goto loc_4189;
        case 0x418f: goto loc_418f;
        case 0x4196: goto loc_4196;
        case 0x419d: goto loc_419d;
        case 0x41a0: goto loc_41a0;
        case 0x41a5: goto loc_41a5;
        case 0x41a8: goto loc_41a8;
        case 0x41a9: goto loc_41a9;
        case 0x41b2: goto loc_41b2;
        case 0x41b6: goto loc_41b6;
        case 0x41c1: goto loc_41c1;
        case 0x41d2: goto loc_41d2;
        case 0x41da: goto loc_41da;
        case 0x429a: goto loc_429a;
        case 0x429d: goto loc_429d;
        case 0x42a2: goto loc_42a2;
        case 0x42a7: goto loc_42a7;
        case 0x42c8: goto loc_42c8;
        case 0x42cd: goto loc_42cd;
        case 0x42d0: goto loc_42d0;
        case 0x42d3: goto loc_42d3;
        case 0x42d4: goto loc_42d4;
        case 0x42d7: goto loc_42d7;
        case 0x42e3: goto loc_42e3;
        case 0x42e8: goto loc_42e8;
        case 0x42ed: goto loc_42ed;
        case 0x42f0: goto loc_42f0;
        case 0x42f3: goto loc_42f3;
        case 0x42f6: goto loc_42f6;
        case 0x42fb: goto loc_42fb;
        case 0x4301: goto loc_4301;
        case 0x4308: goto loc_4308;
        case 0x430f: goto loc_430f;
        case 0x4312: goto loc_4312;
        case 0x4319: goto loc_4319;
        case 0x431c: goto loc_431c;
        case 0x4321: goto loc_4321;
        case 0x4326: goto loc_4326;
        case 0x4329: goto loc_4329;
        case 0x432e: goto loc_432e;
        case 0x4335: goto loc_4335;
        case 0x433c: goto loc_433c;
        case 0x433f: goto loc_433f;
        case 0x4350: goto loc_4350;
        case 0x435c: goto loc_435c;
        case 0x4361: goto loc_4361;
        case 0x4365: goto loc_4365;
        case 0x43a8: goto loc_43a8;
        case 0x43b0: goto loc_43b0;
        case 0x4791: goto loc_4791;
        case 0x4796: goto loc_4796;
        case 0x479c: goto loc_479c;
        case 0x479f: goto loc_479f;
        case 0x47a5: goto loc_47a5;
        case 0x47aa: goto loc_47aa;
        case 0x47b1: goto loc_47b1;
        case 0x47b4: goto loc_47b4;
        case 0x47b7: goto loc_47b7;
        case 0x47be: goto loc_47be;
        case 0x47c0: goto loc_47c0;
        case 0x47c7: goto loc_47c7;
        case 0x47ca: goto loc_47ca;
        case 0x47cf: goto loc_47cf;
        case 0x47d2: goto loc_47d2;
        case 0x47d7: goto loc_47d7;
        case 0x4806: goto loc_4806;
        case 0x4808: goto loc_4808;
        case 0x4809: goto loc_4809;
        case 0x480c: goto loc_480c;
        case 0x4810: goto loc_4810;
        case 0x4813: goto loc_4813;
        case 0x4818: goto loc_4818;
        case 0x481b: goto loc_481b;
        case 0x4912: goto loc_4912;
        case 0x4918: goto loc_4918;
        case 0x491e: goto loc_491e;
        case 0x4924: goto loc_4924;
        case 0x4925: goto loc_4925;
        case 0x492a: goto loc_492a;
        case 0x492f: goto loc_492f;
        case 0x4936: goto loc_4936;
        case 0x493b: goto loc_493b;
        case 0x4943: goto loc_4943;
        case 0x4948: goto loc_4948;
        case 0x4950: goto loc_4950;
        case 0x4956: goto loc_4956;
        case 0x4959: goto loc_4959;
        case 0x495c: goto loc_495c;
        case 0x495d: goto loc_495d;
        case 0x4963: goto loc_4963;
        case 0x4969: goto loc_4969;
        case 0x496d: goto loc_496d;
        case 0x496e: goto loc_496e;
        case 0x4973: goto loc_4973;
        case 0x4976: goto loc_4976;
        default: break;
    }

loc_4000:
    /* LD A,($c124) */
    /* 36:4000 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:4003 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4004 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4005;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4005:
    /* LDH A,($FF00+$f0) */
    /* 36:4005 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 36:4007 */     gb_cp8(ctx, 0x04);
    /* JR C,6 */
    /* 36:4009 */     if (ctx->f_c) {
        ctx->pc = 0x4011;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x400b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_400b:
    /* LD DE,$490a */
    /* 36:400b */     ctx->de = 0x490a;
    /* CALL $3bb7 */
    /* 36:400e */     gb_push16(ctx, 0x4011);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4011:
    /* CALL $6a57 */
    /* 36:4011 */     gb_push16(ctx, 0x4014);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4014:
    /* LD A,($dc0d) */
    /* 36:4014 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $08 */
    /* 36:4017 */     gb_and8(ctx, 0x08);
    /* JP NZ,$3f84 */
    /* 36:4019 */     if (!ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x401c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_401c:
    /* LD A,($c19f) */
    /* 36:401c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:401f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4020 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4021;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4021:
    /* LDH A,($FF00+$f0) */
    /* 36:4021 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:4023 */     gb_push16(ctx, 0x4024);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4024:
    /* LD A,(HL-) */
    /* 36:4024 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4024 */     ctx->hl--;
    /* LD B,B */
    /* 36:4025 */     ctx->b = ctx->b;
    /* LD E,L */
    /* 36:4026 */     ctx->e = ctx->l;
    /* LD B,B */
    /* 36:4027 */     ctx->b = ctx->b;
    /* LD (HL),A */
    /* 36:4028 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD B,B */
    /* 36:4029 */     ctx->b = ctx->b;
    /* SBC A,H */
    /* 36:402a */     gb_sbc8(ctx, ctx->h);
    /* LD B,B */
    /* 36:402b */     ctx->b = ctx->b;
    /* PUSH BC */
    /* 36:402c */     gb_push16(ctx, ctx->bc);
    /* LD B,B */
    /* 36:402d */     ctx->b = ctx->b;
    ctx->pc = 0x402e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x402e in bank 54 */
    return;
loc_4178:
    /* LD DE,$48f2 */
    /* 36:4178 */     ctx->de = 0x48f2;
    /* CALL $3bb7 */
    /* 36:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* CALL $6b73 */
    /* 36:417e */     gb_push16(ctx, 0x4181);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4181:
    /* CALL $6a5d */
    /* 36:4181 */     gb_push16(ctx, 0x4184);
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4184:
    /* LDH A,($FF00+$f0) */
    /* 36:4184 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:4186 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 36:4187 */     if (ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4189:
    /* LD A,($c16b) */
    /* 36:4189 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* AND A */
    /* 36:418c */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 36:418d */     if (!ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x418f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_418f:
    /* LD A,($db95) */
    /* 36:418f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:4192 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,10 */
    /* 36:4194 */     if (!ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4196;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4196:
    /* LD A,($c11c) */
    /* 36:4196 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 36:4199 */     gb_cp8(ctx, 0x03);
    /* JR Z,3 */
    /* 36:419b */     if (ctx->f_z) {
        ctx->pc = 0x41a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x419d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_419d:
    /* CALL $41b2 */
    /* 36:419d */     gb_push16(ctx, 0x41a0);
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a0:
    /* LD A,($c19f) */
    /* 36:41a0 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:41a3 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:41a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41a5:
    /* LDH A,($FF00+$f0) */
    /* 36:41a5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:41a7 */     gb_push16(ctx, 0x41a8);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41a8:
    /* RST $18 */
    /* 36:41a8 */     gb_push16(ctx, 0x41a9);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41a9:
    /* LD B,C */
    /* 36:41a9 */     ctx->b = ctx->c;
    /* LD HL,$4d42 */
    /* 36:41aa */     ctx->hl = 0x4d42;
    /* LD B,D */
    /* 36:41ad */     ctx->b = ctx->d;
    /* LD D,H */
    /* 36:41ae */     ctx->d = ctx->h;
    /* LD B,D */
    /* 36:41af */     ctx->b = ctx->d;
    /* LD H,H */
    /* 36:41b0 */     ctx->h = ctx->h;
    /* LD B,D */
    /* 36:41b1 */     ctx->b = ctx->d;
    ctx->pc = 0x41b2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41b2:
    /* PUSH BC */
    /* 36:41b2 */     gb_push16(ctx, ctx->bc);
    /* CALL $28c6 */
    /* 36:41b3 */     gb_push16(ctx, 0x41b6);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_41b6:
    /* LD A,$38 */
    /* 36:41b6 */     ctx->a = 0x38;
    /* LD B,$41 */
    /* 36:41b8 */     ctx->b = 0x41;
    /* LD C,$07 */
    /* 36:41ba */     ctx->c = 0x07;
    /* LD H,$36 */
    /* 36:41bc */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:41be */     gb_push16(ctx, 0x41c1);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_41c1:
    /* LD A,($d6fd) */
    /* 36:41c1 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:41c4 */     gb_write8(ctx, 0xff40, ctx->a);
    /* POP BC */
    /* 36:41c6 */     ctx->bc = gb_pop16(ctx);
    /* DI */
    /* 36:41c7 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD DE,$4094 */
    /* 36:41c8 */     ctx->de = 0x4094;
    /* LD HL,$dc80 */
    /* 36:41cb */     ctx->hl = 0xdc80;
    /* LD A,$02 */
    /* 36:41ce */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 36:41d0 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x41d2;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_41d2:
    /* LD A,(DE) */
    /* 36:41d2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:41d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:41d3 */     ctx->hl++;
    /* INC DE */
    /* 36:41d4 */     ctx->de++;
    /* LD A,L */
    /* 36:41d5 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 36:41d6 */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 36:41d8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41da;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41da:
    /* XOR A */
    /* 36:41da */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 36:41db */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 36:41dd */     ctx->ime_pending = 1;
    /* RET */
    /* 36:41de */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_429a:
    /* CALL $6c3a */
    /* 36:429a */     gb_push16(ctx, 0x429d);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_429d:
    /* LD A,(HL) */
    /* 36:429d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 36:429e */     gb_cp8(ctx, 0x20);
    /* JR NC,50 */
    /* 36:42a0 */     if (!ctx->f_c) {
        ctx->pc = 0x42d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42a2:
    /* LD (HL),$14 */
    /* 36:42a2 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $6c3f */
    /* 36:42a4 */     gb_push16(ctx, 0x42a7);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_42a7:
    /* LD (HL),$64 */
    /* 36:42a7 */     gb_write8(ctx, ctx->hl, 0x64);
    /* PUSH BC */
    /* 36:42a9 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 36:42aa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:42ac */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 36:42ae */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 36:42b0 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$d580 */
    /* 36:42b2 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 36:42b5 */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 36:42b6 */     ctx->hl++;
    /* LD (HL),$10 */
    /* 36:42b7 */     gb_write8(ctx, ctx->hl, 0x10);
    /* INC HL */
    /* 36:42b9 */     ctx->hl++;
    /* LD (HL),$07 */
    /* 36:42ba */     gb_write8(ctx, ctx->hl, 0x07);
    /* INC HL */
    /* 36:42bc */     ctx->hl++;
    /* LD (HL),$0b */
    /* 36:42bd */     gb_write8(ctx, ctx->hl, 0x0b);
    /* POP BC */
    /* 36:42bf */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$4282 */
    /* 36:42c0 */     ctx->hl = 0x4282;
    /* LD C,$06 */
    /* 36:42c3 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 36:42c5 */     gb_push16(ctx, 0x42c8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_42c8:
    /* LD A,$06 */
    /* 36:42c8 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 36:42ca */     gb_push16(ctx, 0x42cd);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42cd:
    /* CALL $6b73 */
    /* 36:42cd */     gb_push16(ctx, 0x42d0);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d0:
    /* CALL $3b51 */
    /* 36:42d0 */     gb_push16(ctx, 0x42d3);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d3:
    /* RET */
    /* 36:42d3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_42d4:
    /* CALL $6c19 */
    /* 36:42d4 */     gb_push16(ctx, 0x42d7);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d7:
    /* LD A,(HL+) */
    /* 36:42d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:42d7 */     ctx->hl++;
    /* SLA r */
    /* 36:42d8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:42da */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:42db */     ctx->d = 0x00;
    /* LD HL,$48c2 */
    /* 36:42dd */     ctx->hl = 0x48c2;
    /* CALL $6c95 */
    /* 36:42e0 */     gb_push16(ctx, 0x42e3);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_42e3:
    /* LD C,$03 */
    /* 36:42e3 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 36:42e5 */     gb_push16(ctx, 0x42e8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42e8:
    /* LD A,$03 */
    /* 36:42e8 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 36:42ea */     gb_push16(ctx, 0x42ed);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42ed:
    /* CALL $6b73 */
    /* 36:42ed */     gb_push16(ctx, 0x42f0);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f0:
    /* CALL $3b51 */
    /* 36:42f0 */     gb_push16(ctx, 0x42f3);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f3:
    /* CALL $6a5d */
    /* 36:42f3 */     gb_push16(ctx, 0x42f6);
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f6:
    /* LDH A,($FF00+$f0) */
    /* 36:42f6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:42f8 */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 36:42f9 */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42fb:
    /* LD A,($c16b) */
    /* 36:42fb */     ctx->a = gb_read8(ctx, 0xc16b);
    /* AND A */
    /* 36:42fe */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 36:42ff */     if (!ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4301;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4301:
    /* LD A,($db95) */
    /* 36:4301 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:4304 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,33 */
    /* 36:4306 */     if (!ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4308;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4308:
    /* LD A,($c11c) */
    /* 36:4308 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 36:430b */     gb_cp8(ctx, 0x03);
    /* JR Z,26 */
    /* 36:430d */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x430f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_430f:
    /* CALL $436d */
    /* 36:430f */     gb_push16(ctx, 0x4312);
    ctx->pc = 0x436d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4312:
    /* LD A,($dc0c) */
    /* 36:4312 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:4315 */     gb_and8(ctx, 0x01);
    /* JR Z,16 */
    /* 36:4317 */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4319;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4319:
    /* LD HL,$c3a0 */
    /* 36:4319 */     ctx->hl = 0xc3a0;
    ctx->pc = 0x431c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_431c:
    /* LD A,(HL+) */
    /* 36:431c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:431c */     ctx->hl++;
    /* CP $dd */
    /* 36:431d */     gb_cp8(ctx, 0xdd);
    /* JR Z,8 */
    /* 36:431f */     if (ctx->f_z) {
        ctx->pc = 0x4329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4321;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4321:
    /* LD A,L */
    /* 36:4321 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 36:4322 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-10 */
    /* 36:4324 */     if (!ctx->f_z) {
        ctx->pc = 0x431c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4326;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4326:
    /* CALL $471e */
    /* 36:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x471e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,($c19f) */
    /* 36:4329 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:432c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:432d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x432e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_432e:
    /* LD A,($dc0c) */
    /* 36:432e */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:4331 */     gb_and8(ctx, 0x01);
    /* JR Z,7 */
    /* 36:4333 */     if (ctx->f_z) {
        ctx->pc = 0x433c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4335;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4335:
    /* LD A,$12 */
    /* 36:4335 */     ctx->a = 0x12;
    /* LDH ($FF00+$f0),A */
    /* 36:4337 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $6c1e */
    /* 36:4339 */     gb_push16(ctx, 0x433c);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_433c:
    /* LDH A,($FF00+$f0) */
    /* 36:433c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:433e */     gb_push16(ctx, 0x433f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433f:
    /* OR A */
    /* 36:433f */     gb_or8(ctx, ctx->a);
    /* LD B,E */
    /* 36:4340 */     ctx->b = ctx->e;
    /* CP L */
    /* 36:4341 */     gb_cp8(ctx, ctx->l);
    /* LD B,E */
    /* 36:4342 */     ctx->b = ctx->e;
    /* DI */
    /* 36:4343 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD B,E */
    /* 36:4344 */     ctx->b = ctx->e;
    /* INC E */
    /* 36:4345 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD B,H */
    /* 36:4346 */     ctx->b = ctx->h;
    /* LD (HL),C */
    /* 36:4347 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 36:4348 */     ctx->b = ctx->h;
    /* AND H */
    /* 36:4349 */     gb_and8(ctx, ctx->h);
    /* LD B,H */
    /* 36:434a */     ctx->b = ctx->h;
    /* OR E */
    /* 36:434b */     gb_or8(ctx, ctx->e);
    /* LD B,H */
    /* 36:434c */     ctx->b = ctx->h;
    /* JP NZ,$fc44 */
    /* 36:434d */     if (!ctx->f_z) {
        ctx->pc = 0xfc44;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4350;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4350:
    /* LD B,H */
    /* 36:4350 */     ctx->b = ctx->h;
    /* LD D,A */
    /* 36:4351 */     ctx->d = ctx->a;
    /* LD B,L */
    /* 36:4352 */     ctx->b = ctx->l;
    /* ADC A,C */
    /* 36:4353 */     gb_adc8(ctx, ctx->c);
    /* LD B,L */
    /* 36:4354 */     ctx->b = ctx->l;
    /* DEC HL */
    /* 36:4355 */     ctx->hl--;
    /* LD B,(HL) */
    /* 36:4356 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 36:4357 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 36:4358 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JP Z,$d946 */
    /* 36:4359 */     if (ctx->f_z) {
        ctx->pc = 0xd946;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x435c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_435c:
    /* LD B,(HL) */
    /* 36:435c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD SP,HL */
    /* 36:435d */     ctx->sp = ctx->hl;
    /* LD B,(HL) */
    /* 36:435e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JR NC,71 */
    /* 36:435f */     if (!ctx->f_c) {
        ctx->pc = 0x43a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4361;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4361:
    /* LD B,D */
    /* 36:4361 */     ctx->b = ctx->d;
    /* LD B,A */
    /* 36:4362 */     ctx->b = ctx->a;
    /* LD H,H */
    /* 36:4363 */     ctx->h = ctx->h;
    /* LD B,A */
    /* 36:4364 */     ctx->b = ctx->a;
    ctx->pc = 0x4365;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4365:
    /* LD A,$02 */
    /* 36:4365 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:4367 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:4369 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 36:436c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_43a8:
    /* LD B,D */
    /* 36:43a8 */     ctx->b = ctx->d;
    /* LD C,$04 */
    /* 36:43a9 */     ctx->c = 0x04;
    /* LD H,$36 */
    /* 36:43ab */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:43ad */     gb_push16(ctx, 0x43b0);
    ctx->pc = 0xa03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_43b0:
    /* LD A,($d6fd) */
    /* 36:43b0 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:43b3 */     gb_write8(ctx, 0xff40, ctx->a);
    /* POP BC */
    /* 36:43b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:43b6 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_4791:
    /* LD A,($c124) */
    /* 36:4791 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:4794 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4795 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4796;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4796:
    /* LD DE,$48fa */
    /* 36:4796 */     ctx->de = 0x48fa;
    /* CALL $3bb7 */
    /* 36:4799 */     gb_push16(ctx, 0x479c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_479c:
    /* CALL $6a57 */
    /* 36:479c */     gb_push16(ctx, 0x479f);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479f:
    /* LD A,($db95) */
    /* 36:479f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:47a2 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:47a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47a5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_47a5:
    /* LDH A,($FF00+$f0) */
    /* 36:47a5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 36:47a7 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 36:47a8 */     if (ctx->f_z) {
        ctx->pc = 0x47b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47aa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47aa:
    /* LD A,$02 */
    /* 36:47aa */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:47ac */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:47ae */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x47b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47b1:
    /* LDH A,($FF00+$f0) */
    /* 36:47b1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:47b3 */     gb_push16(ctx, 0x47b4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b4:
    /* JP NZ,$de47 */
    /* 36:47b4 */     if (!ctx->f_z) {
        ctx->pc = 0xde47;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_47b7:
    /* LD B,A */
    /* 36:47b7 */     ctx->b = ctx->a;
    /* LDH A,(C) */
    /* 36:47b8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,A */
    /* 36:47b9 */     ctx->b = ctx->a;
    /* INC BC */
    /* 36:47ba */     ctx->bc++;
    /* LD C,B */
    /* 36:47bb */     ctx->c = ctx->b;
    /* JR NZ,72 */
    /* 36:47bc */     if (!ctx->f_z) {
        ctx->pc = 0x4806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47be;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47be:
    /* JR NC,72 */
    /* 36:47be */     if (!ctx->f_c) {
        ctx->pc = 0x4808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47c0:
    /* LD H,(HL) */
    /* 36:47c0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD C,B */
    /* 36:47c1 */     ctx->c = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 36:47c2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $56 */
    /* 36:47c4 */     gb_cp8(ctx, 0x56);
    /* RET C */
    /* 36:47c6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x47c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_47c7:
    /* CP $5b */
    /* 36:47c7 */     gb_cp8(ctx, 0x5b);
    /* RET NC */
    /* 36:47c9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x47ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47ca:
    /* LDH A,($FF00+$99) */
    /* 36:47ca */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $67 */
    /* 36:47cc */     gb_cp8(ctx, 0x67);
    /* RET C */
    /* 36:47ce */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x47cf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47cf:
    /* CP $6c */
    /* 36:47cf */     gb_cp8(ctx, 0x6c);
    /* RET NC */
    /* 36:47d1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x47d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47d2:
    /* LDH A,($FF00+$9e) */
    /* 36:47d2 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 36:47d4 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 36:47d6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47d7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47d7:
    /* LD A,$04 */
    /* 36:47d7 */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 36:47d9 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* JP $3b09 */
    /* 36:47db */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4806:
    /* RLCA */
    /* 36:4806 */     gb_rlca(ctx);
    /* JR NZ,7 */
    /* 36:4807 */     if (!ctx->f_z) {
        ctx->pc = 0x4810;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4809; /* fallthrough */
loc_4808:
    /* RLCA */
    /* 36:4808 */     gb_rlca(ctx);
    ctx->pc = 0x4809;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4809:
    /* CALL $6c19 */
    /* 36:4809 */     gb_push16(ctx, 0x480c);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_480c:
    /* LD A,(HL) */
    /* 36:480c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:480d */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:480f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4810;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4810:
    /* CALL $6c3a */
    /* 36:4810 */     gb_push16(ctx, 0x4813);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4813:
    /* DEC (HL) */
    /* 36:4813 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4814 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6a */
    /* 36:4815 */     gb_cp8(ctx, 0x6a);
    /* RET NZ */
    /* 36:4817 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4818:
    /* CALL $0c01 */
    /* 36:4818 */     gb_push16(ctx, 0x481b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_481b:
    /* LD (HL),$20 */
    /* 36:481b */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 36:481d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4912:
    /* LD A,($dba5) */
    /* 36:4912 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 36:4915 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 36:4916 */     if (ctx->f_z) {
        ctx->pc = 0x492f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4918;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4918:
    /* LDH A,($FF00+$f6) */
    /* 36:4918 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $da */
    /* 36:491a */     gb_cp8(ctx, 0xda);
    /* JR NZ,7 */
    /* 36:491c */     if (!ctx->f_z) {
        ctx->pc = 0x4925;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x491e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_491e:
    /* LD DE,$48e2 */
    /* 36:491e */     ctx->de = 0x48e2;
    /* CALL $3bb7 */
    /* 36:4921 */     gb_push16(ctx, 0x4924);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4924:
    /* RET */
    /* 36:4924 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4925:
    /* CP $b5 */
    /* 36:4925 */     gb_cp8(ctx, 0xb5);
    /* JP Z,$429a */
    /* 36:4927 */     if (ctx->f_z) {
        ctx->pc = 0x429a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x492a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_492a:
    /* CP $a4 */
    /* 36:492a */     gb_cp8(ctx, 0xa4);
    /* JP Z,$4178 */
    /* 36:492c */     if (ctx->f_z) {
        ctx->pc = 0x4178;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x492f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_492f:
    /* LDH A,($FF00+$f6) */
    /* 36:492f */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b1 */
    /* 36:4931 */     gb_cp8(ctx, 0xb1);
    /* JP Z,$4791 */
    /* 36:4933 */     if (ctx->f_z) {
        ctx->pc = 0x4791;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4936;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4936:
    /* CP $0d */
    /* 36:4936 */     gb_cp8(ctx, 0x0d);
    /* JP Z,$4000 */
    /* 36:4938 */     if (ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x493b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_493b:
    /* LD A,($dc0c) */
    /* 36:493b */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* BIT 0,A */
    /* 36:493e */     gb_bit(ctx, 0, ctx->a);
    /* JP Z,$3f84 */
    /* 36:4940 */     if (ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4943;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4943:
    /* BIT 7,A */
    /* 36:4943 */     gb_bit(ctx, 7, ctx->a);
    /* JP NZ,$3f84 */
    /* 36:4945 */     if (!ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4948;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4948:
    /* LD A,($db0e) */
    /* 36:4948 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0d */
    /* 36:494b */     gb_cp8(ctx, 0x0d);
    /* JP C,$3f84 */
    /* 36:494d */     if (ctx->f_c) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4950;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4950:
    /* LD DE,$48ce */
    /* 36:4950 */     ctx->de = 0x48ce;
    /* CALL $3bb7 */
    /* 36:4953 */     gb_push16(ctx, 0x4956);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4956:
    /* CALL $6a57 */
    /* 36:4956 */     gb_push16(ctx, 0x4959);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4959:
    /* LDH A,($FF00+$f0) */
    /* 36:4959 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:495b */     gb_push16(ctx, 0x495c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_495c:
    /* RET NC */
    /* 36:495c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x495d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_495d:
    /* LD C,C */
    /* 36:495d */     ctx->c = ctx->c;
    /* LD A,E */
    /* 36:495e */     ctx->a = ctx->e;
    /* LD C,C */
    /* 36:495f */     ctx->c = ctx->c;
    /* SUB D */
    /* 36:4960 */     gb_sub8(ctx, ctx->d);
    /* LD C,C */
    /* 36:4961 */     ctx->c = ctx->c;
    /* RET NC */
    /* 36:4962 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4963;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4963:
    /* LD C,C */
    /* 36:4963 */     ctx->c = ctx->c;
    /* LD A,E */
    /* 36:4964 */     ctx->a = ctx->e;
    /* LD C,C */
    /* 36:4965 */     ctx->c = ctx->c;
    /* SUB D */
    /* 36:4966 */     gb_sub8(ctx, ctx->d);
    /* LD C,C */
    /* 36:4967 */     ctx->c = ctx->c;
    /* RET NC */
    /* 36:4968 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4969;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4969:
    /* LD C,C */
    /* 36:4969 */     ctx->c = ctx->c;
    /* JP C,$f649 */
    /* 36:496a */     if (ctx->f_c) {
        ctx->pc = 0xf649;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x496d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_496d:
    /* LD C,C */
    /* 36:496d */     ctx->c = ctx->c;
    ctx->pc = 0x496e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_496e:
    /* LDH A,($FF00+$e7) */
    /* 36:496e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 36:4970 */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 36:4972 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4973;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4973:
    /* CALL $6c19 */
    /* 36:4973 */     gb_push16(ctx, 0x4976);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4976:
    /* LD A,(HL) */
    /* 36:4976 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4977 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4979 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:497a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:496b */
void func_36_496b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x496b: goto loc_496b;
        case 0x496e: goto loc_496e;
        case 0x4973: goto loc_4973;
        case 0x4976: goto loc_4976;
        default: break;
    }

loc_496b:
    /* LD C,C */
    /* 36:496b */     ctx->c = ctx->c;
    /* OR $49 */
    /* 36:496c */     gb_or8(ctx, 0x49);
    ctx->pc = 0x496e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_496e:
    /* LDH A,($FF00+$e7) */
    /* 36:496e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 36:4970 */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 36:4972 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4973;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4973:
    /* CALL $6c19 */
    /* 36:4973 */     gb_push16(ctx, 0x4976);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4976:
    /* LD A,(HL) */
    /* 36:4976 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4977 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4979 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:497a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:497b */
void func_36_497b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x497b: goto loc_497b;
        case 0x497e: goto loc_497e;
        case 0x4987: goto loc_4987;
        case 0x498c: goto loc_498c;
        case 0x498e: goto loc_498e;
        default: break;
    }

loc_497b:
    /* CALL $496e */
    /* 36:497b */     gb_push16(ctx, 0x497e);
    ctx->pc = 0x496e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_497e:
    /* LD HL,$c2b0 */
    /* 36:497e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4981 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4982 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4983 */     gb_and8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:4984 */     gb_push16(ctx, 0x4987);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4987:
    /* LD E,$e8 */
    /* 36:4987 */     ctx->e = 0xe8;
    /* AND A */
    /* 36:4989 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 36:498a */     if (ctx->f_z) {
        ctx->pc = 0x498e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x498c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_498c:
    /* LD E,$18 */
    /* 36:498c */     ctx->e = 0x18;
    ctx->pc = 0x498e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_498e:
    /* LD (HL),E */
    /* 36:498e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $3b09 */
    /* 36:498f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4992 */
void func_36_4992(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4992: goto loc_4992;
        case 0x4995: goto loc_4995;
        case 0x4998: goto loc_4998;
        case 0x499d: goto loc_499d;
        case 0x49a0: goto loc_49a0;
        case 0x49a1: goto loc_49a1;
        case 0x49a5: goto loc_49a5;
        case 0x49a8: goto loc_49a8;
        case 0x49ad: goto loc_49ad;
        case 0x49c4: goto loc_49c4;
        case 0x49c6: goto loc_49c6;
        default: break;
    }

loc_4992:
    /* CALL $496e */
    /* 36:4992 */     gb_push16(ctx, 0x4995);
    ctx->pc = 0x496e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4995:
    /* CALL $6c05 */
    /* 36:4995 */     gb_push16(ctx, 0x4998);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4998:
    /* LD A,(HL) */
    /* 36:4998 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:4999 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,3 */
    /* 36:499b */     if (ctx->f_z) {
        ctx->pc = 0x49a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x499d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_499d:
    /* INC A */
    /* 36:499d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 1 */
    /* 36:499e */     gb_tick(ctx, 12);
    ctx->pc = 0x49a1; return;
loc_49a0:
    /* DEC A */
    /* 36:49a0 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x49a1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49a1:
    /* LD (HL),A */
    /* 36:49a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 36:49a2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 36:49a3 */     if (!ctx->f_z) {
        ctx->pc = 0x49ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49a5:
    /* CALL $0c01 */
    /* 36:49a5 */     gb_push16(ctx, 0x49a8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a8:
    /* LD (HL),$38 */
    /* 36:49a8 */     gb_write8(ctx, ctx->hl, 0x38);
    /* JP $3b09 */
    /* 36:49aa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_49ad:
    /* PUSH AF */
    /* 36:49ad */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 36:49ae */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 36:49b0 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 36:49b2 */     ctx->hl = 0xc260;
    /* ADD A,(HL) */
    /* 36:49b5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:49b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 36:49b7 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 36:49b9 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 36:49bc */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 36:49bd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 36:49be */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 36:49c0 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:49c2 */     if (ctx->f_z) {
        ctx->pc = 0x49c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49c4;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_49c4:
    /* LD E,$f0 */
    /* 36:49c4 */     ctx->e = 0xf0;
    ctx->pc = 0x49c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49c6:
    /* SWAP r */
    /* 36:49c6 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 36:49c8 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 36:49ca */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 36:49cb */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 36:49cd */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:49ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:49cf */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 36:49d0 */
void func_36_49d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49d0: goto loc_49d0;
        case 0x49d3: goto loc_49d3;
        case 0x49d6: goto loc_49d6;
        case 0x49d7: goto loc_49d7;
        default: break;
    }

loc_49d0:
    /* CALL $496e */
    /* 36:49d0 */     gb_push16(ctx, 0x49d3);
    ctx->pc = 0x496e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49d3:
    /* CALL $0c01 */
    /* 36:49d3 */     gb_push16(ctx, 0x49d6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49d6:
    /* RET NZ */
    /* 36:49d6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x49d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49d7:
    /* JP $3b09 */
    /* 36:49d7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:49da */
void func_36_49da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49da: goto loc_49da;
        case 0x49e6: goto loc_49e6;
        case 0x49ed: goto loc_49ed;
        case 0x49f2: goto loc_49f2;
        default: break;
    }

loc_49da:
    /* LD HL,$c2b0 */
    /* 36:49da */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:49dd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:49de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:49df */     gb_and8(ctx, ctx->a);
    /* XOR $01 */
    /* 36:49e0 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:49e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c19 */
    /* 36:49e3 */     gb_push16(ctx, 0x49e6);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_49e6:
    /* LD A,(HL) */
    /* 36:49e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $02 */
    /* 36:49e7 */     gb_xor8(ctx, 0x02);
    /* LD (HL),A */
    /* 36:49e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:49ea */     gb_push16(ctx, 0x49ed);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49ed:
    /* XOR A */
    /* 36:49ed */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:49ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 36:49ef */     gb_push16(ctx, 0x49f2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_49f2:
    /* LD A,$20 */
    /* 36:49f2 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 36:49f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:49f5 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 36:49f6 */
void func_36_49f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49f6: goto loc_49f6;
        case 0x49f9: goto loc_49f9;
        default: break;
    }

loc_49f6:
    /* CALL $6c19 */
    /* 36:49f6 */     gb_push16(ctx, 0x49f9);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49f9:
    /* LD (HL),$04 */
    /* 36:49f9 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 36:49fb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:4a2a */
void func_36_4a2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a2a: goto loc_4a2a;
        case 0x4a36: goto loc_4a36;
        case 0x4a46: goto loc_4a46;
        case 0x4a4c: goto loc_4a4c;
        case 0x4a5e: goto loc_4a5e;
        case 0x4a64: goto loc_4a64;
        case 0x4a6a: goto loc_4a6a;
        case 0x4a90: goto loc_4a90;
        default: break;
    }

loc_4a2a:
    /* LD D,H */
    /* 36:4a2a */     ctx->d = ctx->h;
    /* LD B,B */
    /* 36:4a2b */     ctx->b = ctx->b;
    /* LD B,A */
    /* 36:4a2c */     ctx->b = ctx->a;
    /* LD L,A */
    /* 36:4a2d */     ctx->l = ctx->a;
    /* NOP */
    /* 36:4a2e */     /* NOP */
    /* NOP */
    /* 36:4a2f */     /* NOP */
    /* ADC A,D */
    /* 36:4a30 */     gb_adc8(ctx, ctx->d);
    /* SBC A,D */
    /* 36:4a31 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 36:4a32 */     /* NOP */
    /* CP E */
    /* 36:4a33 */     gb_cp8(ctx, ctx->e);
    /* OR (HL) */
    /* 36:4a34 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $10 */
    /* 36:4a35 */     gb_push16(ctx, 0x4a36);
    ctx->pc = 0x10;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a36:
    /* LD D,$1c */
    /* 36:4a36 */     ctx->d = 0x1c;
    /* INC B */
    /* 36:4a38 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,E */
    /* 36:4a39 */     ctx->d = ctx->e;
    /* LD B,L */
    /* 36:4a3a */     ctx->b = ctx->l;
    /* LD B,C */
    /* 36:4a3b */     ctx->b = ctx->c;
    /* INC H */
    /* 36:4a3c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,D */
    /* 36:4a3d */     ctx->c = ctx->d;
    /* DAA */
    /* 36:4a3e */     gb_daa(ctx);
    /* LD C,D */
    /* 36:4a3f */     ctx->c = ctx->d;
    /* LD A,(HL+) */
    /* 36:4a40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4a40 */     ctx->hl++;
    /* LD C,D */
    /* 36:4a41 */     ctx->c = ctx->d;
    /* DEC L */
    /* 36:4a42 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,D */
    /* 36:4a43 */     ctx->c = ctx->d;
    /* JR NC,74 */
    /* 36:4a44 */     if (!ctx->f_c) {
        ctx->pc = 0x4a90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a46;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4a46:
    /* INC SP */
    /* 36:4a46 */     ctx->sp++;
    /* LD C,D */
    /* 36:4a47 */     ctx->c = ctx->d;
    /* LD (HL),$4a */
    /* 36:4a48 */     gb_write8(ctx, ctx->hl, 0x4a);
    /* ADD HL,SP */
    /* 36:4a4a */     gb_add16(ctx, ctx->sp);
    /* LD C,D */
    /* 36:4a4b */     ctx->c = ctx->d;
    ctx->pc = 0x4a4c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a4c:
    /* PUSH BC */
    /* 36:4a4c */     gb_push16(ctx, ctx->bc);
    /* LD HL,$4a3c */
    /* 36:4a4d */     ctx->hl = 0x4a3c;
    /* LDH A,($FF00+$f7) */
    /* 36:4a50 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* SLA r */
    /* 36:4a52 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:4a54 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4a55 */     ctx->d = 0x00;
    /* LD C,D */
    /* 36:4a57 */     ctx->c = ctx->d;
    /* LD B,D */
    /* 36:4a58 */     ctx->b = ctx->d;
    /* ADD HL,DE */
    /* 36:4a59 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:4a5a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4a5a */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:4a5b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:4a5c */     ctx->l = ctx->a;
    /* DEC HL */
    /* 36:4a5d */     ctx->hl--;
    ctx->pc = 0x4a5e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4a5e:
    /* INC HL */
    /* 36:4a5e */     ctx->hl++;
    /* LDH A,($FF00+$f6) */
    /* 36:4a5f */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP (HL) */
    /* 36:4a61 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,6 */
    /* 36:4a62 */     if (ctx->f_z) {
        ctx->pc = 0x4a6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a64:
    /* INC C */
    /* 36:4a64 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 36:4a65 */     ctx->a = ctx->c;
    /* CP $03 */
    /* 36:4a66 */     gb_cp8(ctx, 0x03);
    /* JR NZ,-12 */
    /* 36:4a68 */     if (!ctx->f_z) {
        ctx->pc = 0x4a5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a6a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a6a:
    /* LD HL,$4a14 */
    /* 36:4a6a */     ctx->hl = 0x4a14;
    /* ADD HL,DE */
    /* 36:4a6d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:4a6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4a6e */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:4a6f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:4a70 */     ctx->l = ctx->a;
    /* ADD HL,BC */
    /* 36:4a71 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4a72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 36:4a73 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* POP BC */
    /* 36:4a75 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:4a76 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
loc_4a90:
    /* LD C,E */
    /* 36:4a90 */     ctx->c = ctx->e;
    /* XOR H */
    /* 36:4a91 */     gb_xor8(ctx, ctx->h);
    /* LD C,E */
    /* 36:4a92 */     ctx->c = ctx->e;
    /* JP $cf4b */
    /* 36:4a93 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf4b; return;
}

/* Function at 36:4a77 */
void func_36_4a77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a77: goto loc_4a77;
        case 0x4a81: goto loc_4a81;
        default: break;
    }

loc_4a77:
    /* LD A,$02 */
    /* 36:4a77 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:4a79 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:4a7b */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 36:4a7e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:4a80 */     gb_push16(ctx, 0x4a81);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a81:
    /* SBC A,A */
    /* 36:4a81 */     gb_sbc8(ctx, ctx->a);
    /* LD C,D */
    /* 36:4a82 */     ctx->c = ctx->d;
    /* RETI */
    /* 36:4a83 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_36_4a84(ctx);
    return;
}

/* Function at 36:4a84 */
void func_36_4a84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a84: goto loc_4a84;
        case 0x4a90: goto loc_4a90;
        default: break;
    }

loc_4a84:
    /* LD C,D */
    /* 36:4a84 */     ctx->c = ctx->d;
    /* DI */
    /* 36:4a85 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,D */
    /* 36:4a86 */     ctx->c = ctx->d;
    /* INC C */
    /* 36:4a87 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,E */
    /* 36:4a88 */     ctx->c = ctx->e;
    /* LD H,$4b */
    /* 36:4a89 */     ctx->h = 0x4b;
    /* DEC SP */
    /* 36:4a8b */     ctx->sp--;
    /* LD C,E */
    /* 36:4a8c */     ctx->c = ctx->e;
    /* LD D,A */
    /* 36:4a8d */     ctx->d = ctx->a;
    /* LD C,E */
    /* 36:4a8e */     ctx->c = ctx->e;
    /* ADC A,A */
    /* 36:4a8f */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x4a90;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4a90:
    /* LD C,E */
    /* 36:4a90 */     ctx->c = ctx->e;
    /* XOR H */
    /* 36:4a91 */     gb_xor8(ctx, ctx->h);
    /* LD C,E */
    /* 36:4a92 */     ctx->c = ctx->e;
    /* JP $cf4b */
    /* 36:4a93 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf4b; return;
}

/* Function at 36:4a98 */
void func_36_4a98(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a98: goto loc_4a98;
        case 0x4aa3: goto loc_4aa3;
        case 0x4aae: goto loc_4aae;
        case 0x4ab9: goto loc_4ab9;
        case 0x4ac9: goto loc_4ac9;
        case 0x4ad1: goto loc_4ad1;
        default: break;
    }

loc_4a98:
    /* LD A,A */
    /* 36:4a98 */     ctx->a = ctx->a;
    /* NOP */
    /* 36:4a99 */     /* NOP */
    /* NOP */
    /* 36:4a9a */     /* NOP */
    /* LD (HL),C */
    /* 36:4a9b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 36:4a9c */     ctx->b = ctx->h;
    /* LD A,A */
    /* 36:4a9d */     ctx->a = ctx->a;
    /* LD A,L */
    /* 36:4a9e */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 36:4a9f */     gb_push16(ctx, ctx->bc);
    /* CALL $28c6 */
    /* 36:4aa0 */     gb_push16(ctx, 0x4aa3);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4aa3:
    /* LD A,$38 */
    /* 36:4aa3 */     ctx->a = 0x38;
    /* LD B,$40 */
    /* 36:4aa5 */     ctx->b = 0x40;
    /* LD C,$06 */
    /* 36:4aa7 */     ctx->c = 0x06;
    /* LD H,$36 */
    /* 36:4aa9 */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:4aab */     gb_push16(ctx, 0x4aae);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4aae:
    /* LD A,$38 */
    /* 36:4aae */     ctx->a = 0x38;
    /* LD B,$41 */
    /* 36:4ab0 */     ctx->b = 0x41;
    /* LD C,$07 */
    /* 36:4ab2 */     ctx->c = 0x07;
    /* LD H,$36 */
    /* 36:4ab4 */     ctx->h = 0x36;
    /* CALL $0a03 */
    /* 36:4ab6 */     gb_push16(ctx, 0x4ab9);
    ctx->pc = 0xa03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4ab9:
    /* LD A,($d6fd) */
    /* 36:4ab9 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 36:4abc */     gb_write8(ctx, 0xff40, ctx->a);
    /* DI */
    /* 36:4abe */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,$02 */
    /* 36:4abf */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 36:4ac1 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD DE,$4a97 */
    /* 36:4ac3 */     ctx->de = 0x4a97;
    /* LD HL,$dc80 */
    /* 36:4ac6 */     ctx->hl = 0xdc80;
    ctx->pc = 0x4ac9;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4ac9:
    /* LD A,(DE) */
    /* 36:4ac9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:4aca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:4aca */     ctx->hl++;
    /* INC DE */
    /* 36:4acb */     ctx->de++;
    /* LD A,L */
    /* 36:4acc */     ctx->a = ctx->l;
    /* AND $07 */
    /* 36:4acd */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 36:4acf */     if (!ctx->f_z) {
        ctx->pc = 0x4ac9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ad1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ad1:
    /* XOR A */
    /* 36:4ad1 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 36:4ad2 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 36:4ad4 */     ctx->ime_pending = 1;
    /* POP BC */
    /* 36:4ad5 */     ctx->bc = gb_pop16(ctx);
    /* JP $3b09 */
    /* 36:4ad6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4ad9 */
void func_36_4ad9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ad9: goto loc_4ad9;
        case 0x4adf: goto loc_4adf;
        case 0x4ae2: goto loc_4ae2;
        default: break;
    }

loc_4ad9:
    /* LD A,($c16b) */
    /* 36:4ad9 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 36:4adc */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:4ade */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4adf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4adf:
    /* CALL $0c01 */
    /* 36:4adf */     gb_push16(ctx, 0x4ae2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ae2:
    /* LD (HL),$10 */
    /* 36:4ae2 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 36:4ae4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4ae7 */
void func_36_4ae7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae7: goto loc_4ae7;
        case 0x4aec: goto loc_4aec;
        default: break;
    }

loc_4ae7:
    /* LDH A,($FF00+$e7) */
    /* 36:4ae7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4ae9 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:4aeb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4aec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4aec:
    /* LDH A,($FF00+$9d) */
    /* 36:4aec */     ctx->a = gb_read8(ctx, 0xff9d);
    /* XOR $01 */
    /* 36:4aee */     gb_xor8(ctx, 0x01);
    /* LDH ($FF00+$9d),A */
    /* 36:4af0 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* RET */
    /* 36:4af2 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:4af3 */
void func_36_4af3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4af3: goto loc_4af3;
        case 0x4af6: goto loc_4af6;
        case 0x4af7: goto loc_4af7;
        case 0x4afa: goto loc_4afa;
        case 0x4b02: goto loc_4b02;
        default: break;
    }

loc_4af3:
    /* CALL $0c01 */
    /* 36:4af3 */     gb_push16(ctx, 0x4af6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4af6:
    /* RET NZ */
    /* 36:4af6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4af7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4af7:
    /* CALL $4ae7 */
    /* 36:4af7 */     gb_push16(ctx, 0x4afa);
    ctx->pc = 0x4ae7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4afa:
    /* LD HL,$ff99 */
    /* 36:4afa */     ctx->hl = 0xff99;
    /* DEC (HL) */
    /* 36:4afd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4afe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $42 */
    /* 36:4aff */     gb_cp8(ctx, 0x42);
    /* RET NC */
    /* 36:4b01 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4b02;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4b02:
    /* LD A,$42 */
    /* 36:4b02 */     ctx->a = 0x42;
    /* LD (HL),A */
    /* 36:4b04 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0a */
    /* 36:4b05 */     ctx->a = 0x0a;
    /* LDH ($FF00+$9d),A */
    /* 36:4b07 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* JP $3b09 */
    /* 36:4b09 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4b0c */
void func_36_4b0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0f: goto loc_4b0f;
        case 0x4b17: goto loc_4b17;
        case 0x4b21: goto loc_4b21;
        default: break;
    }

loc_4b0c:
    /* CALL $4ae7 */
    /* 36:4b0c */     gb_push16(ctx, 0x4b0f);
    ctx->pc = 0x4ae7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0f:
    /* LD HL,$ff98 */
    /* 36:4b0f */     ctx->hl = 0xff98;
    /* INC (HL) */
    /* 36:4b12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4b13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $78 */
    /* 36:4b14 */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 36:4b16 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4b17;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4b17:
    /* LD A,$78 */
    /* 36:4b17 */     ctx->a = 0x78;
    /* LD (HL),A */
    /* 36:4b19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:4b1a */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 36:4b1c */     gb_write8(ctx, 0xff9d, ctx->a);
    /* CALL $0c01 */
    /* 36:4b1e */     gb_push16(ctx, 0x4b21);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4b21:
    /* LD (HL),$60 */
    /* 36:4b21 */     gb_write8(ctx, ctx->hl, 0x60);
    /* JP $3b09 */
    /* 36:4b23 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4b26 */
void func_36_4b26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b26: goto loc_4b26;
        case 0x4b29: goto loc_4b29;
        case 0x4b31: goto loc_4b31;
        default: break;
    }

loc_4b26:
    /* CALL $4ae7 */
    /* 36:4b26 */     gb_push16(ctx, 0x4b29);
    ctx->pc = 0x4ae7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b29:
    /* LD HL,$ff99 */
    /* 36:4b29 */     ctx->hl = 0xff99;
    /* DEC (HL) */
    /* 36:4b2c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4b2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2c */
    /* 36:4b2e */     gb_cp8(ctx, 0x2c);
    /* RET NC */
    /* 36:4b30 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4b31;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4b31:
    /* LD A,$2c */
    /* 36:4b31 */     ctx->a = 0x2c;
    /* LD (HL),A */
    /* 36:4b33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:4b34 */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 36:4b36 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* JP $3b09 */
    /* 36:4b38 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4b3b */
void func_36_4b3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b3b: goto loc_4b3b;
        case 0x4b3e: goto loc_4b3e;
        case 0x4b40: goto loc_4b40;
        case 0x4b43: goto loc_4b43;
        case 0x4b48: goto loc_4b48;
        case 0x4b4d: goto loc_4b4d;
        case 0x4b53: goto loc_4b53;
        case 0x4b54: goto loc_4b54;
        default: break;
    }

loc_4b3b:
    /* CALL $0c01 */
    /* 36:4b3b */     gb_push16(ctx, 0x4b3e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b3e:
    /* JR NZ,13 */
    /* 36:4b3e */     if (!ctx->f_z) {
        ctx->pc = 0x4b4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b40:
    /* CALL $3b09 */
    /* 36:4b40 */     gb_push16(ctx, 0x4b43);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b43:
    /* LD A,$ef */
    /* 36:4b43 */     ctx->a = 0xef;
    /* CALL $236a */
    /* 36:4b45 */     gb_push16(ctx, 0x4b48);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b48:
    /* LD A,$03 */
    /* 36:4b48 */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 36:4b4a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4b4d:
    /* AND $04 */
    /* 36:4b4d */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 36:4b4f */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 36:4b51 */     if (ctx->f_z) {
        ctx->pc = 0x4b54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b53:
    /* INC A */
    /* 36:4b53 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x4b54;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b54:
    /* JP $3b03 */
    /* 36:4b54 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 36:4b57 */
void func_36_4b57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b57: goto loc_4b57;
        case 0x4b5c: goto loc_4b5c;
        case 0x4b61: goto loc_4b61;
        case 0x4b75: goto loc_4b75;
        default: break;
    }

loc_4b57:
    /* LD A,($c19f) */
    /* 36:4b57 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:4b5a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4b5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b5c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b5c:
    /* LD A,$fa */
    /* 36:4b5c */     ctx->a = 0xfa;
    /* CALL $3b7d */
    /* 36:4b5e */     gb_push16(ctx, 0x4b61);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b61:
    /* LD HL,$c200 */
    /* 36:4b61 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:4b64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 36:4b65 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 36:4b67 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:4b6a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$7c */
    /* 36:4b6b */     gb_write8(ctx, ctx->hl, 0x7c);
    /* LD HL,$c390 */
    /* 36:4b6d */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:4b70 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 36:4b71 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $0c01 */
    /* 36:4b72 */     gb_push16(ctx, 0x4b75);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4b75:
    /* LD (HL),$20 */
    /* 36:4b75 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 36:4b77 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4b7a */
void func_36_4b7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b7a: goto loc_4b7a;
        case 0x4b8a: goto loc_4b8a;
        default: break;
    }

loc_4b7a:
    /* LD HL,$c390 */
    /* 36:4b7a */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:4b7d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 36:4b7e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 36:4b7f */     ctx->d = 0x00;
    /* LD HL,$c3b0 */
    /* 36:4b81 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:4b84 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 36:4b85 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:4b87 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:4b89 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b8a;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4b8a:
    /* LD A,(HL) */
    /* 36:4b8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:4b8b */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4b8d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:4b8e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:4b8f */
void func_36_4b8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b8f: goto loc_4b8f;
        case 0x4b92: goto loc_4b92;
        case 0x4b93: goto loc_4b93;
        case 0x4b96: goto loc_4b96;
        case 0x4b9f: goto loc_4b9f;
        case 0x4ba4: goto loc_4ba4;
        default: break;
    }

loc_4b8f:
    /* CALL $0c01 */
    /* 36:4b8f */     gb_push16(ctx, 0x4b92);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b92:
    /* RET NZ */
    /* 36:4b92 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b93;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b93:
    /* CALL $4b7a */
    /* 36:4b93 */     gb_push16(ctx, 0x4b96);
    ctx->pc = 0x4b7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b96:
    /* LD HL,$c210 */
    /* 36:4b96 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:4b99 */     gb_add16(ctx, ctx->de);
    /* DEC (HL) */
    /* 36:4b9a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4b9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $42 */
    /* 36:4b9c */     gb_cp8(ctx, 0x42);
    /* RET NC */
    /* 36:4b9e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4b9f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4b9f:
    /* LD A,$42 */
    /* 36:4b9f */     ctx->a = 0x42;
    /* LD (HL),A */
    /* 36:4ba1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 36:4ba2 */     ctx->a = 0x02;
    ctx->pc = 0x4ba4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ba4:
    /* LD HL,$c3b0 */
    /* 36:4ba4 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:4ba7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4ba8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 36:4ba9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4bac */
void func_36_4bac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ba4: goto loc_4ba4;
        case 0x4bac: goto loc_4bac;
        case 0x4baf: goto loc_4baf;
        case 0x4bb8: goto loc_4bb8;
        case 0x4bbe: goto loc_4bbe;
        default: break;
    }

loc_4ba4:
    /* LD HL,$c3b0 */
    /* 36:4ba4 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:4ba7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4ba8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 36:4ba9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4bac:
    /* CALL $4b7a */
    /* 36:4bac */     gb_push16(ctx, 0x4baf);
    ctx->pc = 0x4b7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4baf:
    /* LD HL,$c200 */
    /* 36:4baf */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:4bb2 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:4bb3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4bb4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $78 */
    /* 36:4bb5 */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 36:4bb7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4bb8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4bb8:
    /* LD A,$78 */
    /* 36:4bb8 */     ctx->a = 0x78;
    /* LD (HL),A */
    /* 36:4bba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 36:4bbb */     gb_push16(ctx, 0x4bbe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4bbe:
    /* LD (HL),$30 */
    /* 36:4bbe */     gb_write8(ctx, ctx->hl, 0x30);
    /* XOR A */
    /* 36:4bc0 */     gb_xor8(ctx, ctx->a);
    /* JR -31 */
    /* 36:4bc1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ba4; return;
}

/* Function at 36:4bc3 */
void func_36_4bc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc6: goto loc_4bc6;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bcc: goto loc_4bcc;
        default: break;
    }

loc_4bc3:
    /* CALL $0c01 */
    /* 36:4bc3 */     gb_push16(ctx, 0x4bc6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bc6:
    /* RET NZ */
    /* 36:4bc6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bc7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bc7:
    /* LD A,$f8 */
    /* 36:4bc7 */     ctx->a = 0xf8;
    /* CALL $236a */
    /* 36:4bc9 */     gb_push16(ctx, 0x4bcc);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bcc:
    /* JP $3b09 */
    /* 36:4bcc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 36:4bcf */
void func_36_4bcf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bcf: goto loc_4bcf;
        case 0x4bd4: goto loc_4bd4;
        default: break;
    }

loc_4bcf:
    /* LD A,($c19f) */
    /* 36:4bcf */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:4bd2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4bd3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD A,$40 */
    /* 36:4bd4 */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 36:4bd6 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$17 */
    /* 36:4bd8 */     ctx->a = 0x17;
    /* LD ($db95),A */
    /* 36:4bda */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:4bdd */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 36:4bde */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($c16b),A */
    /* 36:4be1 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:4be4 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* RET */
    /* 36:4be7 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 36:4be8 */
void func_36_4be8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4be8: goto loc_4be8;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bfa: goto loc_4bfa;
        case 0x4bfd: goto loc_4bfd;
        case 0x4bfe: goto loc_4bfe;
        case 0x4c0a: goto loc_4c0a;
        case 0x4c0d: goto loc_4c0d;
        default: break;
    }

loc_4be8:
    /* LD A,($d202) */
    /* 36:4be8 */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD E,A */
    /* 36:4beb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4bec */     ctx->d = 0x00;
    /* LD HL,$c280 */
    /* 36:4bee */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:4bf1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4bf2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 36:4bf3 */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 36:4bf5 */     if (!ctx->f_z) {
        ctx->pc = 0x4bfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bf7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4bf7:
    /* CALL $6ca0 */
    /* 36:4bf7 */     gb_push16(ctx, 0x4bfa);
    ctx->pc = 0x6ca0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bfa:
    /* CALL $5cb2 */
    /* 36:4bfa */     gb_push16(ctx, 0x4bfd);
    ctx->pc = 0x5cb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bfd:
    /* RET */
    /* 36:4bfd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4bfe:
    /* LD A,($dbaf) */
    /* 36:4bfe */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:4c01 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:4c02 */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:4c04 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $3cd0 */
    /* 36:4c07 */     gb_push16(ctx, 0x4c0a);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c0a:
    /* CALL $4c12 */
    /* 36:4c0a */     gb_push16(ctx, 0x4c0d);
    ctx->pc = 0x4c12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c0d:
    /* POP AF */
    /* 36:4c0d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:4c0e */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 36:4c11 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:4c12 */
void func_36_4c12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c12: goto loc_4c12;
        case 0x4c15: goto loc_4c15;
        case 0x4c20: goto loc_4c20;
        case 0x4c21: goto loc_4c21;
        case 0x4c24: goto loc_4c24;
        default: break;
    }

loc_4c12:
    /* LDH A,($FF00+$f0) */
    /* 36:4c12 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:4c14 */     gb_push16(ctx, 0x4c15);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c15:
    /* DEC E */
    /* 36:4c15 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,H */
    /* 36:4c16 */     ctx->c = ctx->h;
    /* DEC H */
    /* 36:4c17 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD C,H */
    /* 36:4c18 */     ctx->c = ctx->h;
    /* LD E,H */
    /* 36:4c19 */     ctx->e = ctx->h;
    /* LD C,H */
    /* 36:4c1a */     ctx->c = ctx->h;
    /* ADD A,D */
    /* 36:4c1b */     gb_add8(ctx, ctx->d);
    /* LD C,H */
    /* 36:4c1c */     ctx->c = ctx->h;
    /* CALL $0c01 */
    /* 36:4c1d */     gb_push16(ctx, 0x4c20);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4c20:
    /* RET NZ */
    /* 36:4c20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c21:
    /* CALL $3b09 */
    /* 36:4c21 */     gb_push16(ctx, 0x4c24);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c24:
    /* RET */
    /* 36:4c24 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4c13 */
void func_36_4c13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c13: goto loc_4c13;
        case 0x4c15: goto loc_4c15;
        case 0x4c20: goto loc_4c20;
        case 0x4c21: goto loc_4c21;
        case 0x4c24: goto loc_4c24;
        default: break;
    }

loc_4c13:
    /* LDH A,($FF00+$c7) */
    /* 36:4c13 */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x4c15;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c15:
    /* DEC E */
    /* 36:4c15 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,H */
    /* 36:4c16 */     ctx->c = ctx->h;
    /* DEC H */
    /* 36:4c17 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD C,H */
    /* 36:4c18 */     ctx->c = ctx->h;
    /* LD E,H */
    /* 36:4c19 */     ctx->e = ctx->h;
    /* LD C,H */
    /* 36:4c1a */     ctx->c = ctx->h;
    /* ADD A,D */
    /* 36:4c1b */     gb_add8(ctx, ctx->d);
    /* LD C,H */
    /* 36:4c1c */     ctx->c = ctx->h;
    /* CALL $0c01 */
    /* 36:4c1d */     gb_push16(ctx, 0x4c20);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4c20:
    /* RET NZ */
    /* 36:4c20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c21:
    /* CALL $3b09 */
    /* 36:4c21 */     gb_push16(ctx, 0x4c24);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c24:
    /* RET */
    /* 36:4c24 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4c25 */
void func_36_4c25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c25: goto loc_4c25;
        case 0x4c2c: goto loc_4c2c;
        case 0x4c31: goto loc_4c31;
        case 0x4c34: goto loc_4c34;
        case 0x4c38: goto loc_4c38;
        case 0x4c3b: goto loc_4c3b;
        case 0x4c3f: goto loc_4c3f;
        case 0x4c42: goto loc_4c42;
        case 0x4c49: goto loc_4c49;
        case 0x4c4c: goto loc_4c4c;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c52: goto loc_4c52;
        case 0x4c5b: goto loc_4c5b;
        default: break;
    }

loc_4c25:
    /* LDH A,($FF00+$e7) */
    /* 36:4c25 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 36:4c27 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 36:4c28 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 36:4c2a */     if (!ctx->f_z) {
        ctx->pc = 0x4c31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2c:
    /* LD A,$08 */
    /* 36:4c2c */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 36:4c2e */     gb_push16(ctx, 0x4c31);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c31:
    /* CALL $6ba1 */
    /* 36:4c31 */     gb_push16(ctx, 0x4c34);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c34:
    /* CP $18 */
    /* 36:4c34 */     gb_cp8(ctx, 0x18);
    /* JR NC,20 */
    /* 36:4c36 */     if (!ctx->f_c) {
        ctx->pc = 0x4c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c38:
    /* CALL $6bb1 */
    /* 36:4c38 */     gb_push16(ctx, 0x4c3b);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c3b:
    /* CP $18 */
    /* 36:4c3b */     gb_cp8(ctx, 0x18);
    /* JR NC,13 */
    /* 36:4c3d */     if (!ctx->f_c) {
        ctx->pc = 0x4c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c3f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c3f:
    /* CALL $6c0f */
    /* 36:4c3f */     gb_push16(ctx, 0x4c42);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c42:
    /* LD (HL),$28 */
    /* 36:4c42 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$10 */
    /* 36:4c44 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 36:4c46 */     gb_push16(ctx, 0x4c49);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4c49:
    /* CALL $3b09 */
    /* 36:4c49 */     gb_push16(ctx, 0x4c4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4c:
    /* CALL $6a79 */
    /* 36:4c4c */     gb_push16(ctx, 0x4c4f);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4f:
    /* CALL $3b1a */
    /* 36:4c4f */     gb_push16(ctx, 0x4c52);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c52:
    /* LDH A,($FF00+$e7) */
    /* 36:4c52 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 36:4c54 */     gb_rra(ctx);
    /* RRA */
    /* 36:4c55 */     gb_rra(ctx);
    /* AND $01 */
    /* 36:4c56 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 36:4c58 */     gb_push16(ctx, 0x4c5b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4c5b:
    /* RET */
    /* 36:4c5b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4c5c */
void func_36_4c5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c5c: goto loc_4c5c;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c62: goto loc_4c62;
        case 0x4c65: goto loc_4c65;
        case 0x4c68: goto loc_4c68;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c76: goto loc_4c76;
        case 0x4c79: goto loc_4c79;
        case 0x4c7c: goto loc_4c7c;
        case 0x4c81: goto loc_4c81;
        default: break;
    }

loc_4c5c:
    /* CALL $6a79 */
    /* 36:4c5c */     gb_push16(ctx, 0x4c5f);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5f:
    /* CALL $3b1a */
    /* 36:4c5f */     gb_push16(ctx, 0x4c62);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c62:
    /* CALL $6b03 */
    /* 36:4c62 */     gb_push16(ctx, 0x4c65);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c65:
    /* CALL $6c0f */
    /* 36:4c65 */     gb_push16(ctx, 0x4c68);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c68:
    /* DEC (HL) */
    /* 36:4c68 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 36:4c69 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4c6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 36:4c6b */     gb_cp8(ctx, 0x02);
    /* JR NC,13 */
    /* 36:4c6d */     if (!ctx->f_c) {
        ctx->pc = 0x4c7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c6f:
    /* LD (HL),$c0 */
    /* 36:4c6f */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD A,$10 */
    /* 36:4c71 */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:4c73 */     gb_push16(ctx, 0x4c76);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4c76:
    /* CALL $3d76 */
    /* 36:4c76 */     gb_push16(ctx, 0x4c79);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c79:
    /* CALL $3b09 */
    /* 36:4c79 */     gb_push16(ctx, 0x4c7c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c7c:
    /* LD A,$02 */
    /* 36:4c7c */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 36:4c7e */     gb_push16(ctx, 0x4c81);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c81:
    /* RET */
    /* 36:4c81 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4c82 */
void func_36_4c82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c82: goto loc_4c82;
        case 0x4c85: goto loc_4c85;
        case 0x4c86: goto loc_4c86;
        case 0x4c89: goto loc_4c89;
        case 0x4c8c: goto loc_4c8c;
        case 0x4c90: goto loc_4c90;
        case 0x4c96: goto loc_4c96;
        case 0x4c9a: goto loc_4c9a;
        case 0x4ca3: goto loc_4ca3;
        case 0x4ca6: goto loc_4ca6;
        case 0x4cb3: goto loc_4cb3;
        default: break;
    }

loc_4c82:
    /* CALL $0c01 */
    /* 36:4c82 */     gb_push16(ctx, 0x4c85);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c85:
    /* RET NZ */
    /* 36:4c85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c86;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c86:
    /* CALL $6b03 */
    /* 36:4c86 */     gb_push16(ctx, 0x4c89);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c89:
    /* CALL $6c44 */
    /* 36:4c89 */     gb_push16(ctx, 0x4c8c);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c8c:
    /* LD A,(HL) */
    /* 36:4c8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:4c8d */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 36:4c8f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c90:
    /* LD (HL),B */
    /* 36:4c90 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$20 */
    /* 36:4c91 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:4c93 */     gb_push16(ctx, 0x4c96);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4c96:
    /* XOR A */
    /* 36:4c96 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c1e */
    /* 36:4c97 */     gb_push16(ctx, 0x4c9a);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4c9a:
    /* LD HL,$c320 */
    /* 36:4c9a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 36:4c9d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4c9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 36:4c9f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* BIT 7,A */
    /* 36:4ca0 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 36:4ca2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4ca3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ca3:
    /* CP $d0 */
    /* 36:4ca3 */     gb_cp8(ctx, 0xd0);
    /* RET NC */
    /* 36:4ca5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4ca6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ca6:
    /* LDH A,($FF00+$ee) */
    /* 36:4ca6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 36:4ca8 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 36:4caa */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 36:4cac */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$d8),A */
    /* 36:4cae */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $0d11 */
    /* 36:4cb0 */     gb_push16(ctx, 0x4cb3);
    ctx->pc = 0xd11;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4cb3:
    /* RET */
    /* 36:4cb3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4cb4 */
void func_36_4cb4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c84: goto loc_4c84;
        case 0x4c85: goto loc_4c85;
        case 0x4c86: goto loc_4c86;
        case 0x4c89: goto loc_4c89;
        case 0x4c8c: goto loc_4c8c;
        case 0x4c90: goto loc_4c90;
        case 0x4c96: goto loc_4c96;
        case 0x4c9a: goto loc_4c9a;
        case 0x4ca3: goto loc_4ca3;
        case 0x4ca6: goto loc_4ca6;
        case 0x4cb3: goto loc_4cb3;
        case 0x4cb4: goto loc_4cb4;
        case 0x4cb7: goto loc_4cb7;
        case 0x4cc0: goto loc_4cc0;
        case 0x4cc7: goto loc_4cc7;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cd0: goto loc_4cd0;
        case 0x4cd5: goto loc_4cd5;
        case 0x4cd8: goto loc_4cd8;
        case 0x4cdb: goto loc_4cdb;
        case 0x4cde: goto loc_4cde;
        case 0x4ce4: goto loc_4ce4;
        case 0x4ce7: goto loc_4ce7;
        case 0x4cec: goto loc_4cec;
        case 0x4cef: goto loc_4cef;
        case 0x4cf2: goto loc_4cf2;
        case 0x4cf5: goto loc_4cf5;
        case 0x4cfc: goto loc_4cfc;
        case 0x4d00: goto loc_4d00;
        case 0x4d03: goto loc_4d03;
        case 0x4d0c: goto loc_4d0c;
        case 0x4d13: goto loc_4d13;
        case 0x4d1a: goto loc_4d1a;
        case 0x4d1d: goto loc_4d1d;
        case 0x4d1e: goto loc_4d1e;
        case 0x4d26: goto loc_4d26;
        case 0x4d28: goto loc_4d28;
        case 0x4d32: goto loc_4d32;
        case 0x4d37: goto loc_4d37;
        case 0x4d6e: goto loc_4d6e;
        case 0x4d82: goto loc_4d82;
        case 0x4d88: goto loc_4d88;
        case 0x4d89: goto loc_4d89;
        case 0x5c43: goto loc_5c43;
        case 0x5c49: goto loc_5c49;
        case 0x5c52: goto loc_5c52;
        case 0x5c5a: goto loc_5c5a;
        default: break;
    }

loc_4c84:
    /* INC C */
    /* 36:4c84 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4c85;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4c85:
    /* RET NZ */
    /* 36:4c85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c86;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c86:
    /* CALL $6b03 */
    /* 36:4c86 */     gb_push16(ctx, 0x4c89);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c89:
    /* CALL $6c44 */
    /* 36:4c89 */     gb_push16(ctx, 0x4c8c);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c8c:
    /* LD A,(HL) */
    /* 36:4c8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:4c8d */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 36:4c8f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c90:
    /* LD (HL),B */
    /* 36:4c90 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$20 */
    /* 36:4c91 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:4c93 */     gb_push16(ctx, 0x4c96);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4c96:
    /* XOR A */
    /* 36:4c96 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c1e */
    /* 36:4c97 */     gb_push16(ctx, 0x4c9a);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4c9a:
    /* LD HL,$c320 */
    /* 36:4c9a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 36:4c9d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4c9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 36:4c9f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* BIT 7,A */
    /* 36:4ca0 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 36:4ca2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4ca3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ca3:
    /* CP $d0 */
    /* 36:4ca3 */     gb_cp8(ctx, 0xd0);
    /* RET NC */
    /* 36:4ca5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4ca6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ca6:
    /* LDH A,($FF00+$ee) */
    /* 36:4ca6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 36:4ca8 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 36:4caa */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 36:4cac */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$d8),A */
    /* 36:4cae */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $0d11 */
    /* 36:4cb0 */     gb_push16(ctx, 0x4cb3);
    ctx->pc = 0xd11;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4cb3:
    /* RET */
    /* 36:4cb3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4cb4:
    /* INC E */
    /* 36:4cb4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR Z,-51 */
    /* 36:4cb5 */     if (ctx->f_z) {
        ctx->pc = 0x4c84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cb7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cb7:
    /* LD B,H */
    /* 36:4cb7 */     ctx->b = ctx->h;
    /* ADD HL,SP */
    /* 36:4cb8 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 36:4cb9 */     ctx->a = ctx->c;
    /* LD ($d202),A */
    /* 36:4cba */     gb_write8(ctx, 0xd202, ctx->a);
    /* CALL $4f4e */
    /* 36:4cbd */     gb_push16(ctx, 0x4cc0);
    ctx->pc = 0x4f4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4cc0:
    /* LDH A,($FF00+$ea) */
    /* 36:4cc0 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:4cc2 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$5c43 */
    /* 36:4cc4 */     if (!ctx->f_z) {
        ctx->pc = 0x5c43;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cc7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cc7:
    /* LDH A,($FF00+$e7) */
    /* 36:4cc7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 36:4cc9 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 36:4ccb */     if (!ctx->f_z) {
        ctx->pc = 0x4cd5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ccd:
    /* CALL $6c19 */
    /* 36:4ccd */     gb_push16(ctx, 0x4cd0);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cd0:
    /* LD A,(HL) */
    /* 36:4cd0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:4cd1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 36:4cd2 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:4cd4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4cd5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cd5:
    /* CALL $3edf */
    /* 36:4cd5 */     gb_push16(ctx, 0x4cd8);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cd8:
    /* CALL $6a57 */
    /* 36:4cd8 */     gb_push16(ctx, 0x4cdb);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cdb:
    /* CALL $6a79 */
    /* 36:4cdb */     gb_push16(ctx, 0x4cde);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cde:
    /* LD DE,$4cb4 */
    /* 36:4cde */     ctx->de = 0x4cb4;
    /* CALL $6ca7 */
    /* 36:4ce1 */     gb_push16(ctx, 0x4ce4);
    ctx->pc = 0x6ca7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ce4:
    /* CALL $3b30 */
    /* 36:4ce4 */     gb_push16(ctx, 0x4ce7);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce7:
    /* LD A,($c190) */
    /* 36:4ce7 */     ctx->a = gb_read8(ctx, 0xc190);
    /* AND A */
    /* 36:4cea */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:4ceb */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4cec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cec:
    /* CALL $4d03 */
    /* 36:4cec */     gb_push16(ctx, 0x4cef);
    ctx->pc = 0x4d03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cef:
    /* CALL $4d4b */
    /* 36:4cef */     gb_push16(ctx, 0x4cf2);
    ctx->pc = 0x4d4b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cf2:
    /* LDH A,($FF00+$f0) */
    /* 36:4cf2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:4cf4 */     gb_push16(ctx, 0x4cf5);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cf5:
    /* LD (BC),A */
    /* 36:4cf5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,L */
    /* 36:4cf6 */     ctx->e = ctx->l;
    /* LD (HL-),A */
    /* 36:4cf7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:4cf7 */     ctx->hl--;
    /* LD D,L */
    /* 36:4cf8 */     ctx->d = ctx->l;
    /* OR A */
    /* 36:4cf9 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 36:4cfa */     ctx->c = ctx->l;
    /* RST $08 */
    /* 36:4cfb */     gb_push16(ctx, 0x4cfc);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cfc:
    /* LD C,L */
    /* 36:4cfc */     ctx->c = ctx->l;
    /* DAA */
    /* 36:4cfd */     gb_daa(ctx);
    /* LD C,(HL) */
    /* 36:4cfe */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $08 */
    /* 36:4cff */     gb_push16(ctx, 0x4d00);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d00:
    /* LD C,L */
    /* 36:4d00 */     ctx->c = ctx->l;
    /* AND D */
    /* 36:4d01 */     gb_and8(ctx, ctx->d);
    /* LD C,(HL) */
    /* 36:4d02 */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4d03;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d03:
    /* LD HL,$c360 */
    /* 36:4d03 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4d06 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 36:4d08 */     gb_cp8(ctx, 0x10);
    /* JR NZ,7 */
    /* 36:4d0a */     if (!ctx->f_z) {
        ctx->pc = 0x4d13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d0c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d0c:
    /* LD HL,$c2b0 */
    /* 36:4d0c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4d0f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:4d10 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:4d12 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4d13:
    /* LD HL,$c420 */
    /* 36:4d13 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:4d16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4d18 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4d19 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d1a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d1a:
    /* CALL $0bfc */
    /* 36:4d1a */     gb_push16(ctx, 0x4d1d);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d1d:
    /* RET NZ */
    /* 36:4d1d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d1e:
    /* LD HL,$c2c0 */
    /* 36:4d1e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4d21 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4d23 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 36:4d24 */     if (ctx->f_z) {
        ctx->pc = 0x4d28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d26;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d26:
    /* DEC (HL) */
    /* 36:4d26 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:4d27 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4d28:
    /* LD HL,$c360 */
    /* 36:4d28 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4d2b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:4d2c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:4d2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 36:4d2e */     gb_cp8(ctx, 0x10);
    /* JR NZ,60 */
    /* 36:4d30 */     if (!ctx->f_z) {
        ctx->pc = 0x4d6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d32;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4d32:
    /* LD A,$6f */
    /* 36:4d32 */     ctx->a = 0x6f;
    /* CALL $2373 */
    /* 36:4d34 */     gb_push16(ctx, 0x4d37);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d37:
    /* JR 53 */
    /* 36:4d37 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d6e; return;
loc_4d6e:
    /* LD HL,$c360 */
    /* 36:4d6e */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4d71 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $fe */
    /* 36:4d73 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 36:4d75 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4d76 */     ctx->d = 0x00;
    /* LD HL,$4d39 */
    /* 36:4d78 */     ctx->hl = 0x4d39;
    /* ADD HL,DE */
    /* 36:4d7b */     gb_add16(ctx, ctx->de);
    /* LD A,($dc8c) */
    /* 36:4d7c */     ctx->a = gb_read8(ctx, 0xdc8c);
    /* CP (HL) */
    /* 36:4d7f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 36:4d80 */     if (!ctx->f_z) {
        ctx->pc = 0x4d89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d82;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_4d82:
    /* INC HL */
    /* 36:4d82 */     ctx->hl++;
    /* LD A,($dc8d) */
    /* 36:4d83 */     ctx->a = gb_read8(ctx, 0xdc8d);
    /* CP (HL) */
    /* 36:4d86 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 36:4d87 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4d88;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d88:
    /* DEC HL */
    /* 36:4d88 */     ctx->hl--;
    ctx->pc = 0x4d89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d89:
    /* LD E,L */
    /* 36:4d89 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 36:4d8a */     ctx->d = ctx->h;
    /* LD HL,$ff70 */
    /* 36:4d8b */     ctx->hl = 0xff70;
    /* LD A,(DE) */
    /* 36:4d8e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD ($dc8c),A */
    /* 36:4d8f */     gb_write8(ctx, 0xdc8c, ctx->a);
    /* LD (HL),$02 */
    /* 36:4d92 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD ($dc8c),A */
    /* 36:4d94 */     gb_write8(ctx, 0xdc8c, ctx->a);
    /* LD (HL),$00 */
    /* 36:4d97 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC DE */
    /* 36:4d99 */     ctx->de++;
    /* LD A,(DE) */
    /* 36:4d9a */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD ($dc8d),A */
    /* 36:4d9b */     gb_write8(ctx, 0xdc8d, ctx->a);
    /* LD (HL),$02 */
    /* 36:4d9e */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD ($dc8d),A */
    /* 36:4da0 */     gb_write8(ctx, 0xdc8d, ctx->a);
    /* LD (HL),$00 */
    /* 36:4da3 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$02 */
    /* 36:4da5 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:4da7 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD HL,$c2f0 */
    /* 36:4daa */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 36:4dad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 36:4dae */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c2c0 */
    /* 36:4db0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4db3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 36:4db4 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 36:4db6 */     gb_ret(ctx);
    gb_tick(ctx, 260);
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

/* Function at 36:4d39 */
void func_36_4d39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d39: goto loc_4d39;
        case 0x4d4b: goto loc_4d4b;
        case 0x4d4e: goto loc_4d4e;
        case 0x4d52: goto loc_4d52;
        case 0x4d59: goto loc_4d59;
        case 0x4d5c: goto loc_4d5c;
        case 0x4d66: goto loc_4d66;
        case 0x4d6e: goto loc_4d6e;
        case 0x4d82: goto loc_4d82;
        case 0x4d88: goto loc_4d88;
        case 0x4d89: goto loc_4d89;
        default: break;
    }

loc_4d39:
    /* RRA */
    /* 36:4d39 */     gb_rra(ctx);
    /* NOP */
    /* 36:4d3a */     /* NOP */
    /* RRA */
    /* 36:4d3b */     gb_rra(ctx);
    /* NOP */
    /* 36:4d3c */     /* NOP */
    /* RRA */
    /* 36:4d3d */     gb_rra(ctx);
    /* LD BC,$021f */
    /* 36:4d3e */     ctx->bc = 0x021f;
    /* RRA */
    /* 36:4d41 */     gb_rra(ctx);
    /* INC BC */
    /* 36:4d42 */     ctx->bc++;
    /* LD SP,$4407 */
    /* 36:4d43 */     ctx->sp = 0x4407;
    /* DEC BC */
    /* 36:4d46 */     ctx->bc--;
    /* LD B,B */
    /* 36:4d47 */     ctx->b = ctx->b;
    /* LD A,(HL-) */
    /* 36:4d48 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:4d48 */     ctx->hl--;
    /* AND L */
    /* 36:4d49 */     gb_and8(ctx, ctx->l);
    /* LD A,H */
    /* 36:4d4a */     ctx->a = ctx->h;
    ctx->pc = 0x4d4b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4d4b:
    /* CALL $0c52 */
    /* 36:4d4b */     gb_push16(ctx, 0x4d4e);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d4e:
    /* LD A,(HL) */
    /* 36:4d4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4d4f */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 36:4d50 */     if (!ctx->f_z) {
        ctx->pc = 0x4d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d52;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d52:
    /* LD HL,$c420 */
    /* 36:4d52 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:4d55 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4d57 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:4d58 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4d59;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d59:
    /* LD (HL),$00 */
    /* 36:4d59 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:4d5b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4d5c:
    /* LD A,$10 */
    /* 36:4d5c */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 36:4d5e */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$14 */
    /* 36:4d61 */     ctx->a = 0x14;
    /* CALL $3bac */
    /* 36:4d63 */     gb_push16(ctx, 0x4d66);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4d66:
    /* LDH A,($FF00+$d7) */
    /* 36:4d66 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 36:4d68 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:4d6a */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 36:4d6c */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x4d6e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d6e:
    /* LD HL,$c360 */
    /* 36:4d6e */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4d71 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $fe */
    /* 36:4d73 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 36:4d75 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4d76 */     ctx->d = 0x00;
    /* LD HL,$4d39 */
    /* 36:4d78 */     ctx->hl = 0x4d39;
    /* ADD HL,DE */
    /* 36:4d7b */     gb_add16(ctx, ctx->de);
    /* LD A,($dc8c) */
    /* 36:4d7c */     ctx->a = gb_read8(ctx, 0xdc8c);
    /* CP (HL) */
    /* 36:4d7f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 36:4d80 */     if (!ctx->f_z) {
        ctx->pc = 0x4d89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d82;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_4d82:
    /* INC HL */
    /* 36:4d82 */     ctx->hl++;
    /* LD A,($dc8d) */
    /* 36:4d83 */     ctx->a = gb_read8(ctx, 0xdc8d);
    /* CP (HL) */
    /* 36:4d86 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 36:4d87 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4d88;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d88:
    /* DEC HL */
    /* 36:4d88 */     ctx->hl--;
    ctx->pc = 0x4d89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d89:
    /* LD E,L */
    /* 36:4d89 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 36:4d8a */     ctx->d = ctx->h;
    /* LD HL,$ff70 */
    /* 36:4d8b */     ctx->hl = 0xff70;
    /* LD A,(DE) */
    /* 36:4d8e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD ($dc8c),A */
    /* 36:4d8f */     gb_write8(ctx, 0xdc8c, ctx->a);
    /* LD (HL),$02 */
    /* 36:4d92 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD ($dc8c),A */
    /* 36:4d94 */     gb_write8(ctx, 0xdc8c, ctx->a);
    /* LD (HL),$00 */
    /* 36:4d97 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC DE */
    /* 36:4d99 */     ctx->de++;
    /* LD A,(DE) */
    /* 36:4d9a */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD ($dc8d),A */
    /* 36:4d9b */     gb_write8(ctx, 0xdc8d, ctx->a);
    /* LD (HL),$02 */
    /* 36:4d9e */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD ($dc8d),A */
    /* 36:4da0 */     gb_write8(ctx, 0xdc8d, ctx->a);
    /* LD (HL),$00 */
    /* 36:4da3 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$02 */
    /* 36:4da5 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:4da7 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD HL,$c2f0 */
    /* 36:4daa */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 36:4dad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 36:4dae */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c2c0 */
    /* 36:4db0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4db3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 36:4db4 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 36:4db6 */     gb_ret(ctx);
    gb_tick(ctx, 260);
    return;
}

/* Function at 36:4db7 */
void func_36_4db7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db7: goto loc_4db7;
        case 0x4dcb: goto loc_4dcb;
        case 0x4dce: goto loc_4dce;
        default: break;
    }

loc_4db7:
    /* PUSH BC */
    /* 36:4db7 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 36:4db8 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 36:4dba */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 36:4dbc */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 36:4dbf */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 36:4dc0 */     ctx->hl++;
    /* INC HL */
    /* 36:4dc1 */     ctx->hl++;
    /* INC HL */
    /* 36:4dc2 */     ctx->hl++;
    /* LD (HL),$14 */
    /* 36:4dc3 */     gb_write8(ctx, ctx->hl, 0x14);
    /* POP BC */
    /* 36:4dc5 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$6d */
    /* 36:4dc6 */     ctx->a = 0x6d;
    /* CALL $2373 */
    /* 36:4dc8 */     gb_push16(ctx, 0x4dcb);
    ctx->pc = 0x2373;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_4dcb:
    /* CALL $3b09 */
    /* 36:4dcb */     gb_push16(ctx, 0x4dce);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dce:
    /* RET */
    /* 36:4dce */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4dcf */
void func_36_4dcf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dcf: goto loc_4dcf;
        case 0x4dd4: goto loc_4dd4;
        case 0x4dd7: goto loc_4dd7;
        default: break;
    }

loc_4dcf:
    /* LD A,($c19f) */
    /* 36:4dcf */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:4dd2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4dd3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dd4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd4:
    /* CALL $3b09 */
    /* 36:4dd4 */     gb_push16(ctx, 0x4dd7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dd7:
    /* RET */
    /* 36:4dd7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4dd8 */
void func_36_4dd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dd8: goto loc_4dd8;
        case 0x4ddd: goto loc_4ddd;
        case 0x4de0: goto loc_4de0;
        case 0x4de3: goto loc_4de3;
        case 0x4de6: goto loc_4de6;
        case 0x4de8: goto loc_4de8;
        case 0x4dee: goto loc_4dee;
        case 0x4df0: goto loc_4df0;
        case 0x4df9: goto loc_4df9;
        case 0x4e02: goto loc_4e02;
        case 0x4e1b: goto loc_4e1b;
        default: break;
    }

loc_4dd8:
    /* LDH A,($FF00+$e7) */
    /* 36:4dd8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 36:4dda */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 36:4ddc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ddd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ddd:
    /* CALL $2804 */
    /* 36:4ddd */     gb_push16(ctx, 0x4de0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4de0:
    /* AND $07 */
    /* 36:4de0 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:4de2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4de3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4de3:
    /* CALL $4e7f */
    /* 36:4de3 */     gb_push16(ctx, 0x4de6);
    ctx->pc = 0x4e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4de6:
    /* AND A */
    /* 36:4de6 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:4de7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4de8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4de8:
    /* PUSH BC */
    /* 36:4de8 */     gb_push16(ctx, ctx->bc);
    /* LD A,$f5 */
    /* 36:4de9 */     ctx->a = 0xf5;
    /* CALL $3b7d */
    /* 36:4deb */     gb_push16(ctx, 0x4dee);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4dee:
    /* JR C,43 */
    /* 36:4dee */     if (ctx->f_c) {
        ctx->pc = 0x4e1b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4df0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4df0:
    /* LD HL,$c290 */
    /* 36:4df0 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:4df3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 36:4df4 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $6c3a */
    /* 36:4df6 */     gb_push16(ctx, 0x4df9);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4df9:
    /* LD A,(HL) */
    /* 36:4df9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 36:4dfa */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:4dfd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4dfe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:4dff */     gb_push16(ctx, 0x4e02);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4e02:
    /* LD A,(HL) */
    /* 36:4e02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 36:4e03 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:4e06 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4e07 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 36:4e08 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 36:4e0b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 36:4e0c */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 36:4e0e */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 36:4e11 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 36:4e12 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD C,E */
    /* 36:4e14 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 36:4e15 */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 36:4e16 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 36:4e18 */     gb_push16(ctx, 0x4e1b);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4e1b:
    /* POP BC */
    /* 36:4e1b */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:4e1c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:4e25 */
void func_36_4e25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e25: goto loc_4e25;
        case 0x4e29: goto loc_4e29;
        case 0x4e32: goto loc_4e32;
        case 0x4e3a: goto loc_4e3a;
        case 0x4e3f: goto loc_4e3f;
        case 0x4e42: goto loc_4e42;
        case 0x4e46: goto loc_4e46;
        case 0x4e4a: goto loc_4e4a;
        case 0x4e50: goto loc_4e50;
        case 0x4e53: goto loc_4e53;
        case 0x4e57: goto loc_4e57;
        case 0x4e5b: goto loc_4e5b;
        case 0x4e5c: goto loc_4e5c;
        case 0x4e5f: goto loc_4e5f;
        case 0x4e60: goto loc_4e60;
        case 0x4e63: goto loc_4e63;
        case 0x4e74: goto loc_4e74;
        case 0x4e7d: goto loc_4e7d;
        default: break;
    }

loc_4e25:
    /* LD A,($cdfc) */
    /* 36:4e25 */     ctx->a = gb_read8(ctx, 0xcdfc);
    /* RET C */
    /* 36:4e28 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e29:
    /* LD C,L */
    /* 36:4e29 */     ctx->c = ctx->l;
    /* LD HL,$c360 */
    /* 36:4e2a */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4e2d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4e2e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4e2f */     gb_and8(ctx, ctx->a);
    /* JR Z,42 */
    /* 36:4e30 */     if (ctx->f_z) {
        ctx->pc = 0x4e5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e32;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e32:
    /* LD HL,$c2b0 */
    /* 36:4e32 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4e35 */     gb_add16(ctx, ctx->bc);
    /* CP $02 */
    /* 36:4e36 */     gb_cp8(ctx, 0x02);
    /* JR NC,8 */
    /* 36:4e38 */     if (!ctx->f_c) {
        ctx->pc = 0x4e42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e3a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e3a:
    /* LD A,(HL) */
    /* 36:4e3a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 36:4e3b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND A */
    /* 36:4e3c */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 36:4e3d */     if (!ctx->f_z) {
        ctx->pc = 0x4e42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e3f:
    /* INC (HL) */
    /* 36:4e3f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 14 */
    /* 36:4e40 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e50; return;
loc_4e42:
    /* CP $05 */
    /* 36:4e42 */     gb_cp8(ctx, 0x05);
    /* JR NC,22 */
    /* 36:4e44 */     if (!ctx->f_c) {
        ctx->pc = 0x4e5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e46;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e46:
    /* LD A,(HL) */
    /* 36:4e46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4e47 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 36:4e48 */     if (!ctx->f_z) {
        ctx->pc = 0x4e5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e4a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e4a:
    /* INC (HL) */
    /* 36:4e4a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$6e */
    /* 36:4e4b */     ctx->a = 0x6e;
    /* CALL $2373 */
    /* 36:4e4d */     gb_push16(ctx, 0x4e50);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4e50:
    /* CALL $6c05 */
    /* 36:4e50 */     gb_push16(ctx, 0x4e53);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e53:
    /* LD (HL),A */
    /* 36:4e53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:4e54 */     gb_push16(ctx, 0x4e57);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e57:
    /* LD (HL),A */
    /* 36:4e57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:4e58 */     gb_push16(ctx, 0x4e5b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e5b:
    /* RET */
    /* 36:4e5b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4e5c:
    /* CALL $0c01 */
    /* 36:4e5c */     gb_push16(ctx, 0x4e5f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e5f:
    /* RET NZ */
    /* 36:4e5f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e60;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e60:
    /* CALL $2804 */
    /* 36:4e60 */     gb_push16(ctx, 0x4e63);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e63:
    /* AND $3f */
    /* 36:4e63 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 36:4e65 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 36:4e67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 36:4e68 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:4e6a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:4e6b */     ctx->d = ctx->b;
    /* LD HL,$4e1f */
    /* 36:4e6c */     ctx->hl = 0x4e1f;
    /* ADD HL,DE */
    /* 36:4e6f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4e70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:4e71 */     gb_push16(ctx, 0x4e74);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4e74:
    /* LD (HL),A */
    /* 36:4e74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4e1d */
    /* 36:4e75 */     ctx->hl = 0x4e1d;
    /* ADD HL,DE */
    /* 36:4e78 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4e79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0a */
    /* 36:4e7a */     gb_push16(ctx, 0x4e7d);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4e7d:
    /* LD (HL),A */
    /* 36:4e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:4e7e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:4e7f */
void func_36_4e7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e7f: goto loc_4e7f;
        case 0x4e84: goto loc_4e84;
        case 0x4e8d: goto loc_4e8d;
        case 0x4e95: goto loc_4e95;
        case 0x4e99: goto loc_4e99;
        case 0x4e9f: goto loc_4e9f;
        default: break;
    }

loc_4e7f:
    /* XOR A */
    /* 36:4e7f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 36:4e80 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD E,A */
    /* 36:4e82 */     ctx->e = ctx->a;
    /* LD D,A */
    /* 36:4e83 */     ctx->d = ctx->a;
    ctx->pc = 0x4e84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e84:
    /* LD HL,$c3a0 */
    /* 36:4e84 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:4e87 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4e88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $1a */
    /* 36:4e89 */     gb_cp8(ctx, 0x1a);
    /* JR NZ,12 */
    /* 36:4e8b */     if (!ctx->f_z) {
        ctx->pc = 0x4e99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e8d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e8d:
    /* LD HL,$c280 */
    /* 36:4e8d */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:4e90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4e91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4e92 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 36:4e93 */     if (ctx->f_z) {
        ctx->pc = 0x4e99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e95;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e95:
    /* LD HL,$ffd7 */
    /* 36:4e95 */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 36:4e98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e99:
    /* INC DE */
    /* 36:4e99 */     ctx->de++;
    /* LD A,E */
    /* 36:4e9a */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:4e9b */     gb_and8(ctx, 0x0f);
    /* JR NZ,-27 */
    /* 36:4e9d */     if (!ctx->f_z) {
        ctx->pc = 0x4e84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e9f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e9f:
    /* LDH A,($FF00+$d7) */
    /* 36:4e9f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* RET */
    /* 36:4ea1 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:4ea2 */
void func_36_4ea2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ea2: goto loc_4ea2;
        case 0x4ea5: goto loc_4ea5;
        case 0x4ea9: goto loc_4ea9;
        case 0x4eae: goto loc_4eae;
        case 0x4eb0: goto loc_4eb0;
        case 0x4ee4: goto loc_4ee4;
        case 0x4ee9: goto loc_4ee9;
        default: break;
    }

loc_4ea2:
    /* CALL $4e7f */
    /* 36:4ea2 */     gb_push16(ctx, 0x4ea5);
    ctx->pc = 0x4e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ea5:
    /* CP $02 */
    /* 36:4ea5 */     gb_cp8(ctx, 0x02);
    /* JR Z,59 */
    /* 36:4ea7 */     if (ctx->f_z) {
        ctx->pc = 0x4ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ea9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ea9:
    /* LD A,$1a */
    /* 36:4ea9 */     ctx->a = 0x1a;
    /* CALL $3b7d */
    /* 36:4eab */     gb_push16(ctx, 0x4eae);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4eae:
    /* JR C,52 */
    /* 36:4eae */     if (ctx->f_c) {
        ctx->pc = 0x4ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4eb0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4eb0:
    /* LDH A,($FF00+$98) */
    /* 36:4eb0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 36:4eb2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:4eb5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4eb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 36:4eb7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 36:4eb9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:4ebc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:4ebd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 36:4ebe */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 36:4ec1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 36:4ec2 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c320 */
    /* 36:4ec4 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 36:4ec7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c0 */
    /* 36:4ec8 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c3b0 */
    /* 36:4eca */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:4ecd */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 36:4ece */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c360 */
    /* 36:4ed0 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 36:4ed3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 36:4ed4 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c290 */
    /* 36:4ed6 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:4ed9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 36:4eda */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c360 */
    /* 36:4edc */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:4edf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4ee0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 36:4ee1 */     gb_cp8(ctx, 0x04);
    /* RET NC */
    /* 36:4ee3 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4ee4;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4ee4:
    /* LD A,$04 */
    /* 36:4ee4 */     ctx->a = 0x04;
    /* CALL $6c1e */
    /* 36:4ee6 */     gb_push16(ctx, 0x4ee9);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4ee9:
    /* RET */
    /* 36:4ee9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4f30 */
void func_36_4f30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f30: goto loc_4f30;
        case 0x4f4e: goto loc_4f4e;
        case 0x4f51: goto loc_4f51;
        case 0x4f5d: goto loc_4f5d;
        case 0x4f62: goto loc_4f62;
        case 0x4f67: goto loc_4f67;
        default: break;
    }

loc_4f30:
    /* LD H,(HL) */
    /* 36:4f30 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 36:4f31 */     gb_rlca(ctx);
    /* NOP */
    /* 36:4f32 */     /* NOP */
    /* LD ($2766),SP */
    /* 36:4f33 */     gb_write16(ctx, 0x2766, ctx->sp);
    /* NOP */
    /* 36:4f36 */     /* NOP */
    /* STOP */
    /* 36:4f37 */     gb_stop(ctx);
    /* DAA */
    /* 36:4f39 */     gb_daa(ctx);
    /* STOP */
    /* 36:4f3a */     gb_stop(ctx);
    /* LD L,(HL) */
    /* 36:4f3c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,$10 */
    /* 36:4f3d */     ctx->h = 0x10;
    /* NOP */
    /* 36:4f3f */     /* NOP */
    /* LD L,H */
    /* 36:4f40 */     ctx->l = ctx->h;
    /* LD H,$10 */
    /* 36:4f41 */     ctx->h = 0x10;
    /* LD ($266a),SP */
    /* 36:4f43 */     gb_write16(ctx, 0x266a, ctx->sp);
    /* STOP */
    /* 36:4f46 */     gb_stop(ctx);
    /* LD L,B */
    /* 36:4f48 */     ctx->l = ctx->b;
    /* LD H,$ea */
    /* 36:4f49 */     ctx->h = 0xea;
    /* LD C,(HL) */
    /* 36:4f4b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 36:4f4c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD C,A */
    /* 36:4f4d */     ctx->c = ctx->a;
    ctx->pc = 0x4f4e;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4f4e:
    /* CALL $6c19 */
    /* 36:4f4e */     gb_push16(ctx, 0x4f51);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f51:
    /* LD A,(HL) */
    /* 36:4f51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:4f52 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:4f54 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4f55 */     ctx->d = 0x00;
    /* LD HL,$4f4a */
    /* 36:4f57 */     ctx->hl = 0x4f4a;
    /* CALL $6c95 */
    /* 36:4f5a */     gb_push16(ctx, 0x4f5d);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4f5d:
    /* LD C,$0c */
    /* 36:4f5d */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 36:4f5f */     gb_push16(ctx, 0x4f62);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f62:
    /* LD A,$0c */
    /* 36:4f62 */     ctx->a = 0x0c;
    /* CALL $3d97 */
    /* 36:4f64 */     gb_push16(ctx, 0x4f67);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f67:
    /* RET */
    /* 36:4f67 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:4f68 */
void func_36_4f68(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f68: goto loc_4f68;
        case 0x4f83: goto loc_4f83;
        case 0x4f86: goto loc_4f86;
        case 0x4f8d: goto loc_4f8d;
        case 0x4f92: goto loc_4f92;
        case 0x4f9a: goto loc_4f9a;
        case 0x4f9d: goto loc_4f9d;
        default: break;
    }

loc_4f68:
    /* LD A,($dbaf) */
    /* 36:4f68 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:4f6b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$09 */
    /* 36:4f6c */     ctx->a = 0x09;
    /* LD HL,$c4d0 */
    /* 36:4f6e */     ctx->hl = 0xc4d0;
    /* ADD HL,BC */
    /* 36:4f71 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:4f72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$36 */
    /* 36:4f73 */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:4f75 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD HL,$c2c0 */
    /* 36:4f78 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:4f7b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4f7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$6a28 */
    /* 36:4f7d */     ctx->hl = 0x6a28;
    /* AND A */
    /* 36:4f80 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 36:4f81 */     if (!ctx->f_z) {
        ctx->pc = 0x4f86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f83;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4f83:
    /* LD HL,$6a30 */
    /* 36:4f83 */     ctx->hl = 0x6a30;
    ctx->pc = 0x4f86;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f86:
    /* LD C,$02 */
    /* 36:4f86 */     ctx->c = 0x02;
    /* LD A,$36 */
    /* 36:4f88 */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:4f8a */     gb_push16(ctx, 0x4f8d);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4f8d:
    /* LD A,$02 */
    /* 36:4f8d */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 36:4f8f */     gb_push16(ctx, 0x4f92);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f92:
    /* LD HL,$c2b0 */
    /* 36:4f92 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:4f95 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:4f96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:4f97 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 36:4f98 */     if (ctx->f_z) {
        ctx->pc = 0x4f9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4f9a:
    /* CALL $3f84 */
    /* 36:4f9a */     gb_push16(ctx, 0x4f9d);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f9d:
    /* POP AF */
    /* 36:4f9d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:4f9e */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 36:4fa1 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:4fa2 */
void func_36_4fa2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fa2: goto loc_4fa2;
        case 0x4fb1: goto loc_4fb1;
        case 0x4fb4: goto loc_4fb4;
        case 0x4fb7: goto loc_4fb7;
        case 0x4fb8: goto loc_4fb8;
        case 0x4fcb: goto loc_4fcb;
        case 0x4fd0: goto loc_4fd0;
        case 0x4fd7: goto loc_4fd7;
        case 0x4fe3: goto loc_4fe3;
        case 0x4fe6: goto loc_4fe6;
        case 0x4fee: goto loc_4fee;
        case 0x4ff1: goto loc_4ff1;
        case 0x4ff4: goto loc_4ff4;
        case 0x4ffa: goto loc_4ffa;
        case 0x4ffd: goto loc_4ffd;
        case 0x4fff: goto loc_4fff;
        case 0x5002: goto loc_5002;
        default: break;
    }

loc_4fa2:
    /* LD A,($d202) */
    /* 36:4fa2 */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD E,A */
    /* 36:4fa5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:4fa6 */     ctx->d = 0x00;
    /* LD HL,$c280 */
    /* 36:4fa8 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:4fab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:4fac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 36:4fad */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 36:4faf */     if (!ctx->f_z) {
        ctx->pc = 0x4fb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fb1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4fb1:
    /* CALL $6ca0 */
    /* 36:4fb1 */     gb_push16(ctx, 0x4fb4);
    ctx->pc = 0x6ca0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fb4:
    /* CALL $5cb2 */
    /* 36:4fb4 */     gb_push16(ctx, 0x4fb7);
    ctx->pc = 0x5cb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fb7:
    /* RET */
    /* 36:4fb7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4fb8:
    /* LD A,($dbaf) */
    /* 36:4fb8 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:4fbb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:4fbc */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:4fbe */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD HL,$6a18 */
    /* 36:4fc1 */     ctx->hl = 0x6a18;
    /* LD C,$02 */
    /* 36:4fc4 */     ctx->c = 0x02;
    /* LD A,$36 */
    /* 36:4fc6 */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:4fc8 */     gb_push16(ctx, 0x4fcb);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4fcb:
    /* LD A,$02 */
    /* 36:4fcb */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 36:4fcd */     gb_push16(ctx, 0x4fd0);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fd0:
    /* POP AF */
    /* 36:4fd0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:4fd1 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $6a57 */
    /* 36:4fd4 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4fd7:
    /* LD A,($dbaf) */
    /* 36:4fd7 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:4fda */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:4fdb */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:4fdd */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $3cd0 */
    /* 36:4fe0 */     gb_push16(ctx, 0x4fe3);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4fe3:
    /* CALL $6c05 */
    /* 36:4fe3 */     gb_push16(ctx, 0x4fe6);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fe6:
    /* LD A,(HL) */
    /* 36:4fe6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 36:4fe7 */     gb_rlca(ctx);
    /* RLCA */
    /* 36:4fe8 */     gb_rlca(ctx);
    /* AND $01 */
    /* 36:4fe9 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 36:4feb */     gb_push16(ctx, 0x4fee);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4fee:
    /* CALL $6a79 */
    /* 36:4fee */     gb_push16(ctx, 0x4ff1);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ff1:
    /* CALL $5007 */
    /* 36:4ff1 */     gb_push16(ctx, 0x4ff4);
    ctx->pc = 0x5007;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ff4:
    /* LD A,($c146) */
    /* 36:4ff4 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 36:4ff7 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 36:4ff8 */     if (ctx->f_z) {
        ctx->pc = 0x5002;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ffa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ffa:
    /* CALL $3b51 */
    /* 36:4ffa */     gb_push16(ctx, 0x4ffd);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ffd:
    /* JR NC,3 */
    /* 36:4ffd */     if (!ctx->f_c) {
        ctx->pc = 0x5002;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4fff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fff:
    /* CALL $5043 */
    /* 36:4fff */     gb_push16(ctx, 0x5002);
    ctx->pc = 0x5043;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5002:
    /* POP AF */
    /* 36:5002 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:5003 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 36:5006 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:5007 */
void func_36_5007(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5007: goto loc_5007;
        case 0x500a: goto loc_500a;
        case 0x5011: goto loc_5011;
        case 0x5016: goto loc_5016;
        case 0x501a: goto loc_501a;
        case 0x501e: goto loc_501e;
        case 0x5022: goto loc_5022;
        default: break;
    }

loc_5007:
    /* LDH A,($FF00+$f0) */
    /* 36:5007 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:5009 */     gb_push16(ctx, 0x500a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_500a:
    /* LD C,$50 */
    /* 36:500a */     ctx->c = 0x50;
    /* INC HL */
    /* 36:500c */     ctx->hl++;
    /* LD D,B */
    /* 36:500d */     ctx->d = ctx->b;
    /* CALL $6c3f */
    /* 36:500e */     gb_push16(ctx, 0x5011);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5011:
    /* LD A,(HL) */
    /* 36:5011 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:5012 */     gb_cp8(ctx, 0x50);
    /* JR C,12 */
    /* 36:5014 */     if (ctx->f_c) {
        ctx->pc = 0x5022;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5016;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5016:
    /* XOR A */
    /* 36:5016 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:5017 */     gb_push16(ctx, 0x501a);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_501a:
    /* LD (HL),A */
    /* 36:501a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:501b */     gb_push16(ctx, 0x501e);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_501e:
    /* LD (HL),A */
    /* 36:501e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:501f */     gb_push16(ctx, 0x5022);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5022:
    /* RET */
    /* 36:5022 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5008 */
void func_36_5008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5008: goto loc_5008;
        case 0x500a: goto loc_500a;
        case 0x5011: goto loc_5011;
        case 0x5016: goto loc_5016;
        case 0x501a: goto loc_501a;
        case 0x501e: goto loc_501e;
        case 0x5022: goto loc_5022;
        default: break;
    }

loc_5008:
    /* LDH A,($FF00+$c7) */
    /* 36:5008 */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x500a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_500a:
    /* LD C,$50 */
    /* 36:500a */     ctx->c = 0x50;
    /* INC HL */
    /* 36:500c */     ctx->hl++;
    /* LD D,B */
    /* 36:500d */     ctx->d = ctx->b;
    /* CALL $6c3f */
    /* 36:500e */     gb_push16(ctx, 0x5011);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5011:
    /* LD A,(HL) */
    /* 36:5011 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:5012 */     gb_cp8(ctx, 0x50);
    /* JR C,12 */
    /* 36:5014 */     if (ctx->f_c) {
        ctx->pc = 0x5022;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5016;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5016:
    /* XOR A */
    /* 36:5016 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:5017 */     gb_push16(ctx, 0x501a);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_501a:
    /* LD (HL),A */
    /* 36:501a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:501b */     gb_push16(ctx, 0x501e);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_501e:
    /* LD (HL),A */
    /* 36:501e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:501f */     gb_push16(ctx, 0x5022);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5022:
    /* RET */
    /* 36:5022 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5023 */
void func_36_5023(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5023: goto loc_5023;
        case 0x5026: goto loc_5026;
        case 0x5029: goto loc_5029;
        case 0x502a: goto loc_502a;
        case 0x502f: goto loc_502f;
        case 0x5036: goto loc_5036;
        case 0x503a: goto loc_503a;
        case 0x5041: goto loc_5041;
        default: break;
    }

loc_5023:
    /* CALL $3b1a */
    /* 36:5023 */     gb_push16(ctx, 0x5026);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5026:
    /* CALL $0c01 */
    /* 36:5026 */     gb_push16(ctx, 0x5029);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5029:
    /* RET NZ */
    /* 36:5029 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x502a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_502a:
    /* LD (HL),$30 */
    /* 36:502a */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $2804 */
    /* 36:502c */     gb_push16(ctx, 0x502f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_502f:
    /* AND $0f */
    /* 36:502f */     gb_and8(ctx, 0x0f);
    /* SUB $08 */
    /* 36:5031 */     gb_sub8(ctx, 0x08);
    /* CALL $6c05 */
    /* 36:5033 */     gb_push16(ctx, 0x5036);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5036:
    /* LD (HL),A */
    /* 36:5036 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 36:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* AND $0f */
    /* 36:503a */     gb_and8(ctx, 0x0f);
    /* SUB $08 */
    /* 36:503c */     gb_sub8(ctx, 0x08);
    /* CALL $6c0a */
    /* 36:503e */     gb_push16(ctx, 0x5041);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5041:
    /* LD (HL),A */
    /* 36:5041 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:5042 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:5043 */
void func_36_5043(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5043: goto loc_5043;
        case 0x5046: goto loc_5046;
        case 0x504f: goto loc_504f;
        case 0x505d: goto loc_505d;
        case 0x5063: goto loc_5063;
        case 0x5064: goto loc_5064;
        case 0x5065: goto loc_5065;
        default: break;
    }

loc_5043:
    /* CALL $6ca0 */
    /* 36:5043 */     gb_push16(ctx, 0x5046);
    ctx->pc = 0x6ca0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5046:
    /* LD A,$01 */
    /* 36:5046 */     ctx->a = 0x01;
    /* LDH ($FF00+$f3),A */
    /* 36:5048 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD D,$0c */
    /* 36:504a */     ctx->d = 0x0c;
    /* CALL $3e62 */
    /* 36:504c */     gb_push16(ctx, 0x504f);
    ctx->pc = 0x3e62;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_504f:
    /* LD A,$0b */
    /* 36:504f */     ctx->a = 0x0b;
    /* LDH ($FF00+$a5),A */
    /* 36:5051 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD HL,$db76 */
    /* 36:5053 */     ctx->hl = 0xdb76;
    /* LD DE,$db4c */
    /* 36:5056 */     ctx->de = 0xdb4c;
    /* LD A,(DE) */
    /* 36:5059 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP (HL) */
    /* 36:505a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,8 */
    /* 36:505b */     if (!ctx->f_c) {
        ctx->pc = 0x5065;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x505d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_505d:
    /* ADD A,$10 */
    /* 36:505d */     gb_add8(ctx, 0x10);
    /* DAA */
    /* 36:505f */     gb_daa(ctx);
    /* CP (HL) */
    /* 36:5060 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,1 */
    /* 36:5061 */     if (ctx->f_c) {
        ctx->pc = 0x5064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5063;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5063:
    /* LD A,(HL) */
    /* 36:5063 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5064;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5064:
    /* LD (DE),A */
    /* 36:5064 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5065;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5065:
    /* RET */
    /* 36:5065 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5066 */
void func_36_5066(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5066: goto loc_5066;
        case 0x506f: goto loc_506f;
        case 0x5072: goto loc_5072;
        case 0x5079: goto loc_5079;
        case 0x5087: goto loc_5087;
        case 0x508a: goto loc_508a;
        case 0x5094: goto loc_5094;
        case 0x509a: goto loc_509a;
        case 0x50a6: goto loc_50a6;
        case 0x50b6: goto loc_50b6;
        case 0x50b8: goto loc_50b8;
        case 0x50bb: goto loc_50bb;
        case 0x50bf: goto loc_50bf;
        case 0x50cb: goto loc_50cb;
        default: break;
    }

loc_5066:
    /* LD HL,$69e8 */
    /* 36:5066 */     ctx->hl = 0x69e8;
    /* LDH A,($FF00+$e7) */
    /* 36:5069 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 36:506b */     gb_and8(ctx, 0x08);
    /* JR Z,3 */
    /* 36:506d */     if (ctx->f_z) {
        ctx->pc = 0x5072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x506f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_506f:
    /* LD HL,$6a00 */
    /* 36:506f */     ctx->hl = 0x6a00;
    ctx->pc = 0x5072;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5072:
    /* LD C,$06 */
    /* 36:5072 */     ctx->c = 0x06;
    /* LD A,$36 */
    /* 36:5074 */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:5076 */     gb_push16(ctx, 0x5079);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5079:
    /* LD A,($dbaf) */
    /* 36:5079 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:507c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:507d */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:507f */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,$06 */
    /* 36:5082 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 36:5084 */     gb_push16(ctx, 0x5087);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5087:
    /* CALL $3cd0 */
    /* 36:5087 */     gb_push16(ctx, 0x508a);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_508a:
    /* POP AF */
    /* 36:508a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:508b */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,($db95) */
    /* 36:508e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:5091 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:5093 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5094;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5094:
    /* LD A,($c16b) */
    /* 36:5094 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 36:5097 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:5099 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x509a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_509a:
    /* LD A,($dbaf) */
    /* 36:509a */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:509d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:509e */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:50a0 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $3944 */
    /* 36:50a3 */     gb_push16(ctx, 0x50a6);
    ctx->pc = 0x3944;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_50a6:
    /* POP AF */
    /* 36:50a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:50a7 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD E,$fe */
    /* 36:50aa */     ctx->e = 0xfe;
    /* LD HL,$c3d0 */
    /* 36:50ac */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 36:50af */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:50b0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:50b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 36:50b2 */     gb_and8(ctx, 0x40);
    /* JR Z,2 */
    /* 36:50b4 */     if (ctx->f_z) {
        ctx->pc = 0x50b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b6;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_50b6:
    /* LD E,$02 */
    /* 36:50b6 */     ctx->e = 0x02;
    ctx->pc = 0x50b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b8:
    /* CALL $6c0f */
    /* 36:50b8 */     gb_push16(ctx, 0x50bb);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bb:
    /* LD (HL),E */
    /* 36:50bb */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6b03 */
    /* 36:50bc */     gb_push16(ctx, 0x50bf);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50bf:
    /* LD A,($dbaf) */
    /* 36:50bf */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:50c2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:50c3 */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:50c5 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $50d0 */
    /* 36:50c8 */     gb_push16(ctx, 0x50cb);
    ctx->pc = 0x50d0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_50cb:
    /* POP AF */
    /* 36:50cb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:50cc */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 36:50cf */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:5067 */
void func_36_5067(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5067: goto loc_5067;
        case 0x506f: goto loc_506f;
        case 0x5072: goto loc_5072;
        case 0x5079: goto loc_5079;
        case 0x5087: goto loc_5087;
        case 0x508a: goto loc_508a;
        case 0x5094: goto loc_5094;
        case 0x509a: goto loc_509a;
        case 0x50a6: goto loc_50a6;
        case 0x50b6: goto loc_50b6;
        case 0x50b8: goto loc_50b8;
        case 0x50bb: goto loc_50bb;
        case 0x50bf: goto loc_50bf;
        case 0x50cb: goto loc_50cb;
        default: break;
    }

loc_5067:
    /* ADD SP,105 */
    /* 36:5067 */     gb_add_sp(ctx, 105);
    /* LDH A,($FF00+$e7) */
    /* 36:5069 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 36:506b */     gb_and8(ctx, 0x08);
    /* JR Z,3 */
    /* 36:506d */     if (ctx->f_z) {
        ctx->pc = 0x5072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x506f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_506f:
    /* LD HL,$6a00 */
    /* 36:506f */     ctx->hl = 0x6a00;
    ctx->pc = 0x5072;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5072:
    /* LD C,$06 */
    /* 36:5072 */     ctx->c = 0x06;
    /* LD A,$36 */
    /* 36:5074 */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:5076 */     gb_push16(ctx, 0x5079);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5079:
    /* LD A,($dbaf) */
    /* 36:5079 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:507c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:507d */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:507f */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,$06 */
    /* 36:5082 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 36:5084 */     gb_push16(ctx, 0x5087);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5087:
    /* CALL $3cd0 */
    /* 36:5087 */     gb_push16(ctx, 0x508a);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_508a:
    /* POP AF */
    /* 36:508a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:508b */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,($db95) */
    /* 36:508e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:5091 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:5093 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5094;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5094:
    /* LD A,($c16b) */
    /* 36:5094 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 36:5097 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:5099 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x509a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_509a:
    /* LD A,($dbaf) */
    /* 36:509a */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:509d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:509e */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:50a0 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $3944 */
    /* 36:50a3 */     gb_push16(ctx, 0x50a6);
    ctx->pc = 0x3944;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_50a6:
    /* POP AF */
    /* 36:50a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:50a7 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD E,$fe */
    /* 36:50aa */     ctx->e = 0xfe;
    /* LD HL,$c3d0 */
    /* 36:50ac */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 36:50af */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:50b0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:50b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 36:50b2 */     gb_and8(ctx, 0x40);
    /* JR Z,2 */
    /* 36:50b4 */     if (ctx->f_z) {
        ctx->pc = 0x50b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b6;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_50b6:
    /* LD E,$02 */
    /* 36:50b6 */     ctx->e = 0x02;
    ctx->pc = 0x50b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b8:
    /* CALL $6c0f */
    /* 36:50b8 */     gb_push16(ctx, 0x50bb);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bb:
    /* LD (HL),E */
    /* 36:50bb */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6b03 */
    /* 36:50bc */     gb_push16(ctx, 0x50bf);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50bf:
    /* LD A,($dbaf) */
    /* 36:50bf */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:50c2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:50c3 */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:50c5 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $50d0 */
    /* 36:50c8 */     gb_push16(ctx, 0x50cb);
    ctx->pc = 0x50d0;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_50cb:
    /* POP AF */
    /* 36:50cb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:50cc */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 36:50cf */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:50d4 */
void func_36_50d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50d4: goto loc_50d4;
        case 0x50e2: goto loc_50e2;
        case 0x50ee: goto loc_50ee;
        case 0x50f1: goto loc_50f1;
        case 0x50f4: goto loc_50f4;
        case 0x50f7: goto loc_50f7;
        case 0x50fc: goto loc_50fc;
        case 0x5106: goto loc_5106;
        case 0x510b: goto loc_510b;
        case 0x511d: goto loc_511d;
        default: break;
    }

loc_50d4:
    /* LD D,B */
    /* 36:50d4 */     ctx->d = ctx->b;
    /* LD E,$51 */
    /* 36:50d5 */     ctx->e = 0x51;
    /* DEC SP */
    /* 36:50d7 */     ctx->sp--;
    /* LD D,C */
    /* 36:50d8 */     ctx->d = ctx->c;
    /* LD H,B */
    /* 36:50d9 */     ctx->h = ctx->b;
    /* LD D,C */
    /* 36:50da */     ctx->d = ctx->c;
    /* SBC A,L */
    /* 36:50db */     gb_sbc8(ctx, ctx->l);
    /* LD D,C */
    /* 36:50dc */     ctx->d = ctx->c;
    /* XOR L */
    /* 36:50dd */     gb_xor8(ctx, ctx->l);
    /* LD D,C */
    /* 36:50de */     ctx->d = ctx->c;
    /* LD D,D */
    /* 36:50df */     ctx->d = ctx->d;
    /* LD D,D */
    /* 36:50e0 */     ctx->d = ctx->d;
    /* RST $18 */
    /* 36:50e1 */     gb_push16(ctx, 0x50e2);
    ctx->pc = 0x18;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e2:
    /* LD D,D */
    /* 36:50e2 */     ctx->d = ctx->d;
    /* LD BC,$c753 */
    /* 36:50e3 */     ctx->bc = 0xc753;
    /* LD D,E */
    /* 36:50e6 */     ctx->d = ctx->e;
    /* CPL */
    /* 36:50e7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD D,H */
    /* 36:50e8 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 36:50e9 */     ctx->d = ctx->l;
    /* LD D,H */
    /* 36:50ea */     ctx->d = ctx->h;
    /* CALL $6ba1 */
    /* 36:50eb */     gb_push16(ctx, 0x50ee);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_50ee:
    /* CP $10 */
    /* 36:50ee */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 36:50f0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f1:
    /* CALL $6bb1 */
    /* 36:50f1 */     gb_push16(ctx, 0x50f4);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50f4:
    /* CP $24 */
    /* 36:50f4 */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 36:50f6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f7:
    /* LDH A,($FF00+$9e) */
    /* 36:50f7 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 36:50f9 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 36:50fb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50fc:
    /* LD HL,$c1ad */
    /* 36:50fc */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 36:50ff */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$cc) */
    /* 36:5101 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 36:5103 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 36:5105 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5106;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5106:
    /* LD A,$68 */
    /* 36:5106 */     ctx->a = 0x68;
    /* CALL $2373 */
    /* 36:5108 */     gb_push16(ctx, 0x510b);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_510b:
    /* XOR A */
    /* 36:510b */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 36:510c */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 36:510f */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($d47c),A */
    /* 36:5112 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD HL,$c2b0 */
    /* 36:5115 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5118 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5119 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:511a */     gb_push16(ctx, 0x511d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_511d:
    /* RET */
    /* 36:511d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:511e */
void func_36_511e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x511e: goto loc_511e;
        case 0x5123: goto loc_5123;
        case 0x5131: goto loc_5131;
        case 0x5133: goto loc_5133;
        case 0x5137: goto loc_5137;
        case 0x513a: goto loc_513a;
        default: break;
    }

loc_511e:
    /* LD A,($c19f) */
    /* 36:511e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5121 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5122 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5123;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5123:
    /* LD A,($c177) */
    /* 36:5123 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 36:5126 */     gb_and8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 36:5127 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:512a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:512b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$5d */
    /* 36:512c */     ctx->e = 0x5d;
    /* AND A */
    /* 36:512e */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 36:512f */     if (ctx->f_z) {
        ctx->pc = 0x5133;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5131;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5131:
    /* LD E,$ae */
    /* 36:5131 */     ctx->e = 0xae;
    ctx->pc = 0x5133;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5133:
    /* LD A,E */
    /* 36:5133 */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 36:5134 */     gb_push16(ctx, 0x5137);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5137:
    /* CALL $3b09 */
    /* 36:5137 */     gb_push16(ctx, 0x513a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_513a:
    /* RET */
    /* 36:513a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:513b */
void func_36_513b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x513b: goto loc_513b;
        case 0x5140: goto loc_5140;
        case 0x5146: goto loc_5146;
        case 0x514e: goto loc_514e;
        case 0x514f: goto loc_514f;
        case 0x5154: goto loc_5154;
        case 0x5159: goto loc_5159;
        default: break;
    }

loc_513b:
    /* LD A,($c19f) */
    /* 36:513b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:513e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:513f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5140;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5140:
    /* LD A,($c177) */
    /* 36:5140 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 36:5143 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 36:5144 */     if (!ctx->f_z) {
        ctx->pc = 0x514f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5146;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5146:
    /* LD HL,$c2c0 */
    /* 36:5146 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5149 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:514a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b09 */
    /* 36:514b */     gb_push16(ctx, 0x514e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_514e:
    /* RET */
    /* 36:514e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_514f:
    /* LD A,$5c */
    /* 36:514f */     ctx->a = 0x5c;
    /* CALL $2373 */
    /* 36:5151 */     gb_push16(ctx, 0x5154);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5154:
    /* LD A,$01 */
    /* 36:5154 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:5156 */     gb_push16(ctx, 0x5159);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5159:
    /* RET */
    /* 36:5159 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:515a */
void func_36_515a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x515a: goto loc_515a;
        case 0x515f: goto loc_515f;
        default: break;
    }

loc_515a:
    /* LD A,$36 */
    /* 36:515a */     ctx->a = 0x36;
    /* CALL $0a5b */
    /* 36:515c */     gb_push16(ctx, 0x515f);
    ctx->pc = 0xa5b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_515f:
    /* RET */
    /* 36:515f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5160 */
void func_36_5160(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5160: goto loc_5160;
        case 0x5169: goto loc_5169;
        case 0x5174: goto loc_5174;
        case 0x518f: goto loc_518f;
        case 0x5194: goto loc_5194;
        case 0x519c: goto loc_519c;
        default: break;
    }

loc_5160:
    /* LD A,$01 */
    /* 36:5160 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 36:5162 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,($c19f) */
    /* 36:5164 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5167 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5168 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5169;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5169:
    /* LD A,$01 */
    /* 36:5169 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 36:516b */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 36:516d */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD A,$b9 */
    /* 36:516f */     ctx->a = 0xb9;
    /* CALL $3b7d */
    /* 36:5171 */     gb_push16(ctx, 0x5174);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5174:
    /* LDH A,($FF00+$98) */
    /* 36:5174 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 36:5176 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:5179 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:517a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 36:517b */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 36:517d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:5180 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:5181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 36:5182 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5185 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5186 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 36:5187 */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 36:518a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:518b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $515a */
    /* 36:518c */     gb_push16(ctx, 0x518f);
    ctx->pc = 0x515a;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_518f:
    /* LD A,$60 */
    /* 36:518f */     ctx->a = 0x60;
    /* CALL $6c9a */
    /* 36:5191 */     gb_push16(ctx, 0x5194);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5194:
    /* LD HL,$c2d0 */
    /* 36:5194 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:5197 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 36:5198 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 36:5199 */     gb_push16(ctx, 0x519c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_519c:
    /* RET */
    /* 36:519c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:519d */
void func_36_519d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x519d: goto loc_519d;
        case 0x51a0: goto loc_51a0;
        case 0x51a3: goto loc_51a3;
        case 0x51a4: goto loc_51a4;
        case 0x51a9: goto loc_51a9;
        case 0x51ac: goto loc_51ac;
        default: break;
    }

loc_519d:
    /* CALL $515a */
    /* 36:519d */     gb_push16(ctx, 0x51a0);
    ctx->pc = 0x515a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a0:
    /* CALL $0c01 */
    /* 36:51a0 */     gb_push16(ctx, 0x51a3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a3:
    /* RET NZ */
    /* 36:51a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51a4:
    /* LD A,$6b */
    /* 36:51a4 */     ctx->a = 0x6b;
    /* CALL $2373 */
    /* 36:51a6 */     gb_push16(ctx, 0x51a9);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_51a9:
    /* CALL $3b09 */
    /* 36:51a9 */     gb_push16(ctx, 0x51ac);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ac:
    /* RET */
    /* 36:51ac */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:51ad */
void func_36_51ad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51ad: goto loc_51ad;
        case 0x51b7: goto loc_51b7;
        case 0x51bc: goto loc_51bc;
        case 0x51c5: goto loc_51c5;
        default: break;
    }

loc_51ad:
    /* LD A,$02 */
    /* 36:51ad */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:51af */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:51b1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $515a */
    /* 36:51b4 */     gb_push16(ctx, 0x51b7);
    ctx->pc = 0x515a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_51b7:
    /* LD A,($c19f) */
    /* 36:51b7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:51ba */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:51bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51bc:
    /* LD HL,$c2d0 */
    /* 36:51bc */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:51bf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:51c0 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3b09 */
    /* 36:51c2 */     gb_push16(ctx, 0x51c5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_51c5:
    /* RET */
    /* 36:51c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:51c7 */
void func_36_51c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51c7: goto loc_51c7;
        case 0x51e6: goto loc_51e6;
        default: break;
    }

loc_51c7:
    /* LD ($1810),SP */
    /* 36:51c7 */     gb_write16(ctx, 0x1810, ctx->sp);
    /* LD BC,$1109 */
    /* 36:51ca */     ctx->bc = 0x1109;
    /* ADD HL,DE */
    /* 36:51cd */     gb_add16(ctx, ctx->de);
    /* LD (BC),A */
    /* 36:51ce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 36:51cf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 36:51d0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,(DE) */
    /* 36:51d1 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 36:51d2 */     ctx->bc++;
    /* DEC BC */
    /* 36:51d3 */     ctx->bc--;
    /* INC DE */
    /* 36:51d4 */     ctx->de++;
    /* DEC DE */
    /* 36:51d5 */     ctx->de--;
    /* INC B */
    /* 36:51d6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 36:51d7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC D */
    /* 36:51d8 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 36:51d9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC B */
    /* 36:51da */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC C */
    /* 36:51db */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC D */
    /* 36:51dc */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC E */
    /* 36:51dd */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$0e */
    /* 36:51de */     ctx->b = 0x0e;
    /* LD D,$1e */
    /* 36:51e0 */     ctx->d = 0x1e;
    /* RLCA */
    /* 36:51e2 */     gb_rlca(ctx);
    /* RRCA */
    /* 36:51e3 */     gb_rrca(ctx);
    /* RLA */
    /* 36:51e4 */     gb_rla(ctx);
    /* RRA */
    /* 36:51e5 */     gb_rra(ctx);
    ctx->pc = 0x51e6;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_51e6:
    /* LD A,$07 */
    /* 36:51e6 */     ctx->a = 0x07;
    /* LDH ($FF00+$a4),A */
    /* 36:51e8 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* LD HL,$c2d0 */
    /* 36:51ea */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:51ed */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 36:51ee */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 36:51ef */     ctx->d = 0x00;
    /* LD HL,$51c6 */
    /* 36:51f1 */     ctx->hl = 0x51c6;
    /* ADD HL,DE */
    /* 36:51f4 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 36:51f5 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$dcc0 */
    /* 36:51f6 */     ctx->hl = 0xdcc0;
    /* ADD HL,DE */
    /* 36:51f9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 36:51fa */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:51fc */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
}

/* Function at 36:51fd */
void func_36_51fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51fd: goto loc_51fd;
        case 0x5204: goto loc_5204;
        case 0x5206: goto loc_5206;
        case 0x520f: goto loc_520f;
        case 0x5211: goto loc_5211;
        case 0x521b: goto loc_521b;
        case 0x521d: goto loc_521d;
        default: break;
    }

loc_51fd:
    /* LDH A,($FF00+$d7) */
    /* 36:51fd */     ctx->a = gb_read8(ctx, 0xffd7);
    /* INC A */
    /* 36:51ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* BIT 5,A */
    /* 36:5200 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,2 */
    /* 36:5202 */     if (ctx->f_z) {
        ctx->pc = 0x5206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5204;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5204:
    /* LD A,$1f */
    /* 36:5204 */     ctx->a = 0x1f;
    ctx->pc = 0x5206;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5206:
    /* LDH ($FF00+$d7),A */
    /* 36:5206 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:5208 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $02 */
    /* 36:520a */     gb_sub8(ctx, 0x02);
    /* AND A */
    /* 36:520c */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 36:520d */     if (!ctx->f_z) {
        ctx->pc = 0x5211;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x520f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_520f:
    /* LD A,$02 */
    /* 36:520f */     ctx->a = 0x02;
    ctx->pc = 0x5211;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5211:
    /* LDH ($FF00+$d8),A */
    /* 36:5211 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$d9) */
    /* 36:5213 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* SUB $04 */
    /* 36:5215 */     gb_sub8(ctx, 0x04);
    /* CP $14 */
    /* 36:5217 */     gb_cp8(ctx, 0x14);
    /* JR NC,2 */
    /* 36:5219 */     if (!ctx->f_c) {
        ctx->pc = 0x521d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x521b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_521b:
    /* LD A,$14 */
    /* 36:521b */     ctx->a = 0x14;
    ctx->pc = 0x521d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_521d:
    /* LDH ($FF00+$d9),A */
    /* 36:521d */     gb_write8(ctx, 0xffd9, ctx->a);
    /* RET */
    /* 36:521f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:5220 */
void func_36_5220(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5220: goto loc_5220;
        case 0x5227: goto loc_5227;
        case 0x5229: goto loc_5229;
        case 0x5231: goto loc_5231;
        case 0x5237: goto loc_5237;
        case 0x523b: goto loc_523b;
        case 0x5241: goto loc_5241;
        case 0x5243: goto loc_5243;
        case 0x524d: goto loc_524d;
        case 0x524f: goto loc_524f;
        default: break;
    }

loc_5220:
    /* LDH A,($FF00+$d7) */
    /* 36:5220 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 36:5222 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $03 */
    /* 36:5223 */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 36:5225 */     if (!ctx->f_c) {
        ctx->pc = 0x5229;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5227;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5227:
    /* LD A,$03 */
    /* 36:5227 */     ctx->a = 0x03;
    ctx->pc = 0x5229;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5229:
    /* LDH ($FF00+$d7),A */
    /* 36:5229 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:522b */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 5,A */
    /* 36:522d */     gb_bit(ctx, 5, ctx->a);
    /* JR NZ,10 */
    /* 36:522f */     if (!ctx->f_z) {
        ctx->pc = 0x523b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5231;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5231:
    /* ADD A,$02 */
    /* 36:5231 */     gb_add8(ctx, 0x02);
    /* CP $20 */
    /* 36:5233 */     gb_cp8(ctx, 0x20);
    /* JR C,12 */
    /* 36:5235 */     if (ctx->f_c) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5237;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5237:
    /* LD A,$20 */
    /* 36:5237 */     ctx->a = 0x20;
    /* JR 8 */
    /* 36:5239 */     gb_tick(ctx, 12);
    ctx->pc = 0x5243; return;
loc_523b:
    /* SUB $02 */
    /* 36:523b */     gb_sub8(ctx, 0x02);
    /* CP $20 */
    /* 36:523d */     gb_cp8(ctx, 0x20);
    /* JR NC,2 */
    /* 36:523f */     if (!ctx->f_c) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5241;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5241:
    /* LD A,$20 */
    /* 36:5241 */     ctx->a = 0x20;
    ctx->pc = 0x5243;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5243:
    /* LDH ($FF00+$d8),A */
    /* 36:5243 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$d9) */
    /* 36:5245 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,$04 */
    /* 36:5247 */     gb_add8(ctx, 0x04);
    /* BIT 7,A */
    /* 36:5249 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:524b */     if (ctx->f_z) {
        ctx->pc = 0x524f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x524d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_524d:
    /* LD A,$7c */
    /* 36:524d */     ctx->a = 0x7c;
    ctx->pc = 0x524f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_524f:
    /* LDH ($FF00+$d9),A */
    /* 36:524f */     gb_write8(ctx, 0xffd9, ctx->a);
    /* RET */
    /* 36:5251 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:5252 */
void func_36_5252(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5252: goto loc_5252;
        case 0x525e: goto loc_525e;
        case 0x526c: goto loc_526c;
        case 0x5275: goto loc_5275;
        case 0x5296: goto loc_5296;
        case 0x5299: goto loc_5299;
        case 0x529b: goto loc_529b;
        case 0x529e: goto loc_529e;
        case 0x52bd: goto loc_52bd;
        case 0x52c5: goto loc_52c5;
        case 0x52de: goto loc_52de;
        default: break;
    }

loc_5252:
    /* LD A,$02 */
    /* 36:5252 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:5254 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:5256 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 36:5259 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 36:525b */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:525d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x525e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_525e:
    /* LD HL,$c2d0 */
    /* 36:525e */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:5261 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:5262 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$dc54 */
    /* 36:5263 */     ctx->hl = 0xdc54;
    /* LD A,($dc0f) */
    /* 36:5266 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 36:5269 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 36:526a */     if (ctx->f_z) {
        ctx->pc = 0x5275;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x526c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_526c:
    /* INC A */
    /* 36:526c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SWAP r */
    /* 36:526d */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 36:526f */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD E,A */
    /* 36:5271 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:5272 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 36:5274 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5275;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5275:
    /* PUSH HL */
    /* 36:5275 */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 36:5276 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $1f */
    /* 36:5277 */     gb_and8(ctx, 0x1f);
    /* LDH ($FF00+$d7),A */
    /* 36:5279 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(HL+) */
    /* 36:527b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:527b */     ctx->hl++;
    /* AND $e0 */
    /* 36:527c */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 36:527e */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 36:5280 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 36:5281 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 36:5282 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 36:5284 */     ctx->a = gb_swap(ctx, ctx->a);
    /* OR E */
    /* 36:5286 */     gb_or8(ctx, ctx->e);
    /* LDH ($FF00+$d8),A */
    /* 36:5287 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,(HL) */
    /* 36:5289 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7c */
    /* 36:528a */     gb_and8(ctx, 0x7c);
    /* LDH ($FF00+$d9),A */
    /* 36:528c */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$c2c0 */
    /* 36:528e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5291 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5292 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5293 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 36:5294 */     if (!ctx->f_z) {
        ctx->pc = 0x529b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5296;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_5296:
    /* CALL $51fd */
    /* 36:5296 */     gb_push16(ctx, 0x5299);
    ctx->pc = 0x51fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5299:
    /* JR 3 */
    /* 36:5299 */     gb_tick(ctx, 12);
    ctx->pc = 0x529e; return;
loc_529b:
    /* CALL $5220 */
    /* 36:529b */     gb_push16(ctx, 0x529e);
    ctx->pc = 0x5220;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_529e:
    /* POP HL */
    /* 36:529e */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$d7) */
    /* 36:529f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD E,A */
    /* 36:52a1 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 36:52a2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* AND $0e */
    /* 36:52a4 */     gb_and8(ctx, 0x0e);
    /* SWAP r */
    /* 36:52a6 */     ctx->a = gb_swap(ctx, ctx->a);
    /* OR E */
    /* 36:52a8 */     gb_or8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 36:52a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:52a9 */     ctx->hl++;
    /* LDH A,($FF00+$d8) */
    /* 36:52aa */     ctx->a = gb_read8(ctx, 0xffd8);
    /* AND $30 */
    /* 36:52ac */     gb_and8(ctx, 0x30);
    /* SWAP r */
    /* 36:52ae */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 36:52b0 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d9) */
    /* 36:52b1 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* OR E */
    /* 36:52b3 */     gb_or8(ctx, ctx->e);
    /* LD (HL),A */
    /* 36:52b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 36:52b5 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:52b7 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* CALL $51e6 */
    /* 36:52ba */     gb_push16(ctx, 0x52bd);
    ctx->pc = 0x51e6;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_52bd:
    /* LD HL,$c2d0 */
    /* 36:52bd */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:52c0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:52c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 36:52c2 */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 36:52c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52c5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_52c5:
    /* LD HL,$c2c0 */
    /* 36:52c5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:52c8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:52c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:52ca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($dc0f),A */
    /* 36:52cb */     gb_write8(ctx, 0xdc0f, ctx->a);
    /* LD HL,$c2d0 */
    /* 36:52ce */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:52d1 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 36:52d2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 36:52d3 */     ctx->d = 0x00;
    /* LD HL,$c2b0 */
    /* 36:52d5 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 36:52d8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 36:52d9 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b09 */
    /* 36:52db */     gb_push16(ctx, 0x52de);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_52de:
    /* RET */
    /* 36:52de */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:52df */
void func_36_52df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52df: goto loc_52df;
        case 0x52eb: goto loc_52eb;
        case 0x52f7: goto loc_52f7;
        case 0x52f9: goto loc_52f9;
        case 0x52fd: goto loc_52fd;
        case 0x5300: goto loc_5300;
        default: break;
    }

loc_52df:
    /* LD A,$02 */
    /* 36:52df */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:52e1 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:52e3 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c19f) */
    /* 36:52e6 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:52e9 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:52ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52eb;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_52eb:
    /* XOR A */
    /* 36:52eb */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a4),A */
    /* 36:52ec */     gb_write8(ctx, 0xffa4, ctx->a);
    /* LD E,$5b */
    /* 36:52ee */     ctx->e = 0x5b;
    /* LD A,($dc0f) */
    /* 36:52f0 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* CP $01 */
    /* 36:52f3 */     gb_cp8(ctx, 0x01);
    /* JR Z,2 */
    /* 36:52f5 */     if (ctx->f_z) {
        ctx->pc = 0x52f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52f7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_52f7:
    /* LD E,$5a */
    /* 36:52f7 */     ctx->e = 0x5a;
    ctx->pc = 0x52f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52f9:
    /* LD A,E */
    /* 36:52f9 */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 36:52fa */     gb_push16(ctx, 0x52fd);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_52fd:
    /* CALL $3b09 */
    /* 36:52fd */     gb_push16(ctx, 0x5300);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5300:
    /* RET */
    /* 36:5300 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5301 */
void func_36_5301(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5301: goto loc_5301;
        case 0x530d: goto loc_530d;
        case 0x5312: goto loc_5312;
        case 0x531c: goto loc_531c;
        case 0x5322: goto loc_5322;
        case 0x5336: goto loc_5336;
        default: break;
    }

loc_5301:
    /* LD A,$02 */
    /* 36:5301 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:5303 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:5305 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c19f) */
    /* 36:5308 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:530b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:530c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x530d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_530d:
    /* LDH A,($FF00+$e7) */
    /* 36:530d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 36:530f */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:5311 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5312;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5312:
    /* LD HL,$c2b0 */
    /* 36:5312 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5315 */     gb_add16(ctx, ctx->bc);
    /* PUSH HL */
    /* 36:5316 */     gb_push16(ctx, ctx->hl);
    /* LD A,$36 */
    /* 36:5317 */     ctx->a = 0x36;
    /* CALL $0a73 */
    /* 36:5319 */     gb_push16(ctx, 0x531c);
    ctx->pc = 0xa73;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_531c:
    /* POP HL */
    /* 36:531c */     ctx->hl = gb_pop16(ctx);
    /* INC (HL) */
    /* 36:531d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:531e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $60 */
    /* 36:531f */     gb_cp8(ctx, 0x60);
    /* RET NZ */
    /* 36:5321 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5322;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5322:
    /* XOR A */
    /* 36:5322 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5323 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 36:5324 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 36:5326 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c12f),A */
    /* 36:5328 */     gb_write8(ctx, 0xc12f, ctx->a);
    /* LD ($c12e),A */
    /* 36:532b */     gb_write8(ctx, 0xc12e, ctx->a);
    /* LD HL,$d6fd */
    /* 36:532e */     ctx->hl = 0xd6fd;
    /* RES n,(HL) */
    /* 36:5331 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 5));
    /* CALL $3b09 */
    /* 36:5333 */     gb_push16(ctx, 0x5336);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5336:
    /* RET */
    /* 36:5336 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:53c3 */
void func_36_53c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53c3: goto loc_53c3;
        case 0x53c6: goto loc_53c6;
        case 0x53ca: goto loc_53ca;
        case 0x53ed: goto loc_53ed;
        case 0x53f3: goto loc_53f3;
        case 0x5419: goto loc_5419;
        case 0x541f: goto loc_541f;
        case 0x542b: goto loc_542b;
        case 0x542e: goto loc_542e;
        default: break;
    }

loc_53c3:
    /* SBC A,D */
    /* 36:53c3 */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,83 */
    /* 36:53c4 */     if (!ctx->f_z) {
        ctx->pc = 0x5419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53c6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53c6:
    /* NOP */
    /* 36:53c6 */     /* NOP */
    /* CALL $515a */
    /* 36:53c7 */     gb_push16(ctx, 0x53ca);
    ctx->pc = 0x515a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_53ca:
    /* PUSH BC */
    /* 36:53ca */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c2b0 */
    /* 36:53cb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:53ce */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 36:53cf */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:53d0 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 36:53d2 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 36:53d4 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$5337 */
    /* 36:53d6 */     ctx->hl = 0x5337;
    /* ADD HL,BC */
    /* 36:53d9 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 36:53da */     ctx->c = ctx->l;
    /* LD B,H */
    /* 36:53db */     ctx->b = ctx->h;
    /* LD A,($d600) */
    /* 36:53dc */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 36:53df */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 36:53e0 */     gb_add8(ctx, 0x08);
    /* LD ($d600),A */
    /* 36:53e2 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 36:53e5 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 36:53e7 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 36:53ea */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 36:53eb */     ctx->e = 0x08;
    ctx->pc = 0x53ed;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_53ed:
    /* LD A,(BC) */
    /* 36:53ed */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 36:53ee */     ctx->bc++;
    /* LD (HL+),A */
    /* 36:53ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:53ef */     ctx->hl++;
    /* DEC E */
    /* 36:53f0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 36:53f1 */     if (!ctx->f_z) {
        ctx->pc = 0x53ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53f3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_53f3:
    /* LD (HL),$00 */
    /* 36:53f3 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 36:53f5 */     ctx->bc = gb_pop16(ctx);
    /* PUSH BC */
    /* 36:53f6 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c2b0 */
    /* 36:53f7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:53fa */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 36:53fb */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:53fc */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 36:53fe */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 36:5400 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$537f */
    /* 36:5402 */     ctx->hl = 0x537f;
    /* ADD HL,BC */
    /* 36:5405 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 36:5406 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 36:5407 */     ctx->b = ctx->h;
    /* LD A,($dc90) */
    /* 36:5408 */     ctx->a = gb_read8(ctx, 0xdc90);
    /* LD E,A */
    /* 36:540b */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 36:540c */     gb_add8(ctx, 0x08);
    /* LD ($dc90),A */
    /* 36:540e */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD D,$00 */
    /* 36:5411 */     ctx->d = 0x00;
    /* LD HL,$dc91 */
    /* 36:5413 */     ctx->hl = 0xdc91;
    /* ADD HL,DE */
    /* 36:5416 */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 36:5417 */     ctx->e = 0x08;
    ctx->pc = 0x5419;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_5419:
    /* LD A,(BC) */
    /* 36:5419 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 36:541a */     ctx->bc++;
    /* LD (HL+),A */
    /* 36:541b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:541b */     ctx->hl++;
    /* DEC E */
    /* 36:541c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 36:541d */     if (!ctx->f_z) {
        ctx->pc = 0x5419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x541f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_541f:
    /* LD (HL),$00 */
    /* 36:541f */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 36:5421 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 36:5422 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5425 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:5426 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5427 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 36:5428 */     gb_cp8(ctx, 0x09);
    /* RET NZ */
    /* 36:542a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x542b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_542b:
    /* CALL $3b09 */
    /* 36:542b */     gb_push16(ctx, 0x542e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_542e:
    /* RET */
    /* 36:542e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:542f */
void func_36_542f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x542f: goto loc_542f;
        case 0x5436: goto loc_5436;
        case 0x5442: goto loc_5442;
        case 0x5451: goto loc_5451;
        case 0x5454: goto loc_5454;
        default: break;
    }

loc_542f:
    /* LD DE,$dc18 */
    /* 36:542f */     ctx->de = 0xdc18;
    /* LD HL,$ff70 */
    /* 36:5432 */     ctx->hl = 0xff70;
    /* DI */
    /* 36:5435 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x5436;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5436:
    /* LD (HL),$02 */
    /* 36:5436 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,(DE) */
    /* 36:5438 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 36:5439 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 36:543b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:543c */     ctx->de++;
    /* LD A,E */
    /* 36:543d */     ctx->a = ctx->e;
    /* AND $07 */
    /* 36:543e */     gb_and8(ctx, 0x07);
    /* JR NZ,-12 */
    /* 36:5440 */     if (!ctx->f_z) {
        ctx->pc = 0x5436;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5442;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5442:
    /* LD A,$01 */
    /* 36:5442 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 36:5444 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* EI */
    /* 36:5447 */     ctx->ime_pending = 1;
    /* LD A,$3a */
    /* 36:5448 */     ctx->a = 0x3a;
    /* LDH ($FF00+$99),A */
    /* 36:544a */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$6c */
    /* 36:544c */     ctx->a = 0x6c;
    /* CALL $2373 */
    /* 36:544e */     gb_push16(ctx, 0x5451);
    ctx->pc = 0x2373;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5451:
    /* CALL $3b09 */
    /* 36:5451 */     gb_push16(ctx, 0x5454);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5454:
    /* RET */
    /* 36:5454 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5455 */
