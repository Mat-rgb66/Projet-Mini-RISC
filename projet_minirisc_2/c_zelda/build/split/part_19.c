#include "prototypes.h"
#include "fast_wait.h"
void func_0d_7162(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7162: goto loc_7162;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        default: break;
    }

loc_7162:
    /* OR H */
    /* 0d:7162 */     gb_or8(ctx, ctx->h);
    /* RST $08 */
    /* 0d:7163 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7164:
    /* CP E */
    /* 0d:7164 */     gb_cp8(ctx, ctx->e);
    /* RST $00 */
    /* 0d:7165 */     gb_push16(ctx, 0x7166);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7166:
    /* RETI */
    /* 0d:7166 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7167 in bank 13 */
    return;
}

/* Function at 0d:717b */
void func_0d_717b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x717b: goto loc_717b;
        case 0x717e: goto loc_717e;
        case 0x717f: goto loc_717f;
        case 0x7180: goto loc_7180;
        case 0x7181: goto loc_7181;
        case 0x7182: goto loc_7182;
        default: break;
    }

loc_717b:
    /* DI */
    /* 0d:717b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 0d:717c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $38 */
    /* 0d:717d */     gb_push16(ctx, 0x717e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717e:
    /* RST $38 */
    /* 0d:717e */     gb_push16(ctx, 0x717f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717f:
    /* RST $38 */
    /* 0d:717f */     gb_push16(ctx, 0x7180);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7180:
    /* RST $38 */
    /* 0d:7180 */     gb_push16(ctx, 0x7181);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7181:
    /* RST $38 */
    /* 0d:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* JP $01ff */
    /* 0d:7182 */     gb_tick(ctx, 16);
    ctx->pc = 0x01ff; return;
}

/* Function at 0d:71a6 */
void func_0d_71a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71a6: goto loc_71a6;
        case 0x71a7: goto loc_71a7;
        case 0x71a8: goto loc_71a8;
        case 0x71a9: goto loc_71a9;
        case 0x71ac: goto loc_71ac;
        case 0x71ad: goto loc_71ad;
        case 0x71ae: goto loc_71ae;
        case 0x71af: goto loc_71af;
        case 0x71b0: goto loc_71b0;
        case 0x71b1: goto loc_71b1;
        case 0x71b2: goto loc_71b2;
        case 0x71b3: goto loc_71b3;
        case 0x71b4: goto loc_71b4;
        case 0x71b5: goto loc_71b5;
        case 0x71b6: goto loc_71b6;
        case 0x71b7: goto loc_71b7;
        case 0x71b8: goto loc_71b8;
        case 0x71b9: goto loc_71b9;
        case 0x71bc: goto loc_71bc;
        case 0x71bd: goto loc_71bd;
        case 0x71be: goto loc_71be;
        case 0x71bf: goto loc_71bf;
        case 0x71c0: goto loc_71c0;
        case 0x71c1: goto loc_71c1;
        case 0x71c2: goto loc_71c2;
        case 0x71c3: goto loc_71c3;
        case 0x71c4: goto loc_71c4;
        case 0x71c5: goto loc_71c5;
        case 0x71c6: goto loc_71c6;
        case 0x71ca: goto loc_71ca;
        case 0x71cc: goto loc_71cc;
        case 0x71cd: goto loc_71cd;
        case 0x71ce: goto loc_71ce;
        case 0x71cf: goto loc_71cf;
        case 0x71d0: goto loc_71d0;
        case 0x71d1: goto loc_71d1;
        case 0x71d2: goto loc_71d2;
        case 0x71d3: goto loc_71d3;
        case 0x71d4: goto loc_71d4;
        default: break;
    }

loc_71a6:
    /* RST $30 */
    /* 0d:71a6 */     gb_push16(ctx, 0x71a7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a7:
    /* RST $28 */
    /* 0d:71a7 */     gb_push16(ctx, 0x71a8);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a8:
    /* RST $38 */
    /* 0d:71a8 */     gb_push16(ctx, 0x71a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a9:
    /* LDH ($FF00+$e0),A */
    /* 0d:71a9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 0d:71ab */     gb_push16(ctx, 0x71ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ac:
    /* RST $38 */
    /* 0d:71ac */     gb_push16(ctx, 0x71ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ad:
    /* RST $38 */
    /* 0d:71ad */     gb_push16(ctx, 0x71ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ae:
    /* RST $38 */
    /* 0d:71ae */     gb_push16(ctx, 0x71af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71af:
    /* RST $38 */
    /* 0d:71af */     gb_push16(ctx, 0x71b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b0:
    /* RST $38 */
    /* 0d:71b0 */     gb_push16(ctx, 0x71b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b1:
    /* RST $38 */
    /* 0d:71b1 */     gb_push16(ctx, 0x71b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b2:
    /* RST $38 */
    /* 0d:71b2 */     gb_push16(ctx, 0x71b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b3:
    /* RST $38 */
    /* 0d:71b3 */     gb_push16(ctx, 0x71b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b4:
    /* RST $38 */
    /* 0d:71b4 */     gb_push16(ctx, 0x71b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b5:
    /* RST $38 */
    /* 0d:71b5 */     gb_push16(ctx, 0x71b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b6:
    /* RST $28 */
    /* 0d:71b6 */     gb_push16(ctx, 0x71b7);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b7:
    /* RST $30 */
    /* 0d:71b7 */     gb_push16(ctx, 0x71b8);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b8:
    /* RST $38 */
    /* 0d:71b8 */     gb_push16(ctx, 0x71b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b9:
    /* RLCA */
    /* 0d:71b9 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:71ba */     gb_rlca(ctx);
    /* RST $38 */
    /* 0d:71bb */     gb_push16(ctx, 0x71bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bc:
    /* RST $38 */
    /* 0d:71bc */     gb_push16(ctx, 0x71bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bd:
    /* RST $38 */
    /* 0d:71bd */     gb_push16(ctx, 0x71be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71be:
    /* RST $38 */
    /* 0d:71be */     gb_push16(ctx, 0x71bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bf:
    /* RST $38 */
    /* 0d:71bf */     gb_push16(ctx, 0x71c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c0:
    /* JR -1 */
    /* 0d:71c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x71c1; return;
loc_71c1:
    /* RST $38 */
    /* 0d:71c1 */     gb_push16(ctx, 0x71c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c2:
    /* JR -1 */
    /* 0d:71c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x71c3; return;
loc_71c3:
    /* RST $38 */
    /* 0d:71c3 */     gb_push16(ctx, 0x71c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c4:
    /* CCF */
    /* 0d:71c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x71c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_71c5:
    /* RET NZ */
    /* 0d:71c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71c6:
    /* RLA */
    /* 0d:71c6 */     gb_rla(ctx);
    /* ADD SP,63 */
    /* 0d:71c7 */     gb_add_sp(ctx, 63);
    /* RET NZ */
    /* 0d:71c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71ca:
    /* CCF */
    /* 0d:71ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:71cb */     gb_push16(ctx, 0x71cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71cc:
    /* JR -1 */
    /* 0d:71cc */     gb_tick(ctx, 12);
    ctx->pc = 0x71cd; return;
loc_71cd:
    /* RST $38 */
    /* 0d:71cd */     gb_push16(ctx, 0x71ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ce:
    /* JR -1 */
    /* 0d:71ce */     gb_tick(ctx, 12);
    ctx->pc = 0x71cf; return;
loc_71cf:
    /* RST $38 */
    /* 0d:71cf */     gb_push16(ctx, 0x71d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d0:
    /* JR -1 */
    /* 0d:71d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x71d1; return;
loc_71d1:
    /* RST $38 */
    /* 0d:71d1 */     gb_push16(ctx, 0x71d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d2:
    /* JR -1 */
    /* 0d:71d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x71d3; return;
loc_71d3:
    /* RST $38 */
    /* 0d:71d3 */     gb_push16(ctx, 0x71d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d4:
    goto loc_71d4; /* fallthrough */
}

/* Function at 0d:71e2 */
void func_0d_71e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71e2: goto loc_71e2;
        case 0x71e9: goto loc_71e9;
        case 0x71ef: goto loc_71ef;
        case 0x71f0: goto loc_71f0;
        case 0x71f1: goto loc_71f1;
        case 0x71f2: goto loc_71f2;
        case 0x71f3: goto loc_71f3;
        default: break;
    }

loc_71e2:
    /* POP HL */
    /* 0d:71e2 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 0d:71e3 */     ctx->bc++;
    /* RRA */
    /* 0d:71e4 */     gb_rra(ctx);
    /* LD BC,$01ff */
    /* 0d:71e5 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 0d:71e8 */     gb_push16(ctx, 0x71e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e9:
    /* LD BC,$09f7 */
    /* 0d:71e9 */     ctx->bc = 0x09f7;
    /* LD A,L */
    /* 0d:71ec */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 0d:71ed */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0d:71ee */     gb_push16(ctx, 0x71ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ef:
    /* RST $38 */
    /* 0d:71ef */     gb_push16(ctx, 0x71f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f0:
    /* RST $38 */
    /* 0d:71f0 */     gb_push16(ctx, 0x71f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f1:
    /* RST $38 */
    /* 0d:71f1 */     gb_push16(ctx, 0x71f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f2:
    /* RET NZ */
    /* 0d:71f2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71f3:
    /* ADD A,B */
    /* 0d:71f3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:71f4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:71f5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 0d:71f6 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:71f7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:71f8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:71f9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:71fa */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:71fb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 0d:71fc */     gb_cp8(ctx, ctx->h);
    /* JP $ffff */
    /* 0d:71fd */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 0d:7302 */
void func_0d_7302(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7302: goto loc_7302;
        case 0x730f: goto loc_730f;
        case 0x7310: goto loc_7310;
        case 0x7311: goto loc_7311;
        case 0x7312: goto loc_7312;
        case 0x731f: goto loc_731f;
        case 0x7320: goto loc_7320;
        case 0x7321: goto loc_7321;
        case 0x7322: goto loc_7322;
        default: break;
    }

loc_7302:
    /* SBC A,B */
    /* 0d:7302 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7303 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7304 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0d:7305 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7306 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0d:7307 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7308 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0d:7309 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:730a */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 0d:730b */     gb_sub8(ctx, ctx->b);
    /* XOR B */
    /* 0d:730c */     gb_xor8(ctx, ctx->b);
    /* SUB B */
    /* 0d:730d */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:730e */     gb_push16(ctx, 0x730f);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730f:
    /* RST $38 */
    /* 0d:730f */     gb_push16(ctx, 0x7310);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7310:
    /* RST $38 */
    /* 0d:7310 */     gb_push16(ctx, 0x7311);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7311:
    /* RST $38 */
    /* 0d:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* AND A */
    /* 0d:7312 */     gb_and8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:7313 */     ctx->b = ctx->b;
    /* NOP */
    /* 0d:7314 */     /* NOP */
    /* LD B,B */
    /* 0d:7315 */     ctx->b = ctx->b;
    /* ADD A,A */
    /* 0d:7316 */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:7317 */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 0d:7318 */     gb_adc8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:7319 */     ctx->b = ctx->b;
    /* ADD A,A */
    /* 0d:731a */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:731b */     ctx->b = ctx->b;
    /* CP A */
    /* 0d:731c */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:731d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0d:731e */     gb_push16(ctx, 0x731f);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731f:
    /* RST $38 */
    /* 0d:731f */     gb_push16(ctx, 0x7320);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7320:
    /* RST $38 */
    /* 0d:7320 */     gb_push16(ctx, 0x7321);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7321:
    /* RST $38 */
    /* 0d:7321 */     gb_push16(ctx, 0x7322);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7322:
    /* LD A,($a607) */
    /* 0d:7322 */     ctx->a = gb_read8(ctx, 0xa607);
    /* LD E,E */
    /* 0d:7325 */     ctx->e = ctx->e;
    /* JP $a33e */
    /* 0d:7326 */     gb_tick(ctx, 16);
    ctx->pc = 0xa33e; return;
}

/* Function at 0d:7440 */
void func_0d_7440(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7415: goto loc_7415;
        case 0x741e: goto loc_741e;
        case 0x7440: goto loc_7440;
        case 0x7445: goto loc_7445;
        case 0x7447: goto loc_7447;
        case 0x744f: goto loc_744f;
        case 0x7451: goto loc_7451;
        default: break;
    }

loc_7415:
    /* NOP */
    /* 0d:7415 */     /* NOP */
    /* NOP */
    /* 0d:7416 */     /* NOP */
    /* NOP */
    /* 0d:7417 */     /* NOP */
    /* NOP */
    /* 0d:7418 */     /* NOP */
    /* NOP */
    /* 0d:7419 */     /* NOP */
    /* NOP */
    /* 0d:741a */     /* NOP */
    /* NOP */
    /* 0d:741b */     /* NOP */
    /* JR C,0 */
    /* 0d:741c */     if (ctx->f_c) {
        ctx->pc = 0x741e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x741e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_741e:
    /* LD A,(HL) */
    /* 0d:741e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:741f */     /* NOP */
    /* NOP */
    /* 0d:7420 */     /* NOP */
    /* NOP */
    /* 0d:7421 */     /* NOP */
    /* NOP */
    /* 0d:7422 */     /* NOP */
    /* NOP */
    /* 0d:7423 */     /* NOP */
    /* NOP */
    /* 0d:7424 */     /* NOP */
    /* NOP */
    /* 0d:7425 */     /* NOP */
    /* NOP */
    /* 0d:7426 */     /* NOP */
    /* NOP */
    /* 0d:7427 */     /* NOP */
    /* NOP */
    /* 0d:7428 */     /* NOP */
    /* NOP */
    /* 0d:7429 */     /* NOP */
    /* NOP */
    /* 0d:742a */     /* NOP */
    /* NOP */
    /* 0d:742b */     /* NOP */
    /* NOP */
    /* 0d:742c */     /* NOP */
    /* NOP */
    /* 0d:742d */     /* NOP */
    /* NOP */
    /* 0d:742e */     /* NOP */
    /* NOP */
    /* 0d:742f */     /* NOP */
    /* NOP */
    /* 0d:7430 */     /* NOP */
    /* NOP */
    /* 0d:7431 */     /* NOP */
    /* NOP */
    /* 0d:7432 */     /* NOP */
    /* NOP */
    /* 0d:7433 */     /* NOP */
    /* NOP */
    /* 0d:7434 */     /* NOP */
    /* NOP */
    /* 0d:7435 */     /* NOP */
    /* NOP */
    /* 0d:7436 */     /* NOP */
    /* NOP */
    /* 0d:7437 */     /* NOP */
    /* NOP */
    /* 0d:7438 */     /* NOP */
    /* NOP */
    /* 0d:7439 */     /* NOP */
    /* NOP */
    /* 0d:743a */     /* NOP */
    /* NOP */
    /* 0d:743b */     /* NOP */
    /* NOP */
    /* 0d:743c */     /* NOP */
    /* NOP */
    /* 0d:743d */     /* NOP */
    /* NOP */
    /* 0d:743e */     /* NOP */
    /* NOP */
    /* 0d:743f */     /* NOP */
    ctx->pc = 0x7440;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_7440:
    /* ADC A,$31 */
    /* 0d:7440 */     gb_adc8(ctx, 0x31);
    /* ADC A,$31 */
    /* 0d:7442 */     gb_adc8(ctx, 0x31);
    /* RST $08 */
    /* 0d:7444 */     gb_push16(ctx, 0x7445);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7445:
    /* JR NC,-50 */
    /* 0d:7445 */     if (!ctx->f_c) {
        ctx->pc = 0x7415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7447:
    /* LD SP,$718e */
    /* 0d:7447 */     ctx->sp = 0x718e;
    /* ADC A,(HL) */
    /* 0d:744a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),C */
    /* 0d:744b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,A */
    /* 0d:744c */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0d:744d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $08 */
    /* 0d:744e */     gb_push16(ctx, 0x744f);
    ctx->pc = 0x08;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744f:
    /* JR NC,-51 */
    /* 0d:744f */     if (!ctx->f_c) {
        ctx->pc = 0x741e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7451;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7451:
    /* CCF */
    /* 0d:7451 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 0d:7452 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 0d:7619 */
void func_0d_7619(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7619: goto loc_7619;
        default: break;
    }

loc_7619:
    /* CP $85 */
    /* 0d:7619 */     gb_cp8(ctx, 0x85);
    /* CP $8d */
    /* 0d:761b */     gb_cp8(ctx, 0x8d);
    /* CP $8d */
    /* 0d:761d */     gb_cp8(ctx, 0x8d);
    /* CP $ff */
    /* 0d:761f */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x7621;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7621 in bank 13 */
    return;
}

/* Function at 0d:7645 */
void func_0d_7645(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7645: goto loc_7645;
        case 0x764b: goto loc_764b;
        case 0x764d: goto loc_764d;
        case 0x7650: goto loc_7650;
        case 0x7652: goto loc_7652;
        case 0x7653: goto loc_7653;
        case 0x7658: goto loc_7658;
        case 0x765b: goto loc_765b;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        default: break;
    }

loc_7645:
    /* ADD A,B */
    /* 0d:7645 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7646 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:7647 */     gb_add8(ctx, ctx->b);
    /* OR (HL) */
    /* 0d:7648 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 0d:7649 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:764a */     gb_push16(ctx, 0x764b);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764b:
    /* AND B */
    /* 0d:764b */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:764c */     gb_push16(ctx, 0x764d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764d:
    /* OR $ff */
    /* 0d:764d */     gb_or8(ctx, 0xff);
    /* RST $38 */
    /* 0d:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* HALT */
    /* 0d:7650 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7651;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7651;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $38 */
    /* 0d:7651 */     gb_push16(ctx, 0x7652);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7652:
    /* RST $38 */
    /* 0d:7652 */     gb_push16(ctx, 0x7653);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7653:
    /* ADC A,C */
    /* 0d:7653 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 0d:7654 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0d:7655 */     /* NOP */
    /* JR NC,0 */
    /* 0d:7656 */     if (!ctx->f_c) {
        ctx->pc = 0x7658;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7658;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7658:
    /* LD A,H */
    /* 0d:7658 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:7659 */     /* NOP */
    /* RST $38 */
    /* 0d:765a */     gb_push16(ctx, 0x765b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_765b:
    /* STOP */
    /* 0d:765b */     gb_stop(ctx);
    /* INC A */
    /* 0d:765d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 0d:765e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 0d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    goto loc_7700; /* fallthrough */
}

/* Function at 0d:7663 */
void func_0d_7663(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7663: goto loc_7663;
        case 0x7668: goto loc_7668;
        case 0x766b: goto loc_766b;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        default: break;
    }

loc_7663:
    /* ADC A,C */
    /* 0d:7663 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 0d:7664 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0d:7665 */     /* NOP */
    /* JR NC,0 */
    /* 0d:7666 */     if (!ctx->f_c) {
        ctx->pc = 0x7668;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7668;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7668:
    /* LD A,H */
    /* 0d:7668 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:7669 */     /* NOP */
    /* RST $38 */
    /* 0d:766a */     gb_push16(ctx, 0x766b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_766b:
    /* STOP */
    /* 0d:766b */     gb_stop(ctx);
    /* INC A */
    /* 0d:766d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 0d:766e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 0d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    goto loc_7700; /* fallthrough */
}

/* Function at 0d:7673 */
void func_0d_7673(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7673: goto loc_7673;
        case 0x7678: goto loc_7678;
        case 0x767b: goto loc_767b;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        default: break;
    }

loc_7673:
    /* ADC A,C */
    /* 0d:7673 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 0d:7674 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0d:7675 */     /* NOP */
    /* JR NC,0 */
    /* 0d:7676 */     if (!ctx->f_c) {
        ctx->pc = 0x7678;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7678;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7678:
    /* LD A,H */
    /* 0d:7678 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:7679 */     /* NOP */
    /* RST $38 */
    /* 0d:767a */     gb_push16(ctx, 0x767b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767b:
    /* STOP */
    /* 0d:767b */     gb_stop(ctx);
    /* INC A */
    /* 0d:767d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 0d:767e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 0d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    goto loc_7700; /* fallthrough */
}

/* Function at 0d:7683 */
void func_0d_7683(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fff: goto loc_6fff;
        case 0x7002: goto loc_7002;
        case 0x7006: goto loc_7006;
        case 0x7008: goto loc_7008;
        case 0x7009: goto loc_7009;
        case 0x700a: goto loc_700a;
        case 0x700c: goto loc_700c;
        case 0x700f: goto loc_700f;
        case 0x7010: goto loc_7010;
        case 0x7011: goto loc_7011;
        case 0x7683: goto loc_7683;
        case 0x7688: goto loc_7688;
        case 0x768b: goto loc_768b;
        default: break;
    }

loc_6fff:
    /* CALL C,$00ff */
    /* 0d:6fff */     if (ctx->f_c) {
        gb_push16(ctx, 0x7002);
        ctx->pc = 0xff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7002;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7002:
    /* RLCA */
    /* 0d:7002 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 0d:7003 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 0d:7005 */     gb_push16(ctx, 0x7006);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7006:
    /* LD A,H */
    /* 0d:7006 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 0d:7007 */     gb_push16(ctx, 0x7008);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7008:
    /* RST $00 */
    /* 0d:7008 */     gb_push16(ctx, 0x7009);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7009:
    /* RST $38 */
    /* 0d:7009 */     gb_push16(ctx, 0x700a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700a:
    /* ADD HL,SP */
    /* 0d:700a */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 0d:700b */     gb_push16(ctx, 0x700c);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700c:
    /* CP $01 */
    /* 0d:700c */     gb_cp8(ctx, 0x01);
    /* RST $18 */
    /* 0d:700e */     gb_push16(ctx, 0x700f);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700f:
    /* JR NZ,-1 */
    /* 0d:700f */     if (!ctx->f_z) {
        ctx->pc = 0x7010;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7011;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7011; /* fallthrough */
loc_7010:
    /* RST $38 */
    /* 0d:7010 */     gb_push16(ctx, 0x7011);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7011:
    /* NOP */
    /* 0d:7011 */     /* NOP */
    ctx->pc = 0x7012;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7012 in bank 13 */
    return;
loc_7683:
    /* ADC A,C */
    /* 0d:7683 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 0d:7684 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 0d:7685 */     /* NOP */
    /* JR NC,0 */
    /* 0d:7686 */     if (!ctx->f_c) {
        ctx->pc = 0x7688;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7688;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7688:
    /* LD A,H */
    /* 0d:7688 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:7689 */     /* NOP */
    /* RST $38 */
    /* 0d:768a */     gb_push16(ctx, 0x768b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768b:
    /* STOP */
    /* 0d:768b */     gb_stop(ctx);
    /* INC A */
    /* 0d:768d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $6fff */
    /* 0d:768e */     gb_tick(ctx, 16);
    ctx->pc = 0x6fff; return;
}

/* Function at 0d:7693 */
void func_0d_7693(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7693: goto loc_7693;
        case 0x769d: goto loc_769d;
        case 0x769f: goto loc_769f;
        case 0x76a0: goto loc_76a0;
        case 0x76a6: goto loc_76a6;
        case 0x76a8: goto loc_76a8;
        case 0x76e7: goto loc_76e7;
        case 0x76e8: goto loc_76e8;
        case 0x76e9: goto loc_76e9;
        case 0x76ea: goto loc_76ea;
        case 0x76ec: goto loc_76ec;
        case 0x76ee: goto loc_76ee;
        case 0x76f0: goto loc_76f0;
        case 0x76f2: goto loc_76f2;
        case 0x76f4: goto loc_76f4;
        case 0x76f6: goto loc_76f6;
        case 0x76f8: goto loc_76f8;
        case 0x76fa: goto loc_76fa;
        case 0x76fc: goto loc_76fc;
        case 0x76fe: goto loc_76fe;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        case 0x7725: goto loc_7725;
        default: break;
    }

loc_7693:
    /* SUB D */
    /* 0d:7693 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 0d:7694 */     gb_sub8(ctx, ctx->e);
    /* LD BC,$0101 */
    /* 0d:7695 */     ctx->bc = 0x0101;
    /* LD L,L */
    /* 0d:7698 */     ctx->l = ctx->l;
    /* LD BC,$05ff */
    /* 0d:7699 */     ctx->bc = 0x05ff;
    /* RST $38 */
    /* 0d:769c */     gb_push16(ctx, 0x769d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769d:
    /* LD L,A */
    /* 0d:769d */     ctx->l = ctx->a;
    /* RST $38 */
    /* 0d:769e */     gb_push16(ctx, 0x769f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769f:
    /* RST $38 */
    /* 0d:769f */     gb_push16(ctx, 0x76a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76a0:
    /* LD H,B */
    /* 0d:76a0 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0d:76a1 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0d:76a2 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0d:76a3 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 0d:76a4 */     if (!ctx->f_z) {
        ctx->pc = 0x7725;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76a6:
    /* JR NC,63 */
    /* 0d:76a6 */     if (!ctx->f_c) {
        ctx->pc = 0x76e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76a8:
    /* JR 63 */
    /* 0d:76a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x76e9; return;
loc_76e7:
    /* RST $38 */
    /* 0d:76e7 */     gb_push16(ctx, 0x76e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76e8:
    /* NOP */
    /* 0d:76e8 */     /* NOP */
    ctx->pc = 0x76e9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76e9:
    /* RST $38 */
    /* 0d:76e9 */     gb_push16(ctx, 0x76ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ea:
    /* NOP */
    /* 0d:76ea */     /* NOP */
    /* RST $38 */
    /* 0d:76eb */     gb_push16(ctx, 0x76ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ec:
    /* NOP */
    /* 0d:76ec */     /* NOP */
    /* RST $38 */
    /* 0d:76ed */     gb_push16(ctx, 0x76ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ee:
    /* NOP */
    /* 0d:76ee */     /* NOP */
    /* RST $38 */
    /* 0d:76ef */     gb_push16(ctx, 0x76f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f0:
    /* NOP */
    /* 0d:76f0 */     /* NOP */
    /* RST $38 */
    /* 0d:76f1 */     gb_push16(ctx, 0x76f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f2:
    /* NOP */
    /* 0d:76f2 */     /* NOP */
    /* RST $38 */
    /* 0d:76f3 */     gb_push16(ctx, 0x76f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f4:
    /* NOP */
    /* 0d:76f4 */     /* NOP */
    /* RST $38 */
    /* 0d:76f5 */     gb_push16(ctx, 0x76f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f6:
    /* NOP */
    /* 0d:76f6 */     /* NOP */
    /* RST $38 */
    /* 0d:76f7 */     gb_push16(ctx, 0x76f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f8:
    /* NOP */
    /* 0d:76f8 */     /* NOP */
    /* RST $38 */
    /* 0d:76f9 */     gb_push16(ctx, 0x76fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fa:
    /* NOP */
    /* 0d:76fa */     /* NOP */
    /* RST $38 */
    /* 0d:76fb */     gb_push16(ctx, 0x76fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fc:
    /* NOP */
    /* 0d:76fc */     /* NOP */
    /* RST $38 */
    /* 0d:76fd */     gb_push16(ctx, 0x76fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fe:
    /* NOP */
    /* 0d:76fe */     /* NOP */
    ctx->pc = 0x76ff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76ff:
    /* RST $38 */
    /* 0d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    goto loc_7700; /* fallthrough */
loc_7725:
    goto loc_7700; /* fallthrough */
}

/* Function at 0d:777e */
void func_0d_777e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x777e: goto loc_777e;
        case 0x7786: goto loc_7786;
        case 0x7788: goto loc_7788;
        case 0x7789: goto loc_7789;
        case 0x778a: goto loc_778a;
        case 0x778c: goto loc_778c;
        case 0x778e: goto loc_778e;
        case 0x778f: goto loc_778f;
        case 0x7791: goto loc_7791;
        case 0x7793: goto loc_7793;
        default: break;
    }

loc_777e:
    /* RRCA */
    /* 0d:777e */     gb_rrca(ctx);
    /* LDH A,($FF00+$ff) */
    /* 0d:777f */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 0d:7781 */     /* NOP */
    /* RLCA */
    /* 0d:7782 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 0d:7783 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 0d:7785 */     gb_push16(ctx, 0x7786);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7786:
    /* LD A,H */
    /* 0d:7786 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 0d:7787 */     gb_push16(ctx, 0x7788);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7788:
    /* RST $00 */
    /* 0d:7788 */     gb_push16(ctx, 0x7789);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7789:
    /* RST $38 */
    /* 0d:7789 */     gb_push16(ctx, 0x778a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778a:
    /* ADD HL,SP */
    /* 0d:778a */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 0d:778b */     gb_push16(ctx, 0x778c);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778c:
    /* CP $01 */
    /* 0d:778c */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x778e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_778e:
    /* RST $18 */
    /* 0d:778e */     gb_push16(ctx, 0x778f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778f:
    /* JR NZ,-3 */
    /* 0d:778f */     if (!ctx->f_z) {
        ctx->pc = 0x778e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7791;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7791:
    /* INC BC */
    /* 0d:7791 */     ctx->bc++;
    /* RST $30 */
    /* 0d:7792 */     gb_push16(ctx, 0x7793);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7793:
    /* RRCA */
    /* 0d:7793 */     gb_rrca(ctx);
    /* CPL */
    /* 0d:7794 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RETI */
    /* 0d:7795 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_0d_7796(ctx);
    return;
}

/* Function at 0d:7796 */
void func_0d_7796(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7796: goto loc_7796;
        case 0x779d: goto loc_779d;
        default: break;
    }

loc_7796:
    /* LD (HL),A */
    /* 0d:7796 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 0d:7797 */     gb_sbc8(ctx, ctx->c);
    /* LD D,C */
    /* 0d:7798 */     ctx->d = ctx->c;
    /* SBC A,A */
    /* 0d:7799 */     gb_sbc8(ctx, ctx->a);
    /* LD C,C */
    /* 0d:779a */     ctx->c = ctx->c;
    /* SBC A,A */
    /* 0d:779b */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 0d:779c */     gb_push16(ctx, 0x779d);
    ctx->pc = 0x10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779d:
    /* RRCA */
    /* 0d:779d */     gb_rrca(ctx);
    /* JP HL */
    /* 0d:779e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:7802 */
void func_0d_7802(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7802: goto loc_7802;
        case 0x780a: goto loc_780a;
        case 0x780c: goto loc_780c;
        default: break;
    }

loc_7802:
    /* LD B,L */
    /* 0d:7802 */     ctx->b = ctx->l;
    /* CP $c9 */
    /* 0d:7803 */     gb_cp8(ctx, 0xc9);
    /* CP $f9 */
    /* 0d:7805 */     gb_cp8(ctx, 0xf9);
    /* CP $c4 */
    /* 0d:7807 */     gb_cp8(ctx, 0xc4);
    /* RST $38 */
    /* 0d:7809 */     gb_push16(ctx, 0x780a);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_780a:
    /* SBC A,D */
    /* 0d:780a */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 0d:780b */     gb_push16(ctx, 0x780c);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_780c:
    /* CP L */
    /* 0d:780c */     gb_cp8(ctx, ctx->l);
    /* JP $c1be */
    /* 0d:780d */     gb_tick(ctx, 16);
    ctx->pc = 0xc1be; return;
}

/* Function at 0d:7810 */
void func_0d_7810(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7810: goto loc_7810;
        case 0x7811: goto loc_7811;
        case 0x7812: goto loc_7812;
        case 0x7815: goto loc_7815;
        case 0x7820: goto loc_7820;
        case 0x782a: goto loc_782a;
        case 0x782c: goto loc_782c;
        default: break;
    }

loc_7810:
    /* JR NZ,-1 */
    /* 0d:7810 */     if (!ctx->f_z) {
        ctx->pc = 0x7811;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7812;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7812; /* fallthrough */
loc_7811:
    /* RST $38 */
    /* 0d:7811 */     gb_push16(ctx, 0x7812);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7812:
    /* SUB B */
    /* 0d:7812 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 0d:7813 */     ctx->a = ctx->a;
    /* RET Z */
    /* 0d:7814 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7815;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7815:
    /* CCF */
    /* 0d:7815 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND A */
    /* 0d:7816 */     gb_and8(ctx, ctx->a);
    /* LD E,A */
    /* 0d:7817 */     ctx->e = ctx->a;
    /* DI */
    /* 0d:7818 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 0d:7819 */     gb_rrca(ctx);
    /* LD A,C */
    /* 0d:781a */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 0d:781b */     gb_add8(ctx, ctx->a);
    /* LD BC,$ffff */
    /* 0d:781c */     ctx->bc = 0xffff;
    /* RST $38 */
    /* 0d:781f */     gb_push16(ctx, 0x7820);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7820:
    /* AND $9f */
    /* 0d:7820 */     gb_and8(ctx, 0x9f);
    /* ADD A,L */
    /* 0d:7822 */     gb_add8(ctx, ctx->l);
    /* CP $c9 */
    /* 0d:7823 */     gb_cp8(ctx, 0xc9);
    /* CP $f9 */
    /* 0d:7825 */     gb_cp8(ctx, 0xf9);
    /* CP $c4 */
    /* 0d:7827 */     gb_cp8(ctx, 0xc4);
    /* RST $38 */
    /* 0d:7829 */     gb_push16(ctx, 0x782a);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782a:
    /* XOR D */
    /* 0d:782a */     gb_xor8(ctx, ctx->d);
    /* RST $00 */
    /* 0d:782b */     gb_push16(ctx, 0x782c);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782c:
    /* ADC A,L */
    /* 0d:782c */     gb_adc8(ctx, ctx->l);
    /* JP $c1be */
    /* 0d:782d */     gb_tick(ctx, 16);
    ctx->pc = 0xc1be; return;
}

/* Function at 0d:7830 */
void func_0d_7830(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7830: goto loc_7830;
        case 0x7835: goto loc_7835;
        case 0x783e: goto loc_783e;
        case 0x783f: goto loc_783f;
        case 0x7840: goto loc_7840;
        case 0x7842: goto loc_7842;
        case 0x7843: goto loc_7843;
        case 0x7844: goto loc_7844;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x7850: goto loc_7850;
        case 0x7854: goto loc_7854;
        default: break;
    }

loc_7830:
    /* DEC (HL) */
    /* 0d:7830 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* EI */
    /* 0d:7831 */     ctx->ime_pending = 1;
    /* ADC A,C */
    /* 0d:7832 */     gb_adc8(ctx, ctx->c);
    /* LD A,A */
    /* 0d:7833 */     ctx->a = ctx->a;
    /* RST $10 */
    /* 0d:7834 */     gb_push16(ctx, 0x7835);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7835:
    /* RRCA */
    /* 0d:7835 */     gb_rrca(ctx);
    /* RLC r */
    /* 0d:7836 */     ctx->a = gb_rlc(ctx, ctx->a);
    /* PUSH HL */
    /* 0d:7838 */     gb_push16(ctx, ctx->hl);
    /* INC BC */
    /* 0d:7839 */     ctx->bc++;
    /* LD A,C */
    /* 0d:783a */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 0d:783b */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 0d:783c */     ctx->bc++;
    /* RST $38 */
    /* 0d:783d */     gb_push16(ctx, 0x783e);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783e:
    /* RST $38 */
    /* 0d:783e */     gb_push16(ctx, 0x783f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783f:
    /* RST $38 */
    /* 0d:783f */     gb_push16(ctx, 0x7840);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7840:
    /* RRCA */
    /* 0d:7840 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:7841 */     gb_push16(ctx, 0x7842);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7842:
    /* JR NC,-1 */
    /* 0d:7842 */     if (!ctx->f_c) {
        ctx->pc = 0x7843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7844;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7844; /* fallthrough */
loc_7843:
    /* RST $38 */
    /* 0d:7843 */     gb_push16(ctx, 0x7844);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7844:
    /* LD L,A */
    /* 0d:7844 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$d0) */
    /* 0d:7845 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LDH ($FF00+$a3),A */
    /* 0d:7847 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* RET NZ */
    /* 0d:7849 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x784a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_784a:
    /* OR E */
    /* 0d:784a */     gb_or8(ctx, ctx->e);
    /* RET NZ */
    /* 0d:784b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x784c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_784c:
    /* CP (HL) */
    /* 0d:784c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0d:784d */     ctx->bc = gb_pop16(ctx);
    /* SBC A,B */
    /* 0d:784e */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 0d:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* LDH A,($FF00+$ff) */
    /* 0d:7850 */     ctx->a = gb_read8(ctx, 0xffff);
    /* INC E */
    /* 0d:7852 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0d:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* AND $1f */
    /* 0d:7854 */     gb_and8(ctx, 0x1f);
    /* INC DE */
    /* 0d:7856 */     ctx->de++;
    /* RRCA */
    /* 0d:7857 */     gb_rrca(ctx);
    /* DEC BC */
    /* 0d:7858 */     ctx->bc--;
    /* RLCA */
    /* 0d:7859 */     gb_rlca(ctx);
    /* JP HL */
    /* 0d:785a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:785b */
void func_0d_785b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x785b: goto loc_785b;
        case 0x7862: goto loc_7862;
        case 0x7865: goto loc_7865;
        case 0x786a: goto loc_786a;
        case 0x786c: goto loc_786c;
        case 0x7870: goto loc_7870;
        case 0x7871: goto loc_7871;
        case 0x7872: goto loc_7872;
        case 0x7874: goto loc_7874;
        case 0x7875: goto loc_7875;
        default: break;
    }

loc_785b:
    /* RLCA */
    /* 0d:785b */     gb_rlca(ctx);
    /* LD A,C */
    /* 0d:785c */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 0d:785d */     gb_add8(ctx, ctx->a);
    /* LD SP,$ffcf */
    /* 0d:785e */     ctx->sp = 0xffcf;
    /* RST $38 */
    /* 0d:7861 */     gb_push16(ctx, 0x7862);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7862:
    /* LDH A,($FF00+$ff) */
    /* 0d:7862 */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $28 */
    /* 0d:7864 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7865:
    /* LDH A,($FF00+$d0) */
    /* 0d:7865 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LDH ($FF00+$a3),A */
    /* 0d:7867 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* RET NZ */
    /* 0d:7869 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x786a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_786a:
    /* OR E */
    /* 0d:786a */     gb_or8(ctx, ctx->e);
    /* RET NZ */
    /* 0d:786b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x786c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_786c:
    /* CP (HL) */
    /* 0d:786c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0d:786d */     ctx->bc = gb_pop16(ctx);
    /* SBC A,B */
    /* 0d:786e */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 0d:786f */     gb_push16(ctx, 0x7870);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7870:
    /* RST $38 */
    /* 0d:7870 */     gb_push16(ctx, 0x7871);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7871:
    /* RST $38 */
    /* 0d:7871 */     gb_push16(ctx, 0x7872);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7872:
    /* RRA */
    /* 0d:7872 */     gb_rra(ctx);
    /* RST $38 */
    /* 0d:7873 */     gb_push16(ctx, 0x7874);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7874:
    /* RST $20 */
    /* 0d:7874 */     gb_push16(ctx, 0x7875);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7875:
    /* RRA */
    /* 0d:7875 */     gb_rra(ctx);
    /* INC DE */
    /* 0d:7876 */     ctx->de++;
    /* RRCA */
    /* 0d:7877 */     gb_rrca(ctx);
    /* DEC BC */
    /* 0d:7878 */     ctx->bc--;
    /* RLCA */
    /* 0d:7879 */     gb_rlca(ctx);
    /* JP HL */
    /* 0d:787a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:787b */
void func_0d_787b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x787b: goto loc_787b;
        case 0x7882: goto loc_7882;
        case 0x7884: goto loc_7884;
        case 0x7886: goto loc_7886;
        case 0x7888: goto loc_7888;
        case 0x788a: goto loc_788a;
        case 0x788b: goto loc_788b;
        case 0x788c: goto loc_788c;
        case 0x788e: goto loc_788e;
        case 0x788f: goto loc_788f;
        case 0x7890: goto loc_7890;
        case 0x7891: goto loc_7891;
        case 0x7892: goto loc_7892;
        case 0x7894: goto loc_7894;
        case 0x7895: goto loc_7895;
        case 0x7896: goto loc_7896;
        case 0x7897: goto loc_7897;
        case 0x7898: goto loc_7898;
        case 0x7899: goto loc_7899;
        case 0x789a: goto loc_789a;
        case 0x789b: goto loc_789b;
        case 0x789c: goto loc_789c;
        case 0x789d: goto loc_789d;
        case 0x789e: goto loc_789e;
        case 0x789f: goto loc_789f;
        case 0x78a0: goto loc_78a0;
        case 0x78a1: goto loc_78a1;
        case 0x78a2: goto loc_78a2;
        case 0x78a3: goto loc_78a3;
        case 0x78a4: goto loc_78a4;
        case 0x78a5: goto loc_78a5;
        case 0x78a6: goto loc_78a6;
        case 0x78a9: goto loc_78a9;
        case 0x78aa: goto loc_78aa;
        case 0x78ab: goto loc_78ab;
        case 0x78ac: goto loc_78ac;
        case 0x78ad: goto loc_78ad;
        case 0x78ae: goto loc_78ae;
        case 0x78af: goto loc_78af;
        case 0x78b0: goto loc_78b0;
        case 0x78b1: goto loc_78b1;
        case 0x78b2: goto loc_78b2;
        case 0x78b3: goto loc_78b3;
        case 0x78b4: goto loc_78b4;
        default: break;
    }

loc_787b:
    /* RLCA */
    /* 0d:787b */     gb_rlca(ctx);
    /* LD A,C */
    /* 0d:787c */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 0d:787d */     gb_add8(ctx, ctx->a);
    /* LD SP,$ffcf */
    /* 0d:787e */     ctx->sp = 0xffcf;
    /* RST $38 */
    /* 0d:7881 */     gb_push16(ctx, 0x7882);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7882:
    /* ADD A,(HL) */
    /* 0d:7882 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 0d:7883 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7884:
    /* CP A */
    /* 0d:7884 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7885 */     gb_push16(ctx, 0x7886);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7886:
    /* CP A */
    /* 0d:7886 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7887 */     gb_push16(ctx, 0x7888);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7888:
    /* CP A */
    /* 0d:7888 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7889 */     gb_push16(ctx, 0x788a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788a:
    /* RST $38 */
    /* 0d:788a */     gb_push16(ctx, 0x788b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788b:
    /* RST $38 */
    /* 0d:788b */     gb_push16(ctx, 0x788c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788c:
    /* CP A */
    /* 0d:788c */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:788d */     gb_push16(ctx, 0x788e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788e:
    /* RST $38 */
    /* 0d:788e */     gb_push16(ctx, 0x788f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788f:
    /* RST $38 */
    /* 0d:788f */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7890:
    /* RST $38 */
    /* 0d:7890 */     gb_push16(ctx, 0x7891);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7891:
    /* RST $38 */
    /* 0d:7891 */     gb_push16(ctx, 0x7892);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7892:
    /* RLA */
    /* 0d:7892 */     gb_rla(ctx);
    /* RST $38 */
    /* 0d:7893 */     gb_push16(ctx, 0x7894);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7894:
    /* RST $38 */
    /* 0d:7894 */     gb_push16(ctx, 0x7895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7895:
    /* RST $38 */
    /* 0d:7895 */     gb_push16(ctx, 0x7896);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7896:
    /* RST $38 */
    /* 0d:7896 */     gb_push16(ctx, 0x7897);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7897:
    /* RST $38 */
    /* 0d:7897 */     gb_push16(ctx, 0x7898);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7898:
    /* RST $38 */
    /* 0d:7898 */     gb_push16(ctx, 0x7899);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7899:
    /* RST $38 */
    /* 0d:7899 */     gb_push16(ctx, 0x789a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789a:
    /* RST $38 */
    /* 0d:789a */     gb_push16(ctx, 0x789b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789b:
    /* RST $38 */
    /* 0d:789b */     gb_push16(ctx, 0x789c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789c:
    /* RST $38 */
    /* 0d:789c */     gb_push16(ctx, 0x789d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789d:
    /* RST $38 */
    /* 0d:789d */     gb_push16(ctx, 0x789e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789e:
    /* RST $38 */
    /* 0d:789e */     gb_push16(ctx, 0x789f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789f:
    /* RST $38 */
    /* 0d:789f */     gb_push16(ctx, 0x78a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a0:
    /* RST $20 */
    /* 0d:78a0 */     gb_push16(ctx, 0x78a1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a1:
    /* RST $38 */
    /* 0d:78a1 */     gb_push16(ctx, 0x78a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a2:
    /* RST $38 */
    /* 0d:78a2 */     gb_push16(ctx, 0x78a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a3:
    /* RST $38 */
    /* 0d:78a3 */     gb_push16(ctx, 0x78a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a4:
    /* RET NZ */
    /* 0d:78a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a5:
    /* RET NZ */
    /* 0d:78a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a6:
    /* ADD SP,-24 */
    /* 0d:78a6 */     gb_add_sp(ctx, -24);
    /* RET NZ */
    /* 0d:78a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78a9:
    /* RET NZ */
    /* 0d:78a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78aa:
    /* RST $38 */
    /* 0d:78aa */     gb_push16(ctx, 0x78ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ab:
    /* RST $38 */
    /* 0d:78ab */     gb_push16(ctx, 0x78ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ac:
    /* RST $20 */
    /* 0d:78ac */     gb_push16(ctx, 0x78ad);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ad:
    /* RST $38 */
    /* 0d:78ad */     gb_push16(ctx, 0x78ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ae:
    /* RST $20 */
    /* 0d:78ae */     gb_push16(ctx, 0x78af);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78af:
    /* RST $38 */
    /* 0d:78af */     gb_push16(ctx, 0x78b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b0:
    /* RST $20 */
    /* 0d:78b0 */     gb_push16(ctx, 0x78b1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b1:
    /* RST $38 */
    /* 0d:78b1 */     gb_push16(ctx, 0x78b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b2:
    /* RST $38 */
    /* 0d:78b2 */     gb_push16(ctx, 0x78b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b3:
    /* RST $38 */
    /* 0d:78b3 */     gb_push16(ctx, 0x78b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b4:
    /* INC BC */
    /* 0d:78b4 */     ctx->bc++;
    /* INC BC */
    /* 0d:78b5 */     ctx->bc++;
    /* RLA */
    /* 0d:78b6 */     gb_rla(ctx);
    /* RLA */
    /* 0d:78b7 */     gb_rla(ctx);
    /* JP $ff03 */
    /* 0d:78b8 */     gb_tick(ctx, 16);
    ctx->pc = 0xff03; return;
}

/* Function at 0d:79a6 */
void func_0d_79a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79a6: goto loc_79a6;
        case 0x79a7: goto loc_79a7;
        case 0x79a8: goto loc_79a8;
        case 0x79a9: goto loc_79a9;
        case 0x79ac: goto loc_79ac;
        case 0x79ad: goto loc_79ad;
        case 0x79ae: goto loc_79ae;
        case 0x79af: goto loc_79af;
        case 0x79b0: goto loc_79b0;
        case 0x79b1: goto loc_79b1;
        case 0x79b2: goto loc_79b2;
        case 0x79b3: goto loc_79b3;
        case 0x79b4: goto loc_79b4;
        case 0x79b5: goto loc_79b5;
        case 0x79b6: goto loc_79b6;
        case 0x79b7: goto loc_79b7;
        case 0x79b8: goto loc_79b8;
        case 0x79b9: goto loc_79b9;
        case 0x79bc: goto loc_79bc;
        case 0x79bd: goto loc_79bd;
        case 0x79be: goto loc_79be;
        case 0x79bf: goto loc_79bf;
        case 0x79c0: goto loc_79c0;
        case 0x79c1: goto loc_79c1;
        case 0x79c2: goto loc_79c2;
        case 0x79c3: goto loc_79c3;
        case 0x79c4: goto loc_79c4;
        case 0x79c5: goto loc_79c5;
        case 0x79c6: goto loc_79c6;
        case 0x79ca: goto loc_79ca;
        case 0x79cc: goto loc_79cc;
        case 0x79cd: goto loc_79cd;
        case 0x79ce: goto loc_79ce;
        case 0x79cf: goto loc_79cf;
        case 0x79d0: goto loc_79d0;
        case 0x79d1: goto loc_79d1;
        case 0x79d2: goto loc_79d2;
        case 0x79d3: goto loc_79d3;
        case 0x79d4: goto loc_79d4;
        default: break;
    }

loc_79a6:
    /* RST $30 */
    /* 0d:79a6 */     gb_push16(ctx, 0x79a7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a7:
    /* RST $28 */
    /* 0d:79a7 */     gb_push16(ctx, 0x79a8);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a8:
    /* RST $38 */
    /* 0d:79a8 */     gb_push16(ctx, 0x79a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a9:
    /* LDH ($FF00+$e0),A */
    /* 0d:79a9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 0d:79ab */     gb_push16(ctx, 0x79ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ac:
    /* RST $38 */
    /* 0d:79ac */     gb_push16(ctx, 0x79ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ad:
    /* RST $38 */
    /* 0d:79ad */     gb_push16(ctx, 0x79ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ae:
    /* RST $38 */
    /* 0d:79ae */     gb_push16(ctx, 0x79af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79af:
    /* RST $38 */
    /* 0d:79af */     gb_push16(ctx, 0x79b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b0:
    /* RST $38 */
    /* 0d:79b0 */     gb_push16(ctx, 0x79b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b1:
    /* RST $38 */
    /* 0d:79b1 */     gb_push16(ctx, 0x79b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b2:
    /* RST $38 */
    /* 0d:79b2 */     gb_push16(ctx, 0x79b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b3:
    /* RST $38 */
    /* 0d:79b3 */     gb_push16(ctx, 0x79b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b4:
    /* RST $38 */
    /* 0d:79b4 */     gb_push16(ctx, 0x79b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b5:
    /* RST $38 */
    /* 0d:79b5 */     gb_push16(ctx, 0x79b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b6:
    /* RST $28 */
    /* 0d:79b6 */     gb_push16(ctx, 0x79b7);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b7:
    /* RST $30 */
    /* 0d:79b7 */     gb_push16(ctx, 0x79b8);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b8:
    /* RST $38 */
    /* 0d:79b8 */     gb_push16(ctx, 0x79b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b9:
    /* RLCA */
    /* 0d:79b9 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:79ba */     gb_rlca(ctx);
    /* RST $38 */
    /* 0d:79bb */     gb_push16(ctx, 0x79bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bc:
    /* RST $38 */
    /* 0d:79bc */     gb_push16(ctx, 0x79bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bd:
    /* RST $38 */
    /* 0d:79bd */     gb_push16(ctx, 0x79be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79be:
    /* RST $38 */
    /* 0d:79be */     gb_push16(ctx, 0x79bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bf:
    /* RST $38 */
    /* 0d:79bf */     gb_push16(ctx, 0x79c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c0:
    /* JR -1 */
    /* 0d:79c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x79c1; return;
loc_79c1:
    /* RST $38 */
    /* 0d:79c1 */     gb_push16(ctx, 0x79c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c2:
    /* JR -1 */
    /* 0d:79c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79c3; return;
loc_79c3:
    /* RST $38 */
    /* 0d:79c3 */     gb_push16(ctx, 0x79c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c4:
    /* CCF */
    /* 0d:79c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x79c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79c5:
    /* RET NZ */
    /* 0d:79c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79c6:
    /* RLA */
    /* 0d:79c6 */     gb_rla(ctx);
    /* ADD SP,63 */
    /* 0d:79c7 */     gb_add_sp(ctx, 63);
    /* RET NZ */
    /* 0d:79c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79ca:
    /* CCF */
    /* 0d:79ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:79cb */     gb_push16(ctx, 0x79cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79cc:
    /* JR -1 */
    /* 0d:79cc */     gb_tick(ctx, 12);
    ctx->pc = 0x79cd; return;
loc_79cd:
    /* RST $38 */
    /* 0d:79cd */     gb_push16(ctx, 0x79ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ce:
    /* JR -1 */
    /* 0d:79ce */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* RST $38 */
    /* 0d:79cf */     gb_push16(ctx, 0x79d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d0:
    /* JR -1 */
    /* 0d:79d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x79d1; return;
loc_79d1:
    /* RST $38 */
    /* 0d:79d1 */     gb_push16(ctx, 0x79d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d2:
    /* JR -1 */
    /* 0d:79d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79d3; return;
loc_79d3:
    /* RST $38 */
    /* 0d:79d3 */     gb_push16(ctx, 0x79d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d4:
    goto loc_79d4; /* fallthrough */
}

/* Function at 0d:79e2 */
void func_0d_79e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79e2: goto loc_79e2;
        case 0x79e9: goto loc_79e9;
        case 0x79eb: goto loc_79eb;
        case 0x79f0: goto loc_79f0;
        case 0x79f1: goto loc_79f1;
        case 0x79f2: goto loc_79f2;
        case 0x79f3: goto loc_79f3;
        default: break;
    }

loc_79e2:
    /* POP HL */
    /* 0d:79e2 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 0d:79e3 */     ctx->bc++;
    /* RRA */
    /* 0d:79e4 */     gb_rra(ctx);
    /* LD BC,$01ff */
    /* 0d:79e5 */     ctx->bc = 0x01ff;
    /* RST $30 */
    /* 0d:79e8 */     gb_push16(ctx, 0x79e9);
    ctx->pc = 0x30;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79e9:
    /* ADD HL,BC */
    /* 0d:79e9 */     gb_add16(ctx, ctx->bc);
    /* RST $30 */
    /* 0d:79ea */     gb_push16(ctx, 0x79eb);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79eb:
    /* LD BC,$837d */
    /* 0d:79eb */     ctx->bc = 0x837d;
    /* ADD A,E */
    /* 0d:79ee */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0d:79ef */     gb_push16(ctx, 0x79f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f0:
    /* RST $38 */
    /* 0d:79f0 */     gb_push16(ctx, 0x79f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f1:
    /* RST $38 */
    /* 0d:79f1 */     gb_push16(ctx, 0x79f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f2:
    /* RET NZ */
    /* 0d:79f2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79f3:
    /* ADD A,B */
    /* 0d:79f3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:79f4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:79f5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 0d:79f6 */     gb_xor8(ctx, ctx->a);
    /* SUB B */
    /* 0d:79f7 */     gb_sub8(ctx, ctx->b);
    /* XOR A */
    /* 0d:79f8 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:79f9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:79fa */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:79fb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 0d:79fc */     gb_cp8(ctx, ctx->h);
    /* JP $ffc1 */
    /* 0d:79fd */     gb_tick(ctx, 16);
    ctx->pc = 0xffc1; return;
}

/* Function at 0d:7c8e */
void func_0d_7c8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c50: goto loc_7c50;
        case 0x7c52: goto loc_7c52;
        case 0x7c54: goto loc_7c54;
        case 0x7c57: goto loc_7c57;
        case 0x7c59: goto loc_7c59;
        case 0x7c5a: goto loc_7c5a;
        case 0x7c5e: goto loc_7c5e;
        case 0x7c60: goto loc_7c60;
        case 0x7c61: goto loc_7c61;
        case 0x7c62: goto loc_7c62;
        case 0x7c63: goto loc_7c63;
        case 0x7c64: goto loc_7c64;
        case 0x7c66: goto loc_7c66;
        case 0x7c6a: goto loc_7c6a;
        case 0x7c6b: goto loc_7c6b;
        case 0x7c6c: goto loc_7c6c;
        case 0x7c6d: goto loc_7c6d;
        case 0x7c6e: goto loc_7c6e;
        case 0x7c6f: goto loc_7c6f;
        case 0x7c70: goto loc_7c70;
        case 0x7c71: goto loc_7c71;
        case 0x7c72: goto loc_7c72;
        case 0x7c77: goto loc_7c77;
        case 0x7c7c: goto loc_7c7c;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c7e: goto loc_7c7e;
        case 0x7c7f: goto loc_7c7f;
        case 0x7c80: goto loc_7c80;
        case 0x7c85: goto loc_7c85;
        case 0x7c8e: goto loc_7c8e;
        case 0x7c90: goto loc_7c90;
        case 0x7c94: goto loc_7c94;
        case 0x7cee: goto loc_7cee;
        case 0x7cef: goto loc_7cef;
        default: break;
    }

loc_7c50:
    /* LD A,A */
    /* 0d:7c50 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:7c51 */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c52:
    /* CCF */
    /* 0d:7c52 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:7c53 */     gb_push16(ctx, 0x7c54);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c54:
    /* LD E,A */
    /* 0d:7c54 */     ctx->e = ctx->a;
    /* CP A */
    /* 0d:7c55 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7c56 */     gb_push16(ctx, 0x7c57);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c57:
    /* SBC A,A */
    /* 0d:7c57 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7c58 */     gb_push16(ctx, 0x7c59);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c59:
    /* SBC A,A */
    /* 0d:7c59 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x7c5a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7c5a:
    /* LD E,A */
    /* 0d:7c5a */     ctx->e = ctx->a;
    /* CP A */
    /* 0d:7c5b */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:7c5c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:7c5d */     gb_push16(ctx, 0x7c5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c5e:
    /* LD A,A */
    /* 0d:7c5e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:7c5f */     gb_push16(ctx, 0x7c60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c60:
    /* RST $38 */
    /* 0d:7c60 */     gb_push16(ctx, 0x7c61);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c61:
    /* RST $38 */
    /* 0d:7c61 */     gb_push16(ctx, 0x7c62);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c62:
    /* RET NZ */
    /* 0d:7c62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c63;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c63:
    /* RET NZ */
    /* 0d:7c63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c64;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c64:
    /* CP B */
    /* 0d:7c64 */     gb_cp8(ctx, ctx->b);
    /* RST $00 */
    /* 0d:7c65 */     gb_push16(ctx, 0x7c66);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c66:
    /* OR E */
    /* 0d:7c66 */     gb_or8(ctx, ctx->e);
    /* CALL Z,$d8a7 */
    /* 0d:7c67 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7c6a);
        ctx->pc = 0xd8a7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c6a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c6a:
    /* RET NZ */
    /* 0d:7c6a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c6b:
    /* RST $38 */
    /* 0d:7c6b */     gb_push16(ctx, 0x7c6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6c:
    /* RST $38 */
    /* 0d:7c6c */     gb_push16(ctx, 0x7c6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6d:
    /* RST $38 */
    /* 0d:7c6d */     gb_push16(ctx, 0x7c6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6e:
    /* RST $38 */
    /* 0d:7c6e */     gb_push16(ctx, 0x7c6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c6f:
    /* RST $38 */
    /* 0d:7c6f */     gb_push16(ctx, 0x7c70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c70:
    /* RST $38 */
    /* 0d:7c70 */     gb_push16(ctx, 0x7c71);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c71:
    /* RST $38 */
    /* 0d:7c71 */     gb_push16(ctx, 0x7c72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c72:
    /* RLCA */
    /* 0d:7c72 */     gb_rlca(ctx);
    /* INC BC */
    /* 0d:7c73 */     ctx->bc++;
    /* CALL $9d33 */
    /* 0d:7c74 */     gb_push16(ctx, 0x7c77);
    ctx->pc = 0x9d33;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7c77:
    /* LD H,E */
    /* 0d:7c77 */     ctx->h = ctx->e;
    /* CP L */
    /* 0d:7c78 */     gb_cp8(ctx, ctx->l);
    /* LD B,E */
    /* 0d:7c79 */     ctx->b = ctx->e;
    /* INC BC */
    /* 0d:7c7a */     ctx->bc++;
    /* RST $38 */
    /* 0d:7c7b */     gb_push16(ctx, 0x7c7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7c:
    /* RST $38 */
    /* 0d:7c7c */     gb_push16(ctx, 0x7c7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7d:
    /* RST $38 */
    /* 0d:7c7d */     gb_push16(ctx, 0x7c7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7e:
    /* RST $38 */
    /* 0d:7c7e */     gb_push16(ctx, 0x7c7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7f:
    /* RST $38 */
    /* 0d:7c7f */     gb_push16(ctx, 0x7c80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c80:
    /* NOP */
    /* 0d:7c80 */     /* NOP */
    /* NOP */
    /* 0d:7c81 */     /* NOP */
    /* NOP */
    /* 0d:7c82 */     /* NOP */
    /* NOP */
    /* 0d:7c83 */     /* NOP */
    /* NOP */
    /* 0d:7c84 */     /* NOP */
    ctx->pc = 0x7c85;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c85:
    /* LD BC,$0700 */
    /* 0d:7c85 */     ctx->bc = 0x0700;
    /* INC BC */
    /* 0d:7c88 */     ctx->bc++;
    /* INC C */
    /* 0d:7c89 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:7c8a */     /* NOP */
    /* CCF */
    /* 0d:7c8b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 96 */
    /* 0d:7c8c */     gb_tick(ctx, 12);
    ctx->pc = 0x7cee; return;
loc_7c8e:
    /* JR NC,-64 */
    /* 0d:7c8e */     if (!ctx->f_c) {
        ctx->pc = 0x7c50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c90;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c90:
    /* NOP */
    /* 0d:7c90 */     /* NOP */
    /* INC A */
    /* 0d:7c91 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR NZ,-58 */
    /* 0d:7c92 */     if (!ctx->f_z) {
        ctx->pc = 0x7c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c94;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c94:
    /* LD C,B */
    /* 0d:7c94 */     ctx->c = ctx->b;
    /* ADD A,(HL) */
    /* 0d:7c95 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($30f6),SP */
    /* 0d:7c96 */     gb_write16(ctx, 0x30f6, ctx->sp);
    /* LD C,$3c */
    /* 0d:7c99 */     ctx->c = 0x3c;
    /* JP $334c */
    /* 0d:7c9b */     gb_tick(ctx, 16);
    ctx->pc = 0x334c; return;
loc_7cee:
    /* RST $38 */
    /* 0d:7cee */     gb_push16(ctx, 0x7cef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cef:
    goto loc_7cef; /* fallthrough */
}

/* Function at 0d:7cdc */
void func_0d_7cdc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cdc: goto loc_7cdc;
        case 0x7ce1: goto loc_7ce1;
        case 0x7ce4: goto loc_7ce4;
        default: break;
    }

loc_7cdc:
    /* LD B,$03 */
    /* 0d:7cdc */     ctx->b = 0x03;
    /* SWAP r */
    /* 0d:7cde */     ctx->c = gb_swap(ctx, ctx->c);
    /* RST $38 */
    /* 0d:7ce0 */     gb_push16(ctx, 0x7ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce1:
    /* LDH A,($FF00+$ff) */
    /* 0d:7ce1 */     ctx->a = gb_read8(ctx, 0xffff);
    /* RET NZ */
    /* 0d:7ce3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ce4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ce4:
    /* CP A */
    /* 0d:7ce4 */     gb_cp8(ctx, ctx->a);
    /* RETI */
    /* 0d:7ce5 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7ce6 in bank 13 */
    return;
}

/* Function at 0d:7d54 */
void func_0d_7d54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d54: goto loc_7d54;
        case 0x7d57: goto loc_7d57;
        case 0x7d59: goto loc_7d59;
        case 0x7d5e: goto loc_7d5e;
        case 0x7d60: goto loc_7d60;
        case 0x7d64: goto loc_7d64;
        case 0x7d65: goto loc_7d65;
        case 0x7d66: goto loc_7d66;
        case 0x7d67: goto loc_7d67;
        case 0x7d68: goto loc_7d68;
        case 0x7d69: goto loc_7d69;
        case 0x7d6a: goto loc_7d6a;
        case 0x7d6b: goto loc_7d6b;
        case 0x7d6c: goto loc_7d6c;
        case 0x7d6d: goto loc_7d6d;
        case 0x7d6e: goto loc_7d6e;
        case 0x7d6f: goto loc_7d6f;
        case 0x7d70: goto loc_7d70;
        case 0x7d74: goto loc_7d74;
        case 0x7d75: goto loc_7d75;
        case 0x7d76: goto loc_7d76;
        case 0x7d77: goto loc_7d77;
        case 0x7d78: goto loc_7d78;
        case 0x7d79: goto loc_7d79;
        case 0x7d7a: goto loc_7d7a;
        case 0x7d7b: goto loc_7d7b;
        case 0x7d7c: goto loc_7d7c;
        case 0x7d7d: goto loc_7d7d;
        case 0x7d7e: goto loc_7d7e;
        case 0x7d7f: goto loc_7d7f;
        case 0x7d80: goto loc_7d80;
        case 0x7d82: goto loc_7d82;
        default: break;
    }

loc_7d54:
    /* LD E,A */
    /* 0d:7d54 */     ctx->e = ctx->a;
    /* CP A */
    /* 0d:7d55 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7d56 */     gb_push16(ctx, 0x7d57);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d57:
    /* SBC A,A */
    /* 0d:7d57 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7d58 */     gb_push16(ctx, 0x7d59);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d59:
    /* SBC A,A */
    /* 0d:7d59 */     gb_sbc8(ctx, ctx->a);
    /* LD E,A */
    /* 0d:7d5a */     ctx->e = ctx->a;
    /* CP A */
    /* 0d:7d5b */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:7d5c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:7d5d */     gb_push16(ctx, 0x7d5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5e:
    /* LD A,A */
    /* 0d:7d5e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:7d5f */     gb_push16(ctx, 0x7d60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d60:
    /* LD DE,$22ff */
    /* 0d:7d60 */     ctx->de = 0x22ff;
    /* RST $38 */
    /* 0d:7d63 */     gb_push16(ctx, 0x7d64);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d64:
    /* RST $38 */
    /* 0d:7d64 */     gb_push16(ctx, 0x7d65);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d65:
    /* RST $38 */
    /* 0d:7d65 */     gb_push16(ctx, 0x7d66);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d66:
    /* RST $38 */
    /* 0d:7d66 */     gb_push16(ctx, 0x7d67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d67:
    /* RST $38 */
    /* 0d:7d67 */     gb_push16(ctx, 0x7d68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d68:
    /* RST $38 */
    /* 0d:7d68 */     gb_push16(ctx, 0x7d69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d69:
    /* RST $38 */
    /* 0d:7d69 */     gb_push16(ctx, 0x7d6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6a:
    /* RST $38 */
    /* 0d:7d6a */     gb_push16(ctx, 0x7d6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6b:
    /* RST $38 */
    /* 0d:7d6b */     gb_push16(ctx, 0x7d6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6c:
    /* RST $38 */
    /* 0d:7d6c */     gb_push16(ctx, 0x7d6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6d:
    /* RST $38 */
    /* 0d:7d6d */     gb_push16(ctx, 0x7d6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6e:
    /* RST $38 */
    /* 0d:7d6e */     gb_push16(ctx, 0x7d6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6f:
    /* RST $38 */
    /* 0d:7d6f */     gb_push16(ctx, 0x7d70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d70:
    /* LD DE,$22ff */
    /* 0d:7d70 */     ctx->de = 0x22ff;
    /* RST $38 */
    /* 0d:7d73 */     gb_push16(ctx, 0x7d74);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d74:
    /* RST $38 */
    /* 0d:7d74 */     gb_push16(ctx, 0x7d75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d75:
    /* RST $38 */
    /* 0d:7d75 */     gb_push16(ctx, 0x7d76);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d76:
    /* RST $38 */
    /* 0d:7d76 */     gb_push16(ctx, 0x7d77);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d77:
    /* RST $38 */
    /* 0d:7d77 */     gb_push16(ctx, 0x7d78);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d78:
    /* RST $38 */
    /* 0d:7d78 */     gb_push16(ctx, 0x7d79);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d79:
    /* RST $38 */
    /* 0d:7d79 */     gb_push16(ctx, 0x7d7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7a:
    /* RST $38 */
    /* 0d:7d7a */     gb_push16(ctx, 0x7d7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7b:
    /* RST $38 */
    /* 0d:7d7b */     gb_push16(ctx, 0x7d7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7c:
    /* RST $38 */
    /* 0d:7d7c */     gb_push16(ctx, 0x7d7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7d:
    /* RST $38 */
    /* 0d:7d7d */     gb_push16(ctx, 0x7d7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7e:
    /* RST $38 */
    /* 0d:7d7e */     gb_push16(ctx, 0x7d7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d7f:
    /* RST $38 */
    /* 0d:7d7f */     gb_push16(ctx, 0x7d80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d80:
    /* CCF */
    /* 0d:7d80 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 0d:7d81 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d82;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d82:
    /* INC A */
    /* 0d:7d82 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 0d:7d83 */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 0d:7e3f */
void func_0d_7e3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e3f: goto loc_7e3f;
        case 0x7e40: goto loc_7e40;
        case 0x7e41: goto loc_7e41;
        case 0x7e42: goto loc_7e42;
        case 0x7e50: goto loc_7e50;
        case 0x7e51: goto loc_7e51;
        case 0x7e52: goto loc_7e52;
        default: break;
    }

loc_7e3f:
    /* RST $38 */
    /* 0d:7e3f */     gb_push16(ctx, 0x7e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e40:
    /* RST $38 */
    /* 0d:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 0d:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* LD A,A */
    /* 0d:7e42 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0d:7e43 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 0d:7e44 */     gb_rra(ctx);
    /* ADD A,A */
    /* 0d:7e45 */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 0d:7e46 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 0d:7e47 */     gb_adc8(ctx, ctx->b);
    /* INC D */
    /* 0d:7e48 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DI */
    /* 0d:7e49 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),E */
    /* 0d:7e4a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB A */
    /* 0d:7e4b */     gb_sub8(ctx, ctx->a);
    /* LD (HL),A */
    /* 0d:7e4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB A */
    /* 0d:7e4d */     gb_sub8(ctx, ctx->a);
    /* RLA */
    /* 0d:7e4e */     gb_rla(ctx);
    /* RST $30 */
    /* 0d:7e4f */     gb_push16(ctx, 0x7e50);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e50:
    /* RST $38 */
    /* 0d:7e50 */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e51:
    /* RST $38 */
    /* 0d:7e51 */     gb_push16(ctx, 0x7e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e52:
    /* CP $01 */
    /* 0d:7e52 */     gb_cp8(ctx, 0x01);
    /* LD HL,SP+-31 */
    /* 0d:7e54 */     gb_ld_hl_sp_n(ctx, -31);
    /* LD E,$11 */
    /* 0d:7e56 */     ctx->e = 0x11;
    /* INC L */
    /* 0d:7e58 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SET n,(HL) */
    /* 0d:7e59 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* JP HL */
    /* 0d:7e5b */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:7e5c */
void func_0d_7e5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e5c: goto loc_7e5c;
        case 0x7e61: goto loc_7e61;
        case 0x7e62: goto loc_7e62;
        case 0x7e63: goto loc_7e63;
        case 0x7e6a: goto loc_7e6a;
        case 0x7e6b: goto loc_7e6b;
        case 0x7e6c: goto loc_7e6c;
        default: break;
    }

loc_7e5c:
    /* XOR $e9 */
    /* 0d:7e5c */     gb_xor8(ctx, 0xe9);
    /* ADD SP,-17 */
    /* 0d:7e5e */     gb_add_sp(ctx, -17);
    /* RST $38 */
    /* 0d:7e60 */     gb_push16(ctx, 0x7e61);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e61:
    /* RST $38 */
    /* 0d:7e61 */     gb_push16(ctx, 0x7e62);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e62:
    /* RST $38 */
    /* 0d:7e62 */     gb_push16(ctx, 0x7e63);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e63:
    /* INC E */
    /* 0d:7e63 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 0d:7e64 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 0d:7e65 */     ctx->ime_pending = 1;
    /* INC C */
    /* 0d:7e66 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 0d:7e67 */     ctx->ime_pending = 1;
    /* INC C */
    /* 0d:7e68 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:7e69 */     gb_push16(ctx, 0x7e6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6a:
    /* RST $38 */
    /* 0d:7e6a */     gb_push16(ctx, 0x7e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6b:
    /* RST $38 */
    /* 0d:7e6b */     gb_push16(ctx, 0x7e6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6c:
    /* CP L */
    /* 0d:7e6c */     gb_cp8(ctx, ctx->l);
    /* JP $bfc1 */
    /* 0d:7e6d */     gb_tick(ctx, 16);
    ctx->pc = 0xbfc1; return;
}

/* Function at 0d:7e72 */
void func_0d_7e72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e6f: goto loc_7e6f;
        case 0x7e71: goto loc_7e71;
        case 0x7e72: goto loc_7e72;
        case 0x7e73: goto loc_7e73;
        case 0x7e75: goto loc_7e75;
        case 0x7e76: goto loc_7e76;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ece: goto loc_7ece;
        case 0x7ed0: goto loc_7ed0;
        case 0x7ed2: goto loc_7ed2;
        case 0x7ed4: goto loc_7ed4;
        case 0x7ed6: goto loc_7ed6;
        case 0x7ed8: goto loc_7ed8;
        case 0x7eda: goto loc_7eda;
        case 0x7edc: goto loc_7edc;
        case 0x7ede: goto loc_7ede;
        case 0x7ee0: goto loc_7ee0;
        case 0x7ee2: goto loc_7ee2;
        case 0x7ee4: goto loc_7ee4;
        case 0x7ee6: goto loc_7ee6;
        case 0x7ee8: goto loc_7ee8;
        case 0x7eea: goto loc_7eea;
        case 0x7eec: goto loc_7eec;
        case 0x7eee: goto loc_7eee;
        case 0x7ef0: goto loc_7ef0;
        case 0x7ef2: goto loc_7ef2;
        case 0x7ef4: goto loc_7ef4;
        case 0x7ef6: goto loc_7ef6;
        case 0x7ef8: goto loc_7ef8;
        case 0x7efa: goto loc_7efa;
        case 0x7efc: goto loc_7efc;
        case 0x7efe: goto loc_7efe;
        case 0x7f00: goto loc_7f00;
        case 0x7f02: goto loc_7f02;
        case 0x7f04: goto loc_7f04;
        case 0x7f08: goto loc_7f08;
        case 0x7f09: goto loc_7f09;
        case 0x7f0b: goto loc_7f0b;
        case 0x7f12: goto loc_7f12;
        case 0x7f14: goto loc_7f14;
        case 0x7f16: goto loc_7f16;
        default: break;
    }

loc_7e6f:
    /* CP A */
    /* 0d:7e6f */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7e70 */     gb_push16(ctx, 0x7e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e71:
    /* RST $38 */
    /* 0d:7e71 */     gb_push16(ctx, 0x7e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e72:
    /* RST $30 */
    /* 0d:7e72 */     gb_push16(ctx, 0x7e73);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e73:
    /* JR C,88 */
    /* 0d:7e73 */     if (ctx->f_c) {
        ctx->pc = 0x7ecd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e75:
    /* RST $30 */
    /* 0d:7e75 */     gb_push16(ctx, 0x7e76);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e76:
    /* JR -9 */
    /* 0d:7e76 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e6f; return;
loc_7ecd:
    /* RST $38 */
    /* 0d:7ecd */     gb_push16(ctx, 0x7ece);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ece:
    /* NOP */
    /* 0d:7ece */     /* NOP */
    /* RST $38 */
    /* 0d:7ecf */     gb_push16(ctx, 0x7ed0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed0:
    /* NOP */
    /* 0d:7ed0 */     /* NOP */
    /* RST $38 */
    /* 0d:7ed1 */     gb_push16(ctx, 0x7ed2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed2:
    /* NOP */
    /* 0d:7ed2 */     /* NOP */
    /* RST $38 */
    /* 0d:7ed3 */     gb_push16(ctx, 0x7ed4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed4:
    /* NOP */
    /* 0d:7ed4 */     /* NOP */
    /* RST $38 */
    /* 0d:7ed5 */     gb_push16(ctx, 0x7ed6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed6:
    /* NOP */
    /* 0d:7ed6 */     /* NOP */
    /* RST $38 */
    /* 0d:7ed7 */     gb_push16(ctx, 0x7ed8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed8:
    /* NOP */
    /* 0d:7ed8 */     /* NOP */
    /* RST $38 */
    /* 0d:7ed9 */     gb_push16(ctx, 0x7eda);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eda:
    /* NOP */
    /* 0d:7eda */     /* NOP */
    /* RST $38 */
    /* 0d:7edb */     gb_push16(ctx, 0x7edc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7edc:
    /* NOP */
    /* 0d:7edc */     /* NOP */
    /* RST $38 */
    /* 0d:7edd */     gb_push16(ctx, 0x7ede);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ede:
    /* NOP */
    /* 0d:7ede */     /* NOP */
    /* RST $38 */
    /* 0d:7edf */     gb_push16(ctx, 0x7ee0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee0:
    /* NOP */
    /* 0d:7ee0 */     /* NOP */
    /* RST $38 */
    /* 0d:7ee1 */     gb_push16(ctx, 0x7ee2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee2:
    /* NOP */
    /* 0d:7ee2 */     /* NOP */
    /* RST $38 */
    /* 0d:7ee3 */     gb_push16(ctx, 0x7ee4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee4:
    /* NOP */
    /* 0d:7ee4 */     /* NOP */
    /* RST $38 */
    /* 0d:7ee5 */     gb_push16(ctx, 0x7ee6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee6:
    /* NOP */
    /* 0d:7ee6 */     /* NOP */
    /* RST $38 */
    /* 0d:7ee7 */     gb_push16(ctx, 0x7ee8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee8:
    /* NOP */
    /* 0d:7ee8 */     /* NOP */
    /* RST $38 */
    /* 0d:7ee9 */     gb_push16(ctx, 0x7eea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eea:
    /* NOP */
    /* 0d:7eea */     /* NOP */
    /* RST $38 */
    /* 0d:7eeb */     gb_push16(ctx, 0x7eec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eec:
    /* NOP */
    /* 0d:7eec */     /* NOP */
    /* RST $38 */
    /* 0d:7eed */     gb_push16(ctx, 0x7eee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eee:
    /* NOP */
    /* 0d:7eee */     /* NOP */
    /* RST $38 */
    /* 0d:7eef */     gb_push16(ctx, 0x7ef0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef0:
    /* NOP */
    /* 0d:7ef0 */     /* NOP */
    /* RST $38 */
    /* 0d:7ef1 */     gb_push16(ctx, 0x7ef2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef2:
    /* NOP */
    /* 0d:7ef2 */     /* NOP */
    /* RST $38 */
    /* 0d:7ef3 */     gb_push16(ctx, 0x7ef4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef4:
    /* NOP */
    /* 0d:7ef4 */     /* NOP */
    /* RST $38 */
    /* 0d:7ef5 */     gb_push16(ctx, 0x7ef6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef6:
    /* NOP */
    /* 0d:7ef6 */     /* NOP */
    /* RST $38 */
    /* 0d:7ef7 */     gb_push16(ctx, 0x7ef8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef8:
    /* NOP */
    /* 0d:7ef8 */     /* NOP */
    /* RST $38 */
    /* 0d:7ef9 */     gb_push16(ctx, 0x7efa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efa:
    /* NOP */
    /* 0d:7efa */     /* NOP */
    /* RST $38 */
    /* 0d:7efb */     gb_push16(ctx, 0x7efc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efc:
    /* NOP */
    /* 0d:7efc */     /* NOP */
    /* RST $38 */
    /* 0d:7efd */     gb_push16(ctx, 0x7efe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efe:
    /* NOP */
    /* 0d:7efe */     /* NOP */
    /* RST $38 */
    /* 0d:7eff */     gb_push16(ctx, 0x7f00);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f00:
    /* RRCA */
    /* 0d:7f00 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:7f01 */     gb_push16(ctx, 0x7f02);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f02:
    /* ADD A,B */
    /* 0d:7f02 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:7f03 */     gb_push16(ctx, 0x7f04);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f04:
    /* LDH ($FF00+$ff),A */
    /* 0d:7f04 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD A,A */
    /* 0d:7f06 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:7f07 */     gb_push16(ctx, 0x7f08);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f08:
    /* RST $18 */
    /* 0d:7f08 */     gb_push16(ctx, 0x7f09);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f09:
    /* CCF */
    /* 0d:7f09 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:7f0a */     gb_push16(ctx, 0x7f0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0b:
    /* NOP */
    /* 0d:7f0b */     /* NOP */
    /* POP HL */
    /* 0d:7f0c */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 0d:7f0d */     /* NOP */
    /* ADD A,B */
    /* 0d:7f0e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:7f0f */     /* NOP */
    /* POP HL */
    /* 0d:7f10 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0d:7f11 */     gb_push16(ctx, 0x7f12);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f12:
    /* INC BC */
    /* 0d:7f12 */     ctx->bc++;
    /* RST $38 */
    /* 0d:7f13 */     gb_push16(ctx, 0x7f14);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f14:
    /* RRCA */
    /* 0d:7f14 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:7f15 */     gb_push16(ctx, 0x7f16);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f16:
    goto loc_7f16; /* fallthrough */
}

/* Function at 0d:7f77 */
void func_0d_7f77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e3f: goto loc_7e3f;
        case 0x7e40: goto loc_7e40;
        case 0x7e41: goto loc_7e41;
        case 0x7e42: goto loc_7e42;
        case 0x7e50: goto loc_7e50;
        case 0x7e51: goto loc_7e51;
        case 0x7e52: goto loc_7e52;
        case 0x7f77: goto loc_7f77;
        case 0x7f7d: goto loc_7f7d;
        case 0x7f7e: goto loc_7f7e;
        case 0x7f7f: goto loc_7f7f;
        case 0x7f80: goto loc_7f80;
        case 0x7f81: goto loc_7f81;
        default: break;
    }

loc_7e3f:
    /* RST $38 */
    /* 0d:7e3f */     gb_push16(ctx, 0x7e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e40:
    /* RST $38 */
    /* 0d:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 0d:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* LD A,A */
    /* 0d:7e42 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0d:7e43 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 0d:7e44 */     gb_rra(ctx);
    /* ADD A,A */
    /* 0d:7e45 */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 0d:7e46 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 0d:7e47 */     gb_adc8(ctx, ctx->b);
    /* INC D */
    /* 0d:7e48 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DI */
    /* 0d:7e49 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),E */
    /* 0d:7e4a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB A */
    /* 0d:7e4b */     gb_sub8(ctx, ctx->a);
    /* LD (HL),A */
    /* 0d:7e4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB A */
    /* 0d:7e4d */     gb_sub8(ctx, ctx->a);
    /* RLA */
    /* 0d:7e4e */     gb_rla(ctx);
    /* RST $30 */
    /* 0d:7e4f */     gb_push16(ctx, 0x7e50);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e50:
    /* RST $38 */
    /* 0d:7e50 */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e51:
    /* RST $38 */
    /* 0d:7e51 */     gb_push16(ctx, 0x7e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e52:
    /* CP $01 */
    /* 0d:7e52 */     gb_cp8(ctx, 0x01);
    /* LD HL,SP+-31 */
    /* 0d:7e54 */     gb_ld_hl_sp_n(ctx, -31);
    /* LD E,$11 */
    /* 0d:7e56 */     ctx->e = 0x11;
    /* INC L */
    /* 0d:7e58 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SET n,(HL) */
    /* 0d:7e59 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* JP HL */
    /* 0d:7e5b */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7f77:
    /* INC E */
    /* 0d:7f77 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 0d:7f78 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 0d:7f79 */     ctx->ime_pending = 1;
    /* INC C */
    /* 0d:7f7a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 0d:7f7b */     ctx->ime_pending = 1;
    /* JR -1 */
    /* 0d:7f7c */     gb_tick(ctx, 12);
    ctx->pc = 0x7f7d; return;
loc_7f7d:
    /* RST $38 */
    /* 0d:7f7d */     gb_push16(ctx, 0x7f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f7e:
    /* RST $38 */
    /* 0d:7f7e */     gb_push16(ctx, 0x7f7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f7f:
    /* RST $38 */
    /* 0d:7f7f */     gb_push16(ctx, 0x7f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f80:
    /* RST $38 */
    /* 0d:7f80 */     gb_push16(ctx, 0x7f81);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f81:
    /* NOP */
    /* 0d:7f81 */     /* NOP */
    /* JP $7e3f */
    /* 0d:7f82 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e3f; return;
}

/* Function at 0dbf */
void func_0dbf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dbf: goto loc_0dbf;
        case 0x0dc2: goto loc_0dc2;
        case 0x0dc9: goto loc_0dc9;
        case 0x0dca: goto loc_0dca;
        case 0x0dcd: goto loc_0dcd;
        case 0x0dcf: goto loc_0dcf;
        case 0x0dd6: goto loc_0dd6;
        case 0x0dd7: goto loc_0dd7;
        case 0x0de7: goto loc_0de7;
        case 0x0ded: goto loc_0ded;
        case 0x0df6: goto loc_0df6;
        case 0x0df9: goto loc_0df9;
        case 0x0dfa: goto loc_0dfa;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dbf:
    /* INC HL */
    /* 0dbf */     ctx->hl++;
    /* JR NZ,8 */
    /* 0dc0 */     if (!ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdc2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0dc2:
    /* LD A,($d8c9) */
    /* 0dc2 */     ctx->a = gb_read8(ctx, 0xd8c9);
    /* AND $20 */
    /* 0dc5 */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 0dc7 */     if (ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdc9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dc9:
    /* INC E */
    /* 0dc9 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0xdca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0dca:
    /* LD A,E */
    /* 0dca */     ctx->a = ctx->e;
    /* CP $21 */
    /* 0dcb */     gb_cp8(ctx, 0x21);
    ctx->pc = 0xdcd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0dcd:
    /* JR NZ,8 */
    /* 0dcd */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0dcf:
    /* LD A,($d8fd) */
    /* 0dcf */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $20 */
    /* 0dd2 */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 0dd4 */     if (ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dd6:
    /* INC E */
    /* 0dd6 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0xdd7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0dd7:
    /* LD D,$00 */
    /* 0dd7 */     ctx->d = 0x00;
    /* SLA r */
    /* 0dd9 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 0ddb */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 0ddd */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 0ddf */     ctx->d = gb_rl(ctx, ctx->d);
    /* LDH A,($FF00+$f7) */
    /* 0de1 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 0de3 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 0de5 */     if (!ctx->f_z) {
        ctx->pc = 0xded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xde7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_0de7:
    /* LD A,$01 */
    /* 0de7 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0de9 */     gb_write8(ctx, 0xff91, ctx->a);
    /* JR 64 */
    /* 0deb */     gb_tick(ctx, 12);
    ctx->pc = 0x0e2d; return;
loc_0ded:
    /* LD HL,$73fb */
    /* 0ded */     ctx->hl = 0x73fb;
    /* LD A,($dba5) */
    /* 0df0 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 0df3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 0df4 */     if (ctx->f_z) {
        ctx->pc = 0xdf9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdf6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0df6:
    /* LD HL,$7643 */
    /* 0df6 */     ctx->hl = 0x7643;
    ctx->pc = 0xdf9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0df9:
    /* ADD HL,DE */
    /* 0df9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0xdfa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0dfa:
    /* LD D,$00 */
    /* 0dfa */     ctx->d = 0x00;
    /* LD BC,$c193 */
    /* 0dfc */     ctx->bc = 0xc193;
    ctx->pc = 0xdff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0dee */
void func_0dee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dee: goto loc_0dee;
        case 0x0df6: goto loc_0df6;
        case 0x0df9: goto loc_0df9;
        case 0x0dfa: goto loc_0dfa;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dee:
    /* EI */
    /* 0dee */     ctx->ime_pending = 1;
    /* LD (HL),E */
    /* 0def */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,($dba5) */
    /* 0df0 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 0df3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 0df4 */     if (ctx->f_z) {
        ctx->pc = 0xdf9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdf6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0df6:
    /* LD HL,$7643 */
    /* 0df6 */     ctx->hl = 0x7643;
    ctx->pc = 0xdf9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0df9:
    /* ADD HL,DE */
    /* 0df9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0xdfa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0dfa:
    /* LD D,$00 */
    /* 0dfa */     ctx->d = 0x00;
    /* LD BC,$c193 */
    /* 0dfc */     ctx->bc = 0xc193;
    ctx->pc = 0xdff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0dfe */
void func_0dfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dfe: goto loc_0dfe;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dfe:
    /* POP BC */
    /* 0dfe */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0xdff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0e08 */
void func_0e08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e08: goto loc_0e08;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_0e09; /* fallthrough */
loc_0e08:
    /* INC E */
    /* 0e08 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0xe09;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0e11 */
void func_0e11(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e11: goto loc_0e11;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e11:
    /* DEC C */
    /* 0e11 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* POP BC */
    /* 0e12 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0e1c */
void func_0e1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1c: goto loc_0e1c;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_0e1d; /* fallthrough */
loc_0e1c:
    /* RST $10 */
    /* 0e1c */     gb_push16(ctx, 0xe1d);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0e20 */
void func_0e20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0dff: goto loc_0dff;
        case 0x0e00: goto loc_0e00;
        case 0x0e04: goto loc_0e04;
        case 0x0e07: goto loc_0e07;
        case 0x0e09: goto loc_0e09;
        case 0x0e0f: goto loc_0e0f;
        case 0x0e1a: goto loc_0e1a;
        case 0x0e1d: goto loc_0e1d;
        case 0x0e20: goto loc_0e20;
        case 0x0e21: goto loc_0e21;
        case 0x0e25: goto loc_0e25;
        case 0x0e28: goto loc_0e28;
        case 0x0e29: goto loc_0e29;
        case 0x0e2d: goto loc_0e2d;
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
loc_0dff:
    /* LD E,(HL) */
    /* 0dff */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xe00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e00:
    /* LD A,(BC) */
    /* 0e00 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP E */
    /* 0e01 */     gb_cp8(ctx, ctx->e);
    /* JR Z,33 */
    /* 0e02 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe04;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e04:
    /* LD A,E */
    /* 0e04 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0e05 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xe07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e07:
    /* JR Z,28 */
    /* 0e07 */     if (ctx->f_z) {
        ctx->pc = 0xe25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e09:
    /* LD (BC),A */
    /* 0e09 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0e0a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 0e0c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 0e0d */     if (ctx->f_z) {
        ctx->pc = 0xe1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xe0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e0f:
    /* LD A,D */
    /* 0e0f */     ctx->a = ctx->d;
    /* LD ($c10d),A */
    /* 0e10 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$01 */
    /* 0e13 */     ctx->a = 0x01;
    /* LD ($c10e),A */
    /* 0e15 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* JR 11 */
    /* 0e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e25; return;
loc_0e1a:
    /* INC A */
    /* 0e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0e1b */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0xe1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e1d:
    /* LD A,D */
    /* 0e1d */     ctx->a = ctx->d;
    /* LD ($c197),A */
    /* 0e1e */     gb_write8(ctx, 0xc197, ctx->a);
    ctx->pc = 0xe21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_0e21; /* fallthrough */
loc_0e20:
    /* POP BC */
    /* 0e20 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0xe21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0e21:
    /* LD A,$01 */
    /* 0e21 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 0e23 */     gb_write8(ctx, 0xff91, ctx->a);
    ctx->pc = 0xe25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e25:
    /* INC HL */
    /* 0e25 */     ctx->hl++;
    /* INC BC */
    /* 0e26 */     ctx->bc++;
    /* INC D */
    /* 0e27 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xe28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e28:
    /* LD A,D */
    /* 0e28 */     ctx->a = ctx->d;
    ctx->pc = 0xe29;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0e29:
    /* CP $04 */
    /* 0e29 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-46 */
    /* 0e2b */     if (!ctx->f_z) {
        ctx->pc = 0xdff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e2d:
    /* JP $0818 */
    /* 0e2d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 0e30 */
void func_0e30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0e30: goto loc_0e30;
        case 0x0e37: goto loc_0e37;
        case 0x0e3b: goto loc_0e3b;
        case 0x0e42: goto loc_0e42;
        case 0x0e49: goto loc_0e49;
        case 0x0e50: goto loc_0e50;
        case 0x0e54: goto loc_0e54;
        case 0x0e56: goto loc_0e56;
        case 0x0e5d: goto loc_0e5d;
        case 0x0e63: goto loc_0e63;
        case 0x0e69: goto loc_0e69;
        case 0x0e6f: goto loc_0e6f;
        case 0x0e81: goto loc_0e81;
        case 0x0e85: goto loc_0e85;
        default: break;
    }

loc_0e30:
    /* LD A,($db95) */
    /* 0e30 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 0e33 */     gb_cp8(ctx, 0x07);
    /* JR C,74 */
    /* 0e35 */     if (ctx->f_c) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xe37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e37:
    /* CP $0b */
    /* 0e37 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,7 */
    /* 0e39 */     if (!ctx->f_z) {
        ctx->pc = 0xe42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe3b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0e3b:
    /* LD A,($db96) */
    /* 0e3b */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 0e3e */     gb_cp8(ctx, 0x07);
    /* JR NZ,63 */
    /* 0e40 */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe42;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e42:
    /* LD A,($c16b) */
    /* 0e42 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 0e45 */     gb_cp8(ctx, 0x04);
    /* JR NZ,56 */
    /* 0e47 */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe49;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e49:
    /* LD A,($c19f) */
    /* 0e49 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c167 */
    /* 0e4c */     ctx->hl = 0xc167;
    /* OR (HL) */
    /* 0e4f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0xe50;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_0e50:
    /* LD HL,$c124 */
    /* 0e50 */     ctx->hl = 0xc124;
    /* OR (HL) */
    /* 0e53 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0xe54;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e54:
    /* JR NZ,43 */
    /* 0e54 */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe56;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0e56:
    /* LD A,($db95) */
    /* 0e56 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0c */
    /* 0e59 */     gb_cp8(ctx, 0x0c);
    /* JR NC,36 */
    /* 0e5b */     if (!ctx->f_c) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xe5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0e5d:
    /* LDH A,($FF00+$cb) */
    /* 0e5d */     ctx->a = gb_read8(ctx, 0xffcb);
    /* CP $f0 */
    /* 0e5f */     gb_cp8(ctx, 0xf0);
    /* JR NZ,30 */
    /* 0e61 */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe63;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0e63:
    /* LD A,($d474) */
    /* 0e63 */     ctx->a = gb_read8(ctx, 0xd474);
    /* AND A */
    /* 0e66 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 0e67 */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe69;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0e69:
    /* LD A,($d464) */
    /* 0e69 */     ctx->a = gb_read8(ctx, 0xd464);
    /* AND A */
    /* 0e6c */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 0e6d */     if (!ctx->f_z) {
        ctx->pc = 0xe81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xe6f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0e6f:
    /* XOR A */
    /* 0e6f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 0e70 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 0e73 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c19f),A */
    /* 0e76 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD ($db96),A */
    /* 0e79 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$06 */
    /* 0e7c */     ctx->a = 0x06;
    /* LD ($db95),A */
    /* 0e7e */     gb_write8(ctx, 0xdb95, ctx->a);
    ctx->pc = 0xe81;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0e81:
    /* LD A,($db95) */
    /* 0e81 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* RST $00 */
    /* 0e84 */     gb_push16(ctx, 0xe85);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_0e85:
    goto loc_0e85; /* fallthrough */
}

/* Function at 0e5e */
void func_0e5e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0e5e: goto loc_0e5e;
        case 0x0e64: goto loc_0e64;
        case 0x0e68: goto loc_0e68;
        default: break;
    }

loc_0e5e:
    /* SET n,(HL) */
    /* 0e5e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LDH A,($FF00+$20) */
    /* 0e60 */     ctx->a = gb_read8(ctx, 0xff20);
    /* LD E,$fa */
    /* 0e62 */     ctx->e = 0xfa;
    ctx->pc = 0xe64;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_0e64:
    /* LD (HL),H */
    /* 0e64 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CALL NC,$20a7 */
    /* 0e65 */     if (!ctx->f_c) {
        gb_push16(ctx, 0xe68);
        ctx->pc = 0x20a7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xe68;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0e68:
    /* JR -6 */
    /* 0e68 */     gb_tick(ctx, 12);
    ctx->pc = 0x0e64; return;
}

/* Function at 0e92 */
void func_0e92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0e92: goto loc_0e92;
        default: break;
    }

loc_0e92:
    /* LD C,$cd */
    /* 0e92 */     ctx->c = 0xcd;
    /* LD C,$c1 */
    /* 0e94 */     ctx->c = 0xc1;
    /* LD C,$c7 */
    /* 0e96 */     ctx->c = 0xc7;
    /* LD C,$bb */
    /* 0e98 */     ctx->c = 0xbb;
    /* LD C,$16 */
    /* 0e9a */     ctx->c = 0x16;
    /* RRCA */
    /* 0e9c */     gb_rrca(ctx);
    /* ADD HL,HL */
    /* 0e9d */     gb_add16(ctx, ctx->hl);
    /* RRCA */
    /* 0e9e */     gb_rrca(ctx);
    /* LD SP,$3c0f */
    /* 0e9f */     ctx->sp = 0x3c0f;
    /* RRCA */
    /* 0ea2 */     gb_rrca(ctx);
    /* INC A */
    /* 0ea3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0ea4 */     gb_rrca(ctx);
    /* INC A */
    /* 0ea5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0ea6 */     gb_rrca(ctx);
    /* INC A */
    /* 0ea7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0ea8 */     gb_rrca(ctx);
    /* INC A */
    /* 0ea9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eaa */     gb_rrca(ctx);
    /* INC A */
    /* 0eab */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eac */     gb_rrca(ctx);
    /* INC A */
    /* 0ead */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eae */     gb_rrca(ctx);
    /* INC A */
    /* 0eaf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eb0 */     gb_rrca(ctx);
    /* INC A */
    /* 0eb1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eb2 */     gb_rrca(ctx);
    /* INC A */
    /* 0eb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eb4 */     gb_rrca(ctx);
    /* INC A */
    /* 0eb5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eb6 */     gb_rrca(ctx);
    /* INC A */
    /* 0eb7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eb8 */     gb_rrca(ctx);
    /* INC A */
    /* 0eb9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRCA */
    /* 0eba */     gb_rrca(ctx);
    /* CALL $6bbb */
    /* 0ebb */     gb_push16(ctx, 0xebe);
    ctx->pc = 0x6bbb;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0xebe in bank 0 */
    return;
}

/* Function at 0e:40b8 */
void func_0e_40b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40b8: goto loc_40b8;
        case 0x40bc: goto loc_40bc;
        case 0x40cd: goto loc_40cd;
        case 0x40cf: goto loc_40cf;
        case 0x40f0: goto loc_40f0;
        case 0x40f6: goto loc_40f6;
        case 0x40fe: goto loc_40fe;
        case 0x4112: goto loc_4112;
        case 0x4114: goto loc_4114;
        case 0x4115: goto loc_4115;
        case 0x4117: goto loc_4117;
        case 0x413c: goto loc_413c;
        case 0x4174: goto loc_4174;
        case 0x4183: goto loc_4183;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x4193: goto loc_4193;
        case 0x419f: goto loc_419f;
        case 0x41a7: goto loc_41a7;
        case 0x41bf: goto loc_41bf;
        case 0x41c2: goto loc_41c2;
        case 0x41c6: goto loc_41c6;
        case 0x41c7: goto loc_41c7;
        case 0x41ce: goto loc_41ce;
        case 0x41cf: goto loc_41cf;
        case 0x41db: goto loc_41db;
        case 0x4206: goto loc_4206;
        case 0x4226: goto loc_4226;
        case 0x4229: goto loc_4229;
        case 0x422c: goto loc_422c;
        case 0x4237: goto loc_4237;
        case 0x423b: goto loc_423b;
        case 0x423d: goto loc_423d;
        case 0x423e: goto loc_423e;
        case 0x423f: goto loc_423f;
        case 0x4244: goto loc_4244;
        case 0x424e: goto loc_424e;
        case 0x4258: goto loc_4258;
        case 0x4277: goto loc_4277;
        case 0x4278: goto loc_4278;
        case 0x428b: goto loc_428b;
        case 0x428e: goto loc_428e;
        case 0x4290: goto loc_4290;
        case 0x4295: goto loc_4295;
        case 0x42af: goto loc_42af;
        case 0x42b5: goto loc_42b5;
        case 0x42b8: goto loc_42b8;
        case 0x42bb: goto loc_42bb;
        case 0x42d4: goto loc_42d4;
        case 0x42db: goto loc_42db;
        case 0x42e8: goto loc_42e8;
        case 0x4307: goto loc_4307;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x431a: goto loc_431a;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_40b8:
    /* LD ($3cf0),SP */
    /* 0e:40b8 */     gb_write16(ctx, 0x3cf0, ctx->sp);
    /* RET NZ */
    /* 0e:40bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40bc:
    /* LD A,(HL) */
    /* 0e:40bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR H */
    /* 0e:40bd */     gb_or8(ctx, ctx->h);
    /* CP $00 */
    /* 0e:40be */     gb_cp8(ctx, 0x00);
    /* LD (HL),B */
    /* 0e:40c0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0e:40c1 */     /* NOP */
    /* SBC A,B */
    /* 0e:40c2 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:40c3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,C */
    /* 0e:40c4 */     gb_adc8(ctx, ctx->c);
    /* LD (HL),B */
    /* 0e:40c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,A */
    /* 0e:40c6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:40c7 */     ctx->h = ctx->b;
    /* ADC A,A */
    /* 0e:40c8 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:40c9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,A */
    /* 0e:40ca */     ctx->c = ctx->a;
    /* JR NC,71 */
    /* 0e:40cb */     if (!ctx->f_c) {
        ctx->pc = 0x4114;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40cd;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_40cd:
    /* JR C,39 */
    /* 0e:40cd */     if (ctx->f_c) {
        ctx->pc = 0x40f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* JR 31 */
    /* 0e:40cf */     gb_tick(ctx, 12);
    ctx->pc = 0x40f0; return;
loc_40f0:
    /* CP $00 */
    /* 0e:40f0 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0e:40f2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0e:40f4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x40f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40f6:
    goto loc_40f6; /* fallthrough */
loc_40fe:
    /* CP $00 */
    /* 0e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 0e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 0e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 0e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 0e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 0e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_4112:
    /* LD E,A */
    /* 0e:4112 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:4113 */     if (!ctx->f_z) {
        ctx->pc = 0x4174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4115;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4115; /* fallthrough */
loc_4114:
    /* LD E,A */
    /* 0e:4114 */     ctx->e = ctx->a;
    ctx->pc = 0x4115;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4115:
    /* JR NZ,-25 */
    /* 0e:4115 */     if (!ctx->f_z) {
        ctx->pc = 0x40fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4117;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4117:
    /* JR -7 */
    /* 0e:4117 */     gb_tick(ctx, 12);
    ctx->pc = 0x4112; return;
loc_413c:
    /* LD A,A */
    /* 0e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 0e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 0e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 0e:4141 */     /* NOP */
    /* NOP */
    /* 0e:4142 */     /* NOP */
    /* NOP */
    /* 0e:4143 */     /* NOP */
    /* NOP */
    /* 0e:4144 */     /* NOP */
    /* NOP */
    /* 0e:4145 */     /* NOP */
    /* NOP */
    /* 0e:4146 */     /* NOP */
    /* NOP */
    /* 0e:4147 */     /* NOP */
    /* NOP */
    /* 0e:4148 */     /* NOP */
    /* NOP */
    /* 0e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 0e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 0e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 0e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 0e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 0e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_4174:
    /* CCF */
    /* 0e:4174 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC L */
    /* 0e:4175 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,A */
    /* 0e:4176 */     ctx->a = ctx->a;
    /* LD SP,$367f */
    /* 0e:4177 */     ctx->sp = 0x367f;
    /* LD A,A */
    /* 0e:417a */     ctx->a = ctx->a;
    /* LD C,L */
    /* 0e:417b */     ctx->c = ctx->l;
    /* CCF */
    /* 0e:417c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,SP */
    /* 0e:417d */     gb_add16(ctx, ctx->sp);
    /* RRCA */
    /* 0e:417e */     gb_rrca(ctx);
    /* LD C,$00 */
    /* 0e:417f */     ctx->c = 0x00;
    /* NOP */
    /* 0e:4181 */     /* NOP */
    /* JR C,0 */
    /* 0e:4182 */     if (ctx->f_c) {
        ctx->pc = 0x4184;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4184;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_4184; /* fallthrough */
loc_4183:
    /* NOP */
    /* 0e:4183 */     /* NOP */
    ctx->pc = 0x4184;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4184:
    /* LD A,H */
    /* 0e:4184 */     ctx->a = ctx->h;
    /* JR C,-4 */
    /* 0e:4185 */     if (ctx->f_c) {
        ctx->pc = 0x4183;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4187;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4187:
    /* LD (HL),B */
    /* 0e:4187 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $74 */
    /* 0e:4188 */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 0e:418a */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 0e:418c */     gb_cp8(ctx, 0x74);
    /* CP D */
    /* 0e:418e */     gb_cp8(ctx, ctx->d);
    /* LD L,H */
    /* 0e:418f */     ctx->l = ctx->h;
    /* LD D,A */
    /* 0e:4190 */     ctx->d = ctx->a;
    /* JR C,47 */
    /* 0e:4191 */     if (ctx->f_c) {
        ctx->pc = 0x41c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4193;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4193:
    /* LD (DE),A */
    /* 0e:4193 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 0e:4194 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0e:4195 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 0e:4196 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 0e:4197 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* HALT */
    /* 0e:4198 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4199;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4199;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC L */
    /* 0e:4199 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DI */
    /* 0e:419a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,A */
    /* 0e:419b */     ctx->l = ctx->a;
    /* LD HL,SP+71 */
    /* 0e:419c */     gb_ld_hl_sp_n(ctx, 71);
    /* RST $38 */
    /* 0e:419e */     gb_push16(ctx, 0x419f);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419f:
    /* NOP */
    /* 0e:419f */     /* NOP */
    /* INC E */
    /* 0e:41a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:41a1 */     /* NOP */
    /* LD A,$1c */
    /* 0e:41a2 */     ctx->a = 0x1c;
    /* LD A,(HL) */
    /* 0e:41a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR C,127 */
    /* 0e:41a5 */     if (ctx->f_c) {
        ctx->pc = 0x4226;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41a7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41a7:
    /* LD A,(HL-) */
    /* 0e:41a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41a7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:41a8 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 0e:41a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41a9 */     ctx->hl--;
    /* LD A,A */
    /* 0e:41aa */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 0e:41ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41ab */     ctx->hl--;
    /* LD E,L */
    /* 0e:41ac */     ctx->e = ctx->l;
    /* LD (HL),$2b */
    /* 0e:41ad */     gb_write8(ctx, ctx->hl, 0x2b);
    /* INC E */
    /* 0e:41af */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:41b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (DE),A */
    /* 0e:41b1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 0e:41b2 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0e:41b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC D */
    /* 0e:41b4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 0e:41b5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),$0d */
    /* 0e:41b6 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* LD (HL),E */
    /* 0e:41b8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CPL */
    /* 0e:41b9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,B */
    /* 0e:41ba */     ctx->a = ctx->b;
    /* SCF */
    /* 0e:41bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 0e:41bc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 0e:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x423e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_41bf:
    /* NOP */
    /* 0e:41bf */     /* NOP */
    /* NOP */
    /* 0e:41c0 */     /* NOP */
    /* NOP */
    /* 0e:41c1 */     /* NOP */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41c2:
    /* LD H,C */
    /* 0e:41c2 */     ctx->h = ctx->c;
    /* NOP */
    /* 0e:41c3 */     /* NOP */
    /* LD (HL),C */
    /* 0e:41c4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* JR NZ,63 */
    /* 0e:41c5 */     if (!ctx->f_z) {
        ctx->pc = 0x4206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_41c7; /* fallthrough */
loc_41c6:
    /* CCF */
    /* 0e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 0e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 0e:41c9 */     /* NOP */
    /* INC D */
    /* 0e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 0e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 0e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 0e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 0e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41d1 */     ctx->de--;
    /* INC D */
    /* 0e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 0e:41d5 */     /* NOP */
    /* CCF */
    /* 0e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 0e:41d9 */     if (!ctx->f_c) {
        ctx->pc = 0x41ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41db:
    /* LD B,C */
    /* 0e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 0e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
loc_4206:
    /* CP $15 */
    /* 0e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 0e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 0e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 0e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:420b */     ctx->bc++;
    /* CCF */
    /* 0e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_4226:
    /* JP Z,$8830 */
    /* 0e:4226 */     if (ctx->f_z) {
        ctx->pc = 0x8830;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4229;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4229:
    /* LD (HL),B */
    /* 0e:4229 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC A */
    /* 0e:422a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 0e:422b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_422c:
    /* XOR $1c */
    /* 0e:422c */     gb_xor8(ctx, 0x1c);
    /* POP BC */
    /* 0e:422e */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0e:422f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* PUSH DE */
    /* 0e:4230 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 0e:4231 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4231 */     ctx->hl++;
    /* LD A,(HL) */
    /* 0e:4232 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 0e:4233 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$0438 */
    /* 0e:4234 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4237);
        ctx->pc = 0x438;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4237;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4237:
    /* LD HL,SP+8 */
    /* 0e:4237 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$84) */
    /* 0e:4239 */     ctx->a = gb_read8(ctx, 0xff84);
    ctx->pc = 0x423b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_423b:
    /* LD A,B */
    /* 0e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 0e:423c */     if (!ctx->f_z) {
        gb_push16(ctx, 0x423f);
        ctx->pc = 0xfc38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x423f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_423f; /* fallthrough */
loc_423d:
    /* JR C,-4 */
    /* 0e:423d */     if (ctx->f_c) {
        ctx->pc = 0x423b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x423f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_423f; /* fallthrough */
loc_423e:
loc_423f:
    /* NOP */
    /* 0e:423f */     /* NOP */
    /* LD (HL),E */
    /* 0e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 0e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 0e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 0e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 0e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 0e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 0e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 0e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 0e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 0e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 0e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 0e:4256 */     if (!ctx->f_z) {
        ctx->pc = 0x4277;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4258;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4258:
    /* STOP */
    /* 0e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 0e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 0e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:425f */     /* NOP */
    /* XOR $00 */
    /* 0e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 0e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 0e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 0e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 0e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 0e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 0e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 0e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0e:4280 */     /* NOP */
    /* NOP */
    /* 0e:4281 */     /* NOP */
    /* NOP */
    /* 0e:4282 */     /* NOP */
    /* NOP */
    /* 0e:4283 */     /* NOP */
    /* NOP */
    /* 0e:4284 */     /* NOP */
    /* NOP */
    /* 0e:4285 */     /* NOP */
    /* NOP */
    /* 0e:4286 */     /* NOP */
    /* NOP */
    /* 0e:4287 */     /* NOP */
    /* NOP */
    /* 0e:4288 */     /* NOP */
    /* NOP */
    /* 0e:4289 */     /* NOP */
    /* RST $20 */
    /* 0e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 0e:428b */     /* NOP */
    /* JR C,7 */
    /* 0e:428c */     if (ctx->f_c) {
        ctx->pc = 0x4295;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x428e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_428e:
    /* JR NZ,31 */
    /* 0e:428e */     if (!ctx->f_z) {
        ctx->pc = 0x42af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4290;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4290:
    /* INC A */
    /* 0e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 0e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 0e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 0e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 0e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 0e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 0e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 0e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:429f */     /* NOP */
    /* NOP */
    /* 0e:42a0 */     /* NOP */
    /* NOP */
    /* 0e:42a1 */     /* NOP */
    /* NOP */
    /* 0e:42a2 */     /* NOP */
    /* NOP */
    /* 0e:42a3 */     /* NOP */
    /* NOP */
    /* 0e:42a4 */     /* NOP */
    /* NOP */
    /* 0e:42a5 */     /* NOP */
    /* NOP */
    /* 0e:42a6 */     /* NOP */
    /* NOP */
    /* 0e:42a7 */     /* NOP */
    /* NOP */
    /* 0e:42a8 */     /* NOP */
    /* NOP */
    /* 0e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 0e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 0e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 0e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 0e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_42b5; /* fallthrough */
loc_42af:
    /* LDH ($FF00+$0a),A */
    /* 0e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42b5:
    /* LD (HL),B */
    /* 0e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 0e:42b6 */     if (ctx->f_c) {
        ctx->pc = 0x4278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42b8:
    /* CALL C,$8238 */
    /* 0e:42b8 */     if (ctx->f_c) {
        gb_push16(ctx, 0x42bb);
        ctx->pc = 0x8238;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42bb:
    /* LD A,H */
    /* 0e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 0e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:42bf */     /* NOP */
    /* NOP */
    /* 0e:42c0 */     /* NOP */
    /* NOP */
    /* 0e:42c1 */     /* NOP */
    /* NOP */
    /* 0e:42c2 */     /* NOP */
    /* NOP */
    /* 0e:42c3 */     /* NOP */
    /* NOP */
    /* 0e:42c4 */     /* NOP */
    /* NOP */
    /* 0e:42c5 */     /* NOP */
    /* NOP */
    /* 0e:42c6 */     /* NOP */
    /* NOP */
    /* 0e:42c7 */     /* NOP */
    /* NOP */
    /* 0e:42c8 */     /* NOP */
    /* NOP */
    /* 0e:42c9 */     /* NOP */
    /* NOP */
    /* 0e:42ca */     /* NOP */
    /* NOP */
    /* 0e:42cb */     /* NOP */
    /* NOP */
    /* 0e:42cc */     /* NOP */
    /* NOP */
    /* 0e:42cd */     /* NOP */
    /* NOP */
    /* 0e:42ce */     /* NOP */
    /* NOP */
    /* 0e:42cf */     /* NOP */
    /* NOP */
    /* 0e:42d0 */     /* NOP */
    /* NOP */
    /* 0e:42d1 */     /* NOP */
    /* INC D */
    /* 0e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0e:42d3 */     /* NOP */
    ctx->pc = 0x42d4;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_42d4:
    /* LD L,D */
    /* 0e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 0e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 0e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 0e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 0e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 0e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 0e:42dd */     /* NOP */
    /* NOP */
    /* 0e:42de */     /* NOP */
    /* NOP */
    /* 0e:42df */     /* NOP */
    /* RRCA */
    /* 0e:42e0 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:42e1 */     /* NOP */
    /* RRA */
    /* 0e:42e2 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:42e3 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:42e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:42e5 */     gb_rra(ctx);
    /* JR NC,31 */
    /* 0e:42e6 */     if (!ctx->f_c) {
        ctx->pc = 0x4307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42e8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42e8:
    /* DAA */
    /* 0e:42e8 */     gb_daa(ctx);
    /* JR 47 */
    /* 0e:42e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x431a; return;
loc_4307:
    /* RLCA */
    /* 0e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 0e:4309 */     ctx->bc--;
    /* CCF */
    /* 0e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 0e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 0e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 0e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 0e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 0e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 0e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 0e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 0e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:4315 */     /* NOP */
    /* DEC SP */
    /* 0e:4316 */     ctx->sp--;
    /* RLCA */
    /* 0e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4319 */     /* NOP */
    ctx->pc = 0x431a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_431a:
    /* CCF */
    /* 0e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 0e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 0e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 0e:4323 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4326);
        ctx->pc = 0xfeff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4326;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4326:
    /* RST $18 */
    /* 0e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 0e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 0e:4329 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x432a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_432a:
    goto loc_432a; /* fallthrough */
}

/* Function at 0e:40d4 */
void func_0e_40d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40cd: goto loc_40cd;
        case 0x40cf: goto loc_40cf;
        case 0x40d4: goto loc_40d4;
        case 0x40f0: goto loc_40f0;
        case 0x40f6: goto loc_40f6;
        default: break;
    }

loc_40cd:
    /* JR C,39 */
    /* 0e:40cd */     if (ctx->f_c) {
        ctx->pc = 0x40f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* JR 31 */
    /* 0e:40cf */     gb_tick(ctx, 12);
    ctx->pc = 0x40f0; return;
loc_40d4:
    /* RRCA */
    /* 0e:40d4 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:40d5 */     /* NOP */
    /* RRCA */
    /* 0e:40d6 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:40d7 */     /* NOP */
    /* INC B */
    /* 0e:40d8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0e:40d9 */     ctx->bc++;
    /* RLCA */
    /* 0e:40da */     gb_rlca(ctx);
    /* NOP */
    /* 0e:40db */     /* NOP */
    /* RRCA */
    /* 0e:40dc */     gb_rrca(ctx);
    /* DEC B */
    /* 0e:40dd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 0e:40de */     gb_rrca(ctx);
    /* NOP */
    /* 0e:40df */     /* NOP */
    /* LD C,$00 */
    /* 0e:40e0 */     ctx->c = 0x00;
    /* SBC A,L */
    /* 0e:40e2 */     gb_sbc8(ctx, ctx->l);
    /* LD C,$f5 */
    /* 0e:40e3 */     ctx->c = 0xf5;
    /* LD C,$e9 */
    /* 0e:40e5 */     ctx->c = 0xe9;
    /* LD D,$e7 */
    /* 0e:40e7 */     ctx->d = 0xe7;
    /* JR -30 */
    /* 0e:40e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x40cd; return;
loc_40f0:
    /* CP $00 */
    /* 0e:40f0 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0e:40f2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0e:40f4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x40f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40f6:
    goto loc_40f6; /* fallthrough */
}

/* Function at 0e:40f8 */
void func_0e_40f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f8: goto loc_40f8;
        case 0x40fc: goto loc_40fc;
        case 0x40fe: goto loc_40fe;
        case 0x413c: goto loc_413c;
        case 0x41c6: goto loc_41c6;
        case 0x41c7: goto loc_41c7;
        case 0x41ce: goto loc_41ce;
        case 0x41cf: goto loc_41cf;
        case 0x41db: goto loc_41db;
        default: break;
    }

loc_40f8:
    /* LD ($3cf0),SP */
    /* 0e:40f8 */     gb_write16(ctx, 0x3cf0, ctx->sp);
    /* RET NZ */
    /* 0e:40fb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40fc:
    /* LD A,(HL) */
    /* 0e:40fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR H */
    /* 0e:40fd */     gb_or8(ctx, ctx->h);
    ctx->pc = 0x40fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_40fe:
    /* CP $00 */
    /* 0e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 0e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 0e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 0e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 0e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 0e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_413c:
    /* LD A,A */
    /* 0e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 0e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 0e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 0e:4141 */     /* NOP */
    /* NOP */
    /* 0e:4142 */     /* NOP */
    /* NOP */
    /* 0e:4143 */     /* NOP */
    /* NOP */
    /* 0e:4144 */     /* NOP */
    /* NOP */
    /* 0e:4145 */     /* NOP */
    /* NOP */
    /* 0e:4146 */     /* NOP */
    /* NOP */
    /* 0e:4147 */     /* NOP */
    /* NOP */
    /* 0e:4148 */     /* NOP */
    /* NOP */
    /* 0e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 0e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 0e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 0e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 0e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 0e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_41c6:
    /* CCF */
    /* 0e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 0e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 0e:41c9 */     /* NOP */
    /* INC D */
    /* 0e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 0e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 0e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 0e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 0e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41d1 */     ctx->de--;
    /* INC D */
    /* 0e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 0e:41d5 */     /* NOP */
    /* CCF */
    /* 0e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 0e:41d9 */     if (!ctx->f_c) {
        ctx->pc = 0x41ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41db:
    /* LD B,C */
    /* 0e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 0e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
}

/* Function at 0e:4111 */
void func_0e_4111(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40fe: goto loc_40fe;
        case 0x4111: goto loc_4111;
        case 0x4112: goto loc_4112;
        case 0x4115: goto loc_4115;
        case 0x4117: goto loc_4117;
        case 0x413c: goto loc_413c;
        case 0x4174: goto loc_4174;
        case 0x4183: goto loc_4183;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x4193: goto loc_4193;
        case 0x419f: goto loc_419f;
        case 0x41a7: goto loc_41a7;
        case 0x41bf: goto loc_41bf;
        case 0x41c2: goto loc_41c2;
        case 0x41c6: goto loc_41c6;
        case 0x41c7: goto loc_41c7;
        case 0x41ce: goto loc_41ce;
        case 0x41cf: goto loc_41cf;
        case 0x41db: goto loc_41db;
        case 0x4206: goto loc_4206;
        case 0x4226: goto loc_4226;
        case 0x4229: goto loc_4229;
        case 0x422c: goto loc_422c;
        case 0x4237: goto loc_4237;
        case 0x423b: goto loc_423b;
        case 0x423d: goto loc_423d;
        case 0x423e: goto loc_423e;
        case 0x423f: goto loc_423f;
        case 0x4244: goto loc_4244;
        case 0x424e: goto loc_424e;
        case 0x4258: goto loc_4258;
        case 0x4277: goto loc_4277;
        case 0x4278: goto loc_4278;
        case 0x428b: goto loc_428b;
        case 0x428e: goto loc_428e;
        case 0x4290: goto loc_4290;
        case 0x4295: goto loc_4295;
        case 0x42af: goto loc_42af;
        case 0x42b5: goto loc_42b5;
        case 0x42b8: goto loc_42b8;
        case 0x42bb: goto loc_42bb;
        case 0x42d4: goto loc_42d4;
        case 0x42db: goto loc_42db;
        case 0x42e8: goto loc_42e8;
        case 0x4307: goto loc_4307;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x431a: goto loc_431a;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_40fe:
    /* CP $00 */
    /* 0e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 0e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 0e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 0e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 0e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 0e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_4111:
    /* INC B */
    /* 0e:4111 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4112;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4112:
    /* LD E,A */
    /* 0e:4112 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:4113 */     if (!ctx->f_z) {
        ctx->pc = 0x4174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4115;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4115:
    /* JR NZ,-25 */
    /* 0e:4115 */     if (!ctx->f_z) {
        ctx->pc = 0x40fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4117;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4117:
    /* JR -7 */
    /* 0e:4117 */     gb_tick(ctx, 12);
    ctx->pc = 0x4112; return;
loc_413c:
    /* LD A,A */
    /* 0e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 0e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 0e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 0e:4141 */     /* NOP */
    /* NOP */
    /* 0e:4142 */     /* NOP */
    /* NOP */
    /* 0e:4143 */     /* NOP */
    /* NOP */
    /* 0e:4144 */     /* NOP */
    /* NOP */
    /* 0e:4145 */     /* NOP */
    /* NOP */
    /* 0e:4146 */     /* NOP */
    /* NOP */
    /* 0e:4147 */     /* NOP */
    /* NOP */
    /* 0e:4148 */     /* NOP */
    /* NOP */
    /* 0e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 0e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 0e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 0e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 0e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 0e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 0e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 0e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_4174:
    /* CCF */
    /* 0e:4174 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC L */
    /* 0e:4175 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,A */
    /* 0e:4176 */     ctx->a = ctx->a;
    /* LD SP,$367f */
    /* 0e:4177 */     ctx->sp = 0x367f;
    /* LD A,A */
    /* 0e:417a */     ctx->a = ctx->a;
    /* LD C,L */
    /* 0e:417b */     ctx->c = ctx->l;
    /* CCF */
    /* 0e:417c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,SP */
    /* 0e:417d */     gb_add16(ctx, ctx->sp);
    /* RRCA */
    /* 0e:417e */     gb_rrca(ctx);
    /* LD C,$00 */
    /* 0e:417f */     ctx->c = 0x00;
    /* NOP */
    /* 0e:4181 */     /* NOP */
    /* JR C,0 */
    /* 0e:4182 */     if (ctx->f_c) {
        ctx->pc = 0x4184;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4184;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_4184; /* fallthrough */
loc_4183:
    /* NOP */
    /* 0e:4183 */     /* NOP */
    ctx->pc = 0x4184;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4184:
    /* LD A,H */
    /* 0e:4184 */     ctx->a = ctx->h;
    /* JR C,-4 */
    /* 0e:4185 */     if (ctx->f_c) {
        ctx->pc = 0x4183;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4187;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4187:
    /* LD (HL),B */
    /* 0e:4187 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $74 */
    /* 0e:4188 */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 0e:418a */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 0e:418c */     gb_cp8(ctx, 0x74);
    /* CP D */
    /* 0e:418e */     gb_cp8(ctx, ctx->d);
    /* LD L,H */
    /* 0e:418f */     ctx->l = ctx->h;
    /* LD D,A */
    /* 0e:4190 */     ctx->d = ctx->a;
    /* JR C,47 */
    /* 0e:4191 */     if (ctx->f_c) {
        ctx->pc = 0x41c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4193;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4193:
    /* LD (DE),A */
    /* 0e:4193 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 0e:4194 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0e:4195 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 0e:4196 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 0e:4197 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* HALT */
    /* 0e:4198 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4199;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4199;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC L */
    /* 0e:4199 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DI */
    /* 0e:419a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,A */
    /* 0e:419b */     ctx->l = ctx->a;
    /* LD HL,SP+71 */
    /* 0e:419c */     gb_ld_hl_sp_n(ctx, 71);
    /* RST $38 */
    /* 0e:419e */     gb_push16(ctx, 0x419f);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419f:
    /* NOP */
    /* 0e:419f */     /* NOP */
    /* INC E */
    /* 0e:41a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:41a1 */     /* NOP */
    /* LD A,$1c */
    /* 0e:41a2 */     ctx->a = 0x1c;
    /* LD A,(HL) */
    /* 0e:41a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR C,127 */
    /* 0e:41a5 */     if (ctx->f_c) {
        ctx->pc = 0x4226;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41a7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41a7:
    /* LD A,(HL-) */
    /* 0e:41a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41a7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:41a8 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 0e:41a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41a9 */     ctx->hl--;
    /* LD A,A */
    /* 0e:41aa */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 0e:41ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:41ab */     ctx->hl--;
    /* LD E,L */
    /* 0e:41ac */     ctx->e = ctx->l;
    /* LD (HL),$2b */
    /* 0e:41ad */     gb_write8(ctx, ctx->hl, 0x2b);
    /* INC E */
    /* 0e:41af */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:41b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (DE),A */
    /* 0e:41b1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 0e:41b2 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0e:41b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC D */
    /* 0e:41b4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 0e:41b5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),$0d */
    /* 0e:41b6 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* LD (HL),E */
    /* 0e:41b8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CPL */
    /* 0e:41b9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,B */
    /* 0e:41ba */     ctx->a = ctx->b;
    /* SCF */
    /* 0e:41bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 0e:41bc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 0e:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x423e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_41bf:
    /* NOP */
    /* 0e:41bf */     /* NOP */
    /* NOP */
    /* 0e:41c0 */     /* NOP */
    /* NOP */
    /* 0e:41c1 */     /* NOP */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41c2:
    /* LD H,C */
    /* 0e:41c2 */     ctx->h = ctx->c;
    /* NOP */
    /* 0e:41c3 */     /* NOP */
    /* LD (HL),C */
    /* 0e:41c4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* JR NZ,63 */
    /* 0e:41c5 */     if (!ctx->f_z) {
        ctx->pc = 0x4206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_41c7; /* fallthrough */
loc_41c6:
    /* CCF */
    /* 0e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 0e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 0e:41c9 */     /* NOP */
    /* INC D */
    /* 0e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 0e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 0e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 0e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 0e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 0e:41d1 */     ctx->de--;
    /* INC D */
    /* 0e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 0e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 0e:41d5 */     /* NOP */
    /* CCF */
    /* 0e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 0e:41d9 */     if (!ctx->f_c) {
        ctx->pc = 0x41ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_41db:
    /* LD B,C */
    /* 0e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 0e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
loc_4206:
    /* CP $15 */
    /* 0e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 0e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 0e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 0e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:420b */     ctx->bc++;
    /* CCF */
    /* 0e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_4226:
    /* JP Z,$8830 */
    /* 0e:4226 */     if (ctx->f_z) {
        ctx->pc = 0x8830;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4229;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4229:
    /* LD (HL),B */
    /* 0e:4229 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC A */
    /* 0e:422a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 0e:422b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_422c:
    /* XOR $1c */
    /* 0e:422c */     gb_xor8(ctx, 0x1c);
    /* POP BC */
    /* 0e:422e */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0e:422f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* PUSH DE */
    /* 0e:4230 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 0e:4231 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4231 */     ctx->hl++;
    /* LD A,(HL) */
    /* 0e:4232 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 0e:4233 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$0438 */
    /* 0e:4234 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4237);
        ctx->pc = 0x438;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4237;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4237:
    /* LD HL,SP+8 */
    /* 0e:4237 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$84) */
    /* 0e:4239 */     ctx->a = gb_read8(ctx, 0xff84);
    ctx->pc = 0x423b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_423b:
    /* LD A,B */
    /* 0e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 0e:423c */     if (!ctx->f_z) {
        gb_push16(ctx, 0x423f);
        ctx->pc = 0xfc38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x423f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_423f; /* fallthrough */
loc_423d:
    /* JR C,-4 */
    /* 0e:423d */     if (ctx->f_c) {
        ctx->pc = 0x423b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x423f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_423f; /* fallthrough */
loc_423e:
loc_423f:
    /* NOP */
    /* 0e:423f */     /* NOP */
    /* LD (HL),E */
    /* 0e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 0e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 0e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 0e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 0e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 0e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 0e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 0e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 0e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 0e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 0e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 0e:4256 */     if (!ctx->f_z) {
        ctx->pc = 0x4277;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4258;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4258:
    /* STOP */
    /* 0e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 0e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 0e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:425f */     /* NOP */
    /* XOR $00 */
    /* 0e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 0e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 0e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 0e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 0e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 0e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 0e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 0e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0e:4280 */     /* NOP */
    /* NOP */
    /* 0e:4281 */     /* NOP */
    /* NOP */
    /* 0e:4282 */     /* NOP */
    /* NOP */
    /* 0e:4283 */     /* NOP */
    /* NOP */
    /* 0e:4284 */     /* NOP */
    /* NOP */
    /* 0e:4285 */     /* NOP */
    /* NOP */
    /* 0e:4286 */     /* NOP */
    /* NOP */
    /* 0e:4287 */     /* NOP */
    /* NOP */
    /* 0e:4288 */     /* NOP */
    /* NOP */
    /* 0e:4289 */     /* NOP */
    /* RST $20 */
    /* 0e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 0e:428b */     /* NOP */
    /* JR C,7 */
    /* 0e:428c */     if (ctx->f_c) {
        ctx->pc = 0x4295;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x428e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_428e:
    /* JR NZ,31 */
    /* 0e:428e */     if (!ctx->f_z) {
        ctx->pc = 0x42af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4290;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4290:
    /* INC A */
    /* 0e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 0e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 0e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 0e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 0e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 0e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 0e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 0e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:429f */     /* NOP */
    /* NOP */
    /* 0e:42a0 */     /* NOP */
    /* NOP */
    /* 0e:42a1 */     /* NOP */
    /* NOP */
    /* 0e:42a2 */     /* NOP */
    /* NOP */
    /* 0e:42a3 */     /* NOP */
    /* NOP */
    /* 0e:42a4 */     /* NOP */
    /* NOP */
    /* 0e:42a5 */     /* NOP */
    /* NOP */
    /* 0e:42a6 */     /* NOP */
    /* NOP */
    /* 0e:42a7 */     /* NOP */
    /* NOP */
    /* 0e:42a8 */     /* NOP */
    /* NOP */
    /* 0e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 0e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 0e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 0e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 0e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_42b5; /* fallthrough */
loc_42af:
    /* LDH ($FF00+$0a),A */
    /* 0e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42b5:
    /* LD (HL),B */
    /* 0e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 0e:42b6 */     if (ctx->f_c) {
        ctx->pc = 0x4278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42b8:
    /* CALL C,$8238 */
    /* 0e:42b8 */     if (ctx->f_c) {
        gb_push16(ctx, 0x42bb);
        ctx->pc = 0x8238;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42bb:
    /* LD A,H */
    /* 0e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 0e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:42bf */     /* NOP */
    /* NOP */
    /* 0e:42c0 */     /* NOP */
    /* NOP */
    /* 0e:42c1 */     /* NOP */
    /* NOP */
    /* 0e:42c2 */     /* NOP */
    /* NOP */
    /* 0e:42c3 */     /* NOP */
    /* NOP */
    /* 0e:42c4 */     /* NOP */
    /* NOP */
    /* 0e:42c5 */     /* NOP */
    /* NOP */
    /* 0e:42c6 */     /* NOP */
    /* NOP */
    /* 0e:42c7 */     /* NOP */
    /* NOP */
    /* 0e:42c8 */     /* NOP */
    /* NOP */
    /* 0e:42c9 */     /* NOP */
    /* NOP */
    /* 0e:42ca */     /* NOP */
    /* NOP */
    /* 0e:42cb */     /* NOP */
    /* NOP */
    /* 0e:42cc */     /* NOP */
    /* NOP */
    /* 0e:42cd */     /* NOP */
    /* NOP */
    /* 0e:42ce */     /* NOP */
    /* NOP */
    /* 0e:42cf */     /* NOP */
    /* NOP */
    /* 0e:42d0 */     /* NOP */
    /* NOP */
    /* 0e:42d1 */     /* NOP */
    /* INC D */
    /* 0e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0e:42d3 */     /* NOP */
    ctx->pc = 0x42d4;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_42d4:
    /* LD L,D */
    /* 0e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 0e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 0e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 0e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 0e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 0e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 0e:42dd */     /* NOP */
    /* NOP */
    /* 0e:42de */     /* NOP */
    /* NOP */
    /* 0e:42df */     /* NOP */
    /* RRCA */
    /* 0e:42e0 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:42e1 */     /* NOP */
    /* RRA */
    /* 0e:42e2 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:42e3 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:42e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:42e5 */     gb_rra(ctx);
    /* JR NC,31 */
    /* 0e:42e6 */     if (!ctx->f_c) {
        ctx->pc = 0x4307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42e8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42e8:
    /* DAA */
    /* 0e:42e8 */     gb_daa(ctx);
    /* JR 47 */
    /* 0e:42e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x431a; return;
loc_4307:
    /* RLCA */
    /* 0e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 0e:4309 */     ctx->bc--;
    /* CCF */
    /* 0e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 0e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 0e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 0e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 0e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 0e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 0e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 0e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 0e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:4315 */     /* NOP */
    /* DEC SP */
    /* 0e:4316 */     ctx->sp--;
    /* RLCA */
    /* 0e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4319 */     /* NOP */
    ctx->pc = 0x431a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_431a:
    /* CCF */
    /* 0e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 0e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 0e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 0e:4323 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4326);
        ctx->pc = 0xfeff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4326;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4326:
    /* RST $18 */
    /* 0e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 0e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 0e:4329 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x432a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_432a:
    goto loc_432a; /* fallthrough */
}

/* Function at 0e:41fa */
void func_0e_41fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41fa: goto loc_41fa;
        case 0x4201: goto loc_4201;
        case 0x4206: goto loc_4206;
        case 0x423b: goto loc_423b;
        case 0x423d: goto loc_423d;
        case 0x423f: goto loc_423f;
        case 0x4244: goto loc_4244;
        case 0x424e: goto loc_424e;
        case 0x4258: goto loc_4258;
        case 0x4277: goto loc_4277;
        case 0x4278: goto loc_4278;
        case 0x428b: goto loc_428b;
        case 0x428e: goto loc_428e;
        case 0x4290: goto loc_4290;
        case 0x4295: goto loc_4295;
        case 0x42af: goto loc_42af;
        case 0x42b5: goto loc_42b5;
        case 0x42b8: goto loc_42b8;
        case 0x42bb: goto loc_42bb;
        case 0x42d4: goto loc_42d4;
        case 0x42db: goto loc_42db;
        case 0x42e8: goto loc_42e8;
        case 0x4307: goto loc_4307;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x431a: goto loc_431a;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_41fa:
    /* SBC A,(HL) */
    /* 0e:41fa */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 0e:41fb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 0e:41fc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 0e:41fd */     /* NOP */
    /* NOP */
    /* 0e:41fe */     /* NOP */
    /* NOP */
    /* 0e:41ff */     /* NOP */
    /* RST $20 */
    /* 0e:4200 */     gb_push16(ctx, 0x4201);
    ctx->pc = 0x20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4201:
    /* NOP */
    /* 0e:4201 */     /* NOP */
    /* INC A */
    /* 0e:4202 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4203 */     ctx->bc++;
    /* LD A,$1d */
    /* 0e:4204 */     ctx->a = 0x1d;
    ctx->pc = 0x4206;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4206:
    /* CP $15 */
    /* 0e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 0e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 0e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 0e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:420b */     ctx->bc++;
    /* CCF */
    /* 0e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_423b:
    /* LD A,B */
    /* 0e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 0e:423c */     if (!ctx->f_z) {
        gb_push16(ctx, 0x423f);
        ctx->pc = 0xfc38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x423f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_423f; /* fallthrough */
loc_423d:
    /* JR C,-4 */
    /* 0e:423d */     if (ctx->f_c) {
        ctx->pc = 0x423b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x423f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_423f:
    /* NOP */
    /* 0e:423f */     /* NOP */
    /* LD (HL),E */
    /* 0e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 0e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 0e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 0e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 0e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 0e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 0e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 0e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 0e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 0e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 0e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 0e:4256 */     if (!ctx->f_z) {
        ctx->pc = 0x4277;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4258;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4258:
    /* STOP */
    /* 0e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 0e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 0e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:425f */     /* NOP */
    /* XOR $00 */
    /* 0e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 0e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 0e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 0e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 0e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 0e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 0e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 0e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0e:4280 */     /* NOP */
    /* NOP */
    /* 0e:4281 */     /* NOP */
    /* NOP */
    /* 0e:4282 */     /* NOP */
    /* NOP */
    /* 0e:4283 */     /* NOP */
    /* NOP */
    /* 0e:4284 */     /* NOP */
    /* NOP */
    /* 0e:4285 */     /* NOP */
    /* NOP */
    /* 0e:4286 */     /* NOP */
    /* NOP */
    /* 0e:4287 */     /* NOP */
    /* NOP */
    /* 0e:4288 */     /* NOP */
    /* NOP */
    /* 0e:4289 */     /* NOP */
    /* RST $20 */
    /* 0e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 0e:428b */     /* NOP */
    /* JR C,7 */
    /* 0e:428c */     if (ctx->f_c) {
        ctx->pc = 0x4295;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x428e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_428e:
    /* JR NZ,31 */
    /* 0e:428e */     if (!ctx->f_z) {
        ctx->pc = 0x42af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4290;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4290:
    /* INC A */
    /* 0e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 0e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 0e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 0e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 0e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 0e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 0e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 0e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 0e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:429f */     /* NOP */
    /* NOP */
    /* 0e:42a0 */     /* NOP */
    /* NOP */
    /* 0e:42a1 */     /* NOP */
    /* NOP */
    /* 0e:42a2 */     /* NOP */
    /* NOP */
    /* 0e:42a3 */     /* NOP */
    /* NOP */
    /* 0e:42a4 */     /* NOP */
    /* NOP */
    /* 0e:42a5 */     /* NOP */
    /* NOP */
    /* 0e:42a6 */     /* NOP */
    /* NOP */
    /* 0e:42a7 */     /* NOP */
    /* NOP */
    /* 0e:42a8 */     /* NOP */
    /* NOP */
    /* 0e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 0e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 0e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 0e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 0e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_42b5; /* fallthrough */
loc_42af:
    /* LDH ($FF00+$0a),A */
    /* 0e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 0e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 0e:42b3 */     if (!ctx->f_c) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42b5:
    /* LD (HL),B */
    /* 0e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 0e:42b6 */     if (ctx->f_c) {
        ctx->pc = 0x4278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42b8:
    /* CALL C,$8238 */
    /* 0e:42b8 */     if (ctx->f_c) {
        gb_push16(ctx, 0x42bb);
        ctx->pc = 0x8238;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42bb:
    /* LD A,H */
    /* 0e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 0e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:42bf */     /* NOP */
    /* NOP */
    /* 0e:42c0 */     /* NOP */
    /* NOP */
    /* 0e:42c1 */     /* NOP */
    /* NOP */
    /* 0e:42c2 */     /* NOP */
    /* NOP */
    /* 0e:42c3 */     /* NOP */
    /* NOP */
    /* 0e:42c4 */     /* NOP */
    /* NOP */
    /* 0e:42c5 */     /* NOP */
    /* NOP */
    /* 0e:42c6 */     /* NOP */
    /* NOP */
    /* 0e:42c7 */     /* NOP */
    /* NOP */
    /* 0e:42c8 */     /* NOP */
    /* NOP */
    /* 0e:42c9 */     /* NOP */
    /* NOP */
    /* 0e:42ca */     /* NOP */
    /* NOP */
    /* 0e:42cb */     /* NOP */
    /* NOP */
    /* 0e:42cc */     /* NOP */
    /* NOP */
    /* 0e:42cd */     /* NOP */
    /* NOP */
    /* 0e:42ce */     /* NOP */
    /* NOP */
    /* 0e:42cf */     /* NOP */
    /* NOP */
    /* 0e:42d0 */     /* NOP */
    /* NOP */
    /* 0e:42d1 */     /* NOP */
    /* INC D */
    /* 0e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0e:42d3 */     /* NOP */
    ctx->pc = 0x42d4;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_42d4:
    /* LD L,D */
    /* 0e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 0e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 0e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 0e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 0e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 0e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 0e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 0e:42dd */     /* NOP */
    /* NOP */
    /* 0e:42de */     /* NOP */
    /* NOP */
    /* 0e:42df */     /* NOP */
    /* RRCA */
    /* 0e:42e0 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:42e1 */     /* NOP */
    /* RRA */
    /* 0e:42e2 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:42e3 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:42e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:42e5 */     gb_rra(ctx);
    /* JR NC,31 */
    /* 0e:42e6 */     if (!ctx->f_c) {
        ctx->pc = 0x4307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42e8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42e8:
    /* DAA */
    /* 0e:42e8 */     gb_daa(ctx);
    /* JR 47 */
    /* 0e:42e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x431a; return;
loc_4307:
    /* RLCA */
    /* 0e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 0e:4309 */     ctx->bc--;
    /* CCF */
    /* 0e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 0e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 0e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 0e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 0e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 0e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 0e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 0e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 0e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:4315 */     /* NOP */
    /* DEC SP */
    /* 0e:4316 */     ctx->sp--;
    /* RLCA */
    /* 0e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4319 */     /* NOP */
    ctx->pc = 0x431a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_431a:
    /* CCF */
    /* 0e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 0e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 0e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 0e:4323 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4326);
        ctx->pc = 0xfeff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4326;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4326:
    /* RST $18 */
    /* 0e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 0e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 0e:4329 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x432a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_432a:
    goto loc_432a; /* fallthrough */
}

/* Function at 0e:4340 */
void func_0e_4340(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4340: goto loc_4340;
        case 0x4345: goto loc_4345;
        case 0x43ce: goto loc_43ce;
        case 0x43e3: goto loc_43e3;
        case 0x43e5: goto loc_43e5;
        default: break;
    }

loc_4340:
    /* INC BC */
    /* 0e:4340 */     ctx->bc++;
    /* NOP */
    /* 0e:4341 */     /* NOP */
    /* LD A,A */
    /* 0e:4342 */     ctx->a = ctx->a;
    /* INC BC */
    /* 0e:4343 */     ctx->bc++;
    /* RST $38 */
    /* 0e:4344 */     gb_push16(ctx, 0x4345);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4345:
    /* LD A,A */
    /* 0e:4345 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 0e:4346 */     ctx->e = ctx->a;
    /* CPL */
    /* 0e:4347 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 0e:4348 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4349 */     /* NOP */
    /* RLA */
    /* 0e:434a */     gb_rla(ctx);
    /* RRCA */
    /* 0e:434b */     gb_rrca(ctx);
    /* DAA */
    /* 0e:434c */     gb_daa(ctx);
    /* JR 127 */
    /* 0e:434d */     gb_tick(ctx, 12);
    ctx->pc = 0x43ce; return;
loc_43ce:
    /* CP A */
    /* 0e:43ce */     gb_cp8(ctx, ctx->a);
    /* LD A,H */
    /* 0e:43cf */     ctx->a = ctx->h;
    /* LD A,A */
    /* 0e:43d0 */     ctx->a = ctx->a;
    /* RRCA */
    /* 0e:43d1 */     gb_rrca(ctx);
    /* LD E,A */
    /* 0e:43d2 */     ctx->e = ctx->a;
    /* INC A */
    /* 0e:43d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SCF */
    /* 0e:43d4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC BC */
    /* 0e:43d5 */     ctx->bc--;
    /* RRA */
    /* 0e:43d6 */     gb_rra(ctx);
    /* INC BC */
    /* 0e:43d7 */     ctx->bc++;
    /* DEC E */
    /* 0e:43d8 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:43d9 */     ctx->bc++;
    /* RRCA */
    /* 0e:43da */     gb_rrca(ctx);
    /* NOP */
    /* 0e:43db */     /* NOP */
    /* INC E */
    /* 0e:43dc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 0e:43dd */     gb_rrca(ctx);
    /* RRA */
    /* 0e:43de */     gb_rra(ctx);
    /* NOP */
    /* 0e:43df */     /* NOP */
    /* NOP */
    /* 0e:43e0 */     /* NOP */
    /* NOP */
    /* 0e:43e1 */     /* NOP */
    /* RST $08 */
    /* 0e:43e2 */     gb_push16(ctx, 0x43e3);
    ctx->pc = 0x08;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43e3:
    /* NOP */
    /* 0e:43e3 */     /* NOP */
    /* RST $38 */
    /* 0e:43e4 */     gb_push16(ctx, 0x43e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43e5:
    /* ADC A,$fe */
    /* 0e:43e5 */     gb_adc8(ctx, 0xfe);
    ctx->pc = 0x43e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x43e7 in bank 14 */
    return;
}

/* Function at 0e:4353 */
void func_0e_4353(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4353: goto loc_4353;
        case 0x439c: goto loc_439c;
        case 0x43a3: goto loc_43a3;
        case 0x43a6: goto loc_43a6;
        case 0x43a8: goto loc_43a8;
        case 0x43ab: goto loc_43ab;
        case 0x43ae: goto loc_43ae;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_4353:
    /* LD B,B */
    /* 0e:4353 */     ctx->b = ctx->b;
    /* AND A */
    /* 0e:4354 */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 0e:4355 */     ctx->e = ctx->b;
    /* LD (HL),B */
    /* 0e:4356 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 0e:4357 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:4358 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4359 */     /* NOP */
    /* DAA */
    /* 0e:435a */     gb_daa(ctx);
    /* JR 63 */
    /* 0e:435b */     gb_tick(ctx, 12);
    ctx->pc = 0x439c; return;
loc_439c:
    /* INC BC */
    /* 0e:439c */     ctx->bc++;
    /* LD BC,$0007 */
    /* 0e:439d */     ctx->bc = 0x0007;
    /* CALL C,$fe00 */
    /* 0e:43a0 */     if (ctx->f_c) {
        gb_push16(ctx, 0x43a3);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43a3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43a3:
    /* CALL C,$feff */
    /* 0e:43a3 */     if (ctx->f_c) {
        gb_push16(ctx, 0x43a6);
        ctx->pc = 0xfeff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43a6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43a6:
    /* LD A,A */
    /* 0e:43a6 */     ctx->a = ctx->a;
    /* RET C */
    /* 0e:43a7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x43a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43a8:
    /* CALL C,$de60 */
    /* 0e:43a8 */     if (ctx->f_c) {
        gb_push16(ctx, 0x43ab);
        ctx->pc = 0xde60;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43ab:
    /* LD L,B */
    /* 0e:43ab */     ctx->l = ctx->b;
    /* CP (HL) */
    /* 0e:43ac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NC */
    /* 0e:43ad */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x43ae;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43ae:
    /* LD A,A */
    /* 0e:43ae */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0e:43af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:43b0 */     gb_push16(ctx, 0x43b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43b1:
    /* LD (HL),B */
    /* 0e:43b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x43b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x43b2 in bank 14 */
    return;
}

/* Function at 0e:44bb */
void func_0e_44bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44bb: goto loc_44bb;
        default: break;
    }

loc_44bb:
    /* NOP */
    /* 0e:44bb */     /* NOP */
    /* LD HL,SP+-32 */
    /* 0e:44bc */     gb_ld_hl_sp_n(ctx, -32);
    /* LD HL,SP+0 */
    /* 0e:44be */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0e:44c0 */     /* NOP */
    /* NOP */
    /* 0e:44c1 */     /* NOP */
    /* RLCA */
    /* 0e:44c2 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:44c3 */     /* NOP */
    /* RRCA */
    /* 0e:44c4 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 0e:44c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 0e:44c6 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:44c7 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:44c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 0e:44c9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 0e:44ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0e:44cb */     ctx->de++;
    /* CCF */
    /* 0e:44cc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0e:44cd */     ctx->de++;
    /* CCF */
    /* 0e:44ce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0e:44cf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 0e:44d0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 0e:44d1 */     ctx->de--;
    /* LD A,A */
    /* 0e:44d2 */     ctx->a = ctx->a;
    /* INC A */
    /* 0e:44d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:44d4 */     ctx->a = ctx->a;
    /* RLCA */
    /* 0e:44d5 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:44d6 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 0e:44d7 */     ctx->c = 0x0f;
    /* LD BC,$010f */
    /* 0e:44d9 */     ctx->bc = 0x010f;
    /* RRA */
    /* 0e:44dc */     gb_rra(ctx);
    /* LD C,$1f */
    /* 0e:44dd */     ctx->c = 0x1f;
    /* NOP */
    /* 0e:44df */     /* NOP */
    /* NOP */
    /* 0e:44e0 */     /* NOP */
    /* NOP */
    /* 0e:44e1 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:44e2 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44e4 in bank 14 */
    return;
}

/* Function at 0e:457e */
void func_0e_457e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x457e: goto loc_457e;
        case 0x4583: goto loc_4583;
        case 0x458b: goto loc_458b;
        case 0x4591: goto loc_4591;
        default: break;
    }

loc_457e:
    /* CP $00 */
    /* 0e:457e */     gb_cp8(ctx, 0x00);
    /* LD A,(HL) */
    /* 0e:4580 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:4581 */     /* NOP */
    /* RST $38 */
    /* 0e:4582 */     gb_push16(ctx, 0x4583);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4583:
    /* LD A,(HL) */
    /* 0e:4583 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$3f),A */
    /* 0e:4584 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$1f),A */
    /* 0e:4586 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD (HL),B */
    /* 0e:4588 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 0e:4589 */     gb_rrca(ctx);
    /* LD (HL),B */
    /* 0e:458a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x458b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_458b:
    /* RRCA */
    /* 0e:458b */     gb_rrca(ctx);
    /* LD A,B */
    /* 0e:458c */     ctx->a = ctx->b;
    /* DAA */
    /* 0e:458d */     gb_daa(ctx);
    /* LD HL,SP+103 */
    /* 0e:458e */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $38 */
    /* 0e:4590 */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4591:
    /* JR -8 */
    /* 0e:4591 */     gb_tick(ctx, 12);
    ctx->pc = 0x458b; return;
}

/* Function at 0e:46ee */
void func_0e_46ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46ee: goto loc_46ee;
        case 0x46f3: goto loc_46f3;
        case 0x46f5: goto loc_46f5;
        default: break;
    }

loc_46ee:
    /* XOR H */
    /* 0e:46ee */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 0e:46ef */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $70 */
    /* 0e:46f0 */     gb_cp8(ctx, 0x70);
    /* RST $38 */
    /* 0e:46f2 */     gb_push16(ctx, 0x46f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f3:
    /* LD (HL),D */
    /* 0e:46f3 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 0e:46f4 */     gb_push16(ctx, 0x46f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f5:
    /* LDH A,(C) */
    /* 0e:46f5 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JP HL */
    /* 0e:46f6 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
}

/* Function at 0e:47b3 */
void func_0e_47b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47b3: goto loc_47b3;
        default: break;
    }

loc_47b3:
    /* LD D,L */
    /* 0e:47b3 */     ctx->d = ctx->l;
    /* XOR E */
    /* 0e:47b4 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 0e:47b5 */     ctx->d = ctx->h;
    /* JP HL */
    /* 0e:47b6 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    return;
}

/* Function at 0e:49d4 */
void func_0e_49d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49d4: goto loc_49d4;
        case 0x49de: goto loc_49de;
        case 0x4a0a: goto loc_4a0a;
        case 0x4a0d: goto loc_4a0d;
        case 0x4a0f: goto loc_4a0f;
        case 0x4a2b: goto loc_4a2b;
        case 0x4a2d: goto loc_4a2d;
        case 0x4a30: goto loc_4a30;
        case 0x4a32: goto loc_4a32;
        case 0x4a38: goto loc_4a38;
        case 0x4a6e: goto loc_4a6e;
        case 0x4a8a: goto loc_4a8a;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a8e: goto loc_4a8e;
        case 0x4a90: goto loc_4a90;
        case 0x4a92: goto loc_4a92;
        case 0x4a95: goto loc_4a95;
        case 0x4a96: goto loc_4a96;
        case 0x4a98: goto loc_4a98;
        case 0x4aa9: goto loc_4aa9;
        default: break;
    }

loc_49d4:
    /* INC A */
    /* 0e:49d4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0e:49d5 */     /* NOP */
    /* INC A */
    /* 0e:49d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0e:49d7 */     /* NOP */
    /* LD A,(HL) */
    /* 0e:49d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:49d9 */     /* NOP */
    /* INC A */
    /* 0e:49da */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0e:49db */     /* NOP */
    /* JR 0 */
    /* 0e:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49de; return;
loc_49de:
    /* NOP */
    /* 0e:49de */     /* NOP */
    /* NOP */
    /* 0e:49df */     /* NOP */
    /* LD (BC),A */
    /* 0e:49e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:49e1 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:49e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:49e5 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:49e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:49e9 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:49ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:49ed */     ctx->bc = 0x0102;
    /* NOP */
    /* 0e:49f0 */     /* NOP */
    /* NOP */
    /* 0e:49f1 */     /* NOP */
    /* NOP */
    /* 0e:49f2 */     /* NOP */
    /* NOP */
    /* 0e:49f3 */     /* NOP */
    /* NOP */
    /* 0e:49f4 */     /* NOP */
    /* NOP */
    /* 0e:49f5 */     /* NOP */
    /* NOP */
    /* 0e:49f6 */     /* NOP */
    /* NOP */
    /* 0e:49f7 */     /* NOP */
    /* NOP */
    /* 0e:49f8 */     /* NOP */
    /* NOP */
    /* 0e:49f9 */     /* NOP */
    /* NOP */
    /* 0e:49fa */     /* NOP */
    /* NOP */
    /* 0e:49fb */     /* NOP */
    /* NOP */
    /* 0e:49fc */     /* NOP */
    /* NOP */
    /* 0e:49fd */     /* NOP */
    /* NOP */
    /* 0e:49fe */     /* NOP */
    /* NOP */
    /* 0e:49ff */     /* NOP */
    /* NOP */
    /* 0e:4a00 */     /* NOP */
    /* NOP */
    /* 0e:4a01 */     /* NOP */
    /* NOP */
    /* 0e:4a02 */     /* NOP */
    /* NOP */
    /* 0e:4a03 */     /* NOP */
    /* NOP */
    /* 0e:4a04 */     /* NOP */
    /* NOP */
    /* 0e:4a05 */     /* NOP */
    /* NOP */
    /* 0e:4a06 */     /* NOP */
    /* NOP */
    /* 0e:4a07 */     /* NOP */
    /* JR NC,0 */
    /* 0e:4a08 */     if (!ctx->f_c) {
        ctx->pc = 0x4a0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a0a;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_4a0a:
    /* LD A,B */
    /* 0e:4a0a */     ctx->a = ctx->b;
    /* JR NC,125 */
    /* 0e:4a0b */     if (!ctx->f_c) {
        ctx->pc = 0x4a8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a0d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a0d:
    /* JR C,95 */
    /* 0e:4a0d */     if (ctx->f_c) {
        ctx->pc = 0x4a6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a0f:
    /* DEC A */
    /* 0e:4a0f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,A */
    /* 0e:4a10 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:4a11 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CPL */
    /* 0e:4a12 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 0e:4a13 */     gb_rra(ctx);
    /* DAA */
    /* 0e:4a14 */     gb_daa(ctx);
    /* DEC DE */
    /* 0e:4a15 */     ctx->de--;
    /* RLA */
    /* 0e:4a16 */     gb_rla(ctx);
    /* DEC BC */
    /* 0e:4a17 */     ctx->bc--;
    /* RRCA */
    /* 0e:4a18 */     gb_rrca(ctx);
    /* LD BC,$070f */
    /* 0e:4a19 */     ctx->bc = 0x070f;
    /* RRA */
    /* 0e:4a1c */     gb_rra(ctx);
    /* RRCA */
    /* 0e:4a1d */     gb_rrca(ctx);
    /* RRA */
    /* 0e:4a1e */     gb_rra(ctx);
    /* RRCA */
    /* 0e:4a1f */     gb_rrca(ctx);
    /* NOP */
    /* 0e:4a20 */     /* NOP */
    /* NOP */
    /* 0e:4a21 */     /* NOP */
    /* NOP */
    /* 0e:4a22 */     /* NOP */
    /* NOP */
    /* 0e:4a23 */     /* NOP */
    /* INC BC */
    /* 0e:4a24 */     ctx->bc++;
    /* NOP */
    /* 0e:4a25 */     /* NOP */
    /* RRA */
    /* 0e:4a26 */     gb_rra(ctx);
    /* INC BC */
    /* 0e:4a27 */     ctx->bc++;
    /* LD A,A */
    /* 0e:4a28 */     ctx->a = ctx->a;
    /* RRA */
    /* 0e:4a29 */     gb_rra(ctx);
    /* RST $38 */
    /* 0e:4a2a */     gb_push16(ctx, 0x4a2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2b:
    /* LD A,A */
    /* 0e:4a2b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:4a2c */     gb_push16(ctx, 0x4a2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2d:
    /* LD HL,SP+-8 */
    /* 0e:4a2d */     gb_ld_hl_sp_n(ctx, -8);
    /* RST $30 */
    /* 0e:4a2f */     gb_push16(ctx, 0x4a30);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a30:
    /* POP AF */
    /* 0e:4a30 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $28 */
    /* 0e:4a31 */     gb_push16(ctx, 0x4a32);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a32:
    /* POP HL */
    /* 0e:4a32 */     ctx->hl = gb_pop16(ctx);
    /* SBC A,$e3 */
    /* 0e:4a33 */     gb_sbc8(ctx, 0xe3);
    /* CALL C,$dca3 */
    /* 0e:4a35 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4a38);
        ctx->pc = 0xdca3;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a38:
    /* RRA */
    /* 0e:4a38 */     gb_rra(ctx);
    ctx->pc = 0x4a39;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a39 in bank 14 */
    return;
loc_4a6e:
    /* LDH (C),A */
    /* 0e:4a6e */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x4a6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a6f in bank 14 */
    return;
loc_4a8a:
    /* RRCA */
    /* 0e:4a8a */     gb_rrca(ctx);
    /* RST $30 */
    /* 0e:4a8b */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8c:
    /* RRA */
    /* 0e:4a8c */     gb_rra(ctx);
    /* RST $28 */
    /* 0e:4a8d */     gb_push16(ctx, 0x4a8e);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8e:
    /* RRA */
    /* 0e:4a8e */     gb_rra(ctx);
    /* RST $28 */
    /* 0e:4a8f */     gb_push16(ctx, 0x4a90);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a90:
    /* RRA */
    /* 0e:4a90 */     gb_rra(ctx);
    /* RST $28 */
    /* 0e:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* LD E,$ef */
    /* 0e:4a92 */     ctx->e = 0xef;
    /* RRA */
    /* 0e:4a94 */     gb_rra(ctx);
    ctx->pc = 0x4a95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a95:
    /* RST $28 */
    /* 0e:4a95 */     gb_push16(ctx, 0x4a96);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a96:
    /* CCF */
    /* 0e:4a96 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 0e:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* LD A,A */
    /* 0e:4a98 */     ctx->a = ctx->a;
    /* CP A */
    /* 0e:4a99 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0e:4a9a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:4a9b */     ctx->a = ctx->a;
    /* LD BC,$fefe */
    /* 0e:4a9c */     ctx->bc = 0xfefe;
    /* NOP */
    /* 0e:4a9f */     /* NOP */
    /* LD HL,SP+-16 */
    /* 0e:4aa0 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD HL,SP+-16 */
    /* 0e:4aa2 */     gb_ld_hl_sp_n(ctx, -16);
    /* EI */
    /* 0e:4aa4 */     ctx->ime_pending = 1;
    /* LDH A,($FF00+$ef) */
    /* 0e:4aa5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH A,(C) */
    /* 0e:4aa7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $28 */
    /* 0e:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x28;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR $cf */
    /* 0e:4aa9 */     gb_or8(ctx, 0xcf);
    /* OR $dd */
    /* 0e:4aab */     gb_or8(ctx, 0xdd);
    /* XOR $9d */
    /* 0e:4aad */     gb_xor8(ctx, 0x9d);
    /* XOR $39 */
    /* 0e:4aaf */     gb_xor8(ctx, 0x39);
    /* SBC A,$7a */
    /* 0e:4ab1 */     gb_sbc8(ctx, 0x7a);
    /* CP H */
    /* 0e:4ab3 */     gb_cp8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 0e:4ab4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ab5 in bank 14 */
    return;
}

/* Function at 0e:4a74 */
void func_0e_4a74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a74: goto loc_4a74;
        case 0x4a76: goto loc_4a76;
        case 0x4a78: goto loc_4a78;
        case 0x4a95: goto loc_4a95;
        case 0x4a96: goto loc_4a96;
        case 0x4a98: goto loc_4a98;
        case 0x4aa9: goto loc_4aa9;
        default: break;
    }

loc_4a74:
    /* LD (HL),B */
    /* 0e:4a74 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 0e:4a75 */     gb_push16(ctx, 0x4a76);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a76:
    /* INC SP */
    /* 0e:4a76 */     ctx->sp++;
    /* RST $28 */
    /* 0e:4a77 */     gb_push16(ctx, 0x4a78);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a78:
    /* ADC A,B */
    /* 0e:4a78 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 0e:4a79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD H,A */
    /* 0e:4a7a */     ctx->h = ctx->a;
    /* JR 24 */
    /* 0e:4a7b */     gb_tick(ctx, 12);
    ctx->pc = 0x4a95; return;
loc_4a95:
    /* RST $28 */
    /* 0e:4a95 */     gb_push16(ctx, 0x4a96);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a96:
    /* CCF */
    /* 0e:4a96 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 0e:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* LD A,A */
    /* 0e:4a98 */     ctx->a = ctx->a;
    /* CP A */
    /* 0e:4a99 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0e:4a9a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:4a9b */     ctx->a = ctx->a;
    /* LD BC,$fefe */
    /* 0e:4a9c */     ctx->bc = 0xfefe;
    /* NOP */
    /* 0e:4a9f */     /* NOP */
    /* LD HL,SP+-16 */
    /* 0e:4aa0 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD HL,SP+-16 */
    /* 0e:4aa2 */     gb_ld_hl_sp_n(ctx, -16);
    /* EI */
    /* 0e:4aa4 */     ctx->ime_pending = 1;
    /* LDH A,($FF00+$ef) */
    /* 0e:4aa5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH A,(C) */
    /* 0e:4aa7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $28 */
    /* 0e:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x28;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR $cf */
    /* 0e:4aa9 */     gb_or8(ctx, 0xcf);
    /* OR $dd */
    /* 0e:4aab */     gb_or8(ctx, 0xdd);
    /* XOR $9d */
    /* 0e:4aad */     gb_xor8(ctx, 0x9d);
    /* XOR $39 */
    /* 0e:4aaf */     gb_xor8(ctx, 0x39);
    /* SBC A,$7a */
    /* 0e:4ab1 */     gb_sbc8(ctx, 0x7a);
    /* CP H */
    /* 0e:4ab3 */     gb_cp8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 0e:4ab4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ab5 in bank 14 */
    return;
}

/* Function at 0e:4acc */
void func_0e_4acc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4acc: goto loc_4acc;
        case 0x4ad0: goto loc_4ad0;
        case 0x4ad3: goto loc_4ad3;
        case 0x4ad6: goto loc_4ad6;
        case 0x4ad8: goto loc_4ad8;
        case 0x4ae5: goto loc_4ae5;
        case 0x4aea: goto loc_4aea;
        case 0x4aec: goto loc_4aec;
        case 0x4aee: goto loc_4aee;
        case 0x4af0: goto loc_4af0;
        case 0x4af2: goto loc_4af2;
        case 0x4af5: goto loc_4af5;
        case 0x4af6: goto loc_4af6;
        case 0x4af7: goto loc_4af7;
        case 0x4af8: goto loc_4af8;
        case 0x4af9: goto loc_4af9;
        case 0x4afa: goto loc_4afa;
        case 0x4afc: goto loc_4afc;
        case 0x4b1d: goto loc_4b1d;
        case 0x4b5b: goto loc_4b5b;
        default: break;
    }

loc_4acc:
    /* LDH A,($FF00+$ef) */
    /* 0e:4acc */     ctx->a = gb_read8(ctx, 0xffef);
    /* DI */
    /* 0e:4ace */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $28 */
    /* 0e:4acf */     gb_push16(ctx, 0x4ad0);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad0:
    /* LD HL,SP+-9 */
    /* 0e:4ad0 */     gb_ld_hl_sp_n(ctx, -9);
    /* RST $38 */
    /* 0e:4ad2 */     gb_push16(ctx, 0x4ad3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad3:
    /* LD HL,SP+127 */
    /* 0e:4ad3 */     gb_ld_hl_sp_n(ctx, 127);
    /* RST $38 */
    /* 0e:4ad5 */     gb_push16(ctx, 0x4ad6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad6:
    /* CCF */
    /* 0e:4ad6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:4ad7 */     gb_push16(ctx, 0x4ad8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad8:
    /* ADD A,A */
    /* 0e:4ad8 */     gb_add8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:4ad9 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:4ada */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:4adb */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:4adc */     gb_tick(ctx, 12);
    ctx->pc = 0x4ae5; return;
loc_4ae5:
    /* LD BC,$e71f */
    /* 0e:4ae5 */     ctx->bc = 0xe71f;
    /* RRCA */
    /* 0e:4ae8 */     gb_rrca(ctx);
    /* RST $30 */
    /* 0e:4ae9 */     gb_push16(ctx, 0x4aea);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aea:
    /* RRCA */
    /* 0e:4aea */     gb_rrca(ctx);
    /* RST $30 */
    /* 0e:4aeb */     gb_push16(ctx, 0x4aec);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aec:
    /* RRA */
    /* 0e:4aec */     gb_rra(ctx);
    /* RST $28 */
    /* 0e:4aed */     gb_push16(ctx, 0x4aee);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aee:
    /* RRA */
    /* 0e:4aee */     gb_rra(ctx);
    /* RST $28 */
    /* 0e:4aef */     gb_push16(ctx, 0x4af0);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af0:
    /* CCF */
    /* 0e:4af0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 0e:4af1 */     gb_push16(ctx, 0x4af2);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af2:
    /* CP $3f */
    /* 0e:4af2 */     gb_cp8(ctx, 0x3f);
    /* RST $38 */
    /* 0e:4af4 */     gb_push16(ctx, 0x4af5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af5:
    /* RST $38 */
    /* 0e:4af5 */     gb_push16(ctx, 0x4af6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af6:
    /* RST $38 */
    /* 0e:4af6 */     gb_push16(ctx, 0x4af7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af7:
    /* RST $38 */
    /* 0e:4af7 */     gb_push16(ctx, 0x4af8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af8:
    /* RST $38 */
    /* 0e:4af8 */     gb_push16(ctx, 0x4af9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af9:
    /* RST $38 */
    /* 0e:4af9 */     gb_push16(ctx, 0x4afa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afa:
    /* NOP */
    /* 0e:4afa */     /* NOP */
    /* RST $38 */
    /* 0e:4afb */     gb_push16(ctx, 0x4afc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afc:
    /* LD BC,$fefe */
    /* 0e:4afc */     ctx->bc = 0xfefe;
    /* NOP */
    /* 0e:4aff */     /* NOP */
    /* RRCA */
    /* 0e:4b00 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:4b01 */     /* NOP */
    /* STOP */
    /* 0e:4b02 */     gb_stop(ctx);
    /* INC E */
    /* 0e:4b04 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:4b05 */     ctx->bc++;
    /* LD A,$1d */
    /* 0e:4b06 */     ctx->a = 0x1d;
    /* LD A,A */
    /* 0e:4b08 */     ctx->a = ctx->a;
    /* LD A,$7f */
    /* 0e:4b09 */     ctx->a = 0x7f;
    /* LD (HL),$7f */
    /* 0e:4b0b */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD (HL),$7f */
    /* 0e:4b0d */     gb_write8(ctx, ctx->hl, 0x7f);
    /* INC E */
    /* 0e:4b0f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SBC A,H */
    /* 0e:4b10 */     gb_sbc8(ctx, ctx->h);
    /* LD H,B */
    /* 0e:4b11 */     ctx->h = ctx->b;
    /* SBC A,B */
    /* 0e:4b12 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:4b13 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 0e:4b14 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:4b15 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 0e:4b16 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:4b17 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 0e:4b18 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:4b19 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,H */
    /* 0e:4b1a */     ctx->a = ctx->h;
    /* JR C,62 */
    /* 0e:4b1b */     if (ctx->f_c) {
        ctx->pc = 0x4b5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b1d;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_4b1d:
    /* INC E */
    /* 0e:4b1d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 0e:4b1e */     ctx->e = 0x00;
    /* LD A,$00 */
    /* 0e:4b20 */     ctx->a = 0x00;
    /* LD A,A */
    /* 0e:4b22 */     ctx->a = ctx->a;
    /* LD A,$e3 */
    /* 0e:4b23 */     ctx->a = 0xe3;
    /* LD A,(HL) */
    /* 0e:4b25 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4b26;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b26 in bank 14 */
    return;
loc_4b5b:
    /* NOP */
    /* 0e:4b5b */     /* NOP */
    /* NOP */
    /* 0e:4b5c */     /* NOP */
    /* NOP */
    /* 0e:4b5d */     /* NOP */
    /* NOP */
    /* 0e:4b5e */     /* NOP */
    /* NOP */
    /* 0e:4b5f */     /* NOP */
    /* LD BC,$0f00 */
    /* 0e:4b60 */     ctx->bc = 0x0f00;
    /* LD BC,$0b37 */
    /* 0e:4b63 */     ctx->bc = 0x0b37;
    /* LD B,A */
    /* 0e:4b66 */     ctx->b = ctx->a;
    /* LD A,(HL-) */
    /* 0e:4b67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4b67 */     ctx->hl--;
    /* LD E,A */
    /* 0e:4b68 */     ctx->e = ctx->a;
    /* LD A,(HL-) */
    /* 0e:4b69 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:4b69 */     ctx->hl--;
    /* CP A */
    /* 0e:4b6a */     gb_cp8(ctx, ctx->a);
    /* LD A,C */
    /* 0e:4b6b */     ctx->a = ctx->c;
    /* CP C */
    /* 0e:4b6c */     gb_cp8(ctx, ctx->c);
    /* LD (HL),B */
    /* 0e:4b6d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$60) */
    /* 0e:4b6e */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 0e:4b70 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 0e:4b72 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH ($FF00+$40),A */
    /* 0e:4b74 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD H,B */
    /* 0e:4b76 */     ctx->h = ctx->b;
    /* NOP */
    /* 0e:4b77 */     /* NOP */
    /* INC BC */
    /* 0e:4b78 */     ctx->bc++;
    /* NOP */
    /* 0e:4b79 */     /* NOP */
    /* RRCA */
    /* 0e:4b7a */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:4b7b */     ctx->bc++;
    /* RRCA */
    /* 0e:4b7c */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:4b7d */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:4b7e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:4b7f */     /* NOP */
    /* LD HL,SP+0 */
    /* 0e:4b80 */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x4b82;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b82 in bank 14 */
    return;
}

/* Function at 0e:4c28 */
void func_0e_4c28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c28: goto loc_4c28;
        case 0x4c2d: goto loc_4c2d;
        case 0x4c32: goto loc_4c32;
        case 0x4c3a: goto loc_4c3a;
        case 0x4c3c: goto loc_4c3c;
        case 0x4c40: goto loc_4c40;
        case 0x4c48: goto loc_4c48;
        case 0x4c4a: goto loc_4c4a;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c4d: goto loc_4c4d;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c57: goto loc_4c57;
        case 0x4c62: goto loc_4c62;
        case 0x4c6a: goto loc_4c6a;
        case 0x4c71: goto loc_4c71;
        case 0x4c78: goto loc_4c78;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c8d: goto loc_4c8d;
        case 0x4c8f: goto loc_4c8f;
        case 0x4cad: goto loc_4cad;
        case 0x4ce0: goto loc_4ce0;
        case 0x4ced: goto loc_4ced;
        default: break;
    }

loc_4c28:
    /* INC A */
    /* 0e:4c28 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0e:4c29 */     /* NOP */
    /* LD A,(HL) */
    /* 0e:4c2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0e:4c2b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0e:4c2c */     gb_push16(ctx, 0x4c2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c2d:
    /* LD (BC),A */
    /* 0e:4c2d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,E */
    /* 0e:4c2e */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 0e:4c2f */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 0e:4c30 */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x4c32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c32:
    /* LDH A,($FF00+$60) */
    /* 0e:4c32 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LD HL,SP+80 */
    /* 0e:4c34 */     gb_ld_hl_sp_n(ctx, 80);
    /* LD HL,SP+16 */
    /* 0e:4c36 */     gb_ld_hl_sp_n(ctx, 16);
    /* JR C,16 */
    /* 0e:4c38 */     if (ctx->f_c) {
        ctx->pc = 0x4c4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c3a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c3a:
    /* JR 0 */
    /* 0e:4c3a */     gb_tick(ctx, 12);
    ctx->pc = 0x4c3c; return;
loc_4c3c:
    /* NOP */
    /* 0e:4c3c */     /* NOP */
    /* NOP */
    /* 0e:4c3d */     /* NOP */
    /* NOP */
    /* 0e:4c3e */     /* NOP */
    /* NOP */
    /* 0e:4c3f */     /* NOP */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c40:
    /* LD B,$00 */
    /* 0e:4c40 */     ctx->b = 0x00;
    /* RRCA */
    /* 0e:4c42 */     gb_rrca(ctx);
    /* INC B */
    /* 0e:4c43 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 0e:4c44 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:4c45 */     ctx->bc++;
    /* JR NC,15 */
    /* 0e:4c46 */     if (!ctx->f_c) {
        ctx->pc = 0x4c57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c48;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c48:
    /* LD H,A */
    /* 0e:4c48 */     ctx->h = ctx->a;
    /* JR -25 */
    /* 0e:4c49 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c32; return;
loc_4c4a:
    /* RST $20 */
    /* 0e:4c4a */     gb_push16(ctx, 0x4c4b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c4b:
    /* LD E,D */
    /* 0e:4c4b */     ctx->e = ctx->d;
    /* RST $00 */
    /* 0e:4c4c */     gb_push16(ctx, 0x4c4d);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c4d:
    /* JR C,64 */
    /* 0e:4c4d */     if (ctx->f_c) {
        ctx->pc = 0x4c8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c4f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c4f:
    /* CCF */
    /* 0e:4c4f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,C */
    /* 0e:4c50 */     ctx->c = ctx->c;
    /* LD (HL),$ef */
    /* 0e:4c51 */     gb_write8(ctx, ctx->hl, 0xef);
    /* STOP */
    /* 0e:4c53 */     gb_stop(ctx);
    /* LD E,C */
    /* 0e:4c55 */     ctx->e = ctx->c;
    /* LD (HL),B */
    /* 0e:4c56 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4c57;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c57:
    /* RRCA */
    /* 0e:4c57 */     gb_rrca(ctx);
    /* INC E */
    /* 0e:4c58 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:4c59 */     ctx->bc++;
    /* RRA */
    /* 0e:4c5a */     gb_rra(ctx);
    /* LD ($000c),SP */
    /* 0e:4c5b */     gb_write16(ctx, 0x000c, ctx->sp);
    /* NOP */
    /* 0e:4c5e */     /* NOP */
    /* NOP */
    /* 0e:4c5f */     /* NOP */
    /* NOP */
    /* 0e:4c60 */     /* NOP */
    /* NOP */
    /* 0e:4c61 */     /* NOP */
    ctx->pc = 0x4c62;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4c62:
    /* LD B,$00 */
    /* 0e:4c62 */     ctx->b = 0x00;
    /* RRCA */
    /* 0e:4c64 */     gb_rrca(ctx);
    /* INC B */
    /* 0e:4c65 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$01 */
    /* 0e:4c66 */     ctx->c = 0x01;
    /* JR C,7 */
    /* 0e:4c68 */     if (ctx->f_c) {
        ctx->pc = 0x4c71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c6a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c6a:
    /* LD (HL),D */
    /* 0e:4c6a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 0e:4c6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),A */
    /* 0e:4c6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 0e:4c6d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 0e:4c6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:4c6e */     ctx->hl++;
    /* DEC E */
    /* 0e:4c6f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 0e:4c70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:4c70 */     ctx->hl++;
    ctx->pc = 0x4c71;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c71:
    /* DEC E */
    /* 0e:4c71 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 0e:4c72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 0e:4c73 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),D */
    /* 0e:4c74 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 0e:4c75 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JR C,7 */
    /* 0e:4c76 */     if (ctx->f_c) {
        ctx->pc = 0x4c7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c78;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c78:
    /* LD C,$01 */
    /* 0e:4c78 */     ctx->c = 0x01;
    /* RRCA */
    /* 0e:4c7a */     gb_rrca(ctx);
    /* INC B */
    /* 0e:4c7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 0e:4c7c */     ctx->b = 0x00;
    /* NOP */
    /* 0e:4c7e */     /* NOP */
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7f:
    /* NOP */
    /* 0e:4c7f */     /* NOP */
    /* INC E */
    /* 0e:4c80 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:4c81 */     /* NOP */
    /* INC DE */
    /* 0e:4c82 */     ctx->de++;
    /* INC C */
    /* 0e:4c83 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:4c84 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c8d; return;
loc_4c8d:
    /* ADD HL,DE */
    /* 0e:4c8d */     gb_add16(ctx, ctx->de);
    /* CPL */
    /* 0e:4c8e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x4c8f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8f:
    /* LD E,$37 */
    /* 0e:4c8f */     ctx->e = 0x37;
    /* DEC C */
    /* 0e:4c91 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 0e:4c92 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 0e:4c93 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 0e:4c96 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 0e:4c97 */     ctx->l = 0x4b;
    /* SCF */
    /* 0e:4c99 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 0e:4c9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4c9b */     ctx->bc++;
    /* SCF */
    /* 0e:4c9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0e:4c9d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:4c9e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4c9f */     /* NOP */
    /* INC E */
    /* 0e:4ca0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:4ca1 */     /* NOP */
    /* INC DE */
    /* 0e:4ca2 */     ctx->de++;
    /* INC C */
    /* 0e:4ca3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:4ca4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cad; return;
loc_4cad:
    /* LD BC,$1e21 */
    /* 0e:4cad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 0e:4cb0 */     ctx->sp++;
    /* DEC C */
    /* 0e:4cb1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 0e:4cb2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 0e:4cb3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 0e:4cb6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 0e:4cb7 */     ctx->l = 0x4b;
    /* SCF */
    /* 0e:4cb9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 0e:4cba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:4cbb */     ctx->bc++;
    /* SCF */
    /* 0e:4cbc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0e:4cbd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:4cbe */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:4cbf */     /* NOP */
    /* NOP */
    /* 0e:4cc0 */     /* NOP */
    /* NOP */
    /* 0e:4cc1 */     /* NOP */
    /* NOP */
    /* 0e:4cc2 */     /* NOP */
    /* NOP */
    /* 0e:4cc3 */     /* NOP */
    /* NOP */
    /* 0e:4cc4 */     /* NOP */
    /* NOP */
    /* 0e:4cc5 */     /* NOP */
    /* RLCA */
    /* 0e:4cc6 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:4cc7 */     /* NOP */
    /* LD ($0807),SP */
    /* 0e:4cc8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:4ccb */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:4ccc */     gb_rlca(ctx);
    /* NOP */
    /* 0e:4ccd */     /* NOP */
    /* INC BC */
    /* 0e:4cce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 0e:4ccf */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:4cd2 */     /* NOP */
    /* NOP */
    /* 0e:4cd3 */     /* NOP */
    /* NOP */
    /* 0e:4cd4 */     /* NOP */
    /* NOP */
    /* 0e:4cd5 */     /* NOP */
    /* NOP */
    /* 0e:4cd6 */     /* NOP */
    /* NOP */
    /* 0e:4cd7 */     /* NOP */
    /* NOP */
    /* 0e:4cd8 */     /* NOP */
    /* NOP */
    /* 0e:4cd9 */     /* NOP */
    /* NOP */
    /* 0e:4cda */     /* NOP */
    /* NOP */
    /* 0e:4cdb */     /* NOP */
    /* NOP */
    /* 0e:4cdc */     /* NOP */
    /* NOP */
    /* 0e:4cdd */     /* NOP */
    /* NOP */
    /* 0e:4cde */     /* NOP */
    /* NOP */
    /* 0e:4cdf */     /* NOP */
    ctx->pc = 0x4ce0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_4ce0:
    /* INC E */
    /* 0e:4ce0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:4ce1 */     /* NOP */
    /* INC DE */
    /* 0e:4ce2 */     ctx->de++;
    /* INC C */
    /* 0e:4ce3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:4ce4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ced; return;
loc_4ced:
    /* RETI */
    /* 0e:4ced */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4cee in bank 14 */
    return;
}

/* Function at 0e:4ce6 */
void func_0e_4ce6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ce6: goto loc_4ce6;
        case 0x4cec: goto loc_4cec;
        case 0x4ced: goto loc_4ced;
        default: break;
    }

loc_4ce6:
    /* SBC A,H */
    /* 0e:4ce6 */     gb_sbc8(ctx, ctx->h);
    /* DEC BC */
    /* 0e:4ce7 */     ctx->bc--;
    /* LD A,(HL) */
    /* 0e:4ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,L */
    /* 0e:4ce9 */     gb_sbc8(ctx, ctx->l);
    /* CCF */
    /* 0e:4cea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET C */
    /* 0e:4ceb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4cec;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4cec:
    /* CP (HL) */
    /* 0e:4cec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ced:
    /* RETI */
    /* 0e:4ced */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4cee in bank 14 */
    return;
}

/* Function at 0e:4d33 */
void func_0e_4d33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d33: goto loc_4d33;
        case 0x4d48: goto loc_4d48;
        case 0x4d90: goto loc_4d90;
        case 0x4d97: goto loc_4d97;
        case 0x4d99: goto loc_4d99;
        default: break;
    }

loc_4d33:
    /* CP $f5 */
    /* 0e:4d33 */     gb_cp8(ctx, 0xf5);
    /* CP $f5 */
    /* 0e:4d35 */     gb_cp8(ctx, 0xf5);
    /* CP $f5 */
    /* 0e:4d37 */     gb_cp8(ctx, 0xf5);
    /* CP $f5 */
    /* 0e:4d39 */     gb_cp8(ctx, 0xf5);
    /* CP $f5 */
    /* 0e:4d3b */     gb_cp8(ctx, 0xf5);
    /* CP $cd */
    /* 0e:4d3d */     gb_cp8(ctx, 0xcd);
    /* CP $00 */
    /* 0e:4d3f */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 0e:4d41 */     /* NOP */
    /* RLCA */
    /* 0e:4d42 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:4d43 */     /* NOP */
    /* DEC BC */
    /* 0e:4d44 */     ctx->bc--;
    /* RLCA */
    /* 0e:4d45 */     gb_rlca(ctx);
    /* DEC DE */
    /* 0e:4d46 */     ctx->de--;
    /* INC B */
    /* 0e:4d47 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4d48;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4d48:
    /* CCF */
    /* 0e:4d48 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0e:4d49 */     ctx->de++;
    /* CCF */
    /* 0e:4d4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4d4b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 0e:4d4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:4d4d */     gb_stop(ctx);
    /* JR 63 */
    /* 0e:4d4f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d90; return;
loc_4d90:
    /* RRA */
    /* 0e:4d90 */     gb_rra(ctx);
    /* LD B,$2b */
    /* 0e:4d91 */     ctx->b = 0x2b;
    /* LD D,$6d */
    /* 0e:4d93 */     ctx->d = 0x6d;
    /* LD (DE),A */
    /* 0e:4d95 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $28 */
    /* 0e:4d96 */     gb_push16(ctx, 0x4d97);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d97:
    /* LD E,H */
    /* 0e:4d97 */     ctx->e = ctx->h;
    /* RST $18 */
    /* 0e:4d98 */     gb_push16(ctx, 0x4d99);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d99:
    /* LD L,H */
    /* 0e:4d99 */     ctx->l = ctx->h;
    ctx->pc = 0x4d9a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d9a in bank 14 */
    return;
}

/* Function at 0e:4d5f */
void func_0e_4d5f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d26: goto loc_4d26;
        case 0x4d27: goto loc_4d27;
        case 0x4d29: goto loc_4d29;
        case 0x4d2a: goto loc_4d2a;
        case 0x4d2b: goto loc_4d2b;
        case 0x4d48: goto loc_4d48;
        case 0x4d5f: goto loc_4d5f;
        case 0x4d63: goto loc_4d63;
        case 0x4d66: goto loc_4d66;
        case 0x4d90: goto loc_4d90;
        case 0x4d97: goto loc_4d97;
        case 0x4d99: goto loc_4d99;
        default: break;
    }

loc_4d26:
    /* RST $38 */
    /* 0e:4d26 */     gb_push16(ctx, 0x4d27);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d27:
    /* POP HL */
    /* 0e:4d27 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 0e:4d28 */     gb_push16(ctx, 0x4d29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d29:
    /* JR NC,-1 */
    /* 0e:4d29 */     if (!ctx->f_c) {
        ctx->pc = 0x4d2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d2b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4d2b; /* fallthrough */
loc_4d2a:
    /* RST $38 */
    /* 0e:4d2a */     gb_push16(ctx, 0x4d2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d2b:
    /* ADD SP,-10 */
    /* 0e:4d2b */     gb_add_sp(ctx, -10);
    /* CP D */
    /* 0e:4d2d */     gb_cp8(ctx, ctx->d);
    ctx->pc = 0x4d2e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d2e in bank 14 */
    return;
loc_4d48:
    /* CCF */
    /* 0e:4d48 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0e:4d49 */     ctx->de++;
    /* CCF */
    /* 0e:4d4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0e:4d4b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 0e:4d4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:4d4d */     gb_stop(ctx);
    /* JR 63 */
    /* 0e:4d4f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d90; return;
loc_4d5f:
    /* LD B,B */
    /* 0e:4d5f */     ctx->b = ctx->b;
    /* NOP */
    /* 0e:4d60 */     /* NOP */
    /* NOP */
    /* 0e:4d61 */     /* NOP */
    /* RET NZ */
    /* 0e:4d62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d63;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d63:
    /* NOP */
    /* 0e:4d63 */     /* NOP */
    /* JR NZ,-64 */
    /* 0e:4d64 */     if (!ctx->f_z) {
        ctx->pc = 0x4d26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d66;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d66:
    /* JR -32 */
    /* 0e:4d66 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d48; return;
loc_4d90:
    /* RRA */
    /* 0e:4d90 */     gb_rra(ctx);
    /* LD B,$2b */
    /* 0e:4d91 */     ctx->b = 0x2b;
    /* LD D,$6d */
    /* 0e:4d93 */     ctx->d = 0x6d;
    /* LD (DE),A */
    /* 0e:4d95 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $28 */
    /* 0e:4d96 */     gb_push16(ctx, 0x4d97);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d97:
    /* LD E,H */
    /* 0e:4d97 */     ctx->e = ctx->h;
    /* RST $18 */
    /* 0e:4d98 */     gb_push16(ctx, 0x4d99);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d99:
    /* LD L,H */
    /* 0e:4d99 */     ctx->l = ctx->h;
    ctx->pc = 0x4d9a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d9a in bank 14 */
    return;
}

/* Function at 0e:50d1 */
void func_0e_50d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50d1: goto loc_50d1;
        case 0x50d5: goto loc_50d5;
        case 0x50d6: goto loc_50d6;
        case 0x50d7: goto loc_50d7;
        case 0x50dd: goto loc_50dd;
        case 0x50e1: goto loc_50e1;
        case 0x50e3: goto loc_50e3;
        case 0x50e9: goto loc_50e9;
        case 0x50eb: goto loc_50eb;
        case 0x50ed: goto loc_50ed;
        case 0x50ef: goto loc_50ef;
        case 0x5119: goto loc_5119;
        case 0x512a: goto loc_512a;
        case 0x513c: goto loc_513c;
        case 0x5145: goto loc_5145;
        case 0x514b: goto loc_514b;
        case 0x5161: goto loc_5161;
        case 0x5172: goto loc_5172;
        case 0x5174: goto loc_5174;
        case 0x5177: goto loc_5177;
        case 0x517b: goto loc_517b;
        case 0x51b6: goto loc_51b6;
        case 0x5244: goto loc_5244;
        default: break;
    }

loc_50d1:
    /* LD A,(BC) */
    /* 0e:50d1 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $3732 */
    /* 0e:50d2 */     gb_push16(ctx, 0x50d5);
    ctx->pc = 0x3732;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50d5:
    /* RET Z */
    /* 0e:50d5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x50d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50d6:
    /* RST $08 */
    /* 0e:50d6 */     gb_push16(ctx, 0x50d7);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50d7:
    /* LD (HL),$ff */
    /* 0e:50d7 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD B,$ce */
    /* 0e:50d9 */     ctx->b = 0xce;
    /* JR NC,-8 */
    /* 0e:50db */     if (!ctx->f_c) {
        ctx->pc = 0x50d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50dd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50dd:
    /* NOP */
    /* 0e:50dd */     /* NOP */
    /* NOP */
    /* 0e:50de */     /* NOP */
    /* NOP */
    /* 0e:50df */     /* NOP */
    /* RST $20 */
    /* 0e:50e0 */     gb_push16(ctx, 0x50e1);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e1:
    /* NOP */
    /* 0e:50e1 */     /* NOP */
    /* RST $38 */
    /* 0e:50e2 */     gb_push16(ctx, 0x50e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e3:
    /* LD H,A */
    /* 0e:50e3 */     ctx->h = ctx->a;
    /* CP $6f */
    /* 0e:50e4 */     gb_cp8(ctx, 0x6f);
    /* LD A,(HL) */
    /* 0e:50e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 0e:50e7 */     gb_add16(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* DEC BC */
    /* 0e:50e9 */     ctx->bc--;
    /* RST $38 */
    /* 0e:50ea */     gb_push16(ctx, 0x50eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50eb:
    /* LD H,(HL) */
    /* 0e:50eb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:50ec */     gb_push16(ctx, 0x50ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ed:
    /* LD L,E */
    /* 0e:50ed */     ctx->l = ctx->e;
    /* RST $38 */
    /* 0e:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* LD (BC),A */
    /* 0e:50ef */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DAA */
    /* 0e:50f0 */     gb_daa(ctx);
    /* JR 127 */
    /* 0e:50f1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5172; return;
loc_5119:
    /* INC E */
    /* 0e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 0e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 0e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 0e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 0e:5120 */     /* NOP */
    /* NOP */
    /* 0e:5121 */     /* NOP */
    /* NOP */
    /* 0e:5122 */     /* NOP */
    /* NOP */
    /* 0e:5123 */     /* NOP */
    /* NOP */
    /* 0e:5124 */     /* NOP */
    /* NOP */
    /* 0e:5125 */     /* NOP */
    /* NOP */
    /* 0e:5126 */     /* NOP */
    /* NOP */
    /* 0e:5127 */     /* NOP */
    /* NOP */
    /* 0e:5128 */     /* NOP */
    /* NOP */
    /* 0e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 0e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 0e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 0e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 0e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:5130 */     ctx->hl++;
    /* RRA */
    /* 0e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 0e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 0e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 0e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5136 */     ctx->hl++;
    /* DEC E */
    /* 0e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 0e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5138 */     ctx->hl++;
    /* DEC E */
    /* 0e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 0e:513a */     if (!ctx->f_c) {
        ctx->pc = 0x514b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x513c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_513c:
    /* JR 7 */
    /* 0e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_5145:
    /* RLCA */
    /* 0e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 0e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 0e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 0e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 0e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 0e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 0e:5161 */     /* NOP */
    /* NOP */
    /* 0e:5162 */     /* NOP */
    /* NOP */
    /* 0e:5163 */     /* NOP */
    /* NOP */
    /* 0e:5164 */     /* NOP */
    /* NOP */
    /* 0e:5165 */     /* NOP */
    /* NOP */
    /* 0e:5166 */     /* NOP */
    /* NOP */
    /* 0e:5167 */     /* NOP */
    /* NOP */
    /* 0e:5168 */     /* NOP */
    /* NOP */
    /* 0e:5169 */     /* NOP */
    /* NOP */
    /* 0e:516a */     /* NOP */
    /* NOP */
    /* 0e:516b */     /* NOP */
    /* NOP */
    /* 0e:516c */     /* NOP */
    /* NOP */
    /* 0e:516d */     /* NOP */
    /* NOP */
    /* 0e:516e */     /* NOP */
    /* NOP */
    /* 0e:516f */     /* NOP */
    /* NOP */
    /* 0e:5170 */     /* NOP */
    /* NOP */
    /* 0e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 0e:5172 */     if (ctx->f_c) {
        ctx->pc = 0x5174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5174;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5174:
    /* LD (HL),H */
    /* 0e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 0e:5175 */     if (ctx->f_c) {
        ctx->pc = 0x5119;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5177;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5177:
    /* LD A,H */
    /* 0e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 0e:5178 */     if (ctx->f_z) {
        ctx->pc = 0xca34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_517b:
    /* INC (HL) */
    /* 0e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 0e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 0e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:517f */     /* NOP */
    /* NOP */
    /* 0e:5180 */     /* NOP */
    /* NOP */
    /* 0e:5181 */     /* NOP */
    /* INC BC */
    /* 0e:5182 */     ctx->bc++;
    /* NOP */
    /* 0e:5183 */     /* NOP */
    /* INC C */
    /* 0e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 0e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 0e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:518a */     ctx->hl++;
    /* DEC E */
    /* 0e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 0e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 0e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 0e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 0e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 0e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 0e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 0e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 0e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 0e:51be */     ctx->bc++;
    /* NOP */
    /* 0e:51bf */     /* NOP */
    /* RRCA */
    /* 0e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 0e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 0e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 0e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 0e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 0e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5247 */     ctx->bc++;
    /* INC A */
    /* 0e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 0e:5249 */     ctx->bc--;
    /* INC A */
    /* 0e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 0e:524b */     ctx->de--;
    /* LD A,H */
    /* 0e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 0e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 14 */
    return;
}

/* Function at 0e:50fa */
void func_0e_50fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50fa: goto loc_50fa;
        case 0x50fc: goto loc_50fc;
        case 0x5119: goto loc_5119;
        case 0x512a: goto loc_512a;
        case 0x513c: goto loc_513c;
        case 0x5145: goto loc_5145;
        case 0x514b: goto loc_514b;
        case 0x5161: goto loc_5161;
        case 0x5172: goto loc_5172;
        case 0x5174: goto loc_5174;
        case 0x5177: goto loc_5177;
        case 0x517b: goto loc_517b;
        case 0x51b6: goto loc_51b6;
        case 0x5244: goto loc_5244;
        default: break;
    }

loc_50fa:
    /* JR NZ,0 */
    /* 0e:50fa */     if (!ctx->f_z) {
        ctx->pc = 0x50fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50fc:
    /* NOP */
    /* 0e:50fc */     /* NOP */
    /* NOP */
    /* 0e:50fd */     /* NOP */
    /* NOP */
    /* 0e:50fe */     /* NOP */
    /* NOP */
    /* 0e:50ff */     /* NOP */
    /* LD B,$00 */
    /* 0e:5100 */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 0e:5102 */     ctx->c = 0x04;
    /* LD E,$0c */
    /* 0e:5104 */     ctx->e = 0x0c;
    /* DEC SP */
    /* 0e:5106 */     ctx->sp--;
    /* INC E */
    /* 0e:5107 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL),H */
    /* 0e:5108 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC SP */
    /* 0e:5109 */     ctx->sp--;
    /* ADD SP,119 */
    /* 0e:510a */     gb_add_sp(ctx, 119);
    /* LD A,($1a05) */
    /* 0e:510c */     ctx->a = gb_read8(ctx, 0x1a05);
    /* DEC B */
    /* 0e:510f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 7 */
    /* 0e:5110 */     gb_tick(ctx, 12);
    ctx->pc = 0x5119; return;
loc_5119:
    /* INC E */
    /* 0e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 0e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 0e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 0e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 0e:5120 */     /* NOP */
    /* NOP */
    /* 0e:5121 */     /* NOP */
    /* NOP */
    /* 0e:5122 */     /* NOP */
    /* NOP */
    /* 0e:5123 */     /* NOP */
    /* NOP */
    /* 0e:5124 */     /* NOP */
    /* NOP */
    /* 0e:5125 */     /* NOP */
    /* NOP */
    /* 0e:5126 */     /* NOP */
    /* NOP */
    /* 0e:5127 */     /* NOP */
    /* NOP */
    /* 0e:5128 */     /* NOP */
    /* NOP */
    /* 0e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 0e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 0e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 0e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 0e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:5130 */     ctx->hl++;
    /* RRA */
    /* 0e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 0e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 0e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 0e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5136 */     ctx->hl++;
    /* DEC E */
    /* 0e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 0e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5138 */     ctx->hl++;
    /* DEC E */
    /* 0e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 0e:513a */     if (!ctx->f_c) {
        ctx->pc = 0x514b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x513c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_513c:
    /* JR 7 */
    /* 0e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_5145:
    /* RLCA */
    /* 0e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 0e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 0e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 0e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 0e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 0e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 0e:5161 */     /* NOP */
    /* NOP */
    /* 0e:5162 */     /* NOP */
    /* NOP */
    /* 0e:5163 */     /* NOP */
    /* NOP */
    /* 0e:5164 */     /* NOP */
    /* NOP */
    /* 0e:5165 */     /* NOP */
    /* NOP */
    /* 0e:5166 */     /* NOP */
    /* NOP */
    /* 0e:5167 */     /* NOP */
    /* NOP */
    /* 0e:5168 */     /* NOP */
    /* NOP */
    /* 0e:5169 */     /* NOP */
    /* NOP */
    /* 0e:516a */     /* NOP */
    /* NOP */
    /* 0e:516b */     /* NOP */
    /* NOP */
    /* 0e:516c */     /* NOP */
    /* NOP */
    /* 0e:516d */     /* NOP */
    /* NOP */
    /* 0e:516e */     /* NOP */
    /* NOP */
    /* 0e:516f */     /* NOP */
    /* NOP */
    /* 0e:5170 */     /* NOP */
    /* NOP */
    /* 0e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 0e:5172 */     if (ctx->f_c) {
        ctx->pc = 0x5174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5174;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5174:
    /* LD (HL),H */
    /* 0e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 0e:5175 */     if (ctx->f_c) {
        ctx->pc = 0x5119;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5177;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5177:
    /* LD A,H */
    /* 0e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 0e:5178 */     if (ctx->f_z) {
        ctx->pc = 0xca34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_517b:
    /* INC (HL) */
    /* 0e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 0e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 0e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:517f */     /* NOP */
    /* NOP */
    /* 0e:5180 */     /* NOP */
    /* NOP */
    /* 0e:5181 */     /* NOP */
    /* INC BC */
    /* 0e:5182 */     ctx->bc++;
    /* NOP */
    /* 0e:5183 */     /* NOP */
    /* INC C */
    /* 0e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 0e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 0e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:518a */     ctx->hl++;
    /* DEC E */
    /* 0e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 0e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 0e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 0e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 0e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 0e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 0e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 0e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 0e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 0e:51be */     ctx->bc++;
    /* NOP */
    /* 0e:51bf */     /* NOP */
    /* RRCA */
    /* 0e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 0e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 0e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 0e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 0e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 0e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5247 */     ctx->bc++;
    /* INC A */
    /* 0e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 0e:5249 */     ctx->bc--;
    /* INC A */
    /* 0e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 0e:524b */     ctx->de--;
    /* LD A,H */
    /* 0e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 0e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 14 */
    return;
}

/* Function at 0e:513e */
void func_0e_513e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5119: goto loc_5119;
        case 0x512a: goto loc_512a;
        case 0x513c: goto loc_513c;
        case 0x513e: goto loc_513e;
        case 0x5145: goto loc_5145;
        case 0x514b: goto loc_514b;
        case 0x5161: goto loc_5161;
        case 0x5172: goto loc_5172;
        case 0x5174: goto loc_5174;
        case 0x5177: goto loc_5177;
        case 0x517b: goto loc_517b;
        case 0x51b6: goto loc_51b6;
        case 0x5244: goto loc_5244;
        default: break;
    }

loc_5119:
    /* INC E */
    /* 0e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 0e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 0e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 0e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 0e:5120 */     /* NOP */
    /* NOP */
    /* 0e:5121 */     /* NOP */
    /* NOP */
    /* 0e:5122 */     /* NOP */
    /* NOP */
    /* 0e:5123 */     /* NOP */
    /* NOP */
    /* 0e:5124 */     /* NOP */
    /* NOP */
    /* 0e:5125 */     /* NOP */
    /* NOP */
    /* 0e:5126 */     /* NOP */
    /* NOP */
    /* 0e:5127 */     /* NOP */
    /* NOP */
    /* 0e:5128 */     /* NOP */
    /* NOP */
    /* 0e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 0e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 0e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 0e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 0e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:5130 */     ctx->hl++;
    /* RRA */
    /* 0e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 0e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 0e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 0e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5136 */     ctx->hl++;
    /* DEC E */
    /* 0e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 0e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5138 */     ctx->hl++;
    /* DEC E */
    /* 0e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 0e:513a */     if (!ctx->f_c) {
        ctx->pc = 0x514b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x513c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_513c:
    /* JR 7 */
    /* 0e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_513e:
    /* RRCA */
    /* 0e:513e */     gb_rrca(ctx);
    /* NOP */
    /* 0e:513f */     /* NOP */
    /* INC BC */
    /* 0e:5140 */     ctx->bc++;
    /* NOP */
    /* 0e:5141 */     /* NOP */
    /* INC B */
    /* 0e:5142 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5143 */     ctx->bc++;
    /* ADD HL,BC */
    /* 0e:5144 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5145;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5145:
    /* RLCA */
    /* 0e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 0e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 0e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 0e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 0e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 0e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 0e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 0e:5161 */     /* NOP */
    /* NOP */
    /* 0e:5162 */     /* NOP */
    /* NOP */
    /* 0e:5163 */     /* NOP */
    /* NOP */
    /* 0e:5164 */     /* NOP */
    /* NOP */
    /* 0e:5165 */     /* NOP */
    /* NOP */
    /* 0e:5166 */     /* NOP */
    /* NOP */
    /* 0e:5167 */     /* NOP */
    /* NOP */
    /* 0e:5168 */     /* NOP */
    /* NOP */
    /* 0e:5169 */     /* NOP */
    /* NOP */
    /* 0e:516a */     /* NOP */
    /* NOP */
    /* 0e:516b */     /* NOP */
    /* NOP */
    /* 0e:516c */     /* NOP */
    /* NOP */
    /* 0e:516d */     /* NOP */
    /* NOP */
    /* 0e:516e */     /* NOP */
    /* NOP */
    /* 0e:516f */     /* NOP */
    /* NOP */
    /* 0e:5170 */     /* NOP */
    /* NOP */
    /* 0e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 0e:5172 */     if (ctx->f_c) {
        ctx->pc = 0x5174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5174;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5174:
    /* LD (HL),H */
    /* 0e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 0e:5175 */     if (ctx->f_c) {
        ctx->pc = 0x5119;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5177;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5177:
    /* LD A,H */
    /* 0e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 0e:5178 */     if (ctx->f_z) {
        ctx->pc = 0xca34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_517b:
    /* INC (HL) */
    /* 0e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 0e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 0e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:517f */     /* NOP */
    /* NOP */
    /* 0e:5180 */     /* NOP */
    /* NOP */
    /* 0e:5181 */     /* NOP */
    /* INC BC */
    /* 0e:5182 */     ctx->bc++;
    /* NOP */
    /* 0e:5183 */     /* NOP */
    /* INC C */
    /* 0e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 0e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 0e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:518a */     ctx->hl++;
    /* DEC E */
    /* 0e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 0e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 0e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 0e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 0e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 0e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 0e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 0e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 0e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 0e:51be */     ctx->bc++;
    /* NOP */
    /* 0e:51bf */     /* NOP */
    /* RRCA */
    /* 0e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 0e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 0e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 0e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 0e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 0e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5247 */     ctx->bc++;
    /* INC A */
    /* 0e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 0e:5249 */     ctx->bc--;
    /* INC A */
    /* 0e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 0e:524b */     ctx->de--;
    /* LD A,H */
    /* 0e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 0e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 14 */
    return;
}

/* Function at 0e:5190 */
void func_0e_5190(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5190: goto loc_5190;
        case 0x5193: goto loc_5193;
        case 0x51dc: goto loc_51dc;
        case 0x51ee: goto loc_51ee;
        case 0x51ef: goto loc_51ef;
        case 0x5206: goto loc_5206;
        case 0x5217: goto loc_5217;
        default: break;
    }

loc_5190:
    /* LD (HL),A */
    /* 0e:5190 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR Z,115 */
    /* 0e:5191 */     if (ctx->f_z) {
        ctx->pc = 0x5206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5193;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5193:
    /* INC L */
    /* 0e:5193 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,H */
    /* 0e:5194 */     ctx->e = ctx->h;
    /* INC SP */
    /* 0e:5195 */     ctx->sp++;
    /* CPL */
    /* 0e:5196 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC E */
    /* 0e:5197 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 0e:5198 */     ctx->a = ctx->e;
    /* RLCA */
    /* 0e:5199 */     gb_rlca(ctx);
    /* LD (HL),A */
    /* 0e:519a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 63 */
    /* 0e:519b */     gb_tick(ctx, 12);
    ctx->pc = 0x51dc; return;
loc_51dc:
    /* CCF */
    /* 0e:51dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 15 */
    /* 0e:51dd */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 0e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 0e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 14 */
    return;
loc_5206:
    /* DEC D */
    /* 0e:5206 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC BC */
    /* 0e:5207 */     ctx->bc--;
    /* RLA */
    /* 0e:5208 */     gb_rla(ctx);
    /* LD ($0a77),SP */
    /* 0e:5209 */     gb_write16(ctx, 0x0a77, ctx->sp);
    /* DI */
    /* 0e:520c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 0e:520d */     ctx->l = ctx->h;
    /* POP DE */
    /* 0e:520e */     ctx->de = gb_pop16(ctx);
    /* LD L,(HL) */
    /* 0e:520f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SUB C */
    /* 0e:5210 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 0e:5211 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD SP,HL */
    /* 0e:5212 */     ctx->sp = ctx->hl;
    /* LD B,$9f */
    /* 0e:5213 */     ctx->b = 0x9f;
    /* LD H,B */
    /* 0e:5215 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0e:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* INC BC */
    /* 0e:5217 */     ctx->bc++;
    ctx->pc = 0x5218;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5218 in bank 14 */
    return;
}

/* Function at 0e:519d */
void func_0e_519d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x519d: goto loc_519d;
        case 0x51ad: goto loc_51ad;
        case 0x51af: goto loc_51af;
        case 0x51b1: goto loc_51b1;
        case 0x51b3: goto loc_51b3;
        case 0x51b6: goto loc_51b6;
        case 0x5244: goto loc_5244;
        default: break;
    }

loc_519d:
    /* STOP */
    /* 0e:519d */     gb_stop(ctx);
    /* NOP */
    /* 0e:519f */     /* NOP */
    /* INC BC */
    /* 0e:51a0 */     ctx->bc++;
    /* NOP */
    /* 0e:51a1 */     /* NOP */
    /* LD (HL),A */
    /* 0e:51a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 0e:51a3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 0e:51a4 */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51a5 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 0e:51a6 */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51a7 */     ctx->a = ctx->b;
    /* CCF */
    /* 0e:51a8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC SP */
    /* 0e:51a9 */     ctx->sp++;
    /* LD A,A */
    /* 0e:51aa */     ctx->a = ctx->a;
    /* RLCA */
    /* 0e:51ab */     gb_rlca(ctx);
    /* RST $38 */
    /* 0e:51ac */     gb_push16(ctx, 0x51ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ad:
    /* ADD HL,BC */
    /* 0e:51ad */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0e:51ae */     gb_push16(ctx, 0x51af);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51af:
    /* ADD HL,BC */
    /* 0e:51af */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0e:51b0 */     gb_push16(ctx, 0x51b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b1:
    /* DEC C */
    /* 0e:51b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:51b2 */     gb_push16(ctx, 0x51b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b3:
    /* RRCA */
    /* 0e:51b3 */     gb_rrca(ctx);
    /* LD A,A */
    /* 0e:51b4 */     ctx->a = ctx->a;
    /* INC BC */
    /* 0e:51b5 */     ctx->bc++;
    ctx->pc = 0x51b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51b6:
    /* CCF */
    /* 0e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 0e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 0e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 0e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 0e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 0e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 0e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 0e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 0e:51be */     ctx->bc++;
    /* NOP */
    /* 0e:51bf */     /* NOP */
    /* RRCA */
    /* 0e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 0e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 0e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 0e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 0e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 0e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5247 */     ctx->bc++;
    /* INC A */
    /* 0e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 0e:5249 */     ctx->bc--;
    /* INC A */
    /* 0e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 0e:524b */     ctx->de--;
    /* LD A,H */
    /* 0e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 0e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 14 */
    return;
}

/* Function at 0e:51d7 */
void func_0e_51d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d7: goto loc_51d7;
        case 0x51dc: goto loc_51dc;
        case 0x51ee: goto loc_51ee;
        case 0x51ef: goto loc_51ef;
        default: break;
    }

loc_51d7:
    /* SBC A,$7f */
    /* 0e:51d7 */     gb_sbc8(ctx, 0x7f);
    /* LD C,A */
    /* 0e:51d9 */     ctx->c = ctx->a;
    /* LD A,A */
    /* 0e:51da */     ctx->a = ctx->a;
    /* INC BC */
    /* 0e:51db */     ctx->bc++;
    ctx->pc = 0x51dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51dc:
    /* CCF */
    /* 0e:51dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 15 */
    /* 0e:51dd */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 0e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 0e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 14 */
    return;
}

/* Function at 0e:51df */
void func_0e_51df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51df: goto loc_51df;
        case 0x51ee: goto loc_51ee;
        case 0x51ef: goto loc_51ef;
        default: break;
    }

loc_51df:
    /* ADD HL,BC */
    /* 0e:51df */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 0e:51e0 */     ctx->sp--;
    /* NOP */
    /* 0e:51e1 */     /* NOP */
    /* INC A */
    /* 0e:51e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 0e:51e3 */     ctx->de--;
    /* LD A,$1d */
    /* 0e:51e4 */     ctx->a = 0x1d;
    /* CCF */
    /* 0e:51e6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$3f */
    /* 0e:51e7 */     ctx->b = 0x3f;
    /* DEC BC */
    /* 0e:51e9 */     ctx->bc--;
    /* CCF */
    /* 0e:51ea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 0e:51eb */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:51ec */     ctx->a = ctx->a;
    /* JR -1 */
    /* 0e:51ed */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 0e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 0e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 14 */
    return;
}

/* Function at 0e:54e3 */
void func_0e_54e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54e3: goto loc_54e3;
        case 0x54ea: goto loc_54ea;
        case 0x54fe: goto loc_54fe;
        case 0x550a: goto loc_550a;
        case 0x550d: goto loc_550d;
        case 0x550e: goto loc_550e;
        case 0x550f: goto loc_550f;
        case 0x5511: goto loc_5511;
        case 0x5517: goto loc_5517;
        case 0x551d: goto loc_551d;
        case 0x551f: goto loc_551f;
        case 0x5529: goto loc_5529;
        case 0x5556: goto loc_5556;
        case 0x5567: goto loc_5567;
        case 0x556a: goto loc_556a;
        case 0x556d: goto loc_556d;
        case 0x556f: goto loc_556f;
        default: break;
    }

loc_54e3:
    /* LD C,$ff */
    /* 0e:54e3 */     ctx->c = 0xff;
    /* INC A */
    /* 0e:54e5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0e:54e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$7c) */
    /* 0e:54e7 */     ctx->a = gb_read8(ctx, 0xff7c);
    /* RET NZ */
    /* 0e:54e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54ea;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_54ea:
    /* LDH A,(C) */
    /* 0e:54ea */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* XOR H */
    /* 0e:54eb */     gb_xor8(ctx, ctx->h);
    /* POP AF */
    /* 0e:54ec */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,$f1 */
    /* 0e:54ed */     ctx->l = 0xf1;
    /* LD L,(HL) */
    /* 0e:54ef */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 0e:54f0 */     ctx->hl = gb_pop16(ctx);
    /* LD E,$81 */
    /* 0e:54f1 */     ctx->e = 0x81;
    /* LD A,(HL) */
    /* 0e:54f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,D */
    /* 0e:54f4 */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 0e:54f5 */     ctx->a = ctx->h;
    /* ADD A,$38 */
    /* 0e:54f6 */     gb_add8(ctx, 0x38);
    /* LD A,($23c4) */
    /* 0e:54f8 */     ctx->a = gb_read8(ctx, 0x23c4);
    /* CALL C,$00fe */
    /* 0e:54fb */     if (ctx->f_c) {
        gb_push16(ctx, 0x54fe);
        ctx->pc = 0xfe;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54fe;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_54fe:
    /* NOP */
    /* 0e:54fe */     /* NOP */
    /* NOP */
    /* 0e:54ff */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5500 */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 0e:5503 */     ctx->bc = 0x0305;
    /* RRA */
    /* 0e:5506 */     gb_rra(ctx);
    /* NOP */
    /* 0e:5507 */     /* NOP */
    /* JR NZ,31 */
    /* 0e:5508 */     if (!ctx->f_z) {
        ctx->pc = 0x5529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x550a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_550a:
    /* LD B,B */
    /* 0e:550a */     ctx->b = ctx->b;
    /* CCF */
    /* 0e:550b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $20 */
    /* 0e:550c */     gb_push16(ctx, 0x550d);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550d:
    /* JR -1 */
    /* 0e:550d */     gb_tick(ctx, 12);
    ctx->pc = 0x550e; return;
loc_550e:
    /* RST $38 */
    /* 0e:550e */     gb_push16(ctx, 0x550f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550f:
    /* LD H,D */
    /* 0e:550f */     ctx->h = ctx->d;
    /* RST $38 */
    /* 0e:5510 */     gb_push16(ctx, 0x5511);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5511:
    /* LD (HL),D */
    /* 0e:5511 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CP A */
    /* 0e:5512 */     gb_cp8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:5513 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,A */
    /* 0e:5514 */     ctx->e = ctx->a;
    /* JR C,63 */
    /* 0e:5515 */     if (ctx->f_c) {
        ctx->pc = 0x5556;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5517;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5517:
    /* RRA */
    /* 0e:5517 */     gb_rra(ctx);
    /* INC A */
    /* 0e:5518 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRA */
    /* 0e:5519 */     gb_rra(ctx);
    /* LD A,(HL) */
    /* 0e:551a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CCF */
    /* 0e:551b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:551c */     gb_push16(ctx, 0x551d);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551d:
    /* LD A,A */
    /* 0e:551d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:551e */     gb_push16(ctx, 0x551f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551f:
    /* NOP */
    /* 0e:551f */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5520 */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 0e:5523 */     ctx->bc = 0x0305;
    /* DEC E */
    /* 0e:5526 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5527 */     ctx->bc++;
    /* DEC H */
    /* 0e:5528 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x5529;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5529:
    /* DEC DE */
    /* 0e:5529 */     ctx->de--;
    /* LD B,L */
    /* 0e:552a */     ctx->b = ctx->l;
    /* DEC SP */
    /* 0e:552b */     ctx->sp--;
    /* LD B,L */
    /* 0e:552c */     ctx->b = ctx->l;
    /* DEC SP */
    /* 0e:552d */     ctx->sp--;
    /* JP $e03c */
    /* 0e:552e */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5556:
    /* JR 15 */
    /* 0e:5556 */     gb_tick(ctx, 12);
    ctx->pc = 0x5567; return;
loc_5567:
    /* CALL C,$e01e */
    /* 0e:5567 */     if (ctx->f_c) {
        gb_push16(ctx, 0x556a);
        ctx->pc = 0xe01e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x556a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_556a:
    /* SBC A,A */
    /* 0e:556a */     gb_sbc8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 0e:556b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:556c */     gb_push16(ctx, 0x556d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_556d:
    /* LD E,$fd */
    /* 0e:556d */     ctx->e = 0xfd;
    ctx->pc = 0x556f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_556f:
    /* LD A,$fa */
    /* 0e:556f */     ctx->a = 0xfa;
    /* LD A,H */
    /* 0e:5571 */     ctx->a = ctx->h;
    ctx->pc = 0x5572;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5572 in bank 14 */
    return;
}

/* Function at 0e:552f */
void func_0e_552f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x552f: goto loc_552f;
        case 0x5537: goto loc_5537;
        case 0x553d: goto loc_553d;
        case 0x553f: goto loc_553f;
        case 0x5546: goto loc_5546;
        case 0x5548: goto loc_5548;
        case 0x5565: goto loc_5565;
        case 0x5567: goto loc_5567;
        case 0x556a: goto loc_556a;
        case 0x556d: goto loc_556d;
        case 0x556f: goto loc_556f;
        case 0x5584: goto loc_5584;
        default: break;
    }

loc_552f:
    /* INC A */
    /* 0e:552f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$5f),A */
    /* 0e:5530 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* LDH A,($FF00+$6f) */
    /* 0e:5532 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD A,A */
    /* 0e:5534 */     ctx->a = ctx->a;
    /* JR NC,56 */
    /* 0e:5535 */     if (!ctx->f_c) {
        ctx->pc = 0x556f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5537;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5537:
    /* RRA */
    /* 0e:5537 */     gb_rra(ctx);
    /* CCF */
    /* 0e:5538 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:5539 */     gb_rra(ctx);
    /* LD A,A */
    /* 0e:553a */     ctx->a = ctx->a;
    /* CCF */
    /* 0e:553b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:553c */     gb_push16(ctx, 0x553d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_553d:
    /* LD A,A */
    /* 0e:553d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:553e */     gb_push16(ctx, 0x553f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_553f:
    /* NOP */
    /* 0e:553f */     /* NOP */
    /* RRCA */
    /* 0e:5540 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:5541 */     /* NOP */
    /* STOP */
    /* 0e:5542 */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 0e:5544 */     if (!ctx->f_z) {
        ctx->pc = 0x5565;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5546;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5546:
    /* JR NZ,31 */
    /* 0e:5546 */     if (!ctx->f_z) {
        ctx->pc = 0x5567;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5548;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5548:
    /* SCF */
    /* 0e:5548 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($307f),SP */
    /* 0e:5549 */     gb_write16(ctx, 0x307f, ctx->sp);
    /* LD A,A */
    /* 0e:554c */     ctx->a = ctx->a;
    /* DEC (HL) */
    /* 0e:554d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,A */
    /* 0e:554e */     ctx->e = ctx->a;
    /* DEC (HL) */
    /* 0e:554f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CCF */
    /* 0e:5550 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:5551 */     gb_stop(ctx);
    /* JR 47 */
    /* 0e:5553 */     gb_tick(ctx, 12);
    ctx->pc = 0x5584; return;
loc_5565:
    /* CP H */
    /* 0e:5565 */     gb_cp8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 0e:5566 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5566 */     ctx->hl++;
    ctx->pc = 0x5567;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5567:
    /* CALL C,$e01e */
    /* 0e:5567 */     if (ctx->f_c) {
        gb_push16(ctx, 0x556a);
        ctx->pc = 0xe01e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x556a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_556a:
    /* SBC A,A */
    /* 0e:556a */     gb_sbc8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 0e:556b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:556c */     gb_push16(ctx, 0x556d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_556d:
    /* LD E,$fd */
    /* 0e:556d */     ctx->e = 0xfd;
    ctx->pc = 0x556f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_556f:
    /* LD A,$fa */
    /* 0e:556f */     ctx->a = 0xfa;
    /* LD A,H */
    /* 0e:5571 */     ctx->a = ctx->h;
    ctx->pc = 0x5572;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5572 in bank 14 */
    return;
loc_5584:
    /* INC BC */
    /* 0e:5584 */     ctx->bc++;
    /* NOP */
    /* 0e:5585 */     /* NOP */
    /* RLCA */
    /* 0e:5586 */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:5587 */     ctx->bc++;
    /* LD C,$07 */
    /* 0e:5588 */     ctx->c = 0x07;
    /* RRA */
    /* 0e:558a */     gb_rra(ctx);
    /* RRCA */
    /* 0e:558b */     gb_rrca(ctx);
    /* INC E */
    /* 0e:558c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 0e:558d */     gb_rrca(ctx);
    /* CCF */
    /* 0e:558e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:558f */     gb_rra(ctx);
    /* CCF */
    /* 0e:5590 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0e:5591 */     gb_rra(ctx);
    /* INC E */
    /* 0e:5592 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 0e:5593 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:5594 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:5595 */     gb_rrca(ctx);
    /* LD C,$07 */
    /* 0e:5596 */     ctx->c = 0x07;
    /* RLCA */
    /* 0e:5598 */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:5599 */     ctx->bc++;
    /* INC BC */
    /* 0e:559a */     ctx->bc++;
    /* NOP */
    /* 0e:559b */     /* NOP */
    /* NOP */
    /* 0e:559c */     /* NOP */
    /* NOP */
    /* 0e:559d */     /* NOP */
    /* NOP */
    /* 0e:559e */     /* NOP */
    /* NOP */
    /* 0e:559f */     /* NOP */
    /* NOP */
    /* 0e:55a0 */     /* NOP */
    /* NOP */
    /* 0e:55a1 */     /* NOP */
    /* NOP */
    /* 0e:55a2 */     /* NOP */
    /* NOP */
    /* 0e:55a3 */     /* NOP */
    ctx->pc = 0x55a4;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x55a4 in bank 14 */
    return;
}

/* Function at 0e:55ec */
void func_0e_55ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55ec: goto loc_55ec;
        case 0x55fe: goto loc_55fe;
        case 0x561a: goto loc_561a;
        case 0x561d: goto loc_561d;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        default: break;
    }

loc_55ec:
    /* LD BC,$0300 */
    /* 0e:55ec */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 0e:55ef */     ctx->bc = 0x0305;
    /* DEC E */
    /* 0e:55f2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:55f3 */     ctx->bc++;
    /* DEC H */
    /* 0e:55f4 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC DE */
    /* 0e:55f5 */     ctx->de--;
    /* LD B,L */
    /* 0e:55f6 */     ctx->b = ctx->l;
    /* DEC SP */
    /* 0e:55f7 */     ctx->sp--;
    /* LD B,E */
    /* 0e:55f8 */     ctx->b = ctx->e;
    /* INC A */
    /* 0e:55f9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:55fa */     ctx->b = ctx->b;
    /* CCF */
    /* 0e:55fb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 0e:55fc */     if (!ctx->f_z) {
        ctx->pc = 0x561d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55fe;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_55fe:
    /* RRA */
    /* 0e:55fe */     gb_rra(ctx);
    /* NOP */
    /* 0e:55ff */     /* NOP */
    /* INC BC */
    /* 0e:5600 */     ctx->bc++;
    /* NOP */
    /* 0e:5601 */     /* NOP */
    /* DEC B */
    /* 0e:5602 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5603 */     ctx->bc++;
    /* LD L,C */
    /* 0e:5604 */     ctx->l = ctx->c;
    /* RLCA */
    /* 0e:5605 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 0e:5606 */     gb_sbc8(ctx, ctx->b);
    /* LD H,A */
    /* 0e:5607 */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 0e:5608 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 0e:5609 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH (C),A */
    /* 0e:560a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 0e:560b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LDH A,(C) */
    /* 0e:560c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,L */
    /* 0e:560d */     ctx->l = ctx->l;
    /* LD A,($7875) */
    /* 0e:560e */     ctx->a = gb_read8(ctx, 0x7875);
    /* SCF */
    /* 0e:5611 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD HL,SP */
    /* 0e:5612 */     gb_add16(ctx, ctx->sp);
    /* LD D,$11 */
    /* 0e:5613 */     ctx->d = 0x11;
    /* LD C,$11 */
    /* 0e:5615 */     ctx->c = 0x11;
    /* LD C,$1c */
    /* 0e:5617 */     ctx->c = 0x1c;
    /* INC BC */
    /* 0e:5619 */     ctx->bc++;
    ctx->pc = 0x561a;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_561a:
    /* RRA */
    /* 0e:561a */     gb_rra(ctx);
    /* INC C */
    /* 0e:561b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 0e:561c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x561d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_561d:
    /* LD E,$3f */
    /* 0e:561d */     ctx->e = 0x3f;
    /* NOP */
    /* 0e:561f */     /* NOP */
    /* RET NZ */
    /* 0e:5620 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5621;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5621:
    /* NOP */
    /* 0e:5621 */     /* NOP */
    /* AND B */
    /* 0e:5622 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 0e:5623 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5624;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5624:
    /* SUB B */
    /* 0e:5624 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$10),A */
    /* 0e:5625 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 0e:5627 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LDH ($FF00+$4c),A */
    /* 0e:5629 */     gb_write8(ctx, 0xff4c, ctx->a);
    /* OR B */
    /* 0e:562b */     gb_or8(ctx, ctx->b);
    /* LD B,D */
    /* 0e:562c */     ctx->b = ctx->d;
    /* CP H */
    /* 0e:562d */     gb_cp8(ctx, ctx->h);
    /* LD B,C */
    /* 0e:562e */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 0e:562f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 0e:5630 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LDH (C),A */
    /* 0e:5631 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SBC A,A */
    /* 0e:5632 */     gb_sbc8(ctx, ctx->a);
    /* LD L,H */
    /* 0e:5633 */     ctx->l = ctx->h;
    /* ADC A,A */
    /* 0e:5634 */     gb_adc8(ctx, ctx->a);
    /* HALT */
    /* 0e:5635 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5636;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5636;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,(HL) */
    /* 0e:5636 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 0e:5637 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR -32 */
    /* 0e:5638 */     gb_tick(ctx, 12);
    ctx->pc = 0x561a; return;
}

/* Function at 0e:57eb */
void func_0e_57eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57eb: goto loc_57eb;
        case 0x57f3: goto loc_57f3;
        default: break;
    }

loc_57eb:
    /* LD HL,SP+-4 */
    /* 0e:57eb */     gb_ld_hl_sp_n(ctx, -4);
    /* LDH A,($FF00+$fc) */
    /* 0e:57ed */     ctx->a = gb_read8(ctx, 0xfffc);
    /* LD HL,SP+-4 */
    /* 0e:57ef */     gb_ld_hl_sp_n(ctx, -4);
    /* LD HL,SP+-4 */
    /* 0e:57f1 */     gb_ld_hl_sp_n(ctx, -4);
    ctx->pc = 0x57f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_57f3:
    /* JR -2 */
    /* 0e:57f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x57f3; return;
}

/* Function at 0e:5904 */
void func_0e_5904(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5904: goto loc_5904;
        case 0x5950: goto loc_5950;
        case 0x5955: goto loc_5955;
        case 0x5959: goto loc_5959;
        case 0x595b: goto loc_595b;
        case 0x5990: goto loc_5990;
        case 0x5992: goto loc_5992;
        case 0x5994: goto loc_5994;
        case 0x5996: goto loc_5996;
        case 0x59a2: goto loc_59a2;
        case 0x59a5: goto loc_59a5;
        case 0x59a8: goto loc_59a8;
        case 0x59c2: goto loc_59c2;
        case 0x59c9: goto loc_59c9;
        case 0x59cf: goto loc_59cf;
        case 0x59d3: goto loc_59d3;
        case 0x59d4: goto loc_59d4;
        case 0x59d5: goto loc_59d5;
        case 0x59d7: goto loc_59d7;
        case 0x59d9: goto loc_59d9;
        case 0x59db: goto loc_59db;
        case 0x59e4: goto loc_59e4;
        case 0x59e5: goto loc_59e5;
        case 0x5a0e: goto loc_5a0e;
        case 0x5a10: goto loc_5a10;
        case 0x5a21: goto loc_5a21;
        case 0x5a24: goto loc_5a24;
        case 0x5a28: goto loc_5a28;
        case 0x5a2b: goto loc_5a2b;
        case 0x5a32: goto loc_5a32;
        case 0x5a34: goto loc_5a34;
        case 0x5a35: goto loc_5a35;
        case 0x5a36: goto loc_5a36;
        case 0x5a37: goto loc_5a37;
        case 0x5a39: goto loc_5a39;
        case 0x5a3b: goto loc_5a3b;
        case 0x5a42: goto loc_5a42;
        case 0x5a47: goto loc_5a47;
        case 0x5a49: goto loc_5a49;
        default: break;
    }

loc_5904:
    /* INC BC */
    /* 0e:5904 */     ctx->bc++;
    /* NOP */
    /* 0e:5905 */     /* NOP */
    /* RRCA */
    /* 0e:5906 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:5907 */     /* NOP */
    /* LD E,$01 */
    /* 0e:5908 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 0e:590a */     ctx->e = 0x01;
    /* RRA */
    /* 0e:590c */     gb_rra(ctx);
    /* NOP */
    /* 0e:590d */     /* NOP */
    /* CCF */
    /* 0e:590e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:590f */     /* NOP */
    /* LD E,A */
    /* 0e:5910 */     ctx->e = ctx->a;
    /* INC HL */
    /* 0e:5911 */     ctx->hl++;
    /* LD E,A */
    /* 0e:5912 */     ctx->e = ctx->a;
    /* DAA */
    /* 0e:5913 */     gb_daa(ctx);
    /* LD E,A */
    /* 0e:5914 */     ctx->e = ctx->a;
    /* LD H,$5b */
    /* 0e:5915 */     ctx->h = 0x5b;
    /* LD H,$4d */
    /* 0e:5917 */     ctx->h = 0x4d;
    /* INC SP */
    /* 0e:5919 */     ctx->sp++;
    /* LD H,A */
    /* 0e:591a */     ctx->h = ctx->a;
    /* JR 51 */
    /* 0e:591b */     gb_tick(ctx, 12);
    ctx->pc = 0x5950; return;
loc_5950:
    /* OR E */
    /* 0e:5950 */     gb_or8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:5951 */     ctx->a = ctx->h;
    /* LD B,A */
    /* 0e:5952 */     ctx->b = ctx->a;
    /* JR C,127 */
    /* 0e:5953 */     if (ctx->f_c) {
        ctx->pc = 0x59d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5955;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5955:
    /* NOP */
    /* 0e:5955 */     /* NOP */
    /* LD E,A */
    /* 0e:5956 */     ctx->e = ctx->a;
    /* JR NZ,79 */
    /* 0e:5957 */     if (!ctx->f_z) {
        ctx->pc = 0x59a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5959;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5959:
    /* JR NC,103 */
    /* 0e:5959 */     if (!ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x595b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_595b:
    /* JR 51 */
    /* 0e:595b */     gb_tick(ctx, 12);
    ctx->pc = 0x5990; return;
loc_5990:
    /* LD A,A */
    /* 0e:5990 */     ctx->a = ctx->a;
    /* RRA */
    /* 0e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 0e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 0e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 0e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 0e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 0e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 0e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 0e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 0e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 0e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 0e:599e */     gb_rra(ctx);
    /* NOP */
    /* 0e:599f */     /* NOP */
    /* NOP */
    /* 0e:59a0 */     /* NOP */
    /* NOP */
    /* 0e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 0e:59a2 */     /* NOP */
    /* NOP */
    /* 0e:59a3 */     /* NOP */
    /* RET NZ */
    /* 0e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 0e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 0e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 14 */
    return;
loc_59c2:
    /* DEC E */
    /* 0e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 0e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 0e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 0e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 0e:59c7 */     if (ctx->f_c) {
        ctx->pc = 0x5a47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59c9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59c9:
    /* LD SP,$314e */
    /* 0e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 0e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 0e:59cd */     if (!ctx->f_c) {
        ctx->pc = 0x5a0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59cf:
    /* NOP */
    /* 0e:59cf */     /* NOP */
    /* LD E,A */
    /* 0e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:59d1 */     if (!ctx->f_z) {
        ctx->pc = 0x5a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d3:
    /* JR NZ,95 */
    /* 0e:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x5a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_59d5; /* fallthrough */
loc_59d4:
    /* LD E,A */
    /* 0e:59d4 */     ctx->e = ctx->a;
    ctx->pc = 0x59d5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_59d5:
    /* JR NZ,95 */
    /* 0e:59d5 */     if (!ctx->f_z) {
        ctx->pc = 0x5a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d7:
    /* JR NZ,79 */
    /* 0e:59d7 */     if (!ctx->f_z) {
        ctx->pc = 0x5a28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d9:
    /* JR NC,103 */
    /* 0e:59d9 */     if (!ctx->f_c) {
        ctx->pc = 0x5a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59db:
    /* JR 51 */
    /* 0e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 0e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 0e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 0e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 14 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 0e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 0e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 0e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 0e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 0e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 0e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 0e:5a18 */     ctx->hl++;
    /* INC E */
    /* 0e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 0e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:5a1b */     ctx->bc++;
    /* RRA */
    /* 0e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 0e:5a1d */     /* NOP */
    /* RLCA */
    /* 0e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5a1f */     /* NOP */
    /* RET NZ */
    /* 0e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 0e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 0e:5a22 */     if (!ctx->f_z) {
        ctx->pc = 0x59e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a24;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a24:
    /* STOP */
    /* 0e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 0e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 0e:5a28 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5a2b);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a2b:
    /* ADC A,H */
    /* 0e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 0e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 0e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 0e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 0e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 0e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 0e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 0e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 0e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 0e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 0e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 0e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 0e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 0e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 14 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 0e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 0e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 0e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 0e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 0e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 0e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 0e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 0e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 14 */
    return;
}

/* Function at 0e:591d */
void func_0e_591d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x591d: goto loc_591d;
        case 0x5933: goto loc_5933;
        case 0x5935: goto loc_5935;
        case 0x5937: goto loc_5937;
        case 0x5939: goto loc_5939;
        case 0x593b: goto loc_593b;
        case 0x5970: goto loc_5970;
        case 0x597f: goto loc_597f;
        case 0x5988: goto loc_5988;
        case 0x5992: goto loc_5992;
        case 0x5994: goto loc_5994;
        case 0x5996: goto loc_5996;
        case 0x59a2: goto loc_59a2;
        case 0x59a5: goto loc_59a5;
        case 0x59a8: goto loc_59a8;
        default: break;
    }

loc_591d:
    /* RRCA */
    /* 0e:591d */     gb_rrca(ctx);
    /* RRA */
    /* 0e:591e */     gb_rra(ctx);
    /* NOP */
    /* 0e:591f */     /* NOP */
    /* RLCA */
    /* 0e:5920 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5921 */     /* NOP */
    /* DEC BC */
    /* 0e:5922 */     ctx->bc--;
    /* LD B,$0b */
    /* 0e:5923 */     ctx->b = 0x0b;
    /* RLCA */
    /* 0e:5925 */     gb_rlca(ctx);
    /* DEC DE */
    /* 0e:5926 */     ctx->de--;
    /* INC B */
    /* 0e:5927 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD E,$01 */
    /* 0e:5928 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 0e:592a */     ctx->e = 0x01;
    /* RRA */
    /* 0e:592c */     gb_rra(ctx);
    /* NOP */
    /* 0e:592d */     /* NOP */
    /* CCF */
    /* 0e:592e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:592f */     /* NOP */
    /* LD E,A */
    /* 0e:5930 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:5931 */     if (!ctx->f_z) {
        ctx->pc = 0x5992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5933;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5933:
    /* JR NZ,95 */
    /* 0e:5933 */     if (!ctx->f_z) {
        ctx->pc = 0x5994;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5935;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5935:
    /* JR NZ,95 */
    /* 0e:5935 */     if (!ctx->f_z) {
        ctx->pc = 0x5996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5937;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5937:
    /* JR NZ,79 */
    /* 0e:5937 */     if (!ctx->f_z) {
        ctx->pc = 0x5988;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5939;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5939:
    /* JR NC,103 */
    /* 0e:5939 */     if (!ctx->f_c) {
        ctx->pc = 0x59a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x593b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_593b:
    /* JR 51 */
    /* 0e:593b */     gb_tick(ctx, 12);
    ctx->pc = 0x5970; return;
loc_5970:
    /* LD A,($fa04) */
    /* 0e:5970 */     ctx->a = gb_read8(ctx, 0xfa04);
    /* INC B */
    /* 0e:5973 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,($fa04) */
    /* 0e:5974 */     ctx->a = gb_read8(ctx, 0xfa04);
    /* INC B */
    /* 0e:5977 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 0e:5978 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 0e:5979 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* AND $18 */
    /* 0e:597a */     gb_and8(ctx, 0x18);
    /* CALL Z,$f8f0 */
    /* 0e:597c */     if (ctx->f_z) {
        gb_push16(ctx, 0x597f);
        ctx->pc = 0xf8f0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x597f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_597f:
    /* NOP */
    /* 0e:597f */     /* NOP */
    /* NOP */
    /* 0e:5980 */     /* NOP */
    /* NOP */
    /* 0e:5981 */     /* NOP */
    /* NOP */
    /* 0e:5982 */     /* NOP */
    /* NOP */
    /* 0e:5983 */     /* NOP */
    /* INC BC */
    /* 0e:5984 */     ctx->bc++;
    /* NOP */
    /* 0e:5985 */     /* NOP */
    /* RRCA */
    /* 0e:5986 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:5987 */     /* NOP */
    ctx->pc = 0x5988;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5988:
    /* LD E,$01 */
    /* 0e:5988 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 0e:598a */     ctx->e = 0x01;
    /* RRA */
    /* 0e:598c */     gb_rra(ctx);
    /* NOP */
    /* 0e:598d */     /* NOP */
    /* CCF */
    /* 0e:598e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$7f */
    /* 0e:598f */     ctx->c = 0x7f;
    /* RRA */
    /* 0e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 0e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 0e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 0e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 0e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 0e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 0e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 0e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 0e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 0e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 0e:599e */     gb_rra(ctx);
    /* NOP */
    /* 0e:599f */     /* NOP */
    /* NOP */
    /* 0e:59a0 */     /* NOP */
    /* NOP */
    /* 0e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 0e:59a2 */     /* NOP */
    /* NOP */
    /* 0e:59a3 */     /* NOP */
    /* RET NZ */
    /* 0e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 0e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 0e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 14 */
    return;
}

/* Function at 0e:5948 */
void func_0e_5948(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5948: goto loc_5948;
        case 0x594a: goto loc_594a;
        case 0x594d: goto loc_594d;
        default: break;
    }

loc_5948:
    /* LD A,(HL) */
    /* 0e:5948 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 0e:5949 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x594a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_594a:
    /* CP $19 */
    /* 0e:594a */     gb_cp8(ctx, 0x19);
    /* RST $38 */
    /* 0e:594c */     gb_push16(ctx, 0x594d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_594d:
    /* JR -5 */
    /* 0e:594d */     gb_tick(ctx, 12);
    ctx->pc = 0x594a; return;
}

/* Function at 0e:594f */
void func_0e_594f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x594f: goto loc_594f;
        case 0x5950: goto loc_5950;
        case 0x5955: goto loc_5955;
        case 0x5959: goto loc_5959;
        case 0x595b: goto loc_595b;
        case 0x5990: goto loc_5990;
        case 0x5992: goto loc_5992;
        case 0x5994: goto loc_5994;
        case 0x5996: goto loc_5996;
        case 0x59a2: goto loc_59a2;
        case 0x59a5: goto loc_59a5;
        case 0x59a8: goto loc_59a8;
        case 0x59c2: goto loc_59c2;
        case 0x59c9: goto loc_59c9;
        case 0x59cf: goto loc_59cf;
        case 0x59d3: goto loc_59d3;
        case 0x59d4: goto loc_59d4;
        case 0x59d5: goto loc_59d5;
        case 0x59d7: goto loc_59d7;
        case 0x59d9: goto loc_59d9;
        case 0x59db: goto loc_59db;
        case 0x59e4: goto loc_59e4;
        case 0x59e5: goto loc_59e5;
        case 0x5a0e: goto loc_5a0e;
        case 0x5a10: goto loc_5a10;
        case 0x5a21: goto loc_5a21;
        case 0x5a24: goto loc_5a24;
        case 0x5a28: goto loc_5a28;
        case 0x5a2b: goto loc_5a2b;
        case 0x5a32: goto loc_5a32;
        case 0x5a34: goto loc_5a34;
        case 0x5a35: goto loc_5a35;
        case 0x5a36: goto loc_5a36;
        case 0x5a37: goto loc_5a37;
        case 0x5a39: goto loc_5a39;
        case 0x5a3b: goto loc_5a3b;
        case 0x5a42: goto loc_5a42;
        case 0x5a47: goto loc_5a47;
        case 0x5a49: goto loc_5a49;
        default: break;
    }

loc_594f:
    /* INC A */
    /* 0e:594f */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5950;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5950:
    /* OR E */
    /* 0e:5950 */     gb_or8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:5951 */     ctx->a = ctx->h;
    /* LD B,A */
    /* 0e:5952 */     ctx->b = ctx->a;
    /* JR C,127 */
    /* 0e:5953 */     if (ctx->f_c) {
        ctx->pc = 0x59d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5955;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5955:
    /* NOP */
    /* 0e:5955 */     /* NOP */
    /* LD E,A */
    /* 0e:5956 */     ctx->e = ctx->a;
    /* JR NZ,79 */
    /* 0e:5957 */     if (!ctx->f_z) {
        ctx->pc = 0x59a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5959;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5959:
    /* JR NC,103 */
    /* 0e:5959 */     if (!ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x595b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_595b:
    /* JR 51 */
    /* 0e:595b */     gb_tick(ctx, 12);
    ctx->pc = 0x5990; return;
loc_5990:
    /* LD A,A */
    /* 0e:5990 */     ctx->a = ctx->a;
    /* RRA */
    /* 0e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 0e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 0e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 0e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 0e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 0e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 0e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 0e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 0e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 0e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 0e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 0e:599e */     gb_rra(ctx);
    /* NOP */
    /* 0e:599f */     /* NOP */
    /* NOP */
    /* 0e:59a0 */     /* NOP */
    /* NOP */
    /* 0e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 0e:59a2 */     /* NOP */
    /* NOP */
    /* 0e:59a3 */     /* NOP */
    /* RET NZ */
    /* 0e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 0e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 0e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 14 */
    return;
loc_59c2:
    /* DEC E */
    /* 0e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 0e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 0e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 0e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 0e:59c7 */     if (ctx->f_c) {
        ctx->pc = 0x5a47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59c9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59c9:
    /* LD SP,$314e */
    /* 0e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 0e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 0e:59cd */     if (!ctx->f_c) {
        ctx->pc = 0x5a0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59cf:
    /* NOP */
    /* 0e:59cf */     /* NOP */
    /* LD E,A */
    /* 0e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:59d1 */     if (!ctx->f_z) {
        ctx->pc = 0x5a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d3:
    /* JR NZ,95 */
    /* 0e:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x5a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_59d5; /* fallthrough */
loc_59d4:
    /* LD E,A */
    /* 0e:59d4 */     ctx->e = ctx->a;
    ctx->pc = 0x59d5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_59d5:
    /* JR NZ,95 */
    /* 0e:59d5 */     if (!ctx->f_z) {
        ctx->pc = 0x5a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d7:
    /* JR NZ,79 */
    /* 0e:59d7 */     if (!ctx->f_z) {
        ctx->pc = 0x5a28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d9:
    /* JR NC,103 */
    /* 0e:59d9 */     if (!ctx->f_c) {
        ctx->pc = 0x5a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59db:
    /* JR 51 */
    /* 0e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 0e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 0e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 0e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 14 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 0e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 0e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 0e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 0e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 0e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 0e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 0e:5a18 */     ctx->hl++;
    /* INC E */
    /* 0e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 0e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:5a1b */     ctx->bc++;
    /* RRA */
    /* 0e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 0e:5a1d */     /* NOP */
    /* RLCA */
    /* 0e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5a1f */     /* NOP */
    /* RET NZ */
    /* 0e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 0e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 0e:5a22 */     if (!ctx->f_z) {
        ctx->pc = 0x59e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a24;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a24:
    /* STOP */
    /* 0e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 0e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 0e:5a28 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5a2b);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a2b:
    /* ADC A,H */
    /* 0e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 0e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 0e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 0e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 0e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 0e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 0e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 0e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 0e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 0e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 0e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 0e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 0e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 0e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 14 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 0e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 0e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 0e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 0e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 0e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 0e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 0e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 0e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 14 */
    return;
}

/* Function at 0e:59bd */
void func_0e_59bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59bd: goto loc_59bd;
        case 0x59c2: goto loc_59c2;
        case 0x59c9: goto loc_59c9;
        case 0x59cf: goto loc_59cf;
        case 0x59d3: goto loc_59d3;
        case 0x59d5: goto loc_59d5;
        case 0x59d7: goto loc_59d7;
        case 0x59d9: goto loc_59d9;
        case 0x59db: goto loc_59db;
        case 0x59e4: goto loc_59e4;
        case 0x59e5: goto loc_59e5;
        case 0x5a0e: goto loc_5a0e;
        case 0x5a10: goto loc_5a10;
        case 0x5a21: goto loc_5a21;
        case 0x5a24: goto loc_5a24;
        case 0x5a28: goto loc_5a28;
        case 0x5a2b: goto loc_5a2b;
        case 0x5a32: goto loc_5a32;
        case 0x5a34: goto loc_5a34;
        case 0x5a35: goto loc_5a35;
        case 0x5a36: goto loc_5a36;
        case 0x5a37: goto loc_5a37;
        case 0x5a39: goto loc_5a39;
        case 0x5a3b: goto loc_5a3b;
        case 0x5a42: goto loc_5a42;
        case 0x5a47: goto loc_5a47;
        case 0x5a49: goto loc_5a49;
        default: break;
    }

loc_59bd:
    /* LDH A,($FF00+$f8) */
    /* 0e:59bd */     ctx->a = gb_read8(ctx, 0xfff8);
    /* NOP */
    /* 0e:59bf */     /* NOP */
    /* LD C,$00 */
    /* 0e:59c0 */     ctx->c = 0x00;
    ctx->pc = 0x59c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59c2:
    /* DEC E */
    /* 0e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 0e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 0e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 0e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 0e:59c7 */     if (ctx->f_c) {
        ctx->pc = 0x5a47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59c9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59c9:
    /* LD SP,$314e */
    /* 0e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 0e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 0e:59cd */     if (!ctx->f_c) {
        ctx->pc = 0x5a0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59cf:
    /* NOP */
    /* 0e:59cf */     /* NOP */
    /* LD E,A */
    /* 0e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:59d1 */     if (!ctx->f_z) {
        ctx->pc = 0x5a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d3:
    /* JR NZ,95 */
    /* 0e:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x5a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d5:
    /* JR NZ,95 */
    /* 0e:59d5 */     if (!ctx->f_z) {
        ctx->pc = 0x5a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d7:
    /* JR NZ,79 */
    /* 0e:59d7 */     if (!ctx->f_z) {
        ctx->pc = 0x5a28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d9:
    /* JR NC,103 */
    /* 0e:59d9 */     if (!ctx->f_c) {
        ctx->pc = 0x5a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59db:
    /* JR 51 */
    /* 0e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 0e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 0e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 0e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 0e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 14 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 0e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 0e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 0e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 0e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 0e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 0e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 0e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 0e:5a18 */     ctx->hl++;
    /* INC E */
    /* 0e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 0e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:5a1b */     ctx->bc++;
    /* RRA */
    /* 0e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 0e:5a1d */     /* NOP */
    /* RLCA */
    /* 0e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5a1f */     /* NOP */
    /* RET NZ */
    /* 0e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 0e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 0e:5a22 */     if (!ctx->f_z) {
        ctx->pc = 0x59e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a24;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a24:
    /* STOP */
    /* 0e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 0e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 0e:5a28 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5a2b);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a2b:
    /* ADC A,H */
    /* 0e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 0e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 0e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 0e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 0e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 0e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 0e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 0e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 0e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 0e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 0e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 0e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 0e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 0e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 14 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 0e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 0e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 0e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 0e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 0e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 0e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 0e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 0e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 0e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 14 */
    return;
}

/* Function at 0e:5a4f */
void func_0e_5a4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a4f: goto loc_5a4f;
        case 0x5a77: goto loc_5a77;
        case 0x5a79: goto loc_5a79;
        default: break;
    }

loc_5a4f:
    /* DEC BC */
    /* 0e:5a4f */     ctx->bc--;
    /* SUB B */
    /* 0e:5a50 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0e:5a51 */     ctx->l = ctx->a;
    /* LD A,B */
    /* 0e:5a52 */     ctx->a = ctx->b;
    /* RLCA */
    /* 0e:5a53 */     gb_rlca(ctx);
    /* DAA */
    /* 0e:5a54 */     gb_daa(ctx);
    /* JR 32 */
    /* 0e:5a55 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a77; return;
loc_5a77:
    /* LD B,D */
    /* 0e:5a77 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0e:5a78 */     gb_push16(ctx, 0x5a79);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a79:
    /* LD H,(HL) */
    /* 0e:5a79 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 0e:5a7a */     gb_cp8(ctx, 0x3c);
    /* CP $00 */
    /* 0e:5a7c */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x5a7e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a7e in bank 14 */
    return;
}

/* Function at 0e:5b02 */
void func_0e_5b02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b02: goto loc_5b02;
        case 0x5b0b: goto loc_5b0b;
        case 0x5b0d: goto loc_5b0d;
        case 0x5b11: goto loc_5b11;
        case 0x5b13: goto loc_5b13;
        case 0x5b3a: goto loc_5b3a;
        case 0x5b70: goto loc_5b70;
        case 0x5b74: goto loc_5b74;
        case 0x5b7c: goto loc_5b7c;
        case 0x5b80: goto loc_5b80;
        case 0x5b82: goto loc_5b82;
        case 0x5b84: goto loc_5b84;
        default: break;
    }

loc_5b02:
    /* INC E */
    /* 0e:5b02 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 0e:5b03 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 0e:5b06 */     ctx->de--;
    /* INC C */
    /* 0e:5b07 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 0e:5b08 */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 0e:5b0a */     gb_push16(ctx, 0x5b0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0b:
    /* LD B,B */
    /* 0e:5b0b */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0e:5b0c */     gb_push16(ctx, 0x5b0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0d:
    /* LD H,B */
    /* 0e:5b0d */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0e:5b0e */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 0e:5b0f */     if (!ctx->f_c) {
        ctx->pc = 0x5b70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b11;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b11:
    /* JR C,39 */
    /* 0e:5b11 */     if (ctx->f_c) {
        ctx->pc = 0x5b3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b13:
    /* JR 95 */
    /* 0e:5b13 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b74; return;
loc_5b3a:
    /* warning: fallthrough to unanalyzed code at 0x5b3b in bank 14 */
    return;
loc_5b70:
    /* LD B,A */
    /* 0e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 0e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 0e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b74:
    /* LDH ($FF00+$5f),A */
    /* 0e:5b74 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* POP AF */
    /* 0e:5b76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 0e:5b77 */     gb_rrca(ctx);
    /* INC E */
    /* 0e:5b78 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:5b79 */     ctx->bc++;
    /* RRCA */
    /* 0e:5b7a */     gb_rrca(ctx);
    /* NOP */
    /* 0e:5b7b */     /* NOP */
    ctx->pc = 0x5b7c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5b7c:
    /* DEC B */
    /* 0e:5b7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5b7d */     ctx->bc++;
    /* INC BC */
    /* 0e:5b7e */     ctx->bc++;
    /* NOP */
    /* 0e:5b7f */     /* NOP */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b80:
    /* NOP */
    /* 0e:5b80 */     /* NOP */
    /* RST $38 */
    /* 0e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 0e:5b82 */     /* NOP */
    /* RST $38 */
    /* 0e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 0e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 14 */
    return;
}

/* Function at 0e:5b15 */
void func_0e_5b15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b15: goto loc_5b15;
        case 0x5b17: goto loc_5b17;
        case 0x5b19: goto loc_5b19;
        case 0x5b1f: goto loc_5b1f;
        case 0x5b24: goto loc_5b24;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b2f: goto loc_5b2f;
        case 0x5b33: goto loc_5b33;
        case 0x5b35: goto loc_5b35;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b5e: goto loc_5b5e;
        case 0x5b70: goto loc_5b70;
        case 0x5b7c: goto loc_5b7c;
        case 0x5b80: goto loc_5b80;
        case 0x5b82: goto loc_5b82;
        case 0x5b84: goto loc_5b84;
        case 0x5b92: goto loc_5b92;
        case 0x5b94: goto loc_5b94;
        case 0x5b96: goto loc_5b96;
        default: break;
    }

loc_5b15:
    /* JR NZ,71 */
    /* 0e:5b15 */     if (!ctx->f_z) {
        ctx->pc = 0x5b5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b17:
    /* JR C,99 */
    /* 0e:5b17 */     if (ctx->f_c) {
        ctx->pc = 0x5b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b19:
    /* RRA */
    /* 0e:5b19 */     gb_rra(ctx);
    /* LD A,B */
    /* 0e:5b1a */     ctx->a = ctx->b;
    /* DAA */
    /* 0e:5b1b */     gb_daa(ctx);
    /* LD A,A */
    /* 0e:5b1c */     ctx->a = ctx->a;
    /* JR C,63 */
    /* 0e:5b1d */     if (ctx->f_c) {
        ctx->pc = 0x5b5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b1f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b1f:
    /* NOP */
    /* 0e:5b1f */     /* NOP */
    /* NOP */
    /* 0e:5b20 */     /* NOP */
    /* NOP */
    /* 0e:5b21 */     /* NOP */
    /* JR 0 */
    /* 0e:5b22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b24; return;
loc_5b24:
    /* INC E */
    /* 0e:5b24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 0e:5b25 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 0e:5b28 */     ctx->de--;
    /* INC C */
    /* 0e:5b29 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 0e:5b2a */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 0e:5b2c */     gb_push16(ctx, 0x5b2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2d:
    /* LD B,B */
    /* 0e:5b2d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0e:5b2e */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2f:
    /* LD H,B */
    /* 0e:5b2f */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0e:5b30 */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 0e:5b31 */     if (!ctx->f_c) {
        ctx->pc = 0x5b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b33:
    /* JR C,39 */
    /* 0e:5b33 */     if (ctx->f_c) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b35:
    /* JR 95 */
    /* 0e:5b35 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b96; return;
loc_5b5c:
    /* DEC B */
    /* 0e:5b5c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5b5d */     ctx->bc++;
    ctx->pc = 0x5b5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b5e:
    /* INC BC */
    /* 0e:5b5e */     ctx->bc++;
    /* NOP */
    /* 0e:5b5f */     /* NOP */
    /* NOP */
    /* 0e:5b60 */     /* NOP */
    /* NOP */
    /* 0e:5b61 */     /* NOP */
    /* RLCA */
    /* 0e:5b62 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5b63 */     /* NOP */
    /* DEC DE */
    /* 0e:5b64 */     ctx->de--;
    /* DEC B */
    /* 0e:5b65 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 0e:5b66 */     ctx->hl++;
    /* DEC E */
    /* 0e:5b67 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,A */
    /* 0e:5b68 */     ctx->e = ctx->a;
    /* INC HL */
    /* 0e:5b69 */     ctx->hl++;
    /* LD E,A */
    /* 0e:5b6a */     ctx->e = ctx->a;
    /* DEC L */
    /* 0e:5b6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,A */
    /* 0e:5b6c */     ctx->e = ctx->a;
    /* LD L,$4f */
    /* 0e:5b6d */     ctx->l = 0x4f;
    /* DEC (HL) */
    /* 0e:5b6f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b70;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b70:
    /* LD B,A */
    /* 0e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 0e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 0e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b7c:
    /* DEC B */
    /* 0e:5b7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5b7d */     ctx->bc++;
    /* INC BC */
    /* 0e:5b7e */     ctx->bc++;
    /* NOP */
    /* 0e:5b7f */     /* NOP */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b80:
    /* NOP */
    /* 0e:5b80 */     /* NOP */
    /* RST $38 */
    /* 0e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 0e:5b82 */     /* NOP */
    /* RST $38 */
    /* 0e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 0e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 14 */
    return;
loc_5b92:
    /* NOP */
    /* 0e:5b92 */     /* NOP */
    /* RST $38 */
    /* 0e:5b93 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b94:
    /* LD (HL+),A */
    /* 0e:5b94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5b94 */     ctx->hl++;
    ctx->pc = 0x5b95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b95 in bank 14 */
    return;
loc_5b96:
    /* INC D */
    /* 0e:5b96 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5b97;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 14 */
    return;
}

/* Function at 0e:5b37 */
void func_0e_5b37(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b1e: goto loc_5b1e;
        case 0x5b1f: goto loc_5b1f;
        case 0x5b24: goto loc_5b24;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b2f: goto loc_5b2f;
        case 0x5b33: goto loc_5b33;
        case 0x5b35: goto loc_5b35;
        case 0x5b37: goto loc_5b37;
        case 0x5b39: goto loc_5b39;
        case 0x5b3b: goto loc_5b3b;
        case 0x5b3f: goto loc_5b3f;
        case 0x5b4d: goto loc_5b4d;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b5e: goto loc_5b5e;
        case 0x5b70: goto loc_5b70;
        case 0x5b80: goto loc_5b80;
        case 0x5b82: goto loc_5b82;
        case 0x5b84: goto loc_5b84;
        case 0x5b92: goto loc_5b92;
        case 0x5b94: goto loc_5b94;
        case 0x5b96: goto loc_5b96;
        default: break;
    }

loc_5b1e:
    /* CCF */
    /* 0e:5b1e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x5b1f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5b1f:
    /* NOP */
    /* 0e:5b1f */     /* NOP */
    /* NOP */
    /* 0e:5b20 */     /* NOP */
    /* NOP */
    /* 0e:5b21 */     /* NOP */
    /* JR 0 */
    /* 0e:5b22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b24; return;
loc_5b24:
    /* INC E */
    /* 0e:5b24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 0e:5b25 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 0e:5b28 */     ctx->de--;
    /* INC C */
    /* 0e:5b29 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 0e:5b2a */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 0e:5b2c */     gb_push16(ctx, 0x5b2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2d:
    /* LD B,B */
    /* 0e:5b2d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0e:5b2e */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2f:
    /* LD H,B */
    /* 0e:5b2f */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0e:5b30 */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 0e:5b31 */     if (!ctx->f_c) {
        ctx->pc = 0x5b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b33:
    /* JR C,39 */
    /* 0e:5b33 */     if (ctx->f_c) {
        ctx->pc = 0x5b5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b35:
    /* JR 95 */
    /* 0e:5b35 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b96; return;
loc_5b37:
    /* JR NZ,71 */
    /* 0e:5b37 */     if (!ctx->f_z) {
        ctx->pc = 0x5b80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b39:
    /* JR C,-29 */
    /* 0e:5b39 */     if (ctx->f_c) {
        ctx->pc = 0x5b1e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b3b:
    /* LD E,A */
    /* 0e:5b3b */     ctx->e = ctx->a;
    /* LD HL,SP+103 */
    /* 0e:5b3c */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $38 */
    /* 0e:5b3e */     gb_push16(ctx, 0x5b3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b3f:
    /* NOP */
    /* 0e:5b3f */     /* NOP */
    /* NOP */
    /* 0e:5b40 */     /* NOP */
    /* NOP */
    /* 0e:5b41 */     /* NOP */
    /* RLCA */
    /* 0e:5b42 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5b43 */     /* NOP */
    /* JR 7 */
    /* 0e:5b44 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b4d; return;
loc_5b4d:
    /* SCF */
    /* 0e:5b4d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,L */
    /* 0e:5b4e */     ctx->c = ctx->l;
    /* SCF */
    /* 0e:5b4f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,A */
    /* 0e:5b50 */     ctx->b = ctx->a;
    /* DEC SP */
    /* 0e:5b51 */     ctx->sp--;
    /* JP $e03c */
    /* 0e:5b52 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b5c:
    /* DEC B */
    /* 0e:5b5c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5b5d */     ctx->bc++;
    ctx->pc = 0x5b5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b5e:
    /* INC BC */
    /* 0e:5b5e */     ctx->bc++;
    /* NOP */
    /* 0e:5b5f */     /* NOP */
    /* NOP */
    /* 0e:5b60 */     /* NOP */
    /* NOP */
    /* 0e:5b61 */     /* NOP */
    /* RLCA */
    /* 0e:5b62 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5b63 */     /* NOP */
    /* DEC DE */
    /* 0e:5b64 */     ctx->de--;
    /* DEC B */
    /* 0e:5b65 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 0e:5b66 */     ctx->hl++;
    /* DEC E */
    /* 0e:5b67 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,A */
    /* 0e:5b68 */     ctx->e = ctx->a;
    /* INC HL */
    /* 0e:5b69 */     ctx->hl++;
    /* LD E,A */
    /* 0e:5b6a */     ctx->e = ctx->a;
    /* DEC L */
    /* 0e:5b6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,A */
    /* 0e:5b6c */     ctx->e = ctx->a;
    /* LD L,$4f */
    /* 0e:5b6d */     ctx->l = 0x4f;
    /* DEC (HL) */
    /* 0e:5b6f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b70;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b70:
    /* LD B,A */
    /* 0e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 0e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 0e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b80:
    /* NOP */
    /* 0e:5b80 */     /* NOP */
    /* RST $38 */
    /* 0e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 0e:5b82 */     /* NOP */
    /* RST $38 */
    /* 0e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 0e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 14 */
    return;
loc_5b92:
    /* NOP */
    /* 0e:5b92 */     /* NOP */
    /* RST $38 */
    /* 0e:5b93 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b94:
    /* LD (HL+),A */
    /* 0e:5b94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:5b94 */     ctx->hl++;
    ctx->pc = 0x5b95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b95 in bank 14 */
    return;
loc_5b96:
    /* INC D */
    /* 0e:5b96 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5b97;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 14 */
    return;
}

/* Function at 0e:5c00 */
void func_0e_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bdd: goto loc_5bdd;
        case 0x5c00: goto loc_5c00;
        default: break;
    }

loc_5bdd:
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 14 */
    return;
loc_5c00:
    /* INC BC */
    /* 0e:5c00 */     ctx->bc++;
    /* NOP */
    /* 0e:5c01 */     /* NOP */
    /* DEC B */
    /* 0e:5c02 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:5c03 */     ctx->bc++;
    /* DEC BC */
    /* 0e:5c04 */     ctx->bc--;
    /* RLCA */
    /* 0e:5c05 */     gb_rlca(ctx);
    /* RLA */
    /* 0e:5c06 */     gb_rla(ctx);
    /* LD ($1728),SP */
    /* 0e:5c07 */     gb_write16(ctx, 0x1728, ctx->sp);
    /* SCF */
    /* 0e:5c0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 0e:5c0b */     gb_rrca(ctx);
    /* CCF */
    /* 0e:5c0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC BC */
    /* 0e:5c0d */     ctx->bc--;
    /* LD E,A */
    /* 0e:5c0e */     ctx->e = ctx->a;
    /* DEC HL */
    /* 0e:5c0f */     ctx->hl--;
    /* SBC A,A */
    /* 0e:5c10 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 0e:5c11 */     ctx->l = ctx->e;
    /* SUB A */
    /* 0e:5c12 */     gb_sub8(ctx, ctx->a);
    /* LD L,A */
    /* 0e:5c13 */     ctx->l = ctx->a;
    /* CP H */
    /* 0e:5c14 */     gb_cp8(ctx, ctx->h);
    /* LD H,A */
    /* 0e:5c15 */     ctx->h = ctx->a;
    /* CP A */
    /* 0e:5c16 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 0e:5c17 */     ctx->h = ctx->a;
    /* CP A */
    /* 0e:5c18 */     gb_cp8(ctx, ctx->a);
    /* LD H,H */
    /* 0e:5c19 */     ctx->h = ctx->h;
    /* LD H,A */
    /* 0e:5c1a */     ctx->h = ctx->a;
    /* JR -64 */
    /* 0e:5c1b */     gb_tick(ctx, 12);
    ctx->pc = 0x5bdd; return;
}

/* Function at 0e:5c9c */
void func_0e_5c9c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c43: goto loc_5c43;
        case 0x5c4c: goto loc_5c4c;
        case 0x5c4e: goto loc_5c4e;
        case 0x5c5f: goto loc_5c5f;
        case 0x5c63: goto loc_5c63;
        case 0x5c65: goto loc_5c65;
        case 0x5c6e: goto loc_5c6e;
        case 0x5c9c: goto loc_5c9c;
        case 0x5ca3: goto loc_5ca3;
        case 0x5ca6: goto loc_5ca6;
        case 0x5cac: goto loc_5cac;
        default: break;
    }

loc_5c43:
    /* INC BC */
    /* 0e:5c43 */     ctx->bc++;
    /* ADD HL,BC */
    /* 0e:5c44 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 0e:5c45 */     gb_rlca(ctx);
    /* LD DE,$100f */
    /* 0e:5c46 */     ctx->de = 0x100f;
    /* RRCA */
    /* 0e:5c49 */     gb_rrca(ctx);
    /* JR Z,23 */
    /* 0e:5c4a */     if (ctx->f_z) {
        ctx->pc = 0x5c63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c4c:
    /* JR Z,23 */
    /* 0e:5c4c */     if (ctx->f_z) {
        ctx->pc = 0x5c65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c4e:
    /* LD H,H */
    /* 0e:5c4e */     ctx->h = ctx->h;
    /* DEC DE */
    /* 0e:5c4f */     ctx->de--;
    /* AND B */
    /* 0e:5c50 */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 0e:5c51 */     ctx->e = ctx->a;
    /* SUB B */
    /* 0e:5c52 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0e:5c53 */     ctx->l = ctx->a;
    /* ADC A,B */
    /* 0e:5c54 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 0e:5c55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* OR A */
    /* 0e:5c56 */     gb_or8(ctx, ctx->a);
    /* LD E,B */
    /* 0e:5c57 */     ctx->e = ctx->b;
    /* LD C,H */
    /* 0e:5c58 */     ctx->c = ctx->h;
    /* CCF */
    /* 0e:5c59 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,E */
    /* 0e:5c5a */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:5c5b */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0e:5c5c */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:5c5d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:5c5e */     gb_push16(ctx, 0x5c5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c5f:
    /* NOP */
    /* 0e:5c5f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:5c60 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0e:5c62 */     gb_sub8(ctx, ctx->b);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c63:
    /* LDH ($FF00+$88),A */
    /* 0e:5c63 */     gb_write8(ctx, 0xff88, ctx->a);
    ctx->pc = 0x5c65;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c65:
    /* LDH A,($FF00+$08) */
    /* 0e:5c65 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$08) */
    /* 0e:5c67 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$14) */
    /* 0e:5c69 */     ctx->a = gb_read8(ctx, 0xff14);
    /* ADD SP,52 */
    /* 0e:5c6b */     gb_add_sp(ctx, 52);
    /* RET Z */
    /* 0e:5c6d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c6e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5c6e:
    /* LD C,D */
    /* 0e:5c6e */     ctx->c = ctx->d;
    /* OR H */
    /* 0e:5c6f */     gb_or8(ctx, ctx->h);
    /* LD DE,$21ee */
    /* 0e:5c70 */     ctx->de = 0x21ee;
    /* SBC A,$45 */
    /* 0e:5c73 */     gb_sbc8(ctx, 0x45);
    /* CP D */
    /* 0e:5c75 */     gb_cp8(ctx, ctx->d);
    /* ADC A,L */
    /* 0e:5c76 */     gb_adc8(ctx, ctx->l);
    /* LD A,D */
    /* 0e:5c77 */     ctx->a = ctx->d;
    /* LD (DE),A */
    /* 0e:5c78 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5c79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c79 in bank 14 */
    return;
loc_5c9c:
    /* STOP */
    /* 0e:5c9c */     gb_stop(ctx);
    /* RRA */
    /* 0e:5c9e */     gb_rra(ctx);
    /* NOP */
    /* 0e:5c9f */     /* NOP */
    /* NOP */
    /* 0e:5ca0 */     /* NOP */
    /* NOP */
    /* 0e:5ca1 */     /* NOP */
    /* RET NZ */
    /* 0e:5ca2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ca3:
    /* NOP */
    /* 0e:5ca3 */     /* NOP */
    /* AND B */
    /* 0e:5ca4 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 0e:5ca5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ca6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ca6:
    /* STOP */
    /* 0e:5ca6 */     gb_stop(ctx);
    /* LD ($38f0),SP */
    /* 0e:5ca8 */     gb_write16(ctx, 0x38f0, ctx->sp);
    /* RET NZ */
    /* 0e:5cab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cac:
    /* INC B */
    /* 0e:5cac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-28 */
    /* 0e:5cad */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -110 */
    /* 0e:5caf */     gb_tick(ctx, 12);
    ctx->pc = 0x5c43; return;
}

/* Function at 0e:5d86 */
void func_0e_5d86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d86: goto loc_5d86;
        case 0x5dd6: goto loc_5dd6;
        case 0x5e70: goto loc_5e70;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e8f: goto loc_5e8f;
        case 0x5e90: goto loc_5e90;
        case 0x5e91: goto loc_5e91;
        case 0x5e92: goto loc_5e92;
        case 0x5e93: goto loc_5e93;
        case 0x5f1b: goto loc_5f1b;
        case 0x5f2a: goto loc_5f2a;
        default: break;
    }

loc_5d86:
    /* RLCA */
    /* 0e:5d86 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:5d87 */     /* NOP */
    /* RRA */
    /* 0e:5d88 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 0e:5d89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC A */
    /* 0e:5d8a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 0e:5d8b */     ctx->bc++;
    /* CCF */
    /* 0e:5d8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:5d8d */     /* NOP */
    /* LD A,A */
    /* 0e:5d8e */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:5d8f */     /* NOP */
    /* LD A,A */
    /* 0e:5d90 */     ctx->a = ctx->a;
    /* STOP */
    /* 0e:5d91 */     gb_stop(ctx);
    /* STOP */
    /* 0e:5d93 */     gb_stop(ctx);
    /* JR 63 */
    /* 0e:5d95 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dd6; return;
loc_5dd6:
    /* CCF */
    /* 0e:5dd6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$003f */
    /* 0e:5dd7 */     ctx->bc = 0x003f;
    /* RRA */
    /* 0e:5dda */     gb_rra(ctx);
    /* NOP */
    /* 0e:5ddb */     /* NOP */
    /* ADD HL,HL */
    /* 0e:5ddc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 0e:5ddd */     ctx->e = 0x1e;
    /* NOP */
    /* 0e:5ddf */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5de0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:5de3 */     ctx->bc = 0x0103;
    /* RLCA */
    /* 0e:5de6 */     gb_rlca(ctx);
    /* LD BC,$001f */
    /* 0e:5de7 */     ctx->bc = 0x001f;
    /* CCF */
    /* 0e:5dea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 0e:5deb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 0e:5dec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$7f */
    /* 0e:5ded */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 0e:5def */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 0e:5df0 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:5df1 */     /* NOP */
    /* LD A,A */
    /* 0e:5df2 */     ctx->a = ctx->a;
    /* JR 123 */
    /* 0e:5df3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e70; return;
loc_5e70:
    /* LD A,A */
    /* 0e:5e70 */     ctx->a = ctx->a;
    /* CCF */
    /* 0e:5e71 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0e:5e72 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:5e73 */     /* NOP */
    /* NOP */
    /* 0e:5e74 */     /* NOP */
    /* NOP */
    /* 0e:5e75 */     /* NOP */
    /* NOP */
    /* 0e:5e76 */     /* NOP */
    /* NOP */
    /* 0e:5e77 */     /* NOP */
    /* NOP */
    /* 0e:5e78 */     /* NOP */
    /* NOP */
    /* 0e:5e79 */     /* NOP */
    /* NOP */
    /* 0e:5e7a */     /* NOP */
    /* NOP */
    /* 0e:5e7b */     /* NOP */
    /* NOP */
    /* 0e:5e7c */     /* NOP */
    /* NOP */
    /* 0e:5e7d */     /* NOP */
    /* NOP */
    /* 0e:5e7e */     /* NOP */
    /* NOP */
    /* 0e:5e7f */     /* NOP */
    /* NOP */
    /* 0e:5e80 */     /* NOP */
    /* NOP */
    /* 0e:5e81 */     /* NOP */
    /* NOP */
    /* 0e:5e82 */     /* NOP */
    /* NOP */
    /* 0e:5e83 */     /* NOP */
    /* NOP */
    /* 0e:5e84 */     /* NOP */
    /* NOP */
    /* 0e:5e85 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5e86 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 0e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 0e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 0e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 0e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 0e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 0e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 0e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 0e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 0e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 0e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 0e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5e9b */     /* NOP */
    /* NOP */
    /* 0e:5e9c */     /* NOP */
    /* NOP */
    /* 0e:5e9d */     /* NOP */
    /* NOP */
    /* 0e:5e9e */     /* NOP */
    /* NOP */
    /* 0e:5e9f */     /* NOP */
    /* NOP */
    /* 0e:5ea0 */     /* NOP */
    /* NOP */
    /* 0e:5ea1 */     /* NOP */
    /* NOP */
    /* 0e:5ea2 */     /* NOP */
    /* NOP */
    /* 0e:5ea3 */     /* NOP */
    /* NOP */
    /* 0e:5ea4 */     /* NOP */
    /* NOP */
    /* 0e:5ea5 */     /* NOP */
    /* NOP */
    /* 0e:5ea6 */     /* NOP */
    /* NOP */
    /* 0e:5ea7 */     /* NOP */
    /* NOP */
    /* 0e:5ea8 */     /* NOP */
    /* NOP */
    /* 0e:5ea9 */     /* NOP */
    /* NOP */
    /* 0e:5eaa */     /* NOP */
    /* NOP */
    /* 0e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 0e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 0e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 0e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 0e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:5eb6 */     /* NOP */
    /* NOP */
    /* 0e:5eb7 */     /* NOP */
    /* NOP */
    /* 0e:5eb8 */     /* NOP */
    /* NOP */
    /* 0e:5eb9 */     /* NOP */
    /* NOP */
    /* 0e:5eba */     /* NOP */
    /* NOP */
    /* 0e:5ebb */     /* NOP */
    /* NOP */
    /* 0e:5ebc */     /* NOP */
    /* NOP */
    /* 0e:5ebd */     /* NOP */
    /* NOP */
    /* 0e:5ebe */     /* NOP */
    /* NOP */
    /* 0e:5ebf */     /* NOP */
    /* NOP */
    /* 0e:5ec0 */     /* NOP */
    /* NOP */
    /* 0e:5ec1 */     /* NOP */
    /* NOP */
    /* 0e:5ec2 */     /* NOP */
    /* NOP */
    /* 0e:5ec3 */     /* NOP */
    /* INC E */
    /* 0e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:5ec5 */     /* NOP */
    /* CCF */
    /* 0e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 0e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 0e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 0e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 0e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 0e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 0e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 0e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 0e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 0e:5edc */     /* NOP */
    /* NOP */
    /* 0e:5edd */     /* NOP */
    /* NOP */
    /* 0e:5ede */     /* NOP */
    /* NOP */
    /* 0e:5edf */     /* NOP */
    /* NOP */
    /* 0e:5ee0 */     /* NOP */
    /* NOP */
    /* 0e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 0e:5ee5 */     /* NOP */
    /* INC BC */
    /* 0e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 0e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 0e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 0e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 0e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 0e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 0e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 0e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 0e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 0e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 0e:5efa */     ctx->bc++;
    /* NOP */
    /* 0e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5eff */     /* NOP */
    /* NOP */
    /* 0e:5f00 */     /* NOP */
    /* NOP */
    /* 0e:5f01 */     /* NOP */
    /* NOP */
    /* 0e:5f02 */     /* NOP */
    /* NOP */
    /* 0e:5f03 */     /* NOP */
    /* INC BC */
    /* 0e:5f04 */     ctx->bc++;
    /* NOP */
    /* 0e:5f05 */     /* NOP */
    /* INC C */
    /* 0e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5f07 */     ctx->bc++;
    /* RRA */
    /* 0e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 0e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 0e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 0e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 0e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 0e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 0e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 0e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 0e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 0e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 0e:5f1b */     /* NOP */
    /* NOP */
    /* 0e:5f1c */     /* NOP */
    /* NOP */
    /* 0e:5f1d */     /* NOP */
    /* NOP */
    /* 0e:5f1e */     /* NOP */
    /* NOP */
    /* 0e:5f1f */     /* NOP */
    /* NOP */
    /* 0e:5f20 */     /* NOP */
    /* NOP */
    /* 0e:5f21 */     /* NOP */
    /* NOP */
    /* 0e:5f22 */     /* NOP */
    /* NOP */
    /* 0e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 0e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 0e:5f29 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f2a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5f2a:
    goto loc_5f2a; /* fallthrough */
}

/* Function at 0e:5dcb */
void func_0e_5dcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dcb: goto loc_5dcb;
        case 0x5dd6: goto loc_5dd6;
        case 0x5e70: goto loc_5e70;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e8f: goto loc_5e8f;
        case 0x5e90: goto loc_5e90;
        case 0x5e91: goto loc_5e91;
        case 0x5e92: goto loc_5e92;
        case 0x5e93: goto loc_5e93;
        case 0x5f1b: goto loc_5f1b;
        case 0x5f2a: goto loc_5f2a;
        default: break;
    }

loc_5dcb:
    /* LD BC,$013f */
    /* 0e:5dcb */     ctx->bc = 0x013f;
    /* LD A,A */
    /* 0e:5dce */     ctx->a = ctx->a;
    /* LD BC,$017f */
    /* 0e:5dcf */     ctx->bc = 0x017f;
    /* LD A,A */
    /* 0e:5dd2 */     ctx->a = ctx->a;
    /* LD BC,$017f */
    /* 0e:5dd3 */     ctx->bc = 0x017f;
    ctx->pc = 0x5dd6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5dd6:
    /* CCF */
    /* 0e:5dd6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$003f */
    /* 0e:5dd7 */     ctx->bc = 0x003f;
    /* RRA */
    /* 0e:5dda */     gb_rra(ctx);
    /* NOP */
    /* 0e:5ddb */     /* NOP */
    /* ADD HL,HL */
    /* 0e:5ddc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 0e:5ddd */     ctx->e = 0x1e;
    /* NOP */
    /* 0e:5ddf */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5de0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:5de3 */     ctx->bc = 0x0103;
    /* RLCA */
    /* 0e:5de6 */     gb_rlca(ctx);
    /* LD BC,$001f */
    /* 0e:5de7 */     ctx->bc = 0x001f;
    /* CCF */
    /* 0e:5dea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 0e:5deb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 0e:5dec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$7f */
    /* 0e:5ded */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 0e:5def */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 0e:5df0 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:5df1 */     /* NOP */
    /* LD A,A */
    /* 0e:5df2 */     ctx->a = ctx->a;
    /* JR 123 */
    /* 0e:5df3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e70; return;
loc_5e70:
    /* LD A,A */
    /* 0e:5e70 */     ctx->a = ctx->a;
    /* CCF */
    /* 0e:5e71 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0e:5e72 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:5e73 */     /* NOP */
    /* NOP */
    /* 0e:5e74 */     /* NOP */
    /* NOP */
    /* 0e:5e75 */     /* NOP */
    /* NOP */
    /* 0e:5e76 */     /* NOP */
    /* NOP */
    /* 0e:5e77 */     /* NOP */
    /* NOP */
    /* 0e:5e78 */     /* NOP */
    /* NOP */
    /* 0e:5e79 */     /* NOP */
    /* NOP */
    /* 0e:5e7a */     /* NOP */
    /* NOP */
    /* 0e:5e7b */     /* NOP */
    /* NOP */
    /* 0e:5e7c */     /* NOP */
    /* NOP */
    /* 0e:5e7d */     /* NOP */
    /* NOP */
    /* 0e:5e7e */     /* NOP */
    /* NOP */
    /* 0e:5e7f */     /* NOP */
    /* NOP */
    /* 0e:5e80 */     /* NOP */
    /* NOP */
    /* 0e:5e81 */     /* NOP */
    /* NOP */
    /* 0e:5e82 */     /* NOP */
    /* NOP */
    /* 0e:5e83 */     /* NOP */
    /* NOP */
    /* 0e:5e84 */     /* NOP */
    /* NOP */
    /* 0e:5e85 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5e86 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 0e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 0e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 0e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 0e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 0e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 0e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 0e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 0e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 0e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 0e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 0e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5e9b */     /* NOP */
    /* NOP */
    /* 0e:5e9c */     /* NOP */
    /* NOP */
    /* 0e:5e9d */     /* NOP */
    /* NOP */
    /* 0e:5e9e */     /* NOP */
    /* NOP */
    /* 0e:5e9f */     /* NOP */
    /* NOP */
    /* 0e:5ea0 */     /* NOP */
    /* NOP */
    /* 0e:5ea1 */     /* NOP */
    /* NOP */
    /* 0e:5ea2 */     /* NOP */
    /* NOP */
    /* 0e:5ea3 */     /* NOP */
    /* NOP */
    /* 0e:5ea4 */     /* NOP */
    /* NOP */
    /* 0e:5ea5 */     /* NOP */
    /* NOP */
    /* 0e:5ea6 */     /* NOP */
    /* NOP */
    /* 0e:5ea7 */     /* NOP */
    /* NOP */
    /* 0e:5ea8 */     /* NOP */
    /* NOP */
    /* 0e:5ea9 */     /* NOP */
    /* NOP */
    /* 0e:5eaa */     /* NOP */
    /* NOP */
    /* 0e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 0e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 0e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 0e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 0e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:5eb6 */     /* NOP */
    /* NOP */
    /* 0e:5eb7 */     /* NOP */
    /* NOP */
    /* 0e:5eb8 */     /* NOP */
    /* NOP */
    /* 0e:5eb9 */     /* NOP */
    /* NOP */
    /* 0e:5eba */     /* NOP */
    /* NOP */
    /* 0e:5ebb */     /* NOP */
    /* NOP */
    /* 0e:5ebc */     /* NOP */
    /* NOP */
    /* 0e:5ebd */     /* NOP */
    /* NOP */
    /* 0e:5ebe */     /* NOP */
    /* NOP */
    /* 0e:5ebf */     /* NOP */
    /* NOP */
    /* 0e:5ec0 */     /* NOP */
    /* NOP */
    /* 0e:5ec1 */     /* NOP */
    /* NOP */
    /* 0e:5ec2 */     /* NOP */
    /* NOP */
    /* 0e:5ec3 */     /* NOP */
    /* INC E */
    /* 0e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:5ec5 */     /* NOP */
    /* CCF */
    /* 0e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 0e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 0e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 0e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 0e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 0e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 0e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 0e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 0e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 0e:5edc */     /* NOP */
    /* NOP */
    /* 0e:5edd */     /* NOP */
    /* NOP */
    /* 0e:5ede */     /* NOP */
    /* NOP */
    /* 0e:5edf */     /* NOP */
    /* NOP */
    /* 0e:5ee0 */     /* NOP */
    /* NOP */
    /* 0e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 0e:5ee5 */     /* NOP */
    /* INC BC */
    /* 0e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 0e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 0e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 0e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 0e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 0e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 0e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 0e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 0e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 0e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 0e:5efa */     ctx->bc++;
    /* NOP */
    /* 0e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5eff */     /* NOP */
    /* NOP */
    /* 0e:5f00 */     /* NOP */
    /* NOP */
    /* 0e:5f01 */     /* NOP */
    /* NOP */
    /* 0e:5f02 */     /* NOP */
    /* NOP */
    /* 0e:5f03 */     /* NOP */
    /* INC BC */
    /* 0e:5f04 */     ctx->bc++;
    /* NOP */
    /* 0e:5f05 */     /* NOP */
    /* INC C */
    /* 0e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5f07 */     ctx->bc++;
    /* RRA */
    /* 0e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 0e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 0e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 0e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 0e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 0e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 0e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 0e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 0e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 0e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 0e:5f1b */     /* NOP */
    /* NOP */
    /* 0e:5f1c */     /* NOP */
    /* NOP */
    /* 0e:5f1d */     /* NOP */
    /* NOP */
    /* 0e:5f1e */     /* NOP */
    /* NOP */
    /* 0e:5f1f */     /* NOP */
    /* NOP */
    /* 0e:5f20 */     /* NOP */
    /* NOP */
    /* 0e:5f21 */     /* NOP */
    /* NOP */
    /* 0e:5f22 */     /* NOP */
    /* NOP */
    /* 0e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 0e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 0e:5f29 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f2a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5f2a:
    goto loc_5f2a; /* fallthrough */
}

/* Function at 0e:5df5 */
void func_0e_5df5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5df5: goto loc_5df5;
        case 0x5e88: goto loc_5e88;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e8f: goto loc_5e8f;
        case 0x5e90: goto loc_5e90;
        case 0x5e91: goto loc_5e91;
        case 0x5e92: goto loc_5e92;
        case 0x5e93: goto loc_5e93;
        case 0x5f1b: goto loc_5f1b;
        case 0x5f2a: goto loc_5f2a;
        default: break;
    }

loc_5df5:
    /* RRA */
    /* 0e:5df5 */     gb_rra(ctx);
    /* DEC SP */
    /* 0e:5df6 */     ctx->sp--;
    /* RRCA */
    /* 0e:5df7 */     gb_rrca(ctx);
    /* DEC SP */
    /* 0e:5df8 */     ctx->sp--;
    /* RLCA */
    /* 0e:5df9 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:5dfa */     gb_rra(ctx);
    /* NOP */
    /* 0e:5dfb */     /* NOP */
    /* ADD HL,HL */
    /* 0e:5dfc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 0e:5dfd */     ctx->e = 0x1e;
    /* NOP */
    /* 0e:5dff */     /* NOP */
    /* INC E */
    /* 0e:5e00 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:5e01 */     /* NOP */
    /* CCF */
    /* 0e:5e02 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:5e03 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:5e04 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 0e:5e05 */     gb_rla(ctx);
    /* CCF */
    /* 0e:5e06 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 0e:5e07 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e88; return;
loc_5e88:
    /* INC BC */
    /* 0e:5e88 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 0e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 0e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 0e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 0e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 0e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 0e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 0e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 0e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 0e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 0e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 0e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 0e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5e9b */     /* NOP */
    /* NOP */
    /* 0e:5e9c */     /* NOP */
    /* NOP */
    /* 0e:5e9d */     /* NOP */
    /* NOP */
    /* 0e:5e9e */     /* NOP */
    /* NOP */
    /* 0e:5e9f */     /* NOP */
    /* NOP */
    /* 0e:5ea0 */     /* NOP */
    /* NOP */
    /* 0e:5ea1 */     /* NOP */
    /* NOP */
    /* 0e:5ea2 */     /* NOP */
    /* NOP */
    /* 0e:5ea3 */     /* NOP */
    /* NOP */
    /* 0e:5ea4 */     /* NOP */
    /* NOP */
    /* 0e:5ea5 */     /* NOP */
    /* NOP */
    /* 0e:5ea6 */     /* NOP */
    /* NOP */
    /* 0e:5ea7 */     /* NOP */
    /* NOP */
    /* 0e:5ea8 */     /* NOP */
    /* NOP */
    /* 0e:5ea9 */     /* NOP */
    /* NOP */
    /* 0e:5eaa */     /* NOP */
    /* NOP */
    /* 0e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 0e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 0e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 0e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 0e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:5eb6 */     /* NOP */
    /* NOP */
    /* 0e:5eb7 */     /* NOP */
    /* NOP */
    /* 0e:5eb8 */     /* NOP */
    /* NOP */
    /* 0e:5eb9 */     /* NOP */
    /* NOP */
    /* 0e:5eba */     /* NOP */
    /* NOP */
    /* 0e:5ebb */     /* NOP */
    /* NOP */
    /* 0e:5ebc */     /* NOP */
    /* NOP */
    /* 0e:5ebd */     /* NOP */
    /* NOP */
    /* 0e:5ebe */     /* NOP */
    /* NOP */
    /* 0e:5ebf */     /* NOP */
    /* NOP */
    /* 0e:5ec0 */     /* NOP */
    /* NOP */
    /* 0e:5ec1 */     /* NOP */
    /* NOP */
    /* 0e:5ec2 */     /* NOP */
    /* NOP */
    /* 0e:5ec3 */     /* NOP */
    /* INC E */
    /* 0e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:5ec5 */     /* NOP */
    /* CCF */
    /* 0e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 0e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 0e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 0e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 0e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 0e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 0e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 0e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 0e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 0e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 0e:5edc */     /* NOP */
    /* NOP */
    /* 0e:5edd */     /* NOP */
    /* NOP */
    /* 0e:5ede */     /* NOP */
    /* NOP */
    /* 0e:5edf */     /* NOP */
    /* NOP */
    /* 0e:5ee0 */     /* NOP */
    /* NOP */
    /* 0e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 0e:5ee5 */     /* NOP */
    /* INC BC */
    /* 0e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 0e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 0e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 0e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 0e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 0e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 0e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 0e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 0e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 0e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 0e:5efa */     ctx->bc++;
    /* NOP */
    /* 0e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:5eff */     /* NOP */
    /* NOP */
    /* 0e:5f00 */     /* NOP */
    /* NOP */
    /* 0e:5f01 */     /* NOP */
    /* NOP */
    /* 0e:5f02 */     /* NOP */
    /* NOP */
    /* 0e:5f03 */     /* NOP */
    /* INC BC */
    /* 0e:5f04 */     ctx->bc++;
    /* NOP */
    /* 0e:5f05 */     /* NOP */
    /* INC C */
    /* 0e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:5f07 */     ctx->bc++;
    /* RRA */
    /* 0e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 0e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 0e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 0e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 0e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 0e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 0e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 0e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 0e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 0e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 0e:5f1b */     /* NOP */
    /* NOP */
    /* 0e:5f1c */     /* NOP */
    /* NOP */
    /* 0e:5f1d */     /* NOP */
    /* NOP */
    /* 0e:5f1e */     /* NOP */
    /* NOP */
    /* 0e:5f1f */     /* NOP */
    /* NOP */
    /* 0e:5f20 */     /* NOP */
    /* NOP */
    /* 0e:5f21 */     /* NOP */
    /* NOP */
    /* 0e:5f22 */     /* NOP */
    /* NOP */
    /* 0e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 0e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 0e:5f29 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f2a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5f2a:
    goto loc_5f2a; /* fallthrough */
}

/* Function at 0e:6089 */
void func_0e_6089(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6089: goto loc_6089;
        default: break;
    }

loc_6089:
    /* LD C,E */
    /* 0e:6089 */     ctx->c = ctx->e;
    /* CP L */
    /* 0e:608a */     gb_cp8(ctx, ctx->l);
    /* LD E,D */
    /* 0e:608b */     ctx->e = ctx->d;
    /* RETI */
    /* 0e:608c */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x608d in bank 14 */
    return;
}

/* Function at 0e:6268 */
void func_0e_6268(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6268: goto loc_6268;
        case 0x62a6: goto loc_62a6;
        case 0x62ad: goto loc_62ad;
        case 0x62e0: goto loc_62e0;
        case 0x62ed: goto loc_62ed;
        default: break;
    }

loc_6268:
    /* DEC C */
    /* 0e:6268 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 0e:6269 */     /* NOP */
    /* RRA */
    /* 0e:626a */     gb_rra(ctx);
    /* INC C */
    /* 0e:626b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 0e:626c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 55 */
    /* 0e:626d */     gb_tick(ctx, 12);
    ctx->pc = 0x62a6; return;
loc_62a6:
    /* INC D */
    /* 0e:62a6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 0e:62a7 */     ctx->bc--;
    /* LD (HL+),A */
    /* 0e:62a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:62a8 */     ctx->hl++;
    /* DEC E */
    /* 0e:62a9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD HL,$3e1e */
    /* 0e:62aa */     ctx->hl = 0x3e1e;
    ctx->pc = 0x62ad;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62ad:
    /* LD BC,$1e21 */
    /* 0e:62ad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 0e:62b0 */     ctx->sp++;
    /* DEC C */
    /* 0e:62b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 0e:62b2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 0e:62b3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 0e:62b6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 0e:62b7 */     ctx->l = 0x4b;
    /* SCF */
    /* 0e:62b9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 0e:62ba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:62bb */     ctx->bc++;
    /* SCF */
    /* 0e:62bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0e:62bd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:62be */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:62bf */     /* NOP */
    /* NOP */
    /* 0e:62c0 */     /* NOP */
    /* NOP */
    /* 0e:62c1 */     /* NOP */
    /* NOP */
    /* 0e:62c2 */     /* NOP */
    /* NOP */
    /* 0e:62c3 */     /* NOP */
    /* NOP */
    /* 0e:62c4 */     /* NOP */
    /* NOP */
    /* 0e:62c5 */     /* NOP */
    /* RLCA */
    /* 0e:62c6 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:62c7 */     /* NOP */
    /* LD ($0807),SP */
    /* 0e:62c8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:62cb */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:62cc */     gb_rlca(ctx);
    /* NOP */
    /* 0e:62cd */     /* NOP */
    /* INC BC */
    /* 0e:62ce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 0e:62cf */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:62d2 */     /* NOP */
    /* NOP */
    /* 0e:62d3 */     /* NOP */
    /* NOP */
    /* 0e:62d4 */     /* NOP */
    /* NOP */
    /* 0e:62d5 */     /* NOP */
    /* NOP */
    /* 0e:62d6 */     /* NOP */
    /* NOP */
    /* 0e:62d7 */     /* NOP */
    /* NOP */
    /* 0e:62d8 */     /* NOP */
    /* NOP */
    /* 0e:62d9 */     /* NOP */
    /* NOP */
    /* 0e:62da */     /* NOP */
    /* NOP */
    /* 0e:62db */     /* NOP */
    /* NOP */
    /* 0e:62dc */     /* NOP */
    /* NOP */
    /* 0e:62dd */     /* NOP */
    /* NOP */
    /* 0e:62de */     /* NOP */
    /* NOP */
    /* 0e:62df */     /* NOP */
    ctx->pc = 0x62e0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_62e0:
    /* INC E */
    /* 0e:62e0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:62e1 */     /* NOP */
    /* INC DE */
    /* 0e:62e2 */     ctx->de++;
    /* INC C */
    /* 0e:62e3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:62e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ed; return;
loc_62ed:
    /* RETI */
    /* 0e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 14 */
    return;
}

/* Function at 0e:6270 */
void func_0e_6270(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6270: goto loc_6270;
        case 0x6279: goto loc_6279;
        case 0x628d: goto loc_628d;
        case 0x628f: goto loc_628f;
        case 0x629e: goto loc_629e;
        case 0x62ad: goto loc_62ad;
        case 0x62e0: goto loc_62e0;
        case 0x62ed: goto loc_62ed;
        default: break;
    }

loc_6270:
    /* LD (HL),E */
    /* 0e:6270 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC E */
    /* 0e:6271 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL),D */
    /* 0e:6272 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 0e:6273 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),D */
    /* 0e:6274 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC E */
    /* 0e:6275 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 0e:6276 */     ctx->d = ctx->a;
    /* JR Z,37 */
    /* 0e:6277 */     if (ctx->f_z) {
        ctx->pc = 0x629e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6279;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6279:
    /* LD A,(DE) */
    /* 0e:6279 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLA */
    /* 0e:627a */     gb_rla(ctx);
    /* LD ($000f),SP */
    /* 0e:627b */     gb_write16(ctx, 0x000f, ctx->sp);
    /* NOP */
    /* 0e:627e */     /* NOP */
    /* NOP */
    /* 0e:627f */     /* NOP */
    /* INC E */
    /* 0e:6280 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:6281 */     /* NOP */
    /* INC DE */
    /* 0e:6282 */     ctx->de++;
    /* INC C */
    /* 0e:6283 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:6284 */     gb_tick(ctx, 12);
    ctx->pc = 0x628d; return;
loc_628d:
    /* ADD HL,DE */
    /* 0e:628d */     gb_add16(ctx, ctx->de);
    /* CPL */
    /* 0e:628e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x628f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_628f:
    /* LD E,$37 */
    /* 0e:628f */     ctx->e = 0x37;
    /* DEC C */
    /* 0e:6291 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 0e:6292 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 0e:6293 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 0e:6296 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 0e:6297 */     ctx->l = 0x4b;
    /* SCF */
    /* 0e:6299 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 0e:629a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:629b */     ctx->bc++;
    /* SCF */
    /* 0e:629c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0e:629d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x629e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_629e:
    /* CCF */
    /* 0e:629e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:629f */     /* NOP */
    /* INC E */
    /* 0e:62a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:62a1 */     /* NOP */
    /* INC DE */
    /* 0e:62a2 */     ctx->de++;
    /* INC C */
    /* 0e:62a3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:62a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ad; return;
loc_62ad:
    /* LD BC,$1e21 */
    /* 0e:62ad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 0e:62b0 */     ctx->sp++;
    /* DEC C */
    /* 0e:62b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 0e:62b2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 0e:62b3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 0e:62b6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 0e:62b7 */     ctx->l = 0x4b;
    /* SCF */
    /* 0e:62b9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 0e:62ba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0e:62bb */     ctx->bc++;
    /* SCF */
    /* 0e:62bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0e:62bd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:62be */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:62bf */     /* NOP */
    /* NOP */
    /* 0e:62c0 */     /* NOP */
    /* NOP */
    /* 0e:62c1 */     /* NOP */
    /* NOP */
    /* 0e:62c2 */     /* NOP */
    /* NOP */
    /* 0e:62c3 */     /* NOP */
    /* NOP */
    /* 0e:62c4 */     /* NOP */
    /* NOP */
    /* 0e:62c5 */     /* NOP */
    /* RLCA */
    /* 0e:62c6 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:62c7 */     /* NOP */
    /* LD ($0807),SP */
    /* 0e:62c8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 0e:62cb */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:62cc */     gb_rlca(ctx);
    /* NOP */
    /* 0e:62cd */     /* NOP */
    /* INC BC */
    /* 0e:62ce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 0e:62cf */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:62d2 */     /* NOP */
    /* NOP */
    /* 0e:62d3 */     /* NOP */
    /* NOP */
    /* 0e:62d4 */     /* NOP */
    /* NOP */
    /* 0e:62d5 */     /* NOP */
    /* NOP */
    /* 0e:62d6 */     /* NOP */
    /* NOP */
    /* 0e:62d7 */     /* NOP */
    /* NOP */
    /* 0e:62d8 */     /* NOP */
    /* NOP */
    /* 0e:62d9 */     /* NOP */
    /* NOP */
    /* 0e:62da */     /* NOP */
    /* NOP */
    /* 0e:62db */     /* NOP */
    /* NOP */
    /* 0e:62dc */     /* NOP */
    /* NOP */
    /* 0e:62dd */     /* NOP */
    /* NOP */
    /* 0e:62de */     /* NOP */
    /* NOP */
    /* 0e:62df */     /* NOP */
    ctx->pc = 0x62e0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_62e0:
    /* INC E */
    /* 0e:62e0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:62e1 */     /* NOP */
    /* INC DE */
    /* 0e:62e2 */     ctx->de++;
    /* INC C */
    /* 0e:62e3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0e:62e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ed; return;
loc_62ed:
    /* RETI */
    /* 0e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 14 */
    return;
}

/* Function at 0e:62e6 */
void func_0e_62e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62e6: goto loc_62e6;
        case 0x62ec: goto loc_62ec;
        case 0x62ed: goto loc_62ed;
        default: break;
    }

loc_62e6:
    /* SBC A,H */
    /* 0e:62e6 */     gb_sbc8(ctx, ctx->h);
    /* DEC BC */
    /* 0e:62e7 */     ctx->bc--;
    /* LD A,(HL) */
    /* 0e:62e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,L */
    /* 0e:62e9 */     gb_sbc8(ctx, ctx->l);
    /* CCF */
    /* 0e:62ea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET C */
    /* 0e:62eb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x62ec;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62ec:
    /* CP (HL) */
    /* 0e:62ec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x62ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62ed:
    /* RETI */
    /* 0e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 14 */
    return;
}

/* Function at 0e:633d */
void func_0e_633d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6327: goto loc_6327;
        case 0x633d: goto loc_633d;
        case 0x633f: goto loc_633f;
        case 0x63a4: goto loc_63a4;
        case 0x63af: goto loc_63af;
        case 0x63b2: goto loc_63b2;
        case 0x63b3: goto loc_63b3;
        default: break;
    }

loc_6327:
    /* LD (HL),B */
    /* 0e:6327 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,(HL) */
    /* 0e:6328 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 0e:6329 */     gb_add8(ctx, ctx->b);
    /* CP $00 */
    /* 0e:632a */     gb_cp8(ctx, 0x00);
    /* LDH A,($FF00+$00) */
    /* 0e:632c */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 0e:632e */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x6330;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6330 in bank 14 */
    return;
loc_633d:
    /* JR C,-24 */
    /* 0e:633d */     if (ctx->f_c) {
        ctx->pc = 0x6327;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x633f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_633f:
    /* STOP */
    /* 0e:633f */     gb_stop(ctx);
    /* LD H,B */
    /* 0e:6341 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 0e:6342 */     ctx->a = ctx->a;
    /* JR 95 */
    /* 0e:6343 */     gb_tick(ctx, 12);
    ctx->pc = 0x63a4; return;
loc_63a4:
    /* LD (HL),B */
    /* 0e:63a4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:63a5 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:63a6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:63a7 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 0e:63a8 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0e:63a9 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0e:63aa */     gb_ld_hl_sp_n(ctx, 0);
    /* CP $00 */
    /* 0e:63ac */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 0e:63ae */     gb_push16(ctx, 0x63af);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63af:
    /* NOP */
    /* 0e:63af */     /* NOP */
    /* XOR A */
    /* 0e:63b0 */     gb_xor8(ctx, ctx->a);
    /* RET NC */
    /* 0e:63b1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x63b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63b2:
    /* RST $30 */
    /* 0e:63b2 */     gb_push16(ctx, 0x63b3);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63b3:
    /* XOR B */
    /* 0e:63b3 */     gb_xor8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 0e:63b4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* XOR H */
    /* 0e:63b5 */     gb_xor8(ctx, ctx->h);
    /* DI */
    /* 0e:63b6 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x63b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63b7 in bank 14 */
    return;
}

/* Function at 0e:6356 */
void func_0e_6356(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6356: goto loc_6356;
        case 0x6363: goto loc_6363;
        case 0x6365: goto loc_6365;
        case 0x6369: goto loc_6369;
        default: break;
    }

loc_6356:
    /* LD H,B */
    /* 0e:6356 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:6357 */     gb_rra(ctx);
    /* LD L,H */
    /* 0e:6358 */     ctx->l = ctx->h;
    /* INC DE */
    /* 0e:6359 */     ctx->de++;
    /* LD A,$01 */
    /* 0e:635a */     ctx->a = 0x01;
    /* RRCA */
    /* 0e:635c */     gb_rrca(ctx);
    /* STOP */
    /* 0e:635d */     gb_stop(ctx);
    /* NOP */
    /* 0e:635f */     /* NOP */
    /* CP $00 */
    /* 0e:6360 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 0e:6362 */     gb_push16(ctx, 0x6363);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6363:
    /* LD (BC),A */
    /* 0e:6363 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0e:6364 */     gb_push16(ctx, 0x6365);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6365:
    /* LD (BC),A */
    /* 0e:6365 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 0e:6366 */     ctx->a = ctx->a;
    /* OR $ef */
    /* 0e:6367 */     gb_or8(ctx, 0xef);
    ctx->pc = 0x6369;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6369:
    /* JR -2 */
    /* 0e:6369 */     gb_tick(ctx, 12);
    ctx->pc = 0x6369; return;
}

/* Function at 0e:6412 */
void func_0e_6412(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6412: goto loc_6412;
        case 0x6415: goto loc_6415;
        case 0x6417: goto loc_6417;
        case 0x6429: goto loc_6429;
        case 0x642d: goto loc_642d;
        case 0x642f: goto loc_642f;
        case 0x6431: goto loc_6431;
        case 0x6439: goto loc_6439;
        case 0x643b: goto loc_643b;
        case 0x6456: goto loc_6456;
        case 0x6462: goto loc_6462;
        case 0x648e: goto loc_648e;
        case 0x6495: goto loc_6495;
        case 0x6498: goto loc_6498;
        case 0x64a8: goto loc_64a8;
        case 0x64ab: goto loc_64ab;
        case 0x64ad: goto loc_64ad;
        case 0x64af: goto loc_64af;
        case 0x64b1: goto loc_64b1;
        case 0x64b3: goto loc_64b3;
        case 0x64b6: goto loc_64b6;
        default: break;
    }

loc_6412:
    /* CP A */
    /* 0e:6412 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:6413 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0e:6414 */     gb_push16(ctx, 0x6415);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6415:
    /* JR NC,119 */
    /* 0e:6415 */     if (!ctx->f_c) {
        ctx->pc = 0x648e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6417:
    /* LD A,$7e */
    /* 0e:6417 */     ctx->a = 0x7e;
    /* RLA */
    /* 0e:6419 */     gb_rla(ctx);
    /* CCF */
    /* 0e:641a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 0e:641b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0e:641c */     gb_rra(ctx);
    /* NOP */
    /* 0e:641d */     /* NOP */
    /* RLCA */
    /* 0e:641e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:641f */     /* NOP */
    /* RLCA */
    /* 0e:6420 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6421 */     /* NOP */
    /* LD E,$01 */
    /* 0e:6422 */     ctx->e = 0x01;
    /* CCF */
    /* 0e:6424 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6425 */     /* NOP */
    /* LD A,A */
    /* 0e:6426 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 0e:6427 */     if (!ctx->f_z) {
        ctx->pc = 0x64a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6429;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6429:
    /* STOP */
    /* 0e:6429 */     gb_stop(ctx);
    /* LD D,B */
    /* 0e:642b */     ctx->d = ctx->b;
    /* RST $38 */
    /* 0e:642c */     gb_push16(ctx, 0x642d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_642d:
    /* JR NZ,-2 */
    /* 0e:642d */     if (!ctx->f_z) {
        ctx->pc = 0x642d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x642f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_642f:
    /* RLCA */
    /* 0e:642f */     gb_rlca(ctx);
    /* RST $30 */
    /* 0e:6430 */     gb_push16(ctx, 0x6431);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6431:
    /* LD E,$ff */
    /* 0e:6431 */     ctx->e = 0xff;
    /* LD (HL-),A */
    /* 0e:6433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6433 */     ctx->hl--;
    /* CP A */
    /* 0e:6434 */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 0e:6435 */     ctx->d = ctx->b;
    /* LD E,A */
    /* 0e:6436 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 0e:6437 */     if (!ctx->f_z) {
        ctx->pc = 0x6498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6439;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6439:
    /* JR NZ,39 */
    /* 0e:6439 */     if (!ctx->f_z) {
        ctx->pc = 0x6462;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x643b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_643b:
    /* JR 25 */
    /* 0e:643b */     gb_tick(ctx, 12);
    ctx->pc = 0x6456; return;
loc_6456:
    /* LD A,A */
    /* 0e:6456 */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 0e:6457 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 0e:6458 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6459 */     /* NOP */
    /* CCF */
    /* 0e:645a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:645b */     /* NOP */
    /* RRA */
    /* 0e:645c */     gb_rra(ctx);
    /* NOP */
    /* 0e:645d */     /* NOP */
    /* RLCA */
    /* 0e:645e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:645f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:6460 */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x6462;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6462:
    /* LD A,B */
    /* 0e:6462 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:6463 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x6464;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6464 in bank 14 */
    return;
loc_648e:
    /* LD A,A */
    /* 0e:648e */     ctx->a = ctx->a;
    /* INC E */
    /* 0e:648f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0e:6490 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 0e:6491 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,A */
    /* 0e:6492 */     ctx->e = ctx->a;
    /* INC HL */
    /* 0e:6493 */     ctx->hl++;
    /* RST $38 */
    /* 0e:6494 */     gb_push16(ctx, 0x6495);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6495:
    /* LD B,B */
    /* 0e:6495 */     ctx->b = ctx->b;
    ctx->pc = 0x6496;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6496 in bank 14 */
    return;
loc_6498:
    /* LD A,E */
    /* 0e:6498 */     ctx->a = ctx->e;
    /* INC A */
    /* 0e:6499 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 0e:649a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:649b */     /* NOP */
    /* RRA */
    /* 0e:649c */     gb_rra(ctx);
    /* NOP */
    /* 0e:649d */     /* NOP */
    /* RLCA */
    /* 0e:649e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:649f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:64a0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,B */
    /* 0e:64a2 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 0e:64a3 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x64a4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64a4 in bank 14 */
    return;
loc_64a8:
    /* CP $90 */
    /* 0e:64a8 */     gb_cp8(ctx, 0x90);
    /* RST $38 */
    /* 0e:64aa */     gb_push16(ctx, 0x64ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64ab:
    /* SUB B */
    /* 0e:64ab */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:64ac */     gb_push16(ctx, 0x64ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64ad:
    /* LD H,B */
    /* 0e:64ad */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0e:64ae */     gb_push16(ctx, 0x64af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64af:
    /* NOP */
    /* 0e:64af */     /* NOP */
    /* RST $38 */
    /* 0e:64b0 */     gb_push16(ctx, 0x64b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b1:
    /* NOP */
    /* 0e:64b1 */     /* NOP */
    /* RST $38 */
    /* 0e:64b2 */     gb_push16(ctx, 0x64b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b3:
    /* NOP */
    /* 0e:64b3 */     /* NOP */
    /* CCF */
    /* 0e:64b4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 0e:64b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64b6:
    /* CP $00 */
    /* 0e:64b6 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 0e:64b8 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x64ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64ba in bank 14 */
    return;
}

/* Function at 0e:6537 */
void func_0e_6537(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6537: goto loc_6537;
        case 0x6539: goto loc_6539;
        case 0x6542: goto loc_6542;
        default: break;
    }

loc_6537:
    /* LD E,E */
    /* 0e:6537 */     ctx->e = ctx->e;
    /* LD HL,SP+71 */
    /* 0e:6538 */     gb_ld_hl_sp_n(ctx, 71);
    /* CP $e1 */
    /* 0e:653a */     gb_cp8(ctx, 0xe1);
    /* CP $0d */
    /* 0e:653c */     gb_cp8(ctx, 0x0d);
    /* RRA */
    /* 0e:653e */     gb_rra(ctx);
    /* NOP */
    /* 0e:653f */     /* NOP */
    /* JR 0 */
    /* 0e:6540 */     gb_tick(ctx, 12);
    ctx->pc = 0x6542; return;
loc_6539:
    /* LD B,A */
    /* 0e:6539 */     ctx->b = ctx->a;
    /* CP $e1 */
    /* 0e:653a */     gb_cp8(ctx, 0xe1);
    /* CP $0d */
    /* 0e:653c */     gb_cp8(ctx, 0x0d);
    /* RRA */
    /* 0e:653e */     gb_rra(ctx);
    /* NOP */
    /* 0e:653f */     /* NOP */
    /* JR 0 */
    /* 0e:6540 */     gb_tick(ctx, 12);
    ctx->pc = 0x6542; return;
loc_6542:
    /* AND H */
    /* 0e:6542 */     gb_and8(ctx, ctx->h);
    /* JR -12 */
    /* 0e:6543 */     gb_tick(ctx, 12);
    ctx->pc = 0x6539; return;
}

/* Function at 0e:657e */
void func_0e_657e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6513: goto loc_6513;
        case 0x6523: goto loc_6523;
        case 0x654f: goto loc_654f;
        case 0x6551: goto loc_6551;
        case 0x6558: goto loc_6558;
        case 0x6559: goto loc_6559;
        case 0x6565: goto loc_6565;
        case 0x6571: goto loc_6571;
        case 0x657e: goto loc_657e;
        case 0x6587: goto loc_6587;
        case 0x6589: goto loc_6589;
        case 0x658b: goto loc_658b;
        case 0x658d: goto loc_658d;
        default: break;
    }

loc_6513:
    /* LD ($061f),SP */
    /* 0e:6513 */     gb_write16(ctx, 0x061f, ctx->sp);
    /* RRCA */
    /* 0e:6516 */     gb_rrca(ctx);
    /* DEC B */
    /* 0e:6517 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 0e:6518 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:6519 */     ctx->bc++;
    /* RLCA */
    /* 0e:651a */     gb_rlca(ctx);
    /* NOP */
    /* 0e:651b */     /* NOP */
    /* INC BC */
    /* 0e:651c */     ctx->bc++;
    /* NOP */
    /* 0e:651d */     /* NOP */
    /* NOP */
    /* 0e:651e */     /* NOP */
    /* NOP */
    /* 0e:651f */     /* NOP */
    /* CCF */
    /* 0e:6520 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6521 */     /* NOP */
    /* RST $38 */
    /* 0e:6522 */     gb_push16(ctx, 0x6523);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6523:
    /* NOP */
    /* 0e:6523 */     /* NOP */
    /* CP A */
    /* 0e:6524 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:6525 */     ctx->b = ctx->b;
    /* CP A */
    /* 0e:6526 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:6527 */     ctx->b = ctx->b;
    /* CP C */
    /* 0e:6528 */     gb_cp8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 0e:6529 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 0e:652a */     gb_sub8(ctx, ctx->h);
    /* LD L,A */
    /* 0e:652b */     ctx->l = ctx->a;
    /* SUB B */
    /* 0e:652c */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0e:652d */     ctx->l = ctx->a;
    /* POP AF */
    /* 0e:652e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$fa */
    /* 0e:652f */     ctx->c = 0xfa;
    /* LD H,L */
    /* 0e:6531 */     ctx->h = ctx->l;
    ctx->pc = 0x6532;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6532 in bank 14 */
    return;
loc_654f:
    /* JR NC,8 */
    /* 0e:654f */     if (!ctx->f_c) {
        ctx->pc = 0x6559;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6551;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6551:
    /* LDH A,($FF00+$08) */
    /* 0e:6551 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$08) */
    /* 0e:6553 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$30) */
    /* 0e:6555 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 0e:6557 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6558;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6558:
    /* LD B,B */
    /* 0e:6558 */     ctx->b = ctx->b;
    ctx->pc = 0x6559;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6559:
    /* ADD A,B */
    /* 0e:6559 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 0e:655a */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0e:655b */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 0e:655c */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0e:655d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0e:655e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:655f */     /* NOP */
    /* NOP */
    /* 0e:6560 */     /* NOP */
    /* NOP */
    /* 0e:6561 */     /* NOP */
    /* CCF */
    /* 0e:6562 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6563 */     /* NOP */
    /* RST $38 */
    /* 0e:6564 */     gb_push16(ctx, 0x6565);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6565:
    /* NOP */
    /* 0e:6565 */     /* NOP */
    /* CP A */
    /* 0e:6566 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:6567 */     ctx->b = ctx->b;
    /* CP A */
    /* 0e:6568 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 0e:6569 */     ctx->b = ctx->b;
    /* CP C */
    /* 0e:656a */     gb_cp8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 0e:656b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 0e:656c */     gb_sub8(ctx, ctx->h);
    /* LD L,A */
    /* 0e:656d */     ctx->l = ctx->a;
    /* SUB B */
    /* 0e:656e */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 0e:656f */     ctx->l = ctx->a;
    /* POP AF */
    /* 0e:6570 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6571;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6571:
    /* LD C,$f9 */
    /* 0e:6571 */     ctx->c = 0xf9;
    /* LD H,(HL) */
    /* 0e:6573 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0e:6574 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD ($dee9),A */
    /* 0e:6575 */     gb_write8(ctx, 0xdee9, ctx->a);
    /* POP HL */
    /* 0e:6578 */     ctx->hl = gb_pop16(ctx);
    /* LD E,(HL) */
    /* 0e:6579 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DI */
    /* 0e:657a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 0e:657b */     ctx->l = ctx->h;
    ctx->pc = 0x657c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x657c in bank 14 */
    return;
loc_657e:
    /* LDH ($FF00+$00),A */
    /* 0e:657e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0e:6580 */     /* NOP */
    /* NOP */
    /* 0e:6581 */     /* NOP */
    /* NOP */
    /* 0e:6582 */     /* NOP */
    /* NOP */
    /* 0e:6583 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:6584 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET Z */
    /* 0e:6586 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6587;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6587:
    /* JR NC,-56 */
    /* 0e:6587 */     if (!ctx->f_c) {
        ctx->pc = 0x6551;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6589;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6589:
    /* JR NC,-60 */
    /* 0e:6589 */     if (!ctx->f_c) {
        ctx->pc = 0x654f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x658b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_658b:
    /* JR C,-28 */
    /* 0e:658b */     if (ctx->f_c) {
        ctx->pc = 0x6571;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x658d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_658d:
    /* JR -124 */
    /* 0e:658d */     gb_tick(ctx, 12);
    ctx->pc = 0x6513; return;
}

/* Function at 0e:65c2 */
void func_0e_65c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c2: goto loc_65c2;
        case 0x65c5: goto loc_65c5;
        default: break;
    }

loc_65c2:
    /* LD A,H */
    /* 0e:65c2 */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:65c3 */     /* NOP */
    /* RST $28 */
    /* 0e:65c4 */     gb_push16(ctx, 0x65c5);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c5:
    /* STOP */
    /* 0e:65c5 */     gb_stop(ctx);
    /* JP $a7ff */
    /* 0e:65c7 */     gb_tick(ctx, 16);
    ctx->pc = 0xa7ff; return;
}

/* Function at 0e:6620 */
void func_0e_6620(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6620: goto loc_6620;
        case 0x663f: goto loc_663f;
        case 0x6683: goto loc_6683;
        default: break;
    }

loc_6620:
    /* LD BC,$0200 */
    /* 0e:6620 */     ctx->bc = 0x0200;
    /* LD BC,$0304 */
    /* 0e:6623 */     ctx->bc = 0x0304;
    /* LD ($1c07),SP */
    /* 0e:6626 */     gb_write16(ctx, 0x1c07, ctx->sp);
    /* RRCA */
    /* 0e:6629 */     gb_rrca(ctx);
    /* LD H,$1f */
    /* 0e:662a */     ctx->h = 0x1f;
    /* LD B,E */
    /* 0e:662c */     ctx->b = ctx->e;
    /* CCF */
    /* 0e:662d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,C */
    /* 0e:662e */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 0e:662f */     ctx->a = ctx->a;
    /* JP $663f */
    /* 0e:6630 */     gb_tick(ctx, 16);
    ctx->pc = 0x663f; return;
loc_663f:
    /* NOP */
    /* 0e:663f */     /* NOP */
    /* INC BC */
    /* 0e:6640 */     ctx->bc++;
    /* NOP */
    /* 0e:6641 */     /* NOP */
    /* LD (BC),A */
    /* 0e:6642 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0003 */
    /* 0e:6643 */     ctx->bc = 0x0003;
    /* LD (BC),A */
    /* 0e:6646 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$010f */
    /* 0e:6647 */     ctx->bc = 0x010f;
    /* DEC DE */
    /* 0e:664a */     ctx->de--;
    /* DEC C */
    /* 0e:664b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD L,$11 */
    /* 0e:664c */     ctx->l = 0x11;
    /* LD E,D */
    /* 0e:664e */     ctx->e = ctx->d;
    /* LD HL,$41b2 */
    /* 0e:664f */     ctx->hl = 0x41b2;
    /* AND D */
    /* 0e:6652 */     gb_and8(ctx, ctx->d);
    /* LD B,C */
    /* 0e:6653 */     ctx->b = ctx->c;
    /* AND D */
    /* 0e:6654 */     gb_and8(ctx, ctx->d);
    /* LD B,C */
    /* 0e:6655 */     ctx->b = ctx->c;
    /* AND D */
    /* 0e:6656 */     gb_and8(ctx, ctx->d);
    /* LD B,C */
    /* 0e:6657 */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 0e:6658 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 0e:6659 */     ctx->b = ctx->c;
    /* ADD A,A */
    /* 0e:665a */     gb_add8(ctx, ctx->a);
    /* LD A,L */
    /* 0e:665b */     ctx->a = ctx->l;
    /* CP $01 */
    /* 0e:665c */     gb_cp8(ctx, 0x01);
    /* LD A,A */
    /* 0e:665e */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:665f */     /* NOP */
    /* LD (BC),A */
    /* 0e:6660 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6661 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:6664 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6665 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:6668 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6669 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:666c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:666d */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:6670 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6671 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:6674 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6675 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:6678 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:6679 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 0e:667c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 0e:667d */     ctx->bc = 0x0102;
    /* NOP */
    /* 0e:6680 */     /* NOP */
    /* NOP */
    /* 0e:6681 */     /* NOP */
    /* RST $20 */
    /* 0e:6682 */     gb_push16(ctx, 0x6683);
    ctx->pc = 0x20;
    gb_tick(ctx, 336);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6683:
    /* NOP */
    /* 0e:6683 */     /* NOP */
    /* EI */
    /* 0e:6684 */     ctx->ime_pending = 1;
    /* LD H,A */
    /* 0e:6685 */     ctx->h = ctx->a;
    /* SUB A */
    /* 0e:6686 */     gb_sub8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:6687 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 0e:6688 */     gb_sbc8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 0e:6689 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 0e:668a */     gb_xor8(ctx, ctx->a);
    /* LD E,L */
    /* 0e:668b */     ctx->e = ctx->l;
    /* XOR (HL) */
    /* 0e:668c */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,L */
    /* 0e:668d */     ctx->e = ctx->l;
    /* XOR A */
    /* 0e:668e */     gb_xor8(ctx, ctx->a);
    /* LD E,(HL) */
    /* 0e:668f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR A */
    /* 0e:6690 */     gb_or8(ctx, ctx->a);
    /* LD C,A */
    /* 0e:6691 */     ctx->c = ctx->a;
    /* CP E */
    /* 0e:6692 */     gb_cp8(ctx, ctx->e);
    /* LD D,A */
    /* 0e:6693 */     ctx->d = ctx->a;
    /* CP L */
    /* 0e:6694 */     gb_cp8(ctx, ctx->l);
    /* LD D,E */
    /* 0e:6695 */     ctx->d = ctx->e;
    /* LD L,H */
    /* 0e:6696 */     ctx->l = ctx->h;
    /* DEC DE */
    /* 0e:6697 */     ctx->de--;
    /* PUSH AF */
    /* 0e:6698 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,E */
    /* 0e:6699 */     ctx->c = ctx->e;
    ctx->pc = 0x669a;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x669a in bank 14 */
    return;
}

/* Function at 0e:66bd */
void func_0e_66bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66bd: goto loc_66bd;
        case 0x66c9: goto loc_66c9;
        case 0x66cb: goto loc_66cb;
        case 0x66d9: goto loc_66d9;
        case 0x66e9: goto loc_66e9;
        case 0x66ec: goto loc_66ec;
        case 0x66f8: goto loc_66f8;
        case 0x670f: goto loc_670f;
        case 0x6711: goto loc_6711;
        case 0x6719: goto loc_6719;
        case 0x671f: goto loc_671f;
        case 0x6721: goto loc_6721;
        case 0x6727: goto loc_6727;
        case 0x7c3d: goto loc_7c3d;
        case 0x7c43: goto loc_7c43;
        default: break;
    }

loc_66bd:
    /* LD A,(HL) */
    /* 0e:66bd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 0e:66be */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:66bf */     /* NOP */
    /* INC BC */
    /* 0e:66c0 */     ctx->bc++;
    /* INC BC */
    /* 0e:66c1 */     ctx->bc++;
    /* INC C */
    /* 0e:66c2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 0e:66c3 */     gb_rrca(ctx);
    /* INC DE */
    /* 0e:66c4 */     ctx->de++;
    /* INC E */
    /* 0e:66c5 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:66c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,47 */
    /* 0e:66c7 */     if (!ctx->f_c) {
        ctx->pc = 0x66f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66c9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_66c9:
    /* JR NC,92 */
    /* 0e:66c9 */     if (!ctx->f_c) {
        ctx->pc = 0x6727;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66cb:
    /* LD H,E */
    /* 0e:66cb */     ctx->h = ctx->e;
    /* LD E,C */
    /* 0e:66cc */     ctx->e = ctx->c;
    /* LD H,A */
    /* 0e:66cd */     ctx->h = ctx->a;
    /* LD E,C */
    /* 0e:66ce */     ctx->e = ctx->c;
    /* LD H,A */
    /* 0e:66cf */     ctx->h = ctx->a;
    /* LD E,C */
    /* 0e:66d0 */     ctx->e = ctx->c;
    /* LD H,(HL) */
    /* 0e:66d1 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD E,C */
    /* 0e:66d2 */     ctx->e = ctx->c;
    /* LD H,(HL) */
    /* 0e:66d3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC L */
    /* 0e:66d4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC SP */
    /* 0e:66d5 */     ctx->sp++;
    /* CPL */
    /* 0e:66d6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,19 */
    /* 0e:66d7 */     if (!ctx->f_c) {
        ctx->pc = 0x66ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66d9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_66d9:
    /* INC E */
    /* 0e:66d9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 0e:66da */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 0e:66db */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:66dc */     ctx->bc++;
    /* INC BC */
    /* 0e:66dd */     ctx->bc++;
    /* NOP */
    /* 0e:66de */     /* NOP */
    /* NOP */
    /* 0e:66df */     /* NOP */
    /* NOP */
    /* 0e:66e0 */     /* NOP */
    /* INC C */
    /* 0e:66e1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,L */
    /* 0e:66e2 */     ctx->b = ctx->l;
    /* DEC BC */
    /* 0e:66e3 */     ctx->bc--;
    /* LD D,$19 */
    /* 0e:66e4 */     ctx->d = 0x19;
    /* SCF */
    /* 0e:66e6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,15 */
    /* 0e:66e7 */     if (ctx->f_c) {
        ctx->pc = 0x66f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x66e9;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_66e9:
    /* LDH A,($FF00+$7c) */
    /* 0e:66e9 */     ctx->a = gb_read8(ctx, 0xff7c);
    /* ADD A,E */
    /* 0e:66eb */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x66ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66ec:
    /* ADD HL,SP */
    /* 0e:66ec */     gb_add16(ctx, ctx->sp);
    /* LD B,A */
    /* 0e:66ed */     ctx->b = ctx->a;
    /* LD E,C */
    /* 0e:66ee */     ctx->e = ctx->c;
    /* LD H,A */
    /* 0e:66ef */     ctx->h = ctx->a;
    /* RETI */
    /* 0e:66f0 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x66f1 in bank 14 */
    return;
loc_66f8:
    /* RRCA */
    /* 0e:66f8 */     gb_rrca(ctx);
    /* LDH A,($FF00+$36) */
    /* 0e:66f9 */     ctx->a = gb_read8(ctx, 0xff36);
    /* ADD HL,SP */
    /* 0e:66fb */     gb_add16(ctx, ctx->sp);
    /* LD D,L */
    /* 0e:66fc */     ctx->d = ctx->l;
    /* DEC DE */
    /* 0e:66fd */     ctx->de--;
    /* NOP */
    /* 0e:66fe */     /* NOP */
    /* INC C */
    /* 0e:66ff */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 0e:6700 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6701 */     /* NOP */
    /* RRA */
    /* 0e:6702 */     gb_rra(ctx);
    /* NOP */
    /* 0e:6703 */     /* NOP */
    /* CCF */
    /* 0e:6704 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 0e:6705 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 0e:6706 */     ctx->a = ctx->a;
    /* LD A,$7f */
    /* 0e:6707 */     ctx->a = 0x7f;
    /* LD H,$dd */
    /* 0e:6709 */     ctx->h = 0xdd;
    /* LD L,$e3 */
    /* 0e:670b */     ctx->l = 0xe3;
    /* INC E */
    /* 0e:670d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0e:670e */     gb_push16(ctx, 0x670f);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_670f:
    /* INC BC */
    /* 0e:670f */     ctx->bc++;
    /* RST $08 */
    /* 0e:6710 */     gb_push16(ctx, 0x6711);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6711:
    /* CCF */
    /* 0e:6711 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP (HL) */
    /* 0e:6712 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 0e:6713 */     ctx->a = ctx->a;
    /* CP L */
    /* 0e:6714 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:6715 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP NZ,$7c3d */
    /* 0e:6716 */     if (!ctx->f_z) {
        ctx->pc = 0x7c3d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6719;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6719:
    /* INC BC */
    /* 0e:6719 */     ctx->bc++;
    /* LD A,A */
    /* 0e:671a */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:671b */     /* NOP */
    /* CP L */
    /* 0e:671c */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:671d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:671e */     gb_push16(ctx, 0x671f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_671f:
    /* NOP */
    /* 0e:671f */     /* NOP */
    /* RET NZ */
    /* 0e:6720 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6721;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6721:
    /* NOP */
    /* 0e:6721 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:6722 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 0e:6724 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD HL,SP+0 */
    /* 0e:6726 */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x6728;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6728 in bank 14 */
    return;
loc_6727:
    /* NOP */
    /* 0e:6727 */     /* NOP */
    ctx->pc = 0x6728;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6728 in bank 14 */
    return;
loc_7c3d:
    /* EI */
    /* 0e:7c3d */     ctx->ime_pending = 1;
    /* EI */
    /* 0e:7c3e */     ctx->ime_pending = 1;
    /* NOP */
    /* 0e:7c3f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:7c40 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 0e:7c42 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c43:
    /* NOP */
    /* 0e:7c43 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:7c44 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+112 */
    /* 0e:7c46 */     gb_ld_hl_sp_n(ctx, 112);
    /* LD HL,SP+32 */
    /* 0e:7c48 */     gb_ld_hl_sp_n(ctx, 32);
    ctx->pc = 0x7c4a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7c4a in bank 14 */
    return;
}

/* Function at 0e:6850 */
void func_0e_6850(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6850: goto loc_6850;
        case 0x68c3: goto loc_68c3;
        case 0x68e6: goto loc_68e6;
        case 0x68ec: goto loc_68ec;
        case 0x68ed: goto loc_68ed;
        case 0x68ef: goto loc_68ef;
        case 0x68f7: goto loc_68f7;
        default: break;
    }

loc_6850:
    /* INC BC */
    /* 0e:6850 */     ctx->bc++;
    /* NOP */
    /* 0e:6851 */     /* NOP */
    /* DEC B */
    /* 0e:6852 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:6853 */     ctx->bc++;
    /* LD C,$05 */
    /* 0e:6854 */     ctx->c = 0x05;
    /* DEC DE */
    /* 0e:6856 */     ctx->de--;
    /* INC C */
    /* 0e:6857 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC (HL) */
    /* 0e:6858 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 0e:6859 */     gb_tick(ctx, 12);
    ctx->pc = 0x68c3; return;
loc_68c3:
    /* NOP */
    /* 0e:68c3 */     /* NOP */
    /* NOP */
    /* 0e:68c4 */     /* NOP */
    /* NOP */
    /* 0e:68c5 */     /* NOP */
    /* NOP */
    /* 0e:68c6 */     /* NOP */
    /* NOP */
    /* 0e:68c7 */     /* NOP */
    /* NOP */
    /* 0e:68c8 */     /* NOP */
    /* NOP */
    /* 0e:68c9 */     /* NOP */
    /* NOP */
    /* 0e:68ca */     /* NOP */
    /* NOP */
    /* 0e:68cb */     /* NOP */
    /* LD BC,$0100 */
    /* 0e:68cc */     ctx->bc = 0x0100;
    /* NOP */
    /* 0e:68cf */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:68d0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:68d3 */     ctx->bc = 0x0103;
    /* LD B,$03 */
    /* 0e:68d6 */     ctx->b = 0x03;
    /* RLCA */
    /* 0e:68d8 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 0e:68d9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC C */
    /* 0e:68da */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$0e */
    /* 0e:68db */     ctx->b = 0x0e;
    /* INC B */
    /* 0e:68dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 0e:68de */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:68df */     ctx->bc++;
    /* NOP */
    /* 0e:68e0 */     /* NOP */
    /* NOP */
    /* 0e:68e1 */     /* NOP */
    /* NOP */
    /* 0e:68e2 */     /* NOP */
    /* NOP */
    /* 0e:68e3 */     /* NOP */
    /* NOP */
    /* 0e:68e4 */     /* NOP */
    /* NOP */
    /* 0e:68e5 */     /* NOP */
    ctx->pc = 0x68e6;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_68e6:
    /* NOP */
    /* 0e:68e6 */     /* NOP */
    /* NOP */
    /* 0e:68e7 */     /* NOP */
    /* NOP */
    /* 0e:68e8 */     /* NOP */
    /* NOP */
    /* 0e:68e9 */     /* NOP */
    /* JR C,0 */
    /* 0e:68ea */     if (ctx->f_c) {
        ctx->pc = 0x68ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68ec;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68ec:
    /* RST $18 */
    /* 0e:68ec */     gb_push16(ctx, 0x68ed);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ed:
    /* JR C,-9 */
    /* 0e:68ed */     if (ctx->f_c) {
        ctx->pc = 0x68e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68ef:
    /* ADC A,$ff */
    /* 0e:68ef */     gb_adc8(ctx, 0xff);
    /* OR B */
    /* 0e:68f1 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 0e:68f2 */     ctx->c = ctx->a;
    /* CP L */
    /* 0e:68f3 */     gb_cp8(ctx, ctx->l);
    /* DI */
    /* 0e:68f4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DEC C */
    /* 0e:68f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* ADC A,H */
    /* 0e:68f6 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x68f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68f7:
    /* INC BC */
    /* 0e:68f7 */     ctx->bc++;
    /* DEC B */
    /* 0e:68f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:68f9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 0e:68fa */     ctx->bc++;
    ctx->pc = 0x68fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68fb in bank 14 */
    return;
}

/* Function at 0e:6886 */
void func_0e_6886(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6886: goto loc_6886;
        case 0x6900: goto loc_6900;
        case 0x6911: goto loc_6911;
        case 0x6917: goto loc_6917;
        case 0x6927: goto loc_6927;
        case 0x6929: goto loc_6929;
        case 0x692b: goto loc_692b;
        case 0x692d: goto loc_692d;
        case 0x692f: goto loc_692f;
        case 0x6931: goto loc_6931;
        case 0x6933: goto loc_6933;
        default: break;
    }

loc_6886:
    /* LD BC,$0100 */
    /* 0e:6886 */     ctx->bc = 0x0100;
    /* NOP */
    /* 0e:6889 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:688a */     ctx->bc = 0x0300;
    /* NOP */
    /* 0e:688d */     /* NOP */
    /* RLCA */
    /* 0e:688e */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 0e:688f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC C */
    /* 0e:6890 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$1b */
    /* 0e:6891 */     ctx->b = 0x1b;
    /* INC C */
    /* 0e:6893 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC (HL) */
    /* 0e:6894 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 105 */
    /* 0e:6895 */     gb_tick(ctx, 12);
    ctx->pc = 0x6900; return;
loc_6900:
    /* NOP */
    /* 0e:6900 */     /* NOP */
    /* NOP */
    /* 0e:6901 */     /* NOP */
    /* NOP */
    /* 0e:6902 */     /* NOP */
    /* NOP */
    /* 0e:6903 */     /* NOP */
    /* NOP */
    /* 0e:6904 */     /* NOP */
    /* NOP */
    /* 0e:6905 */     /* NOP */
    /* NOP */
    /* 0e:6906 */     /* NOP */
    /* NOP */
    /* 0e:6907 */     /* NOP */
    /* NOP */
    /* 0e:6908 */     /* NOP */
    /* NOP */
    /* 0e:6909 */     /* NOP */
    /* STOP */
    /* 0e:690a */     gb_stop(ctx);
    /* INC A */
    /* 0e:690c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* STOP */
    /* 0e:690d */     gb_stop(ctx);
    /* INC E */
    /* 0e:690f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0e:6910 */     gb_push16(ctx, 0x6911);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6911:
    /* LD C,$ff */
    /* 0e:6911 */     ctx->c = 0xff;
    /* LD L,D */
    /* 0e:6913 */     ctx->l = ctx->d;
    /* SBC A,(HL) */
    /* 0e:6914 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 0e:6915 */     ctx->h = ctx->c;
    /* RST $38 */
    /* 0e:6916 */     gb_push16(ctx, 0x6917);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6917:
    /* NOP */
    /* 0e:6917 */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:6918 */     ctx->bc = 0x0300;
    /* NOP */
    /* 0e:691b */     /* NOP */
    /* RLCA */
    /* 0e:691c */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:691d */     ctx->bc++;
    /* RLCA */
    /* 0e:691e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:691f */     /* NOP */
    /* RRCA */
    /* 0e:6920 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:6921 */     /* NOP */
    /* CCF */
    /* 0e:6922 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:6923 */     gb_rrca(ctx);
    /* LD A,A */
    /* 0e:6924 */     ctx->a = ctx->a;
    /* CCF */
    /* 0e:6925 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:6926 */     gb_push16(ctx, 0x6927);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6927:
    /* LD C,(HL) */
    /* 0e:6927 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:6928 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6929:
    /* LD E,H */
    /* 0e:6929 */     ctx->e = ctx->h;
    /* RST $38 */
    /* 0e:692a */     gb_push16(ctx, 0x692b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692b:
    /* LD C,H */
    /* 0e:692b */     ctx->c = ctx->h;
    /* RST $38 */
    /* 0e:692c */     gb_push16(ctx, 0x692d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692d:
    /* LD C,H */
    /* 0e:692d */     ctx->c = ctx->h;
    /* RST $38 */
    /* 0e:692e */     gb_push16(ctx, 0x692f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692f:
    /* LD L,H */
    /* 0e:692f */     ctx->l = ctx->h;
    /* RST $38 */
    /* 0e:6930 */     gb_push16(ctx, 0x6931);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6931:
    /* CCF */
    /* 0e:6931 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:6932 */     gb_push16(ctx, 0x6933);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6933:
    goto loc_6933; /* fallthrough */
}

/* Function at 0e:68af */
void func_0e_68af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68af: goto loc_68af;
        case 0x68b1: goto loc_68b1;
        case 0x68b3: goto loc_68b3;
        case 0x68b7: goto loc_68b7;
        default: break;
    }

loc_68af:
    /* CP D */
    /* 0e:68af */     gb_cp8(ctx, ctx->d);
    /* RST $28 */
    /* 0e:68b0 */     gb_push16(ctx, 0x68b1);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b1:
    /* SBC A,H */
    /* 0e:68b1 */     gb_sbc8(ctx, ctx->h);
    /* RST $30 */
    /* 0e:68b2 */     gb_push16(ctx, 0x68b3);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b3:
    /* ADC A,L */
    /* 0e:68b3 */     gb_adc8(ctx, ctx->l);
    /* CALL $c483 */
    /* 0e:68b4 */     gb_push16(ctx, 0x68b7);
    ctx->pc = 0xc483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_68b7:
    /* ADD A,E */
    /* 0e:68b7 */     gb_add8(ctx, ctx->e);
    /* PUSH BC */
    /* 0e:68b8 */     gb_push16(ctx, ctx->bc);
    /* ADD A,D */
    /* 0e:68b9 */     gb_add8(ctx, ctx->d);
    /* JP $c0bc */
    /* 0e:68ba */     gb_tick(ctx, 16);
    ctx->pc = 0xc0bc; return;
}

/* Function at 0e:694d */
void func_0e_694d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68f7: goto loc_68f7;
        case 0x694d: goto loc_694d;
        case 0x694f: goto loc_694f;
        case 0x6953: goto loc_6953;
        case 0x6955: goto loc_6955;
        case 0x6957: goto loc_6957;
        default: break;
    }

loc_68f7:
    /* INC BC */
    /* 0e:68f7 */     ctx->bc++;
    /* DEC B */
    /* 0e:68f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 0e:68f9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 0e:68fa */     ctx->bc++;
    ctx->pc = 0x68fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68fb in bank 14 */
    return;
loc_694d:
    /* JR C,-2 */
    /* 0e:694d */     if (ctx->f_c) {
        ctx->pc = 0x694d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_694d;
    } /* C */
    ctx->pc = 0x694f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_694f:
    /* LDH A,($FF00+$ff) */
    /* 0e:694f */     ctx->a = gb_read8(ctx, 0xffff);
    /* ADD A,B */
    /* 0e:6951 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:6952 */     gb_push16(ctx, 0x6953);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6953:
    /* NOP */
    /* 0e:6953 */     /* NOP */
    /* RST $38 */
    /* 0e:6954 */     gb_push16(ctx, 0x6955);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6955:
    /* NOP */
    /* 0e:6955 */     /* NOP */
    /* RST $20 */
    /* 0e:6956 */     gb_push16(ctx, 0x6957);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6957:
    /* JR -98 */
    /* 0e:6957 */     gb_tick(ctx, 12);
    ctx->pc = 0x68f7; return;
}

/* Function at 0e:6a00 */
void func_0e_6a00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69f1: goto loc_69f1;
        case 0x6a00: goto loc_6a00;
        case 0x6a0d: goto loc_6a0d;
        case 0x6a0f: goto loc_6a0f;
        case 0x6a11: goto loc_6a11;
        case 0x6a17: goto loc_6a17;
        case 0x6a19: goto loc_6a19;
        case 0x6a42: goto loc_6a42;
        case 0x6a45: goto loc_6a45;
        case 0x6a47: goto loc_6a47;
        case 0x6a48: goto loc_6a48;
        case 0x6a49: goto loc_6a49;
        case 0x6a59: goto loc_6a59;
        case 0x6a67: goto loc_6a67;
        case 0x6a68: goto loc_6a68;
        case 0x6a69: goto loc_6a69;
        case 0x6a6b: goto loc_6a6b;
        case 0x6a6d: goto loc_6a6d;
        case 0x6a71: goto loc_6a71;
        case 0x6a75: goto loc_6a75;
        case 0x6a76: goto loc_6a76;
        case 0x6a77: goto loc_6a77;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a8d: goto loc_6a8d;
        case 0x6a8f: goto loc_6a8f;
        case 0x6a91: goto loc_6a91;
        case 0x6a93: goto loc_6a93;
        case 0x6a95: goto loc_6a95;
        case 0x6a97: goto loc_6a97;
        default: break;
    }

loc_69f1:
    /* RRCA */
    /* 0e:69f1 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:69f2 */     gb_rra(ctx);
    /* DEC C */
    /* 0e:69f3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 0e:69f4 */     gb_rra(ctx);
    /* DEC C */
    /* 0e:69f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 0e:69f6 */     gb_rra(ctx);
    /* LD B,$0f */
    /* 0e:69f7 */     ctx->b = 0x0f;
    /* NOP */
    /* 0e:69f9 */     /* NOP */
    /* RLCA */
    /* 0e:69fa */     gb_rlca(ctx);
    /* NOP */
    /* 0e:69fb */     /* NOP */
    /* NOP */
    /* 0e:69fc */     /* NOP */
    /* NOP */
    /* 0e:69fd */     /* NOP */
    /* NOP */
    /* 0e:69fe */     /* NOP */
    /* NOP */
    /* 0e:69ff */     /* NOP */
    ctx->pc = 0x6a00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a00:
    /* LD C,$01 */
    /* 0e:6a00 */     ctx->c = 0x01;
    /* DEC E */
    /* 0e:6a02 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6a03 */     ctx->bc++;
    /* LD A,$01 */
    /* 0e:6a04 */     ctx->a = 0x01;
    /* LD A,A */
    /* 0e:6a06 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a07 */     /* NOP */
    /* LD A,(HL) */
    /* 0e:6a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$61fe */
    /* 0e:6a09 */     ctx->bc = 0x61fe;
    /* RST $38 */
    /* 0e:6a0c */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0d:
    /* LD (HL),B */
    /* 0e:6a0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0e:6a0e */     gb_push16(ctx, 0x6a0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0f:
    /* LD E,A */
    /* 0e:6a0f */     ctx->e = ctx->a;
    /* RST $20 */
    /* 0e:6a10 */     gb_push16(ctx, 0x6a11);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a11:
    /* LD E,A */
    /* 0e:6a11 */     ctx->e = ctx->a;
    /* CP B */
    /* 0e:6a12 */     gb_cp8(ctx, ctx->b);
    /* LD H,A */
    /* 0e:6a13 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 0e:6a14 */     ctx->a = ctx->a;
    /* JR NZ,95 */
    /* 0e:6a15 */     if (!ctx->f_z) {
        ctx->pc = 0x6a76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a17:
    /* JR NC,47 */
    /* 0e:6a17 */     if (!ctx->f_c) {
        ctx->pc = 0x6a48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a19:
    /* JR 39 */
    /* 0e:6a19 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a42:
    /* LD D,A */
    /* 0e:6a42 */     ctx->d = ctx->a;
    /* JR C,-84 */
    /* 0e:6a43 */     if (ctx->f_c) {
        ctx->pc = 0x69f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a45:
    /* LD (HL),E */
    /* 0e:6a45 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $38 */
    /* 0e:6a46 */     gb_push16(ctx, 0x6a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a47:
    /* LD H,B */
    /* 0e:6a47 */     ctx->h = ctx->b;
    ctx->pc = 0x6a48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a48:
    /* RST $38 */
    /* 0e:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* LD H,B */
    /* 0e:6a49 */     ctx->h = ctx->b;
    /* XOR A */
    /* 0e:6a4a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:6a4b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,E */
    /* 0e:6a4c */     ctx->e = ctx->e;
    /* INC A */
    /* 0e:6a4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 0e:6a4e */     gb_daa(ctx);
    /* RRA */
    /* 0e:6a4f */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:6a50 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a59; return;
loc_6a59:
    /* LD (HL),C */
    /* 0e:6a59 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SBC A,A */
    /* 0e:6a5a */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:6a5b */     ctx->a = ctx->a;
    /* LD B,B */
    /* 0e:6a5c */     ctx->b = ctx->b;
    /* CCF */
    /* 0e:6a5d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0e:6a5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6a5f */     /* NOP */
    /* LD (HL),B */
    /* 0e:6a60 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0e:6a61 */     /* NOP */
    /* XOR H */
    /* 0e:6a62 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 0e:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR (HL) */
    /* 0e:6a64 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 0e:6a65 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 0e:6a66 */     gb_push16(ctx, 0x6a67);
    ctx->pc = 0x18;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a67:
    /* JR NZ,-1 */
    /* 0e:6a67 */     if (!ctx->f_z) {
        ctx->pc = 0x6a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a69;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6a69; /* fallthrough */
loc_6a68:
    /* RST $38 */
    /* 0e:6a68 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a69:
    /* NOP */
    /* 0e:6a69 */     /* NOP */
    /* RST $38 */
    /* 0e:6a6a */     gb_push16(ctx, 0x6a6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6b:
    /* NOP */
    /* 0e:6a6b */     /* NOP */
    /* RST $38 */
    /* 0e:6a6c */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6d:
    /* NOP */
    /* 0e:6a6d */     /* NOP */
    /* LD A,A */
    /* 0e:6a6e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0e:6a6f */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 0e:6a70 */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a71:
    /* LDH ($FF00+$ef),A */
    /* 0e:6a71 */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD (HL),B */
    /* 0e:6a73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 0e:6a74 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a75:
    /* LD (HL),B */
    /* 0e:6a75 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6a76;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a76:
    /* RST $28 */
    /* 0e:6a76 */     gb_push16(ctx, 0x6a77);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a77:
    /* LD (HL),B */
    /* 0e:6a77 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,$e0 */
    /* 0e:6a78 */     gb_sbc8(ctx, 0xe0);
    /* CP (HL) */
    /* 0e:6a7a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 0e:6a7b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a7c:
    /* LD HL,SP+0 */
    /* 0e:6a7c */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 0e:6a7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a7f:
    /* NOP */
    /* 0e:6a7f */     /* NOP */
    /* INC BC */
    /* 0e:6a80 */     ctx->bc++;
    /* NOP */
    /* 0e:6a81 */     /* NOP */
    /* LD C,$01 */
    /* 0e:6a82 */     ctx->c = 0x01;
    /* DEC E */
    /* 0e:6a84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6a85 */     ctx->bc++;
    /* DEC A */
    /* 0e:6a86 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 0e:6a87 */     ctx->bc++;
    /* LD A,(HL) */
    /* 0e:6a88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$007f */
    /* 0e:6a89 */     ctx->bc = 0x007f;
    /* RST $38 */
    /* 0e:6a8c */     gb_push16(ctx, 0x6a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8d:
    /* NOP */
    /* 0e:6a8d */     /* NOP */
    /* RST $38 */
    /* 0e:6a8e */     gb_push16(ctx, 0x6a8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8f:
    /* NOP */
    /* 0e:6a8f */     /* NOP */
    /* RST $38 */
    /* 0e:6a90 */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a91:
    /* NOP */
    /* 0e:6a91 */     /* NOP */
    /* RST $38 */
    /* 0e:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* NOP */
    /* 0e:6a93 */     /* NOP */
    /* RST $38 */
    /* 0e:6a94 */     gb_push16(ctx, 0x6a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a95:
    /* NOP */
    /* 0e:6a95 */     /* NOP */
    /* RST $38 */
    /* 0e:6a96 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a97:
    /* NOP */
    /* 0e:6a97 */     /* NOP */
    /* LD A,A */
    /* 0e:6a98 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a99 */     /* NOP */
    /* LD A,A */
    /* 0e:6a9a */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a9b */     /* NOP */
    /* CCF */
    /* 0e:6a9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6a9d */     /* NOP */
    /* RRCA */
    /* 0e:6a9e */     gb_rrca(ctx);
    /* NOP */
    /* 0e:6a9f */     /* NOP */
    /* RLCA */
    /* 0e:6aa0 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6aa1 */     /* NOP */
    /* CCF */
    /* 0e:6aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6aa3 */     /* NOP */
    /* CP $01 */
    /* 0e:6aa4 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aa6 in bank 14 */
    return;
}

/* Function at 0e:6a3a */
void func_0e_6a3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69f1: goto loc_69f1;
        case 0x6a00: goto loc_6a00;
        case 0x6a0d: goto loc_6a0d;
        case 0x6a0f: goto loc_6a0f;
        case 0x6a11: goto loc_6a11;
        case 0x6a17: goto loc_6a17;
        case 0x6a19: goto loc_6a19;
        case 0x6a3a: goto loc_6a3a;
        case 0x6a42: goto loc_6a42;
        case 0x6a45: goto loc_6a45;
        case 0x6a47: goto loc_6a47;
        case 0x6a48: goto loc_6a48;
        case 0x6a49: goto loc_6a49;
        case 0x6a59: goto loc_6a59;
        case 0x6a67: goto loc_6a67;
        case 0x6a68: goto loc_6a68;
        case 0x6a69: goto loc_6a69;
        case 0x6a6b: goto loc_6a6b;
        case 0x6a6d: goto loc_6a6d;
        case 0x6a71: goto loc_6a71;
        case 0x6a75: goto loc_6a75;
        case 0x6a76: goto loc_6a76;
        case 0x6a77: goto loc_6a77;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a8d: goto loc_6a8d;
        case 0x6a8f: goto loc_6a8f;
        case 0x6a91: goto loc_6a91;
        case 0x6a93: goto loc_6a93;
        case 0x6a95: goto loc_6a95;
        case 0x6a97: goto loc_6a97;
        default: break;
    }

loc_69f1:
    /* RRCA */
    /* 0e:69f1 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:69f2 */     gb_rra(ctx);
    /* DEC C */
    /* 0e:69f3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 0e:69f4 */     gb_rra(ctx);
    /* DEC C */
    /* 0e:69f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 0e:69f6 */     gb_rra(ctx);
    /* LD B,$0f */
    /* 0e:69f7 */     ctx->b = 0x0f;
    /* NOP */
    /* 0e:69f9 */     /* NOP */
    /* RLCA */
    /* 0e:69fa */     gb_rlca(ctx);
    /* NOP */
    /* 0e:69fb */     /* NOP */
    /* NOP */
    /* 0e:69fc */     /* NOP */
    /* NOP */
    /* 0e:69fd */     /* NOP */
    /* NOP */
    /* 0e:69fe */     /* NOP */
    /* NOP */
    /* 0e:69ff */     /* NOP */
    ctx->pc = 0x6a00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a00:
    /* LD C,$01 */
    /* 0e:6a00 */     ctx->c = 0x01;
    /* DEC E */
    /* 0e:6a02 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6a03 */     ctx->bc++;
    /* LD A,$01 */
    /* 0e:6a04 */     ctx->a = 0x01;
    /* LD A,A */
    /* 0e:6a06 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a07 */     /* NOP */
    /* LD A,(HL) */
    /* 0e:6a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$61fe */
    /* 0e:6a09 */     ctx->bc = 0x61fe;
    /* RST $38 */
    /* 0e:6a0c */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0d:
    /* LD (HL),B */
    /* 0e:6a0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 0e:6a0e */     gb_push16(ctx, 0x6a0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0f:
    /* LD E,A */
    /* 0e:6a0f */     ctx->e = ctx->a;
    /* RST $20 */
    /* 0e:6a10 */     gb_push16(ctx, 0x6a11);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a11:
    /* LD E,A */
    /* 0e:6a11 */     ctx->e = ctx->a;
    /* CP B */
    /* 0e:6a12 */     gb_cp8(ctx, ctx->b);
    /* LD H,A */
    /* 0e:6a13 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 0e:6a14 */     ctx->a = ctx->a;
    /* JR NZ,95 */
    /* 0e:6a15 */     if (!ctx->f_z) {
        ctx->pc = 0x6a76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a17:
    /* JR NC,47 */
    /* 0e:6a17 */     if (!ctx->f_c) {
        ctx->pc = 0x6a48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a19:
    /* JR 39 */
    /* 0e:6a19 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a3a:
    /* RRA */
    /* 0e:6a3a */     gb_rra(ctx);
    /* NOP */
    /* 0e:6a3b */     /* NOP */
    /* RRCA */
    /* 0e:6a3c */     gb_rrca(ctx);
    /* NOP */
    /* 0e:6a3d */     /* NOP */
    /* INC BC */
    /* 0e:6a3e */     ctx->bc++;
    /* NOP */
    /* 0e:6a3f */     /* NOP */
    /* JR C,0 */
    /* 0e:6a40 */     if (ctx->f_c) {
        ctx->pc = 0x6a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a42:
    /* LD D,A */
    /* 0e:6a42 */     ctx->d = ctx->a;
    /* JR C,-84 */
    /* 0e:6a43 */     if (ctx->f_c) {
        ctx->pc = 0x69f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a45:
    /* LD (HL),E */
    /* 0e:6a45 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $38 */
    /* 0e:6a46 */     gb_push16(ctx, 0x6a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a47:
    /* LD H,B */
    /* 0e:6a47 */     ctx->h = ctx->b;
    ctx->pc = 0x6a48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a48:
    /* RST $38 */
    /* 0e:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* LD H,B */
    /* 0e:6a49 */     ctx->h = ctx->b;
    /* XOR A */
    /* 0e:6a4a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:6a4b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,E */
    /* 0e:6a4c */     ctx->e = ctx->e;
    /* INC A */
    /* 0e:6a4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 0e:6a4e */     gb_daa(ctx);
    /* RRA */
    /* 0e:6a4f */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:6a50 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a59; return;
loc_6a59:
    /* LD (HL),C */
    /* 0e:6a59 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SBC A,A */
    /* 0e:6a5a */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:6a5b */     ctx->a = ctx->a;
    /* LD B,B */
    /* 0e:6a5c */     ctx->b = ctx->b;
    /* CCF */
    /* 0e:6a5d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0e:6a5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6a5f */     /* NOP */
    /* LD (HL),B */
    /* 0e:6a60 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0e:6a61 */     /* NOP */
    /* XOR H */
    /* 0e:6a62 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 0e:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR (HL) */
    /* 0e:6a64 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 0e:6a65 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 0e:6a66 */     gb_push16(ctx, 0x6a67);
    ctx->pc = 0x18;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a67:
    /* JR NZ,-1 */
    /* 0e:6a67 */     if (!ctx->f_z) {
        ctx->pc = 0x6a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a69;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6a69; /* fallthrough */
loc_6a68:
    /* RST $38 */
    /* 0e:6a68 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a69:
    /* NOP */
    /* 0e:6a69 */     /* NOP */
    /* RST $38 */
    /* 0e:6a6a */     gb_push16(ctx, 0x6a6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6b:
    /* NOP */
    /* 0e:6a6b */     /* NOP */
    /* RST $38 */
    /* 0e:6a6c */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6d:
    /* NOP */
    /* 0e:6a6d */     /* NOP */
    /* LD A,A */
    /* 0e:6a6e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0e:6a6f */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 0e:6a70 */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a71:
    /* LDH ($FF00+$ef),A */
    /* 0e:6a71 */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD (HL),B */
    /* 0e:6a73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 0e:6a74 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a75:
    /* LD (HL),B */
    /* 0e:6a75 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6a76;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a76:
    /* RST $28 */
    /* 0e:6a76 */     gb_push16(ctx, 0x6a77);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a77:
    /* LD (HL),B */
    /* 0e:6a77 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,$e0 */
    /* 0e:6a78 */     gb_sbc8(ctx, 0xe0);
    /* CP (HL) */
    /* 0e:6a7a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 0e:6a7b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a7c:
    /* LD HL,SP+0 */
    /* 0e:6a7c */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 0e:6a7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a7f:
    /* NOP */
    /* 0e:6a7f */     /* NOP */
    /* INC BC */
    /* 0e:6a80 */     ctx->bc++;
    /* NOP */
    /* 0e:6a81 */     /* NOP */
    /* LD C,$01 */
    /* 0e:6a82 */     ctx->c = 0x01;
    /* DEC E */
    /* 0e:6a84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6a85 */     ctx->bc++;
    /* DEC A */
    /* 0e:6a86 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 0e:6a87 */     ctx->bc++;
    /* LD A,(HL) */
    /* 0e:6a88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$007f */
    /* 0e:6a89 */     ctx->bc = 0x007f;
    /* RST $38 */
    /* 0e:6a8c */     gb_push16(ctx, 0x6a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8d:
    /* NOP */
    /* 0e:6a8d */     /* NOP */
    /* RST $38 */
    /* 0e:6a8e */     gb_push16(ctx, 0x6a8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8f:
    /* NOP */
    /* 0e:6a8f */     /* NOP */
    /* RST $38 */
    /* 0e:6a90 */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a91:
    /* NOP */
    /* 0e:6a91 */     /* NOP */
    /* RST $38 */
    /* 0e:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* NOP */
    /* 0e:6a93 */     /* NOP */
    /* RST $38 */
    /* 0e:6a94 */     gb_push16(ctx, 0x6a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a95:
    /* NOP */
    /* 0e:6a95 */     /* NOP */
    /* RST $38 */
    /* 0e:6a96 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a97:
    /* NOP */
    /* 0e:6a97 */     /* NOP */
    /* LD A,A */
    /* 0e:6a98 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a99 */     /* NOP */
    /* LD A,A */
    /* 0e:6a9a */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:6a9b */     /* NOP */
    /* CCF */
    /* 0e:6a9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6a9d */     /* NOP */
    /* RRCA */
    /* 0e:6a9e */     gb_rrca(ctx);
    /* NOP */
    /* 0e:6a9f */     /* NOP */
    /* RLCA */
    /* 0e:6aa0 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6aa1 */     /* NOP */
    /* CCF */
    /* 0e:6aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:6aa3 */     /* NOP */
    /* CP $01 */
    /* 0e:6aa4 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aa6 in bank 14 */
    return;
}

/* Function at 0e:6cbe */
void func_0e_6cbe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c88: goto loc_6c88;
        case 0x6c95: goto loc_6c95;
        case 0x6c96: goto loc_6c96;
        case 0x6c98: goto loc_6c98;
        case 0x6c9a: goto loc_6c9a;
        case 0x6c9c: goto loc_6c9c;
        case 0x6c9e: goto loc_6c9e;
        case 0x6ca0: goto loc_6ca0;
        case 0x6cb0: goto loc_6cb0;
        case 0x6cb2: goto loc_6cb2;
        case 0x6cb4: goto loc_6cb4;
        case 0x6cb6: goto loc_6cb6;
        case 0x6cba: goto loc_6cba;
        case 0x6cbe: goto loc_6cbe;
        case 0x6cc7: goto loc_6cc7;
        case 0x6ccd: goto loc_6ccd;
        case 0x6cdd: goto loc_6cdd;
        case 0x6ce1: goto loc_6ce1;
        case 0x6ce3: goto loc_6ce3;
        case 0x6cef: goto loc_6cef;
        case 0x6cf8: goto loc_6cf8;
        case 0x6cff: goto loc_6cff;
        case 0x6d01: goto loc_6d01;
        case 0x6d03: goto loc_6d03;
        case 0x6d05: goto loc_6d05;
        case 0x6d08: goto loc_6d08;
        case 0x6d09: goto loc_6d09;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d0f: goto loc_6d0f;
        default: break;
    }

loc_6c88:
    /* ADD A,B */
    /* 0e:6c88 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0e:6c89 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0e:6c8a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0e:6c8b */     gb_add8(ctx, ctx->c);
    /* LD B,$07 */
    /* 0e:6c8c */     ctx->b = 0x07;
    /* ADD HL,BC */
    /* 0e:6c8e */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 0e:6c8f */     gb_rrca(ctx);
    /* LD (HL-),A */
    /* 0e:6c90 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6c90 */     ctx->hl--;
    /* CCF */
    /* 0e:6c91 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL NZ,$09ff */
    /* 0e:6c92 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6c95);
        ctx->pc = 0x9ff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c95;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6c95:
    /* RST $38 */
    /* 0e:6c95 */     gb_push16(ctx, 0x6c96);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c96:
    /* LD A,(BC) */
    /* 0e:6c96 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RST $38 */
    /* 0e:6c97 */     gb_push16(ctx, 0x6c98);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c98:
    /* INC B */
    /* 0e:6c98 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:6c99 */     gb_push16(ctx, 0x6c9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9a:
    /* LD (BC),A */
    /* 0e:6c9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0e:6c9b */     gb_push16(ctx, 0x6c9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9c:
    /* INC BC */
    /* 0e:6c9c */     ctx->bc++;
    /* RST $38 */
    /* 0e:6c9d */     gb_push16(ctx, 0x6c9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9e:
    /* ADD A,C */
    /* 0e:6c9e */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6c9f */     gb_push16(ctx, 0x6ca0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ca0:
    /* NOP */
    /* 0e:6ca0 */     /* NOP */
    /* NOP */
    /* 0e:6ca1 */     /* NOP */
    /* NOP */
    /* 0e:6ca2 */     /* NOP */
    /* NOP */
    /* 0e:6ca3 */     /* NOP */
    /* NOP */
    /* 0e:6ca4 */     /* NOP */
    /* NOP */
    /* 0e:6ca5 */     /* NOP */
    /* NOP */
    /* 0e:6ca6 */     /* NOP */
    /* NOP */
    /* 0e:6ca7 */     /* NOP */
    /* NOP */
    /* 0e:6ca8 */     /* NOP */
    /* NOP */
    /* 0e:6ca9 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 0e:6caa */     gb_ld_hl_sp_n(ctx, -8);
    /* LD B,$fe */
    /* 0e:6cac */     ctx->b = 0xfe;
    /* ADD A,C */
    /* 0e:6cae */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6caf */     gb_push16(ctx, 0x6cb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb0:
    /* INC BC */
    /* 0e:6cb0 */     ctx->bc++;
    /* RST $38 */
    /* 0e:6cb1 */     gb_push16(ctx, 0x6cb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb2:
    /* LD A,L */
    /* 0e:6cb2 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0e:6cb3 */     gb_push16(ctx, 0x6cb4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb4:
    /* ADD A,C */
    /* 0e:6cb4 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6cb5 */     gb_push16(ctx, 0x6cb6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb6:
    /* LD E,$fe */
    /* 0e:6cb6 */     ctx->e = 0xfe;
    /* LD H,C */
    /* 0e:6cb8 */     ctx->h = ctx->c;
    /* RST $38 */
    /* 0e:6cb9 */     gb_push16(ctx, 0x6cba);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cba:
    /* ADD A,D */
    /* 0e:6cba */     gb_add8(ctx, ctx->d);
    /* CP $0c */
    /* 0e:6cbb */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x6cbd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6cbd in bank 14 */
    return;
loc_6cbe:
    /* LDH A,($FF00+$f0) */
    /* 0e:6cbe */     ctx->a = gb_read8(ctx, 0xfff0);
    /* INC DE */
    /* 0e:6cc0 */     ctx->de++;
    /* RRCA */
    /* 0e:6cc1 */     gb_rrca(ctx);
    /* DEC E */
    /* 0e:6cc2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6cc3 */     ctx->bc++;
    /* LD A,(DE) */
    /* 0e:6cc4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC C */
    /* 0e:6cc5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 0e:6cc6 */     gb_rla(ctx);
    ctx->pc = 0x6cc7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6cc7:
    /* LD A,(BC) */
    /* 0e:6cc7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC A */
    /* 0e:6cc8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (BC),A */
    /* 0e:6cc9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,A */
    /* 0e:6cca */     ctx->d = ctx->a;
    /* JR C,-69 */
    /* 0e:6ccb */     if (ctx->f_c) {
        ctx->pc = 0x6c88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ccd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ccd:
    /* LD A,H */
    /* 0e:6ccd */     ctx->a = ctx->h;
    /* SBC A,C */
    /* 0e:6cce */     gb_sbc8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0e:6ccf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 0e:6cd0 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:6cd1 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:6cd2 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:6cd3 */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:6cd4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6cdd; return;
loc_6cdd:
    /* NOP */
    /* 0e:6cdd */     /* NOP */
    /* NOP */
    /* 0e:6cde */     /* NOP */
    /* NOP */
    /* 0e:6cdf */     /* NOP */
    /* RST $38 */
    /* 0e:6ce0 */     gb_push16(ctx, 0x6ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce1:
    /* AND C */
    /* 0e:6ce1 */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6ce2 */     gb_push16(ctx, 0x6ce3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce3:
    /* OR E */
    /* 0e:6ce3 */     gb_or8(ctx, ctx->e);
    /* CP $df */
    /* 0e:6ce4 */     gb_cp8(ctx, 0xdf);
    /* LD (HL),C */
    /* 0e:6ce6 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* XOR $0e */
    /* 0e:6ce7 */     gb_xor8(ctx, 0x0e);
    /* POP AF */
    /* 0e:6ce9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,A */
    /* 0e:6cea */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 0e:6ceb */     ctx->a = ctx->b;
    /* CALL NZ,$44bb */
    /* 0e:6cec */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6cef);
        ctx->pc = 0x44bb;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cef;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6cef:
    /* CP E */
    /* 0e:6cef */     gb_cp8(ctx, ctx->e);
    /* LDH (C),A */
    /* 0e:6cf0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 0e:6cf1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* POP HL */
    /* 0e:6cf2 */     ctx->hl = gb_pop16(ctx);
    /* LD E,$60 */
    /* 0e:6cf3 */     ctx->e = 0x60;
    /* SBC A,A */
    /* 0e:6cf5 */     gb_sbc8(ctx, ctx->a);
    /* JR NC,-49 */
    /* 0e:6cf6 */     if (!ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cf8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6cf8:
    /* STOP */
    /* 0e:6cf8 */     gb_stop(ctx);
    /* STOP */
    /* 0e:6cfa */     gb_stop(ctx);
    /* SBC A,C */
    /* 0e:6cfc */     gb_sbc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 0e:6cfd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:6cfe */     gb_push16(ctx, 0x6cff);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cff:
    /* NOP */
    /* 0e:6cff */     /* NOP */
    /* RST $38 */
    /* 0e:6d00 */     gb_push16(ctx, 0x6d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d01:
    /* LD C,B */
    /* 0e:6d01 */     ctx->c = ctx->b;
    /* RST $38 */
    /* 0e:6d02 */     gb_push16(ctx, 0x6d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d03:
    /* LD C,D */
    /* 0e:6d03 */     ctx->c = ctx->d;
    /* RST $38 */
    /* 0e:6d04 */     gb_push16(ctx, 0x6d05);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d05:
    /* JP NC,$94ff */
    /* 0e:6d05 */     if (!ctx->f_c) {
        ctx->pc = 0x94ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d08;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d08:
    /* RST $38 */
    /* 0e:6d08 */     gb_push16(ctx, 0x6d09);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d09:
    /* INC H */
    /* 0e:6d09 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 0e:6d0a */     gb_push16(ctx, 0x6d0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0b:
    /* CALL NZ,$08ff */
    /* 0e:6d0b */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6d0e);
        ctx->pc = 0x8ff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d0e:
    /* RST $38 */
    /* 0e:6d0e */     gb_push16(ctx, 0x6d0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0f:
    /* LD ($08ff),SP */
    /* 0e:6d0f */     gb_write16(ctx, 0x08ff, ctx->sp);
    /* EI */
    /* 0e:6d12 */     ctx->ime_pending = 1;
    /* INC C */
    /* 0e:6d13 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6d14;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d14 in bank 14 */
    return;
}

/* Function at 0e:6d17 */
void func_0e_6d17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d17: goto loc_6d17;
        case 0x6d1c: goto loc_6d1c;
        case 0x6d1e: goto loc_6d1e;
        case 0x6d20: goto loc_6d20;
        case 0x6d24: goto loc_6d24;
        case 0x6d26: goto loc_6d26;
        case 0x6d28: goto loc_6d28;
        case 0x6d2a: goto loc_6d2a;
        case 0x6d2c: goto loc_6d2c;
        case 0x6d2d: goto loc_6d2d;
        case 0x6d2e: goto loc_6d2e;
        case 0x6d30: goto loc_6d30;
        case 0x6d36: goto loc_6d36;
        case 0x6d38: goto loc_6d38;
        case 0x6d39: goto loc_6d39;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d3b: goto loc_6d3b;
        case 0x6d3c: goto loc_6d3c;
        case 0x6d3d: goto loc_6d3d;
        case 0x6d3e: goto loc_6d3e;
        case 0x6d3f: goto loc_6d3f;
        case 0x6d40: goto loc_6d40;
        case 0x6d42: goto loc_6d42;
        case 0x6d44: goto loc_6d44;
        case 0x6d45: goto loc_6d45;
        case 0x6d46: goto loc_6d46;
        case 0x6d48: goto loc_6d48;
        case 0x6d49: goto loc_6d49;
        case 0x6d4a: goto loc_6d4a;
        case 0x6d4c: goto loc_6d4c;
        case 0x6d4e: goto loc_6d4e;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d50: goto loc_6d50;
        case 0x6d52: goto loc_6d52;
        case 0x6d55: goto loc_6d55;
        case 0x6d56: goto loc_6d56;
        case 0x6d58: goto loc_6d58;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d5d: goto loc_6d5d;
        case 0x6d5e: goto loc_6d5e;
        case 0x6d60: goto loc_6d60;
        case 0x6d62: goto loc_6d62;
        case 0x6d6c: goto loc_6d6c;
        case 0x6d6e: goto loc_6d6e;
        case 0x6d72: goto loc_6d72;
        case 0x6d79: goto loc_6d79;
        case 0x6d7a: goto loc_6d7a;
        case 0x6d7b: goto loc_6d7b;
        case 0x6d7c: goto loc_6d7c;
        case 0x6d7e: goto loc_6d7e;
        case 0x6d80: goto loc_6d80;
        case 0x6d87: goto loc_6d87;
        case 0x6d8a: goto loc_6d8a;
        case 0x6d8e: goto loc_6d8e;
        default: break;
    }

loc_6d17:
    /* ADD A,A */
    /* 0e:6d17 */     gb_add8(ctx, ctx->a);
    /* LD A,($b287) */
    /* 0e:6d18 */     ctx->a = gb_read8(ctx, 0xb287);
    /* RST $08 */
    /* 0e:6d1b */     gb_push16(ctx, 0x6d1c);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d1c:
    /* ADD A,(HL) */
    /* 0e:6d1c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 0e:6d1d */     gb_push16(ctx, 0x6d1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d1e:
    /* INC C */
    /* 0e:6d1e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6d1f */     gb_push16(ctx, 0x6d20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d20:
    /* POP AF */
    /* 0e:6d20 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADC A,A */
    /* 0e:6d21 */     gb_adc8(ctx, ctx->a);
    /* CP H */
    /* 0e:6d22 */     gb_cp8(ctx, ctx->h);
    /* RST $08 */
    /* 0e:6d23 */     gb_push16(ctx, 0x6d24);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d24:
    /* CP (HL) */
    /* 0e:6d24 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 0e:6d25 */     gb_push16(ctx, 0x6d26);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d26:
    /* CP (HL) */
    /* 0e:6d26 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 0e:6d27 */     gb_push16(ctx, 0x6d28);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d28:
    /* CP (HL) */
    /* 0e:6d28 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 0e:6d29 */     gb_push16(ctx, 0x6d2a);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2a:
    /* XOR H */
    /* 0e:6d2a */     gb_xor8(ctx, ctx->h);
    /* RST $18 */
    /* 0e:6d2b */     gb_push16(ctx, 0x6d2c);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2c:
    /* RET NZ */
    /* 0e:6d2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d2d:
    /* RST $38 */
    /* 0e:6d2d */     gb_push16(ctx, 0x6d2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2e:
    /* LD B,(HL) */
    /* 0e:6d2e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:6d2f */     gb_push16(ctx, 0x6d30);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d30:
    /* AND (HL) */
    /* 0e:6d30 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 0e:6d31 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 0e:6d32 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 0e:6d33 */     ctx->a = ctx->a;
    /* RRA */
    /* 0e:6d34 */     gb_rra(ctx);
    /* RST $38 */
    /* 0e:6d35 */     gb_push16(ctx, 0x6d36);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d36:
    /* INC E */
    /* 0e:6d36 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0e:6d37 */     gb_push16(ctx, 0x6d38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d38:
    /* JR -1 */
    /* 0e:6d38 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d39; return;
loc_6d39:
    /* RST $38 */
    /* 0e:6d39 */     gb_push16(ctx, 0x6d3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3a:
    /* JR -1 */
    /* 0e:6d3a */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3b; return;
loc_6d3b:
    /* RST $38 */
    /* 0e:6d3b */     gb_push16(ctx, 0x6d3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3c:
    /* JR -1 */
    /* 0e:6d3c */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3d; return;
loc_6d3d:
    /* RST $38 */
    /* 0e:6d3d */     gb_push16(ctx, 0x6d3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3e:
    /* JR -1 */
    /* 0e:6d3e */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3f; return;
loc_6d3f:
    /* RST $38 */
    /* 0e:6d3f */     gb_push16(ctx, 0x6d40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d40:
    /* ADD A,B */
    /* 0e:6d40 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:6d41 */     gb_push16(ctx, 0x6d42);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d42:
    /* NOP */
    /* 0e:6d42 */     /* NOP */
    /* RST $38 */
    /* 0e:6d43 */     gb_push16(ctx, 0x6d44);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d44:
    /* JR C,-1 */
    /* 0e:6d44 */     if (ctx->f_c) {
        ctx->pc = 0x6d45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6d46; /* fallthrough */
loc_6d45:
    /* RST $38 */
    /* 0e:6d45 */     gb_push16(ctx, 0x6d46);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d46:
    /* LD A,B */
    /* 0e:6d46 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 0e:6d47 */     gb_push16(ctx, 0x6d48);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d48:
    /* JR C,-1 */
    /* 0e:6d48 */     if (ctx->f_c) {
        ctx->pc = 0x6d49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6d4a; /* fallthrough */
loc_6d49:
    /* RST $38 */
    /* 0e:6d49 */     gb_push16(ctx, 0x6d4a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4a:
    /* ADD HL,DE */
    /* 0e:6d4a */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 0e:6d4b */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4c:
    /* ADD A,C */
    /* 0e:6d4c */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6d4d */     gb_push16(ctx, 0x6d4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4e:
    /* JR -1 */
    /* 0e:6d4e */     gb_tick(ctx, 12);
    ctx->pc = 0x6d4f; return;
loc_6d4f:
    /* RST $38 */
    /* 0e:6d4f */     gb_push16(ctx, 0x6d50);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d50:
    /* INC E */
    /* 0e:6d50 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 0e:6d51 */     gb_push16(ctx, 0x6d52);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d52:
    /* LD A,$ff */
    /* 0e:6d52 */     ctx->a = 0xff;
    /* RST $38 */
    /* 0e:6d54 */     gb_push16(ctx, 0x6d55);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d55:
    /* RST $38 */
    /* 0e:6d55 */     gb_push16(ctx, 0x6d56);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d56:
    /* ADD A,C */
    /* 0e:6d56 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6d57 */     gb_push16(ctx, 0x6d58);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d58:
    /* NOP */
    /* 0e:6d58 */     /* NOP */
    /* RST $38 */
    /* 0e:6d59 */     gb_push16(ctx, 0x6d5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d5a:
    /* CCF */
    /* 0e:6d5a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0e:6d5b */     gb_push16(ctx, 0x6d5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d5c:
    /* RET NZ */
    /* 0e:6d5c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d5d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d5d:
    /* RST $38 */
    /* 0e:6d5d */     gb_push16(ctx, 0x6d5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d5e:
    /* ADC A,H */
    /* 0e:6d5e */     gb_adc8(ctx, ctx->h);
    /* RST $38 */
    /* 0e:6d5f */     gb_push16(ctx, 0x6d60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d60:
    /* JR NZ,-32 */
    /* 0e:6d60 */     if (!ctx->f_z) {
        ctx->pc = 0x6d42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d62:
    /* STOP */
    /* 0e:6d62 */     gb_stop(ctx);
    /* LD ($09f8),SP */
    /* 0e:6d64 */     gb_write16(ctx, 0x09f8, ctx->sp);
    /* LD SP,HL */
    /* 0e:6d67 */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 0e:6d68 */     ctx->b = 0xff;
    /* ADD A,H */
    /* 0e:6d6a */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 0e:6d6b */     gb_push16(ctx, 0x6d6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d6c:
    /* ADD A,D */
    /* 0e:6d6c */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 0e:6d6d */     gb_push16(ctx, 0x6d6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d6e:
    /* LD BC,$61ff */
    /* 0e:6d6e */     ctx->bc = 0x61ff;
    /* RST $38 */
    /* 0e:6d71 */     gb_push16(ctx, 0x6d72);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d72:
    /* LDH ($FF00+$ff),A */
    /* 0e:6d72 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 0e:6d74 */     ctx->a = gb_read8(ctx, 0xffff);
    /* CP $ff */
    /* 0e:6d76 */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 0e:6d78 */     gb_push16(ctx, 0x6d79);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d79:
    /* RST $38 */
    /* 0e:6d79 */     gb_push16(ctx, 0x6d7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7a:
    /* RST $08 */
    /* 0e:6d7a */     gb_push16(ctx, 0x6d7b);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7b:
    /* RST $38 */
    /* 0e:6d7b */     gb_push16(ctx, 0x6d7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7c:
    /* ADD A,B */
    /* 0e:6d7c */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0e:6d7d */     gb_push16(ctx, 0x6d7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7e:
    /* ADD A,C */
    /* 0e:6d7e */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6d7f */     gb_push16(ctx, 0x6d80);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d80:
    /* NOP */
    /* 0e:6d80 */     /* NOP */
    /* NOP */
    /* 0e:6d81 */     /* NOP */
    /* INC A */
    /* 0e:6d82 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0e:6d83 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP NZ,$3afe */
    /* 0e:6d84 */     if (!ctx->f_z) {
        ctx->pc = 0x3afe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d87;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d87:
    /* CP $41 */
    /* 0e:6d87 */     gb_cp8(ctx, 0x41);
    /* RST $38 */
    /* 0e:6d89 */     gb_push16(ctx, 0x6d8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d8a:
    /* SBC A,D */
    /* 0e:6d8a */     gb_sbc8(ctx, ctx->d);
    /* CP $61 */
    /* 0e:6d8b */     gb_cp8(ctx, 0x61);
    /* RST $38 */
    /* 0e:6d8d */     gb_push16(ctx, 0x6d8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d8e:
    /* LD (BC),A */
    /* 0e:6d8e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CP $1c */
    /* 0e:6d8f */     gb_cp8(ctx, 0x1c);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d91 in bank 14 */
    return;
}

/* Function at 0e:6e28 */
void func_0e_6e28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e28: goto loc_6e28;
        case 0x6e2d: goto loc_6e2d;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e30: goto loc_6e30;
        case 0x6e31: goto loc_6e31;
        case 0x6e32: goto loc_6e32;
        case 0x6e34: goto loc_6e34;
        case 0x6e36: goto loc_6e36;
        case 0x6e38: goto loc_6e38;
        case 0x6e3a: goto loc_6e3a;
        case 0x6e3c: goto loc_6e3c;
        default: break;
    }

loc_6e28:
    /* LD A,C */
    /* 0e:6e28 */     ctx->a = ctx->c;
    /* LD SP,HL */
    /* 0e:6e29 */     ctx->sp = ctx->hl;
    /* CALL NZ,$c3fc */
    /* 0e:6e2a */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6e2d);
        ctx->pc = 0xc3fc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e2d:
    /* RST $38 */
    /* 0e:6e2d */     gb_push16(ctx, 0x6e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2e:
    /* JR NZ,-1 */
    /* 0e:6e2e */     if (!ctx->f_z) {
        ctx->pc = 0x6e2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e30;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6e30; /* fallthrough */
loc_6e2f:
    /* RST $38 */
    /* 0e:6e2f */     gb_push16(ctx, 0x6e30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e30:
    /* JR -1 */
    /* 0e:6e30 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e31; return;
loc_6e31:
    /* RST $38 */
    /* 0e:6e31 */     gb_push16(ctx, 0x6e32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e32:
    /* ADD A,A */
    /* 0e:6e32 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 0e:6e33 */     gb_push16(ctx, 0x6e34);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e34:
    /* LD H,B */
    /* 0e:6e34 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 0e:6e35 */     gb_push16(ctx, 0x6e36);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e36:
    /* RRA */
    /* 0e:6e36 */     gb_rra(ctx);
    /* RST $38 */
    /* 0e:6e37 */     gb_push16(ctx, 0x6e38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e38:
    /* NOP */
    /* 0e:6e38 */     /* NOP */
    /* RST $38 */
    /* 0e:6e39 */     gb_push16(ctx, 0x6e3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3a:
    /* ADD A,C */
    /* 0e:6e3a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:6e3b */     gb_push16(ctx, 0x6e3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3c:
    /* LD A,(HL) */
    /* 0e:6e3c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 0e:6e3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:6e3e */     /* NOP */
    /* NOP */
    /* 0e:6e3f */     /* NOP */
    /* INC H */
    /* 0e:6e40 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x6e41;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e41 in bank 14 */
    return;
}

/* Function at 0e:6e7a */
void func_0e_6e7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e7a: goto loc_6e7a;
        case 0x6ea1: goto loc_6ea1;
        case 0x6ea3: goto loc_6ea3;
        case 0x6eeb: goto loc_6eeb;
        default: break;
    }

loc_6e7a:
    /* RLCA */
    /* 0e:6e7a */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6e7b */     /* NOP */
    /* RRCA */
    /* 0e:6e7c */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:6e7d */     gb_rlca(ctx);
    /* RRA */
    /* 0e:6e7e */     gb_rra(ctx);
    /* RRCA */
    /* 0e:6e7f */     gb_rrca(ctx);
    /* INC DE */
    /* 0e:6e80 */     ctx->de++;
    /* RRCA */
    /* 0e:6e81 */     gb_rrca(ctx);
    /* DEC E */
    /* 0e:6e82 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 0e:6e83 */     ctx->bc++;
    /* LD A,(DE) */
    /* 0e:6e84 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC C */
    /* 0e:6e85 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 0e:6e86 */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 0e:6e87 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC E */
    /* 0e:6e88 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (BC),A */
    /* 0e:6e89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 0e:6e8a */     gb_rra(ctx);
    /* NOP */
    /* 0e:6e8b */     /* NOP */
    /* CCF */
    /* 0e:6e8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($324f),SP */
    /* 0e:6e8d */     gb_write16(ctx, 0x324f, ctx->sp);
    /* SBC A,E */
    /* 0e:6e90 */     gb_sbc8(ctx, ctx->e);
    /* LD A,H */
    /* 0e:6e91 */     ctx->a = ctx->h;
    /* CP L */
    /* 0e:6e92 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0e:6e93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 0e:6e94 */     gb_sbc8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:6e95 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 0e:6e96 */     ctx->h = ctx->b;
    /* RRA */
    /* 0e:6e97 */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:6e98 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ea1; return;
loc_6ea1:
    /* JR NC,72 */
    /* 0e:6ea1 */     if (!ctx->f_c) {
        ctx->pc = 0x6eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ea3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ea3:
    /* LD A,B */
    /* 0e:6ea3 */     ctx->a = ctx->b;
    /* CP H */
    /* 0e:6ea4 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x6ea5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6ea5 in bank 14 */
    return;
loc_6eeb:
    /* INC D */
    /* 0e:6eeb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0e:6eec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6eec */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6eed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6eed */     ctx->hl++;
    /* NOP */
    /* 0e:6eee */     /* NOP */
    /* NOP */
    /* 0e:6eef */     /* NOP */
    /* NOP */
    /* 0e:6ef0 */     /* NOP */
    /* NOP */
    /* 0e:6ef1 */     /* NOP */
    /* NOP */
    /* 0e:6ef2 */     /* NOP */
    /* NOP */
    /* 0e:6ef3 */     /* NOP */
    /* LD (HL+),A */
    /* 0e:6ef4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6ef4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6ef5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6ef5 */     ctx->hl++;
    /* INC D */
    /* 0e:6ef6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0e:6ef7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 0e:6ef8 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 0e:6efb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0e:6efc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6efc */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6efd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6efd */     ctx->hl++;
    /* NOP */
    /* 0e:6efe */     /* NOP */
    /* NOP */
    /* 0e:6eff */     /* NOP */
    /* NOP */
    /* 0e:6f00 */     /* NOP */
    /* NOP */
    /* 0e:6f01 */     /* NOP */
    /* NOP */
    /* 0e:6f02 */     /* NOP */
    /* NOP */
    /* 0e:6f03 */     /* NOP */
    /* LD (HL+),A */
    /* 0e:6f04 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f04 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f05 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f05 */     ctx->hl++;
    /* INC D */
    /* 0e:6f06 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0e:6f07 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 0e:6f08 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 0e:6f0b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0e:6f0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f0c */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f0d */     ctx->hl++;
    /* NOP */
    /* 0e:6f0e */     /* NOP */
    /* NOP */
    /* 0e:6f0f */     /* NOP */
    /* NOP */
    /* 0e:6f10 */     /* NOP */
    /* NOP */
    /* 0e:6f11 */     /* NOP */
    /* NOP */
    /* 0e:6f12 */     /* NOP */
    /* NOP */
    /* 0e:6f13 */     /* NOP */
    /* LD (HL+),A */
    /* 0e:6f14 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f14 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f15 */     ctx->hl++;
    /* INC D */
    /* 0e:6f16 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 0e:6f17 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 0e:6f18 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 0e:6f1b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0e:6f1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f1c */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f1d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f1d */     ctx->hl++;
    /* NOP */
    /* 0e:6f1e */     /* NOP */
    /* NOP */
    /* 0e:6f1f */     /* NOP */
    /* NOP */
    /* 0e:6f20 */     /* NOP */
    /* NOP */
    /* 0e:6f21 */     /* NOP */
    /* NOP */
    /* 0e:6f22 */     /* NOP */
    /* NOP */
    /* 0e:6f23 */     /* NOP */
    /* INC E */
    /* 0e:6f24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 0e:6f25 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 0e:6f26 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f26 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f27 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f28 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f29 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f2a */     ctx->hl++;
    /* LD (HL+),A */
    /* 0e:6f2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:6f2b */     ctx->hl++;
    /* INC E */
    /* 0e:6f2c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 0e:6f2d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0e:6f2e */     /* NOP */
    /* NOP */
    /* 0e:6f2f */     /* NOP */
    /* NOP */
    /* 0e:6f30 */     /* NOP */
    /* NOP */
    /* 0e:6f31 */     /* NOP */
    /* NOP */
    /* 0e:6f32 */     /* NOP */
    /* NOP */
    /* 0e:6f33 */     /* NOP */
    /* NOP */
    /* 0e:6f34 */     /* NOP */
    /* NOP */
    /* 0e:6f35 */     /* NOP */
    /* NOP */
    /* 0e:6f36 */     /* NOP */
    /* NOP */
    /* 0e:6f37 */     /* NOP */
    /* NOP */
    /* 0e:6f38 */     /* NOP */
    /* NOP */
    /* 0e:6f39 */     /* NOP */
    /* NOP */
    /* 0e:6f3a */     /* NOP */
    /* NOP */
    /* 0e:6f3b */     /* NOP */
    /* NOP */
    /* 0e:6f3c */     /* NOP */
    /* NOP */
    /* 0e:6f3d */     /* NOP */
    /* NOP */
    /* 0e:6f3e */     /* NOP */
    /* NOP */
    /* 0e:6f3f */     /* NOP */
    /* RLCA */
    /* 0e:6f40 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:6f41 */     /* NOP */
    /* LD ($1707),SP */
    /* 0e:6f42 */     gb_write16(ctx, 0x1707, ctx->sp);
    /* RRCA */
    /* 0e:6f45 */     gb_rrca(ctx);
    /* CPL */
    /* 0e:6f46 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 0e:6f47 */     gb_rra(ctx);
    /* LD C,A */
    /* 0e:6f48 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:6f49 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x6f4a;
    gb_tick(ctx, 492);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f4a in bank 14 */
    return;
}

/* Function at 0e:70f2 */
void func_0e_70f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70f2: goto loc_70f2;
        case 0x715f: goto loc_715f;
        case 0x7164: goto loc_7164;
        case 0x7167: goto loc_7167;
        case 0x7168: goto loc_7168;
        case 0x717d: goto loc_717d;
        case 0x7182: goto loc_7182;
        case 0x7184: goto loc_7184;
        case 0x71ad: goto loc_71ad;
        case 0x71de: goto loc_71de;
        case 0x71e0: goto loc_71e0;
        case 0x71e2: goto loc_71e2;
        case 0x71e4: goto loc_71e4;
        default: break;
    }

loc_70f2:
    /* LD E,L */
    /* 0e:70f2 */     ctx->e = ctx->l;
    /* LD A,$3e */
    /* 0e:70f3 */     ctx->a = 0x3e;
    /* LD BC,$0815 */
    /* 0e:70f5 */     ctx->bc = 0x0815;
    /* INC H */
    /* 0e:70f8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 100 */
    /* 0e:70f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x715f; return;
loc_715f:
    /* NOP */
    /* 0e:715f */     /* NOP */
    /* NOP */
    /* 0e:7160 */     /* NOP */
    /* NOP */
    /* 0e:7161 */     /* NOP */
    /* JR NC,0 */
    /* 0e:7162 */     if (!ctx->f_c) {
        ctx->pc = 0x7164;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7164;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7164:
    /* LD A,C */
    /* 0e:7164 */     ctx->a = ctx->c;
    /* JR NC,119 */
    /* 0e:7165 */     if (!ctx->f_c) {
        ctx->pc = 0x71de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7167;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7167:
    /* ADD HL,SP */
    /* 0e:7167 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x7168;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7168:
    /* INC HL */
    /* 0e:7168 */     ctx->hl++;
    /* DEC E */
    /* 0e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 0e:716a */     ctx->de++;
    /* INC C */
    /* 0e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 0e:716c */     gb_rra(ctx);
    /* NOP */
    /* 0e:716d */     /* NOP */
    /* CCF */
    /* 0e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 0e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 0e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7173 */     /* NOP */
    /* INC DE */
    /* 0e:7174 */     ctx->de++;
    /* INC C */
    /* 0e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 0e:7176 */     ctx->hl++;
    /* DEC E */
    /* 0e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 0e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 0e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 0e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 0e:717b */     if (!ctx->f_c) {
        ctx->pc = 0x71ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x717d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_717d:
    /* NOP */
    /* 0e:717d */     /* NOP */
    /* NOP */
    /* 0e:717e */     /* NOP */
    /* NOP */
    /* 0e:717f */     /* NOP */
    /* NOP */
    /* 0e:7180 */     /* NOP */
    /* RST $38 */
    /* 0e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 0e:7182 */     /* NOP */
    /* RST $38 */
    /* 0e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 0e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 14 */
    return;
loc_71ad:
    /* warning: fallthrough to unanalyzed code at 0x718d in bank 14 */
    return;
loc_71de:
    /* NOP */
    /* 0e:71de */     /* NOP */
    /* RST $38 */
    /* 0e:71df */     gb_push16(ctx, 0x71e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e0:
    /* NOP */
    /* 0e:71e0 */     /* NOP */
    /* RST $38 */
    /* 0e:71e1 */     gb_push16(ctx, 0x71e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e2:
    /* NOP */
    /* 0e:71e2 */     /* NOP */
    /* RST $38 */
    /* 0e:71e3 */     gb_push16(ctx, 0x71e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e4:
    /* LD (HL+),A */
    /* 0e:71e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:71e4 */     ctx->hl++;
    ctx->pc = 0x71e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x71e5 in bank 14 */
    return;
}

/* Function at 0e:7102 */
void func_0e_7102(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70ca: goto loc_70ca;
        case 0x7102: goto loc_7102;
        case 0x7105: goto loc_7105;
        case 0x7109: goto loc_7109;
        case 0x710b: goto loc_710b;
        case 0x7119: goto loc_7119;
        case 0x711b: goto loc_711b;
        case 0x711f: goto loc_711f;
        case 0x7168: goto loc_7168;
        case 0x717d: goto loc_717d;
        case 0x7182: goto loc_7182;
        case 0x7184: goto loc_7184;
        case 0x718c: goto loc_718c;
        case 0x718d: goto loc_718d;
        case 0x71ad: goto loc_71ad;
        default: break;
    }

loc_70ca:
    /* PUSH DE */
    /* 0e:70ca */     gb_push16(ctx, ctx->de);
    /* LD H,E */
    /* 0e:70cb */     ctx->h = ctx->e;
    /* LD H,E */
    /* 0e:70cc */     ctx->h = ctx->e;
    /* NOP */
    /* 0e:70cd */     /* NOP */
    /* NOP */
    /* 0e:70ce */     /* NOP */
    /* NOP */
    /* 0e:70cf */     /* NOP */
    /* NOP */
    /* 0e:70d0 */     /* NOP */
    /* NOP */
    /* 0e:70d1 */     /* NOP */
    /* NOP */
    /* 0e:70d2 */     /* NOP */
    /* NOP */
    /* 0e:70d3 */     /* NOP */
    /* NOP */
    /* 0e:70d4 */     /* NOP */
    /* NOP */
    /* 0e:70d5 */     /* NOP */
    /* NOP */
    /* 0e:70d6 */     /* NOP */
    /* NOP */
    /* 0e:70d7 */     /* NOP */
    /* NOP */
    /* 0e:70d8 */     /* NOP */
    /* NOP */
    /* 0e:70d9 */     /* NOP */
    /* NOP */
    /* 0e:70da */     /* NOP */
    /* NOP */
    /* 0e:70db */     /* NOP */
    /* NOP */
    /* 0e:70dc */     /* NOP */
    /* NOP */
    /* 0e:70dd */     /* NOP */
    /* NOP */
    /* 0e:70de */     /* NOP */
    /* NOP */
    /* 0e:70df */     /* NOP */
    ctx->pc = 0x70e0;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x70e0 in bank 14 */
    return;
loc_7102:
    /* CP B */
    /* 0e:7102 */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 0e:7103 */     ctx->b = ctx->a;
    /* RST $20 */
    /* 0e:7104 */     gb_push16(ctx, 0x7105);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7105:
    /* RRA */
    /* 0e:7105 */     gb_rra(ctx);
    /* LD C,A */
    /* 0e:7106 */     ctx->c = ctx->a;
    /* JR C,95 */
    /* 0e:7107 */     if (ctx->f_c) {
        ctx->pc = 0x7168;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7109;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7109:
    /* JR NC,-65 */
    /* 0e:7109 */     if (!ctx->f_c) {
        ctx->pc = 0x70ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x710b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_710b:
    /* LD H,B */
    /* 0e:710b */     ctx->h = ctx->b;
    /* CP (HL) */
    /* 0e:710c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 0e:710d */     ctx->h = ctx->c;
    /* CP L */
    /* 0e:710e */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 0e:710f */     ctx->h = ctx->e;
    /* CP L */
    /* 0e:7110 */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 0e:7111 */     ctx->h = ctx->e;
    /* CP (HL) */
    /* 0e:7112 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 0e:7113 */     ctx->h = ctx->c;
    /* CP A */
    /* 0e:7114 */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:7115 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 0e:7116 */     ctx->e = ctx->a;
    /* JR NC,79 */
    /* 0e:7117 */     if (!ctx->f_c) {
        ctx->pc = 0x7168;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7119;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7119:
    /* JR C,-25 */
    /* 0e:7119 */     if (ctx->f_c) {
        ctx->pc = 0x7102;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_7102;
    } /* C */
    ctx->pc = 0x711b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_711b:
    /* RRA */
    /* 0e:711b */     gb_rra(ctx);
    /* CP B */
    /* 0e:711c */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 0e:711d */     ctx->b = ctx->a;
    /* RST $20 */
    /* 0e:711e */     gb_push16(ctx, 0x711f);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711f:
    /* NOP */
    /* 0e:711f */     /* NOP */
    /* NOP */
    /* 0e:7120 */     /* NOP */
    /* NOP */
    /* 0e:7121 */     /* NOP */
    /* LD (HL),E */
    /* 0e:7122 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0e:7123 */     /* NOP */
    /* LD E,H */
    /* 0e:7124 */     ctx->e = ctx->h;
    /* INC HL */
    /* 0e:7125 */     ctx->hl++;
    /* LD (HL),E */
    /* 0e:7126 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RRCA */
    /* 0e:7127 */     gb_rrca(ctx);
    /* DAA */
    /* 0e:7128 */     gb_daa(ctx);
    /* INC E */
    /* 0e:7129 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:712a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 0e:712b */     gb_tick(ctx, 12);
    ctx->pc = 0x718c; return;
loc_7168:
    /* INC HL */
    /* 0e:7168 */     ctx->hl++;
    /* DEC E */
    /* 0e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 0e:716a */     ctx->de++;
    /* INC C */
    /* 0e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 0e:716c */     gb_rra(ctx);
    /* NOP */
    /* 0e:716d */     /* NOP */
    /* CCF */
    /* 0e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 0e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 0e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7173 */     /* NOP */
    /* INC DE */
    /* 0e:7174 */     ctx->de++;
    /* INC C */
    /* 0e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 0e:7176 */     ctx->hl++;
    /* DEC E */
    /* 0e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 0e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 0e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 0e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 0e:717b */     if (!ctx->f_c) {
        ctx->pc = 0x71ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x717d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_717d:
    /* NOP */
    /* 0e:717d */     /* NOP */
    /* NOP */
    /* 0e:717e */     /* NOP */
    /* NOP */
    /* 0e:717f */     /* NOP */
    /* NOP */
    /* 0e:7180 */     /* NOP */
    /* RST $38 */
    /* 0e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 0e:7182 */     /* NOP */
    /* RST $38 */
    /* 0e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 0e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 14 */
    return;
loc_718c:
    /* LD (HL+),A */
    /* 0e:718c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:718c */     ctx->hl++;
    ctx->pc = 0x718d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_718d:
    goto loc_718d; /* fallthrough */
loc_71ad:
    goto loc_718d; /* fallthrough */
}

/* Function at 0e:712d */
void func_0e_712d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x712d: goto loc_712d;
        case 0x712f: goto loc_712f;
        case 0x7135: goto loc_7135;
        case 0x715e: goto loc_715e;
        case 0x7164: goto loc_7164;
        case 0x7167: goto loc_7167;
        case 0x7168: goto loc_7168;
        case 0x717d: goto loc_717d;
        case 0x7182: goto loc_7182;
        case 0x7184: goto loc_7184;
        case 0x718d: goto loc_718d;
        case 0x71ad: goto loc_71ad;
        case 0x71de: goto loc_71de;
        case 0x71e0: goto loc_71e0;
        case 0x71e2: goto loc_71e2;
        case 0x71e4: goto loc_71e4;
        default: break;
    }

loc_712d:
    /* JR NC,94 */
    /* 0e:712d */     if (!ctx->f_c) {
        ctx->pc = 0x718d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x712f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_712f:
    /* LD SP,$315e */
    /* 0e:712f */     ctx->sp = 0x315e;
    /* LD E,A */
    /* 0e:7132 */     ctx->e = ctx->a;
    /* JR NC,47 */
    /* 0e:7133 */     if (!ctx->f_c) {
        ctx->pc = 0x7164;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7135;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7135:
    /* JR 39 */
    /* 0e:7135 */     gb_tick(ctx, 12);
    ctx->pc = 0x715e; return;
loc_715e:
    /* LD BC,$0000 */
    /* 0e:715e */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:7161 */     /* NOP */
    /* JR NC,0 */
    /* 0e:7162 */     if (!ctx->f_c) {
        ctx->pc = 0x7164;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7164;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7164:
    /* LD A,C */
    /* 0e:7164 */     ctx->a = ctx->c;
    /* JR NC,119 */
    /* 0e:7165 */     if (!ctx->f_c) {
        ctx->pc = 0x71de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7167;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7167:
    /* ADD HL,SP */
    /* 0e:7167 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x7168;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7168:
    /* INC HL */
    /* 0e:7168 */     ctx->hl++;
    /* DEC E */
    /* 0e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 0e:716a */     ctx->de++;
    /* INC C */
    /* 0e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 0e:716c */     gb_rra(ctx);
    /* NOP */
    /* 0e:716d */     /* NOP */
    /* CCF */
    /* 0e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 0e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 0e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 0e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7173 */     /* NOP */
    /* INC DE */
    /* 0e:7174 */     ctx->de++;
    /* INC C */
    /* 0e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 0e:7176 */     ctx->hl++;
    /* DEC E */
    /* 0e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 0e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 0e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 0e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 0e:717b */     if (!ctx->f_c) {
        ctx->pc = 0x71ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x717d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_717d:
    /* NOP */
    /* 0e:717d */     /* NOP */
    /* NOP */
    /* 0e:717e */     /* NOP */
    /* NOP */
    /* 0e:717f */     /* NOP */
    /* NOP */
    /* 0e:7180 */     /* NOP */
    /* RST $38 */
    /* 0e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 0e:7182 */     /* NOP */
    /* RST $38 */
    /* 0e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 0e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 14 */
    return;
loc_718d:
    goto loc_718d; /* fallthrough */
loc_71ad:
    goto loc_718d; /* fallthrough */
loc_71de:
    /* NOP */
    /* 0e:71de */     /* NOP */
    /* RST $38 */
    /* 0e:71df */     gb_push16(ctx, 0x71e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e0:
    /* NOP */
    /* 0e:71e0 */     /* NOP */
    /* RST $38 */
    /* 0e:71e1 */     gb_push16(ctx, 0x71e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e2:
    /* NOP */
    /* 0e:71e2 */     /* NOP */
    /* RST $38 */
    /* 0e:71e3 */     gb_push16(ctx, 0x71e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e4:
    /* LD (HL+),A */
    /* 0e:71e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0e:71e4 */     ctx->hl++;
    ctx->pc = 0x71e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x71e5 in bank 14 */
    return;
}

/* Function at 0e:7205 */
void func_0e_7205(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7205: goto loc_7205;
        case 0x7207: goto loc_7207;
        case 0x7216: goto loc_7216;
        case 0x7223: goto loc_7223;
        case 0x7231: goto loc_7231;
        case 0x7233: goto loc_7233;
        case 0x7237: goto loc_7237;
        case 0x723a: goto loc_723a;
        case 0x723d: goto loc_723d;
        default: break;
    }

loc_7205:
    /* JR NC,48 */
    /* 0e:7205 */     if (!ctx->f_c) {
        ctx->pc = 0x7237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7207;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7207:
    /* LD C,B */
    /* 0e:7207 */     ctx->c = ctx->b;
    /* LD B,B */
    /* 0e:7208 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0e:7209 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:720a */     /* NOP */
    /* ADD A,B */
    /* 0e:720b */     gb_add8(ctx, ctx->b);
    /* LD E,$01 */
    /* 0e:720c */     ctx->e = 0x01;
    /* CCF */
    /* 0e:720e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:720f */     /* NOP */
    /* DAA */
    /* 0e:7210 */     gb_daa(ctx);
    /* JR 3 */
    /* 0e:7211 */     gb_tick(ctx, 12);
    ctx->pc = 0x7216; return;
loc_7216:
    /* NOP */
    /* 0e:7216 */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:7217 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:721a */     /* NOP */
    /* NOP */
    /* 0e:721b */     /* NOP */
    /* NOP */
    /* 0e:721c */     /* NOP */
    /* NOP */
    /* 0e:721d */     /* NOP */
    /* NOP */
    /* 0e:721e */     /* NOP */
    /* NOP */
    /* 0e:721f */     /* NOP */
    /* NOP */
    /* 0e:7220 */     /* NOP */
    /* NOP */
    /* 0e:7221 */     /* NOP */
    /* NOP */
    /* 0e:7222 */     /* NOP */
    ctx->pc = 0x7223;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7223:
    /* NOP */
    /* 0e:7223 */     /* NOP */
    /* NOP */
    /* 0e:7224 */     /* NOP */
    /* NOP */
    /* 0e:7225 */     /* NOP */
    /* NOP */
    /* 0e:7226 */     /* NOP */
    /* NOP */
    /* 0e:7227 */     /* NOP */
    /* NOP */
    /* 0e:7228 */     /* NOP */
    /* NOP */
    /* 0e:7229 */     /* NOP */
    /* NOP */
    /* 0e:722a */     /* NOP */
    /* STOP */
    /* 0e:722b */     gb_stop(ctx);
    /* LD ($8403),SP */
    /* 0e:722d */     gb_write16(ctx, 0x8403, ctx->sp);
    /* RET NZ */
    /* 0e:7230 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7231:
    /* JR NZ,-16 */
    /* 0e:7231 */     if (!ctx->f_z) {
        ctx->pc = 0x7223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7233;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7233:
    /* LD ($00ff),SP */
    /* 0e:7233 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 0e:7236 */     gb_push16(ctx, 0x7237);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7237:
    /* NOP */
    /* 0e:7237 */     /* NOP */
    /* CCF */
    /* 0e:7238 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 0e:7239 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x723a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_723a:
    /* RRCA */
    /* 0e:723a */     gb_rrca(ctx);
    /* JR NC,0 */
    /* 0e:723b */     if (!ctx->f_c) {
        ctx->pc = 0x723d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x723d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_723d:
    /* RRCA */
    /* 0e:723d */     gb_rrca(ctx);
    /* NOP */
    /* 0e:723e */     /* NOP */
    /* NOP */
    /* 0e:723f */     /* NOP */
    /* NOP */
    /* 0e:7240 */     /* NOP */
    /* INC A */
    /* 0e:7241 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC C */
    /* 0e:7242 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),D */
    /* 0e:7243 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,(DE) */
    /* 0e:7244 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x7245;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7245 in bank 14 */
    return;
}

/* Function at 0e:72c4 */
void func_0e_72c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72c4: goto loc_72c4;
        case 0x72ca: goto loc_72ca;
        case 0x72e9: goto loc_72e9;
        case 0x72eb: goto loc_72eb;
        case 0x72ed: goto loc_72ed;
        case 0x72ef: goto loc_72ef;
        case 0x72f1: goto loc_72f1;
        case 0x72f3: goto loc_72f3;
        case 0x72f5: goto loc_72f5;
        case 0x72f7: goto loc_72f7;
        case 0x72f9: goto loc_72f9;
        case 0x72fc: goto loc_72fc;
        case 0x7308: goto loc_7308;
        case 0x732f: goto loc_732f;
        case 0x7334: goto loc_7334;
        case 0x7339: goto loc_7339;
        case 0x735f: goto loc_735f;
        case 0x736d: goto loc_736d;
        case 0x7371: goto loc_7371;
        case 0x7379: goto loc_7379;
        case 0x737b: goto loc_737b;
        case 0x7387: goto loc_7387;
        case 0x7393: goto loc_7393;
        case 0x73a6: goto loc_73a6;
        case 0x73ac: goto loc_73ac;
        case 0x73b3: goto loc_73b3;
        case 0x73b5: goto loc_73b5;
        case 0x73bb: goto loc_73bb;
        case 0x7406: goto loc_7406;
        case 0x7407: goto loc_7407;
        case 0x7409: goto loc_7409;
        case 0x741f: goto loc_741f;
        case 0x743b: goto loc_743b;
        case 0x7441: goto loc_7441;
        case 0x7445: goto loc_7445;
        case 0x7447: goto loc_7447;
        case 0x7449: goto loc_7449;
        case 0x744b: goto loc_744b;
        case 0x7452: goto loc_7452;
        case 0x7459: goto loc_7459;
        case 0x7466: goto loc_7466;
        case 0x746b: goto loc_746b;
        case 0x7498: goto loc_7498;
        case 0x749c: goto loc_749c;
        case 0x74a6: goto loc_74a6;
        case 0x74a7: goto loc_74a7;
        case 0x74ab: goto loc_74ab;
        case 0x74ac: goto loc_74ac;
        case 0x74b5: goto loc_74b5;
        case 0x74b8: goto loc_74b8;
        case 0x74ca: goto loc_74ca;
        case 0x74cc: goto loc_74cc;
        case 0x74d2: goto loc_74d2;
        case 0x74d5: goto loc_74d5;
        case 0x74d8: goto loc_74d8;
        case 0x74f2: goto loc_74f2;
        case 0x74f6: goto loc_74f6;
        case 0x74fb: goto loc_74fb;
        case 0x7510: goto loc_7510;
        case 0x7512: goto loc_7512;
        case 0x7513: goto loc_7513;
        case 0x7515: goto loc_7515;
        case 0x7518: goto loc_7518;
        case 0x751a: goto loc_751a;
        case 0x752b: goto loc_752b;
        case 0x753c: goto loc_753c;
        case 0x753d: goto loc_753d;
        case 0x753f: goto loc_753f;
        default: break;
    }

loc_72c4:
    /* RRCA */
    /* 0e:72c4 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:72c5 */     /* NOP */
    /* STOP */
    /* 0e:72c6 */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 0e:72c8 */     if (!ctx->f_z) {
        ctx->pc = 0x72e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ca;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72ca:
    /* DAA */
    /* 0e:72ca */     gb_daa(ctx);
    /* JR 47 */
    /* 0e:72cb */     gb_tick(ctx, 12);
    ctx->pc = 0x72fc; return;
loc_72e9:
    /* LD B,B */
    /* 0e:72e9 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 0e:72ea */     gb_push16(ctx, 0x72eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72eb:
    /* NOP */
    /* 0e:72eb */     /* NOP */
    /* RST $38 */
    /* 0e:72ec */     gb_push16(ctx, 0x72ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ed:
    /* NOP */
    /* 0e:72ed */     /* NOP */
    /* RST $38 */
    /* 0e:72ee */     gb_push16(ctx, 0x72ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ef:
    /* NOP */
    /* 0e:72ef */     /* NOP */
    /* RST $38 */
    /* 0e:72f0 */     gb_push16(ctx, 0x72f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f1:
    /* NOP */
    /* 0e:72f1 */     /* NOP */
    /* RST $38 */
    /* 0e:72f2 */     gb_push16(ctx, 0x72f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f3:
    /* NOP */
    /* 0e:72f3 */     /* NOP */
    /* RST $38 */
    /* 0e:72f4 */     gb_push16(ctx, 0x72f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f5:
    /* NOP */
    /* 0e:72f5 */     /* NOP */
    /* RST $38 */
    /* 0e:72f6 */     gb_push16(ctx, 0x72f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f7:
    /* NOP */
    /* 0e:72f7 */     /* NOP */
    /* RST $38 */
    /* 0e:72f8 */     gb_push16(ctx, 0x72f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f9:
    /* NOP */
    /* 0e:72f9 */     /* NOP */
    /* LD A,A */
    /* 0e:72fa */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:72fb */     /* NOP */
    ctx->pc = 0x72fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72fc:
    /* CCF */
    /* 0e:72fc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:72fd */     /* NOP */
    /* RRA */
    /* 0e:72fe */     gb_rra(ctx);
    /* NOP */
    /* 0e:72ff */     /* NOP */
    /* NOP */
    /* 0e:7300 */     /* NOP */
    /* NOP */
    /* 0e:7301 */     /* NOP */
    /* NOP */
    /* 0e:7302 */     /* NOP */
    /* NOP */
    /* 0e:7303 */     /* NOP */
    /* LD H,B */
    /* 0e:7304 */     ctx->h = ctx->b;
    /* NOP */
    /* 0e:7305 */     /* NOP */
    /* JR 0 */
    /* 0e:7306 */     gb_tick(ctx, 12);
    ctx->pc = 0x7308; return;
loc_7308:
    /* LD C,$00 */
    /* 0e:7308 */     ctx->c = 0x00;
    /* INC BC */
    /* 0e:730a */     ctx->bc++;
    /* NOP */
    /* 0e:730b */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:730c */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:730f */     /* NOP */
    /* NOP */
    /* 0e:7310 */     /* NOP */
    /* LD (BC),A */
    /* 0e:7311 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 0e:7312 */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:7313 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:7316 */     /* NOP */
    /* NOP */
    /* 0e:7317 */     /* NOP */
    /* NOP */
    /* 0e:7318 */     /* NOP */
    /* NOP */
    /* 0e:7319 */     /* NOP */
    /* NOP */
    /* 0e:731a */     /* NOP */
    /* NOP */
    /* 0e:731b */     /* NOP */
    /* NOP */
    /* 0e:731c */     /* NOP */
    /* NOP */
    /* 0e:731d */     /* NOP */
    /* NOP */
    /* 0e:731e */     /* NOP */
    /* NOP */
    /* 0e:731f */     /* NOP */
    /* NOP */
    /* 0e:7320 */     /* NOP */
    /* NOP */
    /* 0e:7321 */     /* NOP */
    /* NOP */
    /* 0e:7322 */     /* NOP */
    /* NOP */
    /* 0e:7323 */     /* NOP */
    /* NOP */
    /* 0e:7324 */     /* NOP */
    /* NOP */
    /* 0e:7325 */     /* NOP */
    /* NOP */
    /* 0e:7326 */     /* NOP */
    /* NOP */
    /* 0e:7327 */     /* NOP */
    /* NOP */
    /* 0e:7328 */     /* NOP */
    /* NOP */
    /* 0e:7329 */     /* NOP */
    /* NOP */
    /* 0e:732a */     /* NOP */
    /* NOP */
    /* 0e:732b */     /* NOP */
    /* ADD A,B */
    /* 0e:732c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:732d */     /* NOP */
    /* RET NZ */
    /* 0e:732e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x732f;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_732f:
    /* NOP */
    /* 0e:732f */     /* NOP */
    /* LD H,B */
    /* 0e:7330 */     ctx->h = ctx->b;
    /* NOP */
    /* 0e:7331 */     /* NOP */
    /* JR NC,0 */
    /* 0e:7332 */     if (!ctx->f_c) {
        ctx->pc = 0x7334;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7334;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7334:
    /* SBC A,B */
    /* 0e:7334 */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 0e:7335 */     ctx->b = ctx->b;
    /* LD C,H */
    /* 0e:7336 */     ctx->c = ctx->h;
    /* JR NZ,38 */
    /* 0e:7337 */     if (!ctx->f_z) {
        ctx->pc = 0x735f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7339;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7339:
    /* STOP */
    /* 0e:7339 */     gb_stop(ctx);
    /* LD ($0000),SP */
    /* 0e:733b */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 0e:733e */     /* NOP */
    /* NOP */
    /* 0e:733f */     /* NOP */
    /* NOP */
    /* 0e:7340 */     /* NOP */
    /* NOP */
    /* 0e:7341 */     /* NOP */
    /* NOP */
    /* 0e:7342 */     /* NOP */
    /* NOP */
    /* 0e:7343 */     /* NOP */
    /* LD (HL),B */
    /* 0e:7344 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0e:7345 */     /* NOP */
    /* INC A */
    /* 0e:7346 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0e:7347 */     /* NOP */
    /* RRA */
    /* 0e:7348 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7349 */     /* NOP */
    /* RRCA */
    /* 0e:734a */     gb_rrca(ctx);
    /* NOP */
    /* 0e:734b */     /* NOP */
    /* RLCA */
    /* 0e:734c */     gb_rlca(ctx);
    /* NOP */
    /* 0e:734d */     /* NOP */
    /* INC BC */
    /* 0e:734e */     ctx->bc++;
    /* STOP */
    /* 0e:734f */     gb_stop(ctx);
    /* LD ($0204),SP */
    /* 0e:7351 */     gb_write16(ctx, 0x0204, ctx->sp);
    /* LD (BC),A */
    /* 0e:7354 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 0e:7355 */     ctx->bc = 0x0001;
    /* NOP */
    /* 0e:7358 */     /* NOP */
    /* NOP */
    /* 0e:7359 */     /* NOP */
    /* NOP */
    /* 0e:735a */     /* NOP */
    /* NOP */
    /* 0e:735b */     /* NOP */
    /* NOP */
    /* 0e:735c */     /* NOP */
    /* NOP */
    /* 0e:735d */     /* NOP */
    /* NOP */
    /* 0e:735e */     /* NOP */
    ctx->pc = 0x735f;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_735f:
    /* NOP */
    /* 0e:735f */     /* NOP */
    /* NOP */
    /* 0e:7360 */     /* NOP */
    /* NOP */
    /* 0e:7361 */     /* NOP */
    /* NOP */
    /* 0e:7362 */     /* NOP */
    /* NOP */
    /* 0e:7363 */     /* NOP */
    /* NOP */
    /* 0e:7364 */     /* NOP */
    /* LD ($0400),SP */
    /* 0e:7365 */     gb_write16(ctx, 0x0400, ctx->sp);
    /* NOP */
    /* 0e:7368 */     /* NOP */
    /* LD (BC),A */
    /* 0e:7369 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 0e:736a */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0e:736b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NZ */
    /* 0e:736c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x736d;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_736d:
    /* LD BC,$41a0 */
    /* 0e:736d */     ctx->bc = 0x41a0;
    /* RET NC */
    /* 0e:7370 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7371;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7371:
    /* LD HL,$00f8 */
    /* 0e:7371 */     ctx->hl = 0x00f8;
    /* LD A,H */
    /* 0e:7374 */     ctx->a = ctx->h;
    /* NOP */
    /* 0e:7375 */     /* NOP */
    /* LD E,$80 */
    /* 0e:7376 */     ctx->e = 0x80;
    /* RST $00 */
    /* 0e:7378 */     gb_push16(ctx, 0x7379);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7379:
    /* JR NZ,49 */
    /* 0e:7379 */     if (!ctx->f_z) {
        ctx->pc = 0x73ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x737b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_737b:
    /* LD (BC),A */
    /* 0e:737b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 0e:737c */     /* NOP */
    /* LD BC,$0000 */
    /* 0e:737d */     ctx->bc = 0x0000;
    /* RRA */
    /* 0e:7380 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7381 */     /* NOP */
    /* CCF */
    /* 0e:7382 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:7383 */     /* NOP */
    /* LD E,A */
    /* 0e:7384 */     ctx->e = ctx->a;
    /* JR NZ,127 */
    /* 0e:7385 */     if (!ctx->f_z) {
        ctx->pc = 0x7406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7387;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7387:
    /* NOP */
    /* 0e:7387 */     /* NOP */
    /* CCF */
    /* 0e:7388 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:7389 */     /* NOP */
    /* CCF */
    /* 0e:738a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:738b */     /* NOP */
    /* RRA */
    /* 0e:738c */     gb_rra(ctx);
    /* NOP */
    /* 0e:738d */     /* NOP */
    /* RRCA */
    /* 0e:738e */     gb_rrca(ctx);
    /* LD B,B */
    /* 0e:738f */     ctx->b = ctx->b;
    /* RLCA */
    /* 0e:7390 */     gb_rlca(ctx);
    /* JR NZ,19 */
    /* 0e:7391 */     if (!ctx->f_z) {
        ctx->pc = 0x73a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7393;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7393:
    /* LD ($0409),SP */
    /* 0e:7393 */     gb_write16(ctx, 0x0409, ctx->sp);
    /* INC B */
    /* 0e:7396 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0e:7397 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 0e:7398 */     ctx->bc++;
    /* NOP */
    /* 0e:7399 */     /* NOP */
    /* NOP */
    /* 0e:739a */     /* NOP */
    /* NOP */
    /* 0e:739b */     /* NOP */
    /* NOP */
    /* 0e:739c */     /* NOP */
    /* NOP */
    /* 0e:739d */     /* NOP */
    /* NOP */
    /* 0e:739e */     /* NOP */
    /* NOP */
    /* 0e:739f */     /* NOP */
    /* NOP */
    /* 0e:73a0 */     /* NOP */
    /* LD ($04c0),SP */
    /* 0e:73a1 */     gb_write16(ctx, 0x04c0, ctx->sp);
    /* LDH (C),A */
    /* 0e:73a4 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 0e:73a5 */     /* NOP */
    ctx->pc = 0x73a6;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_73a6:
    /* POP AF */
    /* 0e:73a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 0e:73a7 */     /* NOP */
    /* LD SP,HL */
    /* 0e:73a8 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 0e:73a9 */     /* NOP */
    /* LD A,H */
    /* 0e:73aa */     ctx->a = ctx->h;
    /* POP BC */
    /* 0e:73ab */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x73ac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_73ac:
    /* CP H */
    /* 0e:73ac */     gb_cp8(ctx, ctx->h);
    /* LD H,B */
    /* 0e:73ad */     ctx->h = ctx->b;
    /* SBC A,$20 */
    /* 0e:73ae */     gb_sbc8(ctx, 0x20);
    /* CP $00 */
    /* 0e:73b0 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 0e:73b2 */     gb_push16(ctx, 0x73b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73b3:
    /* NOP */
    /* 0e:73b3 */     /* NOP */
    /* RST $38 */
    /* 0e:73b4 */     gb_push16(ctx, 0x73b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73b5:
    /* NOP */
    /* 0e:73b5 */     /* NOP */
    /* LD A,A */
    /* 0e:73b6 */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:73b7 */     /* NOP */
    /* DEC E */
    /* 0e:73b8 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD A,D */
    /* 0e:73b9 */     gb_add8(ctx, ctx->d);
    /* RST $00 */
    /* 0e:73ba */     gb_push16(ctx, 0x73bb);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73bb:
    /* NOP */
    /* 0e:73bb */     /* NOP */
    /* NOP */
    /* 0e:73bc */     /* NOP */
    /* NOP */
    /* 0e:73bd */     /* NOP */
    /* NOP */
    /* 0e:73be */     /* NOP */
    /* NOP */
    /* 0e:73bf */     /* NOP */
    /* NOP */
    /* 0e:73c0 */     /* NOP */
    /* NOP */
    /* 0e:73c1 */     /* NOP */
    /* NOP */
    /* 0e:73c2 */     /* NOP */
    /* NOP */
    /* 0e:73c3 */     /* NOP */
    /* NOP */
    /* 0e:73c4 */     /* NOP */
    /* NOP */
    /* 0e:73c5 */     /* NOP */
    /* NOP */
    /* 0e:73c6 */     /* NOP */
    /* NOP */
    /* 0e:73c7 */     /* NOP */
    /* NOP */
    /* 0e:73c8 */     /* NOP */
    /* NOP */
    /* 0e:73c9 */     /* NOP */
    /* NOP */
    /* 0e:73ca */     /* NOP */
    /* NOP */
    /* 0e:73cb */     /* NOP */
    /* NOP */
    /* 0e:73cc */     /* NOP */
    /* NOP */
    /* 0e:73cd */     /* NOP */
    /* NOP */
    /* 0e:73ce */     /* NOP */
    /* INC C */
    /* 0e:73cf */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0e:73d0 */     /* NOP */
    /* STOP */
    /* 0e:73d1 */     gb_stop(ctx);
    /* NOP */
    /* 0e:73d3 */     /* NOP */
    /* LD ($0007),SP */
    /* 0e:73d4 */     gb_write16(ctx, 0x0007, ctx->sp);
    /* LD ($0000),SP */
    /* 0e:73d7 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 0e:73da */     /* NOP */
    /* NOP */
    /* 0e:73db */     /* NOP */
    /* NOP */
    /* 0e:73dc */     /* NOP */
    /* NOP */
    /* 0e:73dd */     /* NOP */
    /* NOP */
    /* 0e:73de */     /* NOP */
    /* NOP */
    /* 0e:73df */     /* NOP */
    /* NOP */
    /* 0e:73e0 */     /* NOP */
    /* NOP */
    /* 0e:73e1 */     /* NOP */
    /* NOP */
    /* 0e:73e2 */     /* NOP */
    /* NOP */
    /* 0e:73e3 */     /* NOP */
    /* NOP */
    /* 0e:73e4 */     /* NOP */
    /* NOP */
    /* 0e:73e5 */     /* NOP */
    /* NOP */
    /* 0e:73e6 */     /* NOP */
    /* NOP */
    /* 0e:73e7 */     /* NOP */
    /* NOP */
    /* 0e:73e8 */     /* NOP */
    /* NOP */
    /* 0e:73e9 */     /* NOP */
    /* NOP */
    /* 0e:73ea */     /* NOP */
    /* NOP */
    /* 0e:73eb */     /* NOP */
    /* NOP */
    /* 0e:73ec */     /* NOP */
    /* NOP */
    /* 0e:73ed */     /* NOP */
    /* NOP */
    /* 0e:73ee */     /* NOP */
    /* NOP */
    /* 0e:73ef */     /* NOP */
    /* NOP */
    /* 0e:73f0 */     /* NOP */
    /* NOP */
    /* 0e:73f1 */     /* NOP */
    /* NOP */
    /* 0e:73f2 */     /* NOP */
    /* INC BC */
    /* 0e:73f3 */     ctx->bc++;
    /* ADD A,B */
    /* 0e:73f4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:73f5 */     /* NOP */
    /* LD H,B */
    /* 0e:73f6 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0e:73f7 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 0e:73f8 */     gb_rra(ctx);
    /* LD H,B */
    /* 0e:73f9 */     ctx->h = ctx->b;
    /* NOP */
    /* 0e:73fa */     /* NOP */
    /* RRA */
    /* 0e:73fb */     gb_rra(ctx);
    /* NOP */
    /* 0e:73fc */     /* NOP */
    /* NOP */
    /* 0e:73fd */     /* NOP */
    /* NOP */
    /* 0e:73fe */     /* NOP */
    /* NOP */
    /* 0e:73ff */     /* NOP */
    /* NOP */
    /* 0e:7400 */     /* NOP */
    /* NOP */
    /* 0e:7401 */     /* NOP */
    /* NOP */
    /* 0e:7402 */     /* NOP */
    /* NOP */
    /* 0e:7403 */     /* NOP */
    /* NOP */
    /* 0e:7404 */     /* NOP */
    /* NOP */
    /* 0e:7405 */     /* NOP */
    ctx->pc = 0x7406;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
loc_7406:
    /* NOP */
    /* 0e:7406 */     /* NOP */
    ctx->pc = 0x7407;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7407:
    /* NOP */
    /* 0e:7407 */     /* NOP */
    /* NOP */
    /* 0e:7408 */     /* NOP */
    ctx->pc = 0x7409;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7409:
    /* NOP */
    /* 0e:7409 */     /* NOP */
    /* NOP */
    /* 0e:740a */     /* NOP */
    /* NOP */
    /* 0e:740b */     /* NOP */
    /* LD BC,$0200 */
    /* 0e:740c */     ctx->bc = 0x0200;
    /* LD BC,$0304 */
    /* 0e:740f */     ctx->bc = 0x0304;
    /* LD ($1006),SP */
    /* 0e:7412 */     gb_write16(ctx, 0x1006, ctx->sp);
    /* INC C */
    /* 0e:7415 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 0e:7416 */     gb_stop(ctx);
    /* LD HL,$2316 */
    /* 0e:7418 */     ctx->hl = 0x2316;
    /* INC D */
    /* 0e:741b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD B,A */
    /* 0e:741c */     ctx->b = ctx->a;
    /* JR C,76 */
    /* 0e:741d */     if (ctx->f_c) {
        ctx->pc = 0x746b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x741f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_741f:
    /* INC SP */
    /* 0e:741f */     ctx->sp++;
    /* NOP */
    /* 0e:7420 */     /* NOP */
    /* NOP */
    /* 0e:7421 */     /* NOP */
    /* NOP */
    /* 0e:7422 */     /* NOP */
    /* NOP */
    /* 0e:7423 */     /* NOP */
    /* NOP */
    /* 0e:7424 */     /* NOP */
    /* NOP */
    /* 0e:7425 */     /* NOP */
    /* INC BC */
    /* 0e:7426 */     ctx->bc++;
    /* NOP */
    /* 0e:7427 */     /* NOP */
    /* INC E */
    /* 0e:7428 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:7429 */     ctx->bc++;
    /* LD H,B */
    /* 0e:742a */     ctx->h = ctx->b;
    /* INC E */
    /* 0e:742b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD A,B */
    /* 0e:742c */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 0e:742d */     ctx->h = ctx->b;
    /* NOP */
    /* 0e:742e */     /* NOP */
    /* ADD A,B */
    /* 0e:742f */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:7430 */     /* NOP */
    /* RRA */
    /* 0e:7431 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7432 */     /* NOP */
    /* LD A,A */
    /* 0e:7433 */     ctx->a = ctx->a;
    /* RRCA */
    /* 0e:7434 */     gb_rrca(ctx);
    /* LDH A,($FF00+$7f) */
    /* 0e:7435 */     ctx->a = gb_read8(ctx, 0xff7f);
    /* ADD A,B */
    /* 0e:7437 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$0f) */
    /* 0e:7438 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* RET NZ */
    /* 0e:743a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x743b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_743b:
    /* CCF */
    /* 0e:743b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:743c */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:743d */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD A,B */
    /* 0e:743f */     gb_add8(ctx, ctx->b);
    /* RET Z */
    /* 0e:7440 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7441;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7441:
    /* LD (HL),$d0 */
    /* 0e:7441 */     gb_write8(ctx, ctx->hl, 0xd0);
    /* INC L */
    /* 0e:7443 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RET NC */
    /* 0e:7444 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7445;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7445:
    /* JR Z,-64 */
    /* 0e:7445 */     if (ctx->f_z) {
        ctx->pc = 0x7407;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7447:
    /* JR C,-64 */
    /* 0e:7447 */     if (ctx->f_c) {
        ctx->pc = 0x7409;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7449;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7449:
    /* JR C,96 */
    /* 0e:7449 */     if (ctx->f_c) {
        ctx->pc = 0x74ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x744b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_744b:
    /* INC E */
    /* 0e:744b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD H,B */
    /* 0e:744c */     ctx->h = ctx->b;
    /* LD E,$30 */
    /* 0e:744d */     ctx->e = 0x30;
    /* RRCA */
    /* 0e:744f */     gb_rrca(ctx);
    /* JR C,7 */
    /* 0e:7450 */     if (ctx->f_c) {
        ctx->pc = 0x7459;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7452;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7452:
    /* INC E */
    /* 0e:7452 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0e:7453 */     ctx->bc++;
    /* LD C,$01 */
    /* 0e:7454 */     ctx->c = 0x01;
    /* RLCA */
    /* 0e:7456 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:7457 */     /* NOP */
    /* INC BC */
    /* 0e:7458 */     ctx->bc++;
    ctx->pc = 0x7459;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7459:
    /* NOP */
    /* 0e:7459 */     /* NOP */
    /* NOP */
    /* 0e:745a */     /* NOP */
    /* NOP */
    /* 0e:745b */     /* NOP */
    /* NOP */
    /* 0e:745c */     /* NOP */
    /* NOP */
    /* 0e:745d */     /* NOP */
    /* NOP */
    /* 0e:745e */     /* NOP */
    /* NOP */
    /* 0e:745f */     /* NOP */
    /* NOP */
    /* 0e:7460 */     /* NOP */
    /* NOP */
    /* 0e:7461 */     /* NOP */
    /* NOP */
    /* 0e:7462 */     /* NOP */
    /* NOP */
    /* 0e:7463 */     /* NOP */
    /* NOP */
    /* 0e:7464 */     /* NOP */
    /* NOP */
    /* 0e:7465 */     /* NOP */
    ctx->pc = 0x7466;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7466:
    /* INC BC */
    /* 0e:7466 */     ctx->bc++;
    /* NOP */
    /* 0e:7467 */     /* NOP */
    /* INC C */
    /* 0e:7468 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0e:7469 */     ctx->bc++;
    /* LD DE,$230f */
    /* 0e:746a */     ctx->de = 0x230f;
    /* DEC E */
    /* 0e:746d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 0e:746e */     gb_daa(ctx);
    /* JR 39 */
    /* 0e:746f */     gb_tick(ctx, 12);
    ctx->pc = 0x7498; return;
loc_746b:
    /* RRCA */
    /* 0e:746b */     gb_rrca(ctx);
    /* INC HL */
    /* 0e:746c */     ctx->hl++;
    /* DEC E */
    /* 0e:746d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 0e:746e */     gb_daa(ctx);
    /* JR 39 */
    /* 0e:746f */     gb_tick(ctx, 12);
    ctx->pc = 0x7498; return;
loc_7498:
    /* STOP */
    /* 0e:7498 */     gb_stop(ctx);
    /* JR NC,11 */
    /* 0e:749a */     if (!ctx->f_c) {
        ctx->pc = 0x74a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x749c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_749c:
    /* LD SP,$330e */
    /* 0e:749c */     ctx->sp = 0x330e;
    /* INC C */
    /* 0e:749f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0e:74a0 */     /* NOP */
    /* NOP */
    /* 0e:74a1 */     /* NOP */
    /* RRCA */
    /* 0e:74a2 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:74a3 */     /* NOP */
    /* JR NC,15 */
    /* 0e:74a4 */     if (!ctx->f_c) {
        ctx->pc = 0x74b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_74a6:
    /* LD B,B */
    /* 0e:74a6 */     ctx->b = ctx->b;
    ctx->pc = 0x74a7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_74a7:
    /* INC A */
    /* 0e:74a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,B */
    /* 0e:74a8 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:74a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0e:74aa */     /* NOP */
    ctx->pc = 0x74ab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74ab:
    /* RET NZ */
    /* 0e:74ab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ac:
    /* NOP */
    /* 0e:74ac */     /* NOP */
    /* ADD A,B */
    /* 0e:74ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:74ae */     /* NOP */
    /* NOP */
    /* 0e:74af */     /* NOP */
    /* NOP */
    /* 0e:74b0 */     /* NOP */
    /* NOP */
    /* 0e:74b1 */     /* NOP */
    /* NOP */
    /* 0e:74b2 */     /* NOP */
    /* RLCA */
    /* 0e:74b3 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:74b4 */     /* NOP */
    ctx->pc = 0x74b5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_74b5:
    /* CCF */
    /* 0e:74b5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:74b6 */     /* NOP */
    /* RST $38 */
    /* 0e:74b7 */     gb_push16(ctx, 0x74b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b8:
    /* RRA */
    /* 0e:74b8 */     gb_rra(ctx);
    /* LDH ($FF00+$7f),A */
    /* 0e:74b9 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 0e:74bb */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$18),A */
    /* 0e:74bc */     gb_write8(ctx, 0xff18, ctx->a);
    /* ADD A,B */
    /* 0e:74be */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 0e:74bf */     ctx->h = ctx->b;
    /* INC SP */
    /* 0e:74c0 */     ctx->sp++;
    /* INC C */
    /* 0e:74c1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),$09 */
    /* 0e:74c2 */     gb_write8(ctx, ctx->hl, 0x09);
    /* INC (HL) */
    /* 0e:74c4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 0e:74c5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC (HL) */
    /* 0e:74c6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 0e:74c7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,14 */
    /* 0e:74c8 */     if (!ctx->f_c) {
        ctx->pc = 0x74d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74ca;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_74ca:
    /* JR C,6 */
    /* 0e:74ca */     if (ctx->f_c) {
        ctx->pc = 0x74d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74cc:
    /* JR 7 */
    /* 0e:74cc */     gb_tick(ctx, 12);
    ctx->pc = 0x74d5; return;
loc_74d2:
    /* LD C,$01 */
    /* 0e:74d2 */     ctx->c = 0x01;
    /* RLCA */
    /* 0e:74d4 */     gb_rlca(ctx);
    ctx->pc = 0x74d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d5:
    /* NOP */
    /* 0e:74d5 */     /* NOP */
    /* INC BC */
    /* 0e:74d6 */     ctx->bc++;
    /* NOP */
    /* 0e:74d7 */     /* NOP */
    ctx->pc = 0x74d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74d8:
    /* LD BC,$0000 */
    /* 0e:74d8 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0e:74db */     /* NOP */
    /* NOP */
    /* 0e:74dc */     /* NOP */
    /* NOP */
    /* 0e:74dd */     /* NOP */
    /* NOP */
    /* 0e:74de */     /* NOP */
    /* NOP */
    /* 0e:74df */     /* NOP */
    /* NOP */
    /* 0e:74e0 */     /* NOP */
    /* NOP */
    /* 0e:74e1 */     /* NOP */
    /* NOP */
    /* 0e:74e2 */     /* NOP */
    /* NOP */
    /* 0e:74e3 */     /* NOP */
    /* NOP */
    /* 0e:74e4 */     /* NOP */
    /* NOP */
    /* 0e:74e5 */     /* NOP */
    /* NOP */
    /* 0e:74e6 */     /* NOP */
    /* NOP */
    /* 0e:74e7 */     /* NOP */
    /* NOP */
    /* 0e:74e8 */     /* NOP */
    /* NOP */
    /* 0e:74e9 */     /* NOP */
    /* NOP */
    /* 0e:74ea */     /* NOP */
    /* NOP */
    /* 0e:74eb */     /* NOP */
    /* NOP */
    /* 0e:74ec */     /* NOP */
    /* NOP */
    /* 0e:74ed */     /* NOP */
    /* NOP */
    /* 0e:74ee */     /* NOP */
    /* NOP */
    /* 0e:74ef */     /* NOP */
    /* NOP */
    /* 0e:74f0 */     /* NOP */
    /* RET NZ */
    /* 0e:74f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_74f2:
    /* NOP */
    /* 0e:74f2 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0e:74f3 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 0e:74f5 */     gb_push16(ctx, 0x74f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74f6:
    /* ADD A,B */
    /* 0e:74f6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:74f7 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 0e:74f8 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 0e:74fa */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74fb:
    /* NOP */
    /* 0e:74fb */     /* NOP */
    /* CCF */
    /* 0e:74fc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0e:74fd */     /* NOP */
    /* INC BC */
    /* 0e:74fe */     ctx->bc++;
    /* NOP */
    /* 0e:74ff */     /* NOP */
    /* NOP */
    /* 0e:7500 */     /* NOP */
    /* NOP */
    /* 0e:7501 */     /* NOP */
    /* NOP */
    /* 0e:7502 */     /* NOP */
    /* NOP */
    /* 0e:7503 */     /* NOP */
    /* RRA */
    /* 0e:7504 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7505 */     /* NOP */
    /* LDH ($FF00+$1f),A */
    /* 0e:7506 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 0e:7508 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:7509 */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0e:750b */     /* NOP */
    /* NOP */
    /* 0e:750c */     /* NOP */
    /* NOP */
    /* 0e:750d */     /* NOP */
    /* NOP */
    /* 0e:750e */     /* NOP */
    /* RST $38 */
    /* 0e:750f */     gb_push16(ctx, 0x7510);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7510:
    /* NOP */
    /* 0e:7510 */     /* NOP */
    /* RST $38 */
    /* 0e:7511 */     gb_push16(ctx, 0x7512);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7512:
    /* RST $38 */
    /* 0e:7512 */     gb_push16(ctx, 0x7513);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7513:
    /* NOP */
    /* 0e:7513 */     /* NOP */
    /* RST $38 */
    /* 0e:7514 */     gb_push16(ctx, 0x7515);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7515:
    /* NOP */
    /* 0e:7515 */     /* NOP */
    /* NOP */
    /* 0e:7516 */     /* NOP */
    /* RST $38 */
    /* 0e:7517 */     gb_push16(ctx, 0x7518);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7518:
    /* NOP */
    /* 0e:7518 */     /* NOP */
    /* RST $38 */
    /* 0e:7519 */     gb_push16(ctx, 0x751a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_751a:
    /* NOP */
    /* 0e:751a */     /* NOP */
    /* NOP */
    /* 0e:751b */     /* NOP */
    /* NOP */
    /* 0e:751c */     /* NOP */
    /* NOP */
    /* 0e:751d */     /* NOP */
    /* NOP */
    /* 0e:751e */     /* NOP */
    /* NOP */
    /* 0e:751f */     /* NOP */
    /* RLCA */
    /* 0e:7520 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:7521 */     /* NOP */
    /* JR 7 */
    /* 0e:7522 */     gb_tick(ctx, 12);
    ctx->pc = 0x752b; return;
loc_752b:
    /* LD A,C */
    /* 0e:752b */     ctx->a = ctx->c;
    /* ADC A,A */
    /* 0e:752c */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:752d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 0e:752e */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:752f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 0e:7530 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:7531 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 0e:7532 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:7533 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,A */
    /* 0e:7534 */     ctx->d = ctx->a;
    /* CP B */
    /* 0e:7535 */     gb_cp8(ctx, ctx->b);
    /* LD E,E */
    /* 0e:7536 */     ctx->e = ctx->e;
    /* INC A */
    /* 0e:7537 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CPL */
    /* 0e:7538 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD E,A */
    /* 0e:7539 */     ctx->e = ctx->a;
    /* DEC DE */
    /* 0e:753a */     ctx->de--;
    /* RST $20 */
    /* 0e:753b */     gb_push16(ctx, 0x753c);
    ctx->pc = 0x20;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753c:
    /* RST $38 */
    /* 0e:753c */     gb_push16(ctx, 0x753d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753d:
    /* NOP */
    /* 0e:753d */     /* NOP */
    /* RST $38 */
    /* 0e:753e */     gb_push16(ctx, 0x753f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753f:
    /* NOP */
    /* 0e:753f */     /* NOP */
    /* NOP */
    /* 0e:7540 */     /* NOP */
    /* NOP */
    /* 0e:7541 */     /* NOP */
    /* NOP */
    /* 0e:7542 */     /* NOP */
    /* NOP */
    /* 0e:7543 */     /* NOP */
    /* NOP */
    /* 0e:7544 */     /* NOP */
    /* NOP */
    /* 0e:7545 */     /* NOP */
    /* NOP */
    /* 0e:7546 */     /* NOP */
    /* NOP */
    /* 0e:7547 */     /* NOP */
    /* NOP */
    /* 0e:7548 */     /* NOP */
    /* NOP */
    /* 0e:7549 */     /* NOP */
    /* NOP */
    /* 0e:754a */     /* NOP */
    /* NOP */
    /* 0e:754b */     /* NOP */
    /* JP $3c00 */
    /* 0e:754c */     gb_tick(ctx, 16);
    ctx->pc = 0x3c00; return;
}

/* Function at 0e:756f */
void func_0e_756f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x756f: goto loc_756f;
        case 0x7572: goto loc_7572;
        case 0x7574: goto loc_7574;
        case 0x7577: goto loc_7577;
        default: break;
    }

loc_756f:
    /* LD A,(HL) */
    /* 0e:756f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0e:7570 */     /* NOP */
    /* RST $38 */
    /* 0e:7571 */     gb_push16(ctx, 0x7572);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7572:
    /* NOP */
    /* 0e:7572 */     /* NOP */
    /* RST $38 */
    /* 0e:7573 */     gb_push16(ctx, 0x7574);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7574:
    /* LD A,(HL) */
    /* 0e:7574 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0e:7575 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:7576 */     gb_push16(ctx, 0x7577);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7577:
    /* NOP */
    /* 0e:7577 */     /* NOP */
    /* JP $0000 */
    /* 0e:7578 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 0e:758e */
void func_0e_758e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x758e: goto loc_758e;
        case 0x7592: goto loc_7592;
        case 0x75f4: goto loc_75f4;
        case 0x75f6: goto loc_75f6;
        case 0x75f7: goto loc_75f7;
        case 0x75f9: goto loc_75f9;
        case 0x7617: goto loc_7617;
        case 0x7619: goto loc_7619;
        case 0x7623: goto loc_7623;
        case 0x7625: goto loc_7625;
        case 0x7629: goto loc_7629;
        default: break;
    }

loc_758e:
    /* ADD A,B */
    /* 0e:758e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:758f */     /* NOP */
    /* LD H,B */
    /* 0e:7590 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0e:7591 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x7592;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7592:
    /* JR 96 */
    /* 0e:7592 */     gb_tick(ctx, 12);
    ctx->pc = 0x75f4; return;
loc_75f4:
    /* NOP */
    /* 0e:75f4 */     /* NOP */
    /* RST $38 */
    /* 0e:75f5 */     gb_push16(ctx, 0x75f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f6:
    /* RST $38 */
    /* 0e:75f6 */     gb_push16(ctx, 0x75f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f7:
    /* NOP */
    /* 0e:75f7 */     /* NOP */
    /* RST $38 */
    /* 0e:75f8 */     gb_push16(ctx, 0x75f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f9:
    /* NOP */
    /* 0e:75f9 */     /* NOP */
    /* NOP */
    /* 0e:75fa */     /* NOP */
    /* NOP */
    /* 0e:75fb */     /* NOP */
    /* NOP */
    /* 0e:75fc */     /* NOP */
    /* NOP */
    /* 0e:75fd */     /* NOP */
    /* NOP */
    /* 0e:75fe */     /* NOP */
    /* NOP */
    /* 0e:75ff */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:7600 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:7603 */     ctx->bc = 0x0103;
    /* LD H,E */
    /* 0e:7606 */     ctx->h = ctx->e;
    /* LD BC,$61f3 */
    /* 0e:7607 */     ctx->bc = 0x61f3;
    /* EI */
    /* 0e:760a */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 0e:760b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,A */
    /* 0e:760c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 0e:760d */     gb_add16(ctx, ctx->sp);
    /* CCF */
    /* 0e:760e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:760f */     gb_rrca(ctx);
    /* RRCA */
    /* 0e:7610 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7611 */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:7612 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:7613 */     ctx->bc++;
    /* LD A,A */
    /* 0e:7614 */     ctx->a = ctx->a;
    /* RRCA */
    /* 0e:7615 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0e:7616 */     gb_push16(ctx, 0x7617);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7617:
    /* LD A,A */
    /* 0e:7617 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:7618 */     gb_push16(ctx, 0x7619);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7619:
    /* LD A,B */
    /* 0e:7619 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 0e:761a */     ctx->a = ctx->a;
    /* RLCA */
    /* 0e:761b */     gb_rlca(ctx);
    /* LD A,A */
    /* 0e:761c */     ctx->a = ctx->a;
    /* DEC E */
    /* 0e:761d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 0e:761e */     gb_cp8(ctx, ctx->a);
    /* LD E,B */
    /* 0e:761f */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 0e:7620 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:7621 */     /* NOP */
    /* RET NZ */
    /* 0e:7622 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7623;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7623:
    /* ADD A,B */
    /* 0e:7623 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0e:7624 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7625;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7625:
    /* ADD A,B */
    /* 0e:7625 */     gb_add8(ctx, ctx->b);
    /* CALL Z,$de80 */
    /* 0e:7626 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7629);
        ctx->pc = 0xde80;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7629;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7629:
    /* ADC A,H */
    /* 0e:7629 */     gb_adc8(ctx, ctx->h);
    /* CP $9c */
    /* 0e:762a */     gb_cp8(ctx, 0x9c);
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x762c in bank 14 */
    return;
}

/* Function at 0e:75a5 */
void func_0e_75a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7592: goto loc_7592;
        case 0x75a5: goto loc_75a5;
        case 0x75f4: goto loc_75f4;
        case 0x75f6: goto loc_75f6;
        case 0x75f7: goto loc_75f7;
        case 0x75f9: goto loc_75f9;
        case 0x7617: goto loc_7617;
        case 0x7619: goto loc_7619;
        case 0x7623: goto loc_7623;
        case 0x7625: goto loc_7625;
        case 0x7629: goto loc_7629;
        default: break;
    }

loc_7592:
    /* JR 96 */
    /* 0e:7592 */     gb_tick(ctx, 12);
    ctx->pc = 0x75f4; return;
loc_75a5:
    /* RLCA */
    /* 0e:75a5 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:75a6 */     /* NOP */
    /* NOP */
    /* 0e:75a7 */     /* NOP */
    /* NOP */
    /* 0e:75a8 */     /* NOP */
    /* INC BC */
    /* 0e:75a9 */     ctx->bc++;
    /* NOP */
    /* 0e:75aa */     /* NOP */
    /* RRCA */
    /* 0e:75ab */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:75ac */     ctx->bc++;
    /* INC A */
    /* 0e:75ad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,$70 */
    /* 0e:75ae */     ctx->c = 0x70;
    /* JR -32 */
    /* 0e:75b0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7592; return;
loc_75f4:
    /* NOP */
    /* 0e:75f4 */     /* NOP */
    /* RST $38 */
    /* 0e:75f5 */     gb_push16(ctx, 0x75f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f6:
    /* RST $38 */
    /* 0e:75f6 */     gb_push16(ctx, 0x75f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f7:
    /* NOP */
    /* 0e:75f7 */     /* NOP */
    /* RST $38 */
    /* 0e:75f8 */     gb_push16(ctx, 0x75f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f9:
    /* NOP */
    /* 0e:75f9 */     /* NOP */
    /* NOP */
    /* 0e:75fa */     /* NOP */
    /* NOP */
    /* 0e:75fb */     /* NOP */
    /* NOP */
    /* 0e:75fc */     /* NOP */
    /* NOP */
    /* 0e:75fd */     /* NOP */
    /* NOP */
    /* 0e:75fe */     /* NOP */
    /* NOP */
    /* 0e:75ff */     /* NOP */
    /* LD BC,$0300 */
    /* 0e:7600 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0e:7603 */     ctx->bc = 0x0103;
    /* LD H,E */
    /* 0e:7606 */     ctx->h = ctx->e;
    /* LD BC,$61f3 */
    /* 0e:7607 */     ctx->bc = 0x61f3;
    /* EI */
    /* 0e:760a */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 0e:760b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,A */
    /* 0e:760c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 0e:760d */     gb_add16(ctx, ctx->sp);
    /* CCF */
    /* 0e:760e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 0e:760f */     gb_rrca(ctx);
    /* RRCA */
    /* 0e:7610 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7611 */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:7612 */     gb_rrca(ctx);
    /* INC BC */
    /* 0e:7613 */     ctx->bc++;
    /* LD A,A */
    /* 0e:7614 */     ctx->a = ctx->a;
    /* RRCA */
    /* 0e:7615 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0e:7616 */     gb_push16(ctx, 0x7617);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7617:
    /* LD A,A */
    /* 0e:7617 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0e:7618 */     gb_push16(ctx, 0x7619);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7619:
    /* LD A,B */
    /* 0e:7619 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 0e:761a */     ctx->a = ctx->a;
    /* RLCA */
    /* 0e:761b */     gb_rlca(ctx);
    /* LD A,A */
    /* 0e:761c */     ctx->a = ctx->a;
    /* DEC E */
    /* 0e:761d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 0e:761e */     gb_cp8(ctx, ctx->a);
    /* LD E,B */
    /* 0e:761f */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 0e:7620 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:7621 */     /* NOP */
    /* RET NZ */
    /* 0e:7622 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7623;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7623:
    /* ADD A,B */
    /* 0e:7623 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0e:7624 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7625;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7625:
    /* ADD A,B */
    /* 0e:7625 */     gb_add8(ctx, ctx->b);
    /* CALL Z,$de80 */
    /* 0e:7626 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7629);
        ctx->pc = 0xde80;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7629;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7629:
    /* ADC A,H */
    /* 0e:7629 */     gb_adc8(ctx, ctx->h);
    /* CP $9c */
    /* 0e:762a */     gb_cp8(ctx, 0x9c);
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x762c in bank 14 */
    return;
}

/* Function at 0e:76ad */
void func_0e_76ad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7683: goto loc_7683;
        case 0x76ad: goto loc_76ad;
        case 0x76b3: goto loc_76b3;
        case 0x76b5: goto loc_76b5;
        case 0x76bc: goto loc_76bc;
        case 0x76be: goto loc_76be;
        default: break;
    }

loc_7683:
    /* SUB (HL) */
    /* 0e:7683 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7684;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7684 in bank 14 */
    return;
loc_76ad:
    /* INC L */
    /* 0e:76ad */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SUB D */
    /* 0e:76ae */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 0e:76af */     ctx->l = ctx->l;
    /* SUB D */
    /* 0e:76b0 */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 0e:76b1 */     ctx->l = ctx->l;
    /* RST $10 */
    /* 0e:76b2 */     gb_push16(ctx, 0x76b3);
    ctx->pc = 0x10;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b3:
    /* LD L,H */
    /* 0e:76b3 */     ctx->l = ctx->h;
    /* RST $28 */
    /* 0e:76b4 */     gb_push16(ctx, 0x76b5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b5:
    /* LD A,L */
    /* 0e:76b5 */     ctx->a = ctx->l;
    /* CP E */
    /* 0e:76b6 */     gb_cp8(ctx, ctx->e);
    /* LD A,L */
    /* 0e:76b7 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 0e:76b8 */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 0e:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0e:76b9 */     ctx->hl--;
    /* JR C,-57 */
    /* 0e:76ba */     if (ctx->f_c) {
        ctx->pc = 0x7683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76bc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_76bc:
    /* NOP */
    /* 0e:76bc */     /* NOP */
    /* RST $38 */
    /* 0e:76bd */     gb_push16(ctx, 0x76be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76be:
    /* JP $003c */
    /* 0e:76be */     gb_tick(ctx, 16);
    ctx->pc = 0x003c; return;
}

/* Function at 0e:76f5 */
void func_0e_76f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76f5: goto loc_76f5;
        case 0x7700: goto loc_7700;
        case 0x7701: goto loc_7701;
        case 0x7703: goto loc_7703;
        case 0x7705: goto loc_7705;
        case 0x770f: goto loc_770f;
        case 0x7713: goto loc_7713;
        case 0x7715: goto loc_7715;
        case 0x7717: goto loc_7717;
        default: break;
    }

loc_76f5:
    /* LDH ($FF00+$04),A */
    /* 0e:76f5 */     gb_write8(ctx, 0xff04, ctx->a);
    /* LD HL,SP+4 */
    /* 0e:76f7 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+-62 */
    /* 0e:76f9 */     gb_ld_hl_sp_n(ctx, -62);
    /* INC A */
    /* 0e:76fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH (C),A */
    /* 0e:76fc */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* CALL C,$dee1 */
    /* 0e:76fd */     if (ctx->f_c) {
        gb_push16(ctx, 0x7700);
        ctx->pc = 0xdee1;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7700;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7700:
    /* RST $38 */
    /* 0e:7700 */     gb_push16(ctx, 0x7701);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7701:
    /* ADD A,C */
    /* 0e:7701 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:7702 */     gb_push16(ctx, 0x7703);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7703:
    /* LD A,(HL) */
    /* 0e:7703 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:7704 */     gb_push16(ctx, 0x7705);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7705:
    /* LD A,A */
    /* 0e:7705 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0e:7706 */     ctx->a = ctx->a;
    /* ADD A,A */
    /* 0e:7707 */     gb_add8(ctx, ctx->a);
    /* LD E,A */
    /* 0e:7708 */     ctx->e = ctx->a;
    /* XOR A */
    /* 0e:7709 */     gb_xor8(ctx, ctx->a);
    /* CP A */
    /* 0e:770a */     gb_cp8(ctx, ctx->a);
    /* LD E,A */
    /* 0e:770b */     ctx->e = ctx->a;
    /* LD A,A */
    /* 0e:770c */     ctx->a = ctx->a;
    /* CP C */
    /* 0e:770d */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 0e:770e */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770f:
    /* LD (HL),C */
    /* 0e:770f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* EI */
    /* 0e:7710 */     ctx->ime_pending = 1;
    /* LD (HL),L */
    /* 0e:7711 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* RST $38 */
    /* 0e:7712 */     gb_push16(ctx, 0x7713);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7713:
    /* ADD HL,BC */
    /* 0e:7713 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 0e:7714 */     gb_push16(ctx, 0x7715);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7715:
    /* SBC A,C */
    /* 0e:7715 */     gb_sbc8(ctx, ctx->c);
    /* RST $18 */
    /* 0e:7716 */     gb_push16(ctx, 0x7717);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7717:
    /* AND C */
    /* 0e:7717 */     gb_and8(ctx, ctx->c);
    /* JP $013d */
    /* 0e:7718 */     gb_tick(ctx, 16);
    ctx->pc = 0x013d; return;
}

/* Function at 0e:7905 */
void func_0e_7905(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78ca: goto loc_78ca;
        case 0x78e1: goto loc_78e1;
        case 0x78e3: goto loc_78e3;
        case 0x7905: goto loc_7905;
        case 0x7909: goto loc_7909;
        case 0x790b: goto loc_790b;
        case 0x7919: goto loc_7919;
        case 0x791b: goto loc_791b;
        case 0x7925: goto loc_7925;
        case 0x7942: goto loc_7942;
        case 0x794f: goto loc_794f;
        case 0x7951: goto loc_7951;
        case 0x7959: goto loc_7959;
        case 0x795e: goto loc_795e;
        case 0x7962: goto loc_7962;
        case 0x7963: goto loc_7963;
        case 0x7964: goto loc_7964;
        case 0x7965: goto loc_7965;
        case 0x7967: goto loc_7967;
        case 0x7968: goto loc_7968;
        case 0x796b: goto loc_796b;
        case 0x798c: goto loc_798c;
        case 0x798d: goto loc_798d;
        case 0x7997: goto loc_7997;
        case 0x79a1: goto loc_79a1;
        case 0x79a3: goto loc_79a3;
        case 0x79a4: goto loc_79a4;
        default: break;
    }

loc_78ca:
    /* RRA */
    /* 0e:78ca */     gb_rra(ctx);
    /* LD C,$1f */
    /* 0e:78cb */     ctx->c = 0x1f;
    /* LD BC,$0f17 */
    /* 0e:78cd */     ctx->bc = 0x0f17;
    /* RLA */
    /* 0e:78d0 */     gb_rla(ctx);
    /* LD C,$13 */
    /* 0e:78d1 */     ctx->c = 0x13;
    /* DEC C */
    /* 0e:78d3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 0e:78d4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 0e:78d5 */     ctx->bc++;
    /* INC B */
    /* 0e:78d6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0e:78d7 */     ctx->bc++;
    /* INC BC */
    /* 0e:78d8 */     ctx->bc++;
    /* NOP */
    /* 0e:78d9 */     /* NOP */
    /* NOP */
    /* 0e:78da */     /* NOP */
    /* NOP */
    /* 0e:78db */     /* NOP */
    /* NOP */
    /* 0e:78dc */     /* NOP */
    /* NOP */
    /* 0e:78dd */     /* NOP */
    /* NOP */
    /* 0e:78de */     /* NOP */
    /* NOP */
    /* 0e:78df */     /* NOP */
    /* RST $38 */
    /* 0e:78e0 */     gb_push16(ctx, 0x78e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e1:
    /* DEC E */
    /* 0e:78e1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $38 */
    /* 0e:78e2 */     gb_push16(ctx, 0x78e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e3:
    /* LD A,$f3 */
    /* 0e:78e3 */     ctx->a = 0xf3;
    /* CCF */
    /* 0e:78e5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x78e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x78e6 in bank 14 */
    return;
loc_7905:
    /* RRA */
    /* 0e:7905 */     gb_rra(ctx);
    /* LD C,A */
    /* 0e:7906 */     ctx->c = ctx->a;
    /* JR C,95 */
    /* 0e:7907 */     if (ctx->f_c) {
        ctx->pc = 0x7968;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7909;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7909:
    /* JR NC,-65 */
    /* 0e:7909 */     if (!ctx->f_c) {
        ctx->pc = 0x78ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x790b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_790b:
    /* LD H,B */
    /* 0e:790b */     ctx->h = ctx->b;
    /* CP (HL) */
    /* 0e:790c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 0e:790d */     ctx->h = ctx->c;
    /* CP L */
    /* 0e:790e */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 0e:790f */     ctx->h = ctx->e;
    /* CP L */
    /* 0e:7910 */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 0e:7911 */     ctx->h = ctx->e;
    /* CP (HL) */
    /* 0e:7912 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 0e:7913 */     ctx->h = ctx->c;
    /* CP A */
    /* 0e:7914 */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:7915 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 0e:7916 */     ctx->e = ctx->a;
    /* JR NC,79 */
    /* 0e:7917 */     if (!ctx->f_c) {
        ctx->pc = 0x7968;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7919;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7919:
    /* JR C,39 */
    /* 0e:7919 */     if (ctx->f_c) {
        ctx->pc = 0x7942;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x791b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_791b:
    /* RRA */
    /* 0e:791b */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:791c */     gb_tick(ctx, 12);
    ctx->pc = 0x7925; return;
loc_7925:
    /* INC BC */
    /* 0e:7925 */     ctx->bc++;
    /* INC DE */
    /* 0e:7926 */     ctx->de++;
    /* RRCA */
    /* 0e:7927 */     gb_rrca(ctx);
    /* DAA */
    /* 0e:7928 */     gb_daa(ctx);
    /* INC E */
    /* 0e:7929 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:792a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 0e:792b */     gb_tick(ctx, 12);
    ctx->pc = 0x798c; return;
loc_7942:
    /* INC BC */
    /* 0e:7942 */     ctx->bc++;
    /* LD (BC),A */
    /* 0e:7943 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 0e:7944 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC A */
    /* 0e:7945 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CCF */
    /* 0e:7946 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$283f */
    /* 0e:7947 */     ctx->hl = 0x283f;
    /* CCF */
    /* 0e:794a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,$7b */
    /* 0e:794b */     ctx->h = 0x7b;
    /* LD B,(HL) */
    /* 0e:794d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0e:794e */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_794f:
    /* OR B */
    /* 0e:794f */     gb_or8(ctx, ctx->b);
    /* RST $08 */
    /* 0e:7950 */     gb_push16(ctx, 0x7951);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7951:
    /* OR B */
    /* 0e:7951 */     gb_or8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:7952 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 0e:7953 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 0e:7954 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,$3f */
    /* 0e:7955 */     ctx->h = 0x3f;
    /* JR Z,62 */
    /* 0e:7957 */     if (ctx->f_z) {
        ctx->pc = 0x7997;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7959;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7959:
    /* LD HL,$3d3e */
    /* 0e:7959 */     ctx->hl = 0x3d3e;
    /* INC BC */
    /* 0e:795c */     ctx->bc++;
    /* LD (BC),A */
    /* 0e:795d */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x795e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_795e:
    /* LD BC,$7f01 */
    /* 0e:795e */     ctx->bc = 0x7f01;
    /* JR C,-1 */
    /* 0e:7961 */     if (ctx->f_c) {
        ctx->pc = 0x7962;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7963;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7963; /* fallthrough */
loc_7962:
    /* RST $38 */
    /* 0e:7962 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7963:
    /* LD A,H */
    /* 0e:7963 */     ctx->a = ctx->h;
    ctx->pc = 0x7964;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7964:
    /* RST $38 */
    /* 0e:7964 */     gb_push16(ctx, 0x7965);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7965:
    /* LD H,H */
    /* 0e:7965 */     ctx->h = ctx->h;
    /* RST $38 */
    /* 0e:7966 */     gb_push16(ctx, 0x7967);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7967:
    /* LD H,H */
    /* 0e:7967 */     ctx->h = ctx->h;
    ctx->pc = 0x7968;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7968:
    /* LD A,A */
    /* 0e:7968 */     ctx->a = ctx->a;
    /* JR C,57 */
    /* 0e:7969 */     if (ctx->f_c) {
        ctx->pc = 0x79a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x796b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_796b:
    /* LD B,$17 */
    /* 0e:796b */     ctx->b = 0x17;
    /* LD C,$17 */
    /* 0e:796d */     ctx->c = 0x17;
    /* LD C,$09 */
    /* 0e:796f */     ctx->c = 0x09;
    /* LD B,$07 */
    /* 0e:7971 */     ctx->b = 0x07;
    /* NOP */
    /* 0e:7973 */     /* NOP */
    /* NOP */
    /* 0e:7974 */     /* NOP */
    /* NOP */
    /* 0e:7975 */     /* NOP */
    /* NOP */
    /* 0e:7976 */     /* NOP */
    /* NOP */
    /* 0e:7977 */     /* NOP */
    /* NOP */
    /* 0e:7978 */     /* NOP */
    /* NOP */
    /* 0e:7979 */     /* NOP */
    /* NOP */
    /* 0e:797a */     /* NOP */
    /* NOP */
    /* 0e:797b */     /* NOP */
    /* NOP */
    /* 0e:797c */     /* NOP */
    /* NOP */
    /* 0e:797d */     /* NOP */
    /* NOP */
    /* 0e:797e */     /* NOP */
    /* NOP */
    /* 0e:797f */     /* NOP */
    /* DEC B */
    /* 0e:7980 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:7981 */     ctx->bc++;
    /* DEC B */
    /* 0e:7982 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:7983 */     ctx->bc++;
    /* RLCA */
    /* 0e:7984 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:7985 */     /* NOP */
    /* RRCA */
    /* 0e:7986 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7987 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:7988 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:7989 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:798a */     gb_rra(ctx);
    /* ADD HL,BC */
    /* 0e:798b */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x798c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_798c:
    /* RRA */
    /* 0e:798c */     gb_rra(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 0e:798d */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 0e:798e */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:798f */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:7990 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:7991 */     /* NOP */
    /* DEC BC */
    /* 0e:7992 */     ctx->bc--;
    /* RLCA */
    /* 0e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 0e:7994 */     ctx->bc--;
    /* RLCA */
    /* 0e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 0e:7997 */     ctx->bc++;
    /* INC BC */
    /* 0e:7998 */     ctx->bc++;
    /* NOP */
    /* 0e:7999 */     /* NOP */
    /* NOP */
    /* 0e:799a */     /* NOP */
    /* NOP */
    /* 0e:799b */     /* NOP */
    /* NOP */
    /* 0e:799c */     /* NOP */
    /* NOP */
    /* 0e:799d */     /* NOP */
    /* NOP */
    /* 0e:799e */     /* NOP */
    /* NOP */
    /* 0e:799f */     /* NOP */
    /* RST $38 */
    /* 0e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 0e:79a1 */     /* NOP */
    /* RST $38 */
    /* 0e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 0e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 0e:791e */
void func_0e_791e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x791e: goto loc_791e;
        case 0x7925: goto loc_7925;
        case 0x798c: goto loc_798c;
        case 0x798d: goto loc_798d;
        case 0x7997: goto loc_7997;
        case 0x79a1: goto loc_79a1;
        case 0x79a3: goto loc_79a3;
        case 0x79a4: goto loc_79a4;
        default: break;
    }

loc_791e:
    /* RLCA */
    /* 0e:791e */     gb_rlca(ctx);
    /* NOP */
    /* 0e:791f */     /* NOP */
    /* NOP */
    /* 0e:7920 */     /* NOP */
    /* NOP */
    /* 0e:7921 */     /* NOP */
    /* INC BC */
    /* 0e:7922 */     ctx->bc++;
    /* NOP */
    /* 0e:7923 */     /* NOP */
    /* INC C */
    /* 0e:7924 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7925;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7925:
    /* INC BC */
    /* 0e:7925 */     ctx->bc++;
    /* INC DE */
    /* 0e:7926 */     ctx->de++;
    /* RRCA */
    /* 0e:7927 */     gb_rrca(ctx);
    /* DAA */
    /* 0e:7928 */     gb_daa(ctx);
    /* INC E */
    /* 0e:7929 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 0e:792a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 0e:792b */     gb_tick(ctx, 12);
    ctx->pc = 0x798c; return;
loc_798c:
    /* RRA */
    /* 0e:798c */     gb_rra(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 0e:798d */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 0e:798e */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:798f */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:7990 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:7991 */     /* NOP */
    /* DEC BC */
    /* 0e:7992 */     ctx->bc--;
    /* RLCA */
    /* 0e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 0e:7994 */     ctx->bc--;
    /* RLCA */
    /* 0e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 0e:7997 */     ctx->bc++;
    /* INC BC */
    /* 0e:7998 */     ctx->bc++;
    /* NOP */
    /* 0e:7999 */     /* NOP */
    /* NOP */
    /* 0e:799a */     /* NOP */
    /* NOP */
    /* 0e:799b */     /* NOP */
    /* NOP */
    /* 0e:799c */     /* NOP */
    /* NOP */
    /* 0e:799d */     /* NOP */
    /* NOP */
    /* 0e:799e */     /* NOP */
    /* NOP */
    /* 0e:799f */     /* NOP */
    /* RST $38 */
    /* 0e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 0e:79a1 */     /* NOP */
    /* RST $38 */
    /* 0e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 0e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 0e:792d */
void func_0e_792d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x792d: goto loc_792d;
        case 0x792f: goto loc_792f;
        case 0x7935: goto loc_7935;
        case 0x795e: goto loc_795e;
        case 0x7962: goto loc_7962;
        case 0x7963: goto loc_7963;
        case 0x7964: goto loc_7964;
        case 0x7965: goto loc_7965;
        case 0x7967: goto loc_7967;
        case 0x7968: goto loc_7968;
        case 0x796b: goto loc_796b;
        case 0x798c: goto loc_798c;
        case 0x798d: goto loc_798d;
        case 0x7997: goto loc_7997;
        case 0x79a1: goto loc_79a1;
        case 0x79a3: goto loc_79a3;
        case 0x79a4: goto loc_79a4;
        default: break;
    }

loc_792d:
    /* JR NC,94 */
    /* 0e:792d */     if (!ctx->f_c) {
        ctx->pc = 0x798d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x792f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_792f:
    /* LD SP,$315e */
    /* 0e:792f */     ctx->sp = 0x315e;
    /* LD E,A */
    /* 0e:7932 */     ctx->e = ctx->a;
    /* JR NC,47 */
    /* 0e:7933 */     if (!ctx->f_c) {
        ctx->pc = 0x7964;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7935;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7935:
    /* JR 39 */
    /* 0e:7935 */     gb_tick(ctx, 12);
    ctx->pc = 0x795e; return;
loc_795e:
    /* LD BC,$7f01 */
    /* 0e:795e */     ctx->bc = 0x7f01;
    /* JR C,-1 */
    /* 0e:7961 */     if (ctx->f_c) {
        ctx->pc = 0x7962;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7963;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7963; /* fallthrough */
loc_7962:
    /* RST $38 */
    /* 0e:7962 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7963:
    /* LD A,H */
    /* 0e:7963 */     ctx->a = ctx->h;
    ctx->pc = 0x7964;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7964:
    /* RST $38 */
    /* 0e:7964 */     gb_push16(ctx, 0x7965);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7965:
    /* LD H,H */
    /* 0e:7965 */     ctx->h = ctx->h;
    /* RST $38 */
    /* 0e:7966 */     gb_push16(ctx, 0x7967);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7967:
    /* LD H,H */
    /* 0e:7967 */     ctx->h = ctx->h;
    ctx->pc = 0x7968;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7968:
    /* LD A,A */
    /* 0e:7968 */     ctx->a = ctx->a;
    /* JR C,57 */
    /* 0e:7969 */     if (ctx->f_c) {
        ctx->pc = 0x79a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x796b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_796b:
    /* LD B,$17 */
    /* 0e:796b */     ctx->b = 0x17;
    /* LD C,$17 */
    /* 0e:796d */     ctx->c = 0x17;
    /* LD C,$09 */
    /* 0e:796f */     ctx->c = 0x09;
    /* LD B,$07 */
    /* 0e:7971 */     ctx->b = 0x07;
    /* NOP */
    /* 0e:7973 */     /* NOP */
    /* NOP */
    /* 0e:7974 */     /* NOP */
    /* NOP */
    /* 0e:7975 */     /* NOP */
    /* NOP */
    /* 0e:7976 */     /* NOP */
    /* NOP */
    /* 0e:7977 */     /* NOP */
    /* NOP */
    /* 0e:7978 */     /* NOP */
    /* NOP */
    /* 0e:7979 */     /* NOP */
    /* NOP */
    /* 0e:797a */     /* NOP */
    /* NOP */
    /* 0e:797b */     /* NOP */
    /* NOP */
    /* 0e:797c */     /* NOP */
    /* NOP */
    /* 0e:797d */     /* NOP */
    /* NOP */
    /* 0e:797e */     /* NOP */
    /* NOP */
    /* 0e:797f */     /* NOP */
    /* DEC B */
    /* 0e:7980 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:7981 */     ctx->bc++;
    /* DEC B */
    /* 0e:7982 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0e:7983 */     ctx->bc++;
    /* RLCA */
    /* 0e:7984 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:7985 */     /* NOP */
    /* RRCA */
    /* 0e:7986 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7987 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:7988 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:7989 */     gb_rrca(ctx);
    /* RRA */
    /* 0e:798a */     gb_rra(ctx);
    /* ADD HL,BC */
    /* 0e:798b */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x798c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_798c:
    /* RRA */
    /* 0e:798c */     gb_rra(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 0e:798d */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 0e:798e */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:798f */     gb_rlca(ctx);
    /* RRCA */
    /* 0e:7990 */     gb_rrca(ctx);
    /* NOP */
    /* 0e:7991 */     /* NOP */
    /* DEC BC */
    /* 0e:7992 */     ctx->bc--;
    /* RLCA */
    /* 0e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 0e:7994 */     ctx->bc--;
    /* RLCA */
    /* 0e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 0e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 0e:7997 */     ctx->bc++;
    /* INC BC */
    /* 0e:7998 */     ctx->bc++;
    /* NOP */
    /* 0e:7999 */     /* NOP */
    /* NOP */
    /* 0e:799a */     /* NOP */
    /* NOP */
    /* 0e:799b */     /* NOP */
    /* NOP */
    /* 0e:799c */     /* NOP */
    /* NOP */
    /* 0e:799d */     /* NOP */
    /* NOP */
    /* 0e:799e */     /* NOP */
    /* NOP */
    /* 0e:799f */     /* NOP */
    /* RST $38 */
    /* 0e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 0e:79a1 */     /* NOP */
    /* RST $38 */
    /* 0e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 0e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 0e:79c3 */
void func_0e_79c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79c3: goto loc_79c3;
        case 0x79e5: goto loc_79e5;
        case 0x79ea: goto loc_79ea;
        case 0x79eb: goto loc_79eb;
        case 0x7a05: goto loc_7a05;
        case 0x7a24: goto loc_7a24;
        case 0x7a2d: goto loc_7a2d;
        case 0x7a2f: goto loc_7a2f;
        case 0x7a30: goto loc_7a30;
        case 0x7a34: goto loc_7a34;
        case 0x7a35: goto loc_7a35;
        case 0x7a36: goto loc_7a36;
        default: break;
    }

loc_79c3:
    /* RLCA */
    /* 0e:79c3 */     gb_rlca(ctx);
    /* INC HL */
    /* 0e:79c4 */     ctx->hl++;
    /* RRA */
    /* 0e:79c5 */     gb_rra(ctx);
    /* LD C,A */
    /* 0e:79c6 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:79c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,A */
    /* 0e:79c8 */     ctx->e = ctx->a;
    /* INC SP */
    /* 0e:79c9 */     ctx->sp++;
    /* SUB E */
    /* 0e:79ca */     gb_sub8(ctx, ctx->e);
    /* LD L,L */
    /* 0e:79cb */     ctx->l = ctx->l;
    /* CP A */
    /* 0e:79cc */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:79cd */     ctx->h = ctx->b;
    /* CP A */
    /* 0e:79ce */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:79cf */     ctx->h = ctx->b;
    /* CP A */
    /* 0e:79d0 */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 0e:79d1 */     ctx->h = ctx->b;
    /* CP A */
    /* 0e:79d2 */     gb_cp8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0e:79d3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,A */
    /* 0e:79d4 */     gb_sbc8(ctx, ctx->a);
    /* LD A,B */
    /* 0e:79d5 */     ctx->a = ctx->b;
    /* LD E,A */
    /* 0e:79d6 */     ctx->e = ctx->a;
    /* INC A */
    /* 0e:79d7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,A */
    /* 0e:79d8 */     ctx->c = ctx->a;
    /* LD A,$23 */
    /* 0e:79d9 */     ctx->a = 0x23;
    /* RRA */
    /* 0e:79db */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:79dc */     gb_tick(ctx, 12);
    ctx->pc = 0x79e5; return;
loc_79e5:
    /* RRA */
    /* 0e:79e5 */     gb_rra(ctx);
    /* LD C,A */
    /* 0e:79e6 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:79e7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,A */
    /* 0e:79e8 */     ctx->e = ctx->a;
    /* CCF */
    /* 0e:79e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x79ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79ea:
    /* SBC A,A */
    /* 0e:79ea */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x79eb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79eb:
    /* LD A,A */
    /* 0e:79eb */     ctx->a = ctx->a;
    /* CP A */
    /* 0e:79ec */     gb_cp8(ctx, ctx->a);
    /* LD A,C */
    /* 0e:79ed */     ctx->a = ctx->c;
    /* CP L */
    /* 0e:79ee */     gb_cp8(ctx, ctx->l);
    /* LD A,D */
    /* 0e:79ef */     ctx->a = ctx->d;
    /* CP A */
    /* 0e:79f0 */     gb_cp8(ctx, ctx->a);
    /* LD A,B */
    /* 0e:79f1 */     ctx->a = ctx->b;
    /* CP A */
    /* 0e:79f2 */     gb_cp8(ctx, ctx->a);
    /* LD A,H */
    /* 0e:79f3 */     ctx->a = ctx->h;
    /* SBC A,A */
    /* 0e:79f4 */     gb_sbc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0e:79f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 0e:79f6 */     ctx->e = ctx->a;
    /* CCF */
    /* 0e:79f7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,A */
    /* 0e:79f8 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:79f9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC HL */
    /* 0e:79fa */     ctx->hl++;
    /* RRA */
    /* 0e:79fb */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:79fc */     gb_tick(ctx, 12);
    ctx->pc = 0x7a05; return;
loc_7a05:
    /* NOP */
    /* 0e:7a05 */     /* NOP */
    /* RLCA */
    /* 0e:7a06 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 0e:7a07 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 0e:7a08 */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:7a09 */     ctx->bc++;
    /* RLCA */
    /* 0e:7a0a */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:7a0b */     ctx->bc++;
    /* CPL */
    /* 0e:7a0c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLCA */
    /* 0e:7a0d */     gb_rlca(ctx);
    /* LD A,A */
    /* 0e:7a0e */     ctx->a = ctx->a;
    /* DAA */
    /* 0e:7a0f */     gb_daa(ctx);
    /* LD A,(HL) */
    /* 0e:7a10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DAA */
    /* 0e:7a11 */     gb_daa(ctx);
    /* LD L,$07 */
    /* 0e:7a12 */     ctx->l = 0x07;
    /* LD C,$07 */
    /* 0e:7a14 */     ctx->c = 0x07;
    /* RRCA */
    /* 0e:7a16 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7a17 */     gb_rlca(ctx);
    /* CPL */
    /* 0e:7a18 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLCA */
    /* 0e:7a19 */     gb_rlca(ctx);
    /* LD A,(HL) */
    /* 0e:7a1a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 0e:7a1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,H */
    /* 0e:7a1c */     ctx->a = ctx->h;
    /* CCF */
    /* 0e:7a1d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,H */
    /* 0e:7a1e */     ctx->a = ctx->h;
    /* CCF */
    /* 0e:7a1f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:7a20 */     gb_stop(ctx);
    /* JR C,16 */
    /* 0e:7a22 */     if (ctx->f_c) {
        ctx->pc = 0x7a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7a24;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_7a24:
    /* ADD HL,SP */
    /* 0e:7a24 */     gb_add16(ctx, ctx->sp);
    /* STOP */
    /* 0e:7a25 */     gb_stop(ctx);
    /* LD DE,$0193 */
    /* 0e:7a27 */     ctx->de = 0x0193;
    /* ADD A,A */
    /* 0e:7a2a */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 0e:7a2b */     ctx->bc++;
    /* RST $00 */
    /* 0e:7a2c */     gb_push16(ctx, 0x7a2d);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a2d:
    /* ADD A,E */
    /* 0e:7a2d */     gb_add8(ctx, ctx->e);
    /* RST $28 */
    /* 0e:7a2e */     gb_push16(ctx, 0x7a2f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a2f:
    /* RST $00 */
    /* 0e:7a2f */     gb_push16(ctx, 0x7a30);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a30:
    goto loc_7a30; /* fallthrough */
loc_7a34:
    /* RST $38 */
    /* 0e:7a34 */     gb_push16(ctx, 0x7a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a35:
    /* RST $38 */
    /* 0e:7a35 */     gb_push16(ctx, 0x7a36);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a36:
    goto loc_7a36; /* fallthrough */
}

/* Function at 0e:79de */
void func_0e_79de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79de: goto loc_79de;
        case 0x79eb: goto loc_79eb;
        case 0x7a05: goto loc_7a05;
        case 0x7a24: goto loc_7a24;
        case 0x7a2d: goto loc_7a2d;
        case 0x7a2f: goto loc_7a2f;
        case 0x7a30: goto loc_7a30;
        case 0x7a34: goto loc_7a34;
        case 0x7a35: goto loc_7a35;
        case 0x7a36: goto loc_7a36;
        default: break;
    }

loc_79de:
    /* RLCA */
    /* 0e:79de */     gb_rlca(ctx);
    /* NOP */
    /* 0e:79df */     /* NOP */
    /* RLCA */
    /* 0e:79e0 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:79e1 */     /* NOP */
    /* JR 7 */
    /* 0e:79e2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79eb; return;
loc_79eb:
    /* LD A,A */
    /* 0e:79eb */     ctx->a = ctx->a;
    /* CP A */
    /* 0e:79ec */     gb_cp8(ctx, ctx->a);
    /* LD A,C */
    /* 0e:79ed */     ctx->a = ctx->c;
    /* CP L */
    /* 0e:79ee */     gb_cp8(ctx, ctx->l);
    /* LD A,D */
    /* 0e:79ef */     ctx->a = ctx->d;
    /* CP A */
    /* 0e:79f0 */     gb_cp8(ctx, ctx->a);
    /* LD A,B */
    /* 0e:79f1 */     ctx->a = ctx->b;
    /* CP A */
    /* 0e:79f2 */     gb_cp8(ctx, ctx->a);
    /* LD A,H */
    /* 0e:79f3 */     ctx->a = ctx->h;
    /* SBC A,A */
    /* 0e:79f4 */     gb_sbc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 0e:79f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 0e:79f6 */     ctx->e = ctx->a;
    /* CCF */
    /* 0e:79f7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,A */
    /* 0e:79f8 */     ctx->c = ctx->a;
    /* CCF */
    /* 0e:79f9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC HL */
    /* 0e:79fa */     ctx->hl++;
    /* RRA */
    /* 0e:79fb */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:79fc */     gb_tick(ctx, 12);
    ctx->pc = 0x7a05; return;
loc_7a05:
    /* NOP */
    /* 0e:7a05 */     /* NOP */
    /* RLCA */
    /* 0e:7a06 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 0e:7a07 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 0e:7a08 */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:7a09 */     ctx->bc++;
    /* RLCA */
    /* 0e:7a0a */     gb_rlca(ctx);
    /* INC BC */
    /* 0e:7a0b */     ctx->bc++;
    /* CPL */
    /* 0e:7a0c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLCA */
    /* 0e:7a0d */     gb_rlca(ctx);
    /* LD A,A */
    /* 0e:7a0e */     ctx->a = ctx->a;
    /* DAA */
    /* 0e:7a0f */     gb_daa(ctx);
    /* LD A,(HL) */
    /* 0e:7a10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DAA */
    /* 0e:7a11 */     gb_daa(ctx);
    /* LD L,$07 */
    /* 0e:7a12 */     ctx->l = 0x07;
    /* LD C,$07 */
    /* 0e:7a14 */     ctx->c = 0x07;
    /* RRCA */
    /* 0e:7a16 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7a17 */     gb_rlca(ctx);
    /* CPL */
    /* 0e:7a18 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLCA */
    /* 0e:7a19 */     gb_rlca(ctx);
    /* LD A,(HL) */
    /* 0e:7a1a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 0e:7a1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,H */
    /* 0e:7a1c */     ctx->a = ctx->h;
    /* CCF */
    /* 0e:7a1d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,H */
    /* 0e:7a1e */     ctx->a = ctx->h;
    /* CCF */
    /* 0e:7a1f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0e:7a20 */     gb_stop(ctx);
    /* JR C,16 */
    /* 0e:7a22 */     if (ctx->f_c) {
        ctx->pc = 0x7a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7a24;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_7a24:
    /* ADD HL,SP */
    /* 0e:7a24 */     gb_add16(ctx, ctx->sp);
    /* STOP */
    /* 0e:7a25 */     gb_stop(ctx);
    /* LD DE,$0193 */
    /* 0e:7a27 */     ctx->de = 0x0193;
    /* ADD A,A */
    /* 0e:7a2a */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 0e:7a2b */     ctx->bc++;
    /* RST $00 */
    /* 0e:7a2c */     gb_push16(ctx, 0x7a2d);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a2d:
    /* ADD A,E */
    /* 0e:7a2d */     gb_add8(ctx, ctx->e);
    /* RST $28 */
    /* 0e:7a2e */     gb_push16(ctx, 0x7a2f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a2f:
    /* RST $00 */
    /* 0e:7a2f */     gb_push16(ctx, 0x7a30);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a30:
    goto loc_7a30; /* fallthrough */
loc_7a34:
    /* RST $38 */
    /* 0e:7a34 */     gb_push16(ctx, 0x7a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a35:
    /* RST $38 */
    /* 0e:7a35 */     gb_push16(ctx, 0x7a36);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a36:
    goto loc_7a36; /* fallthrough */
}

/* Function at 0e:7c1b */
void func_0e_7c1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c1b: goto loc_7c1b;
        case 0x7c29: goto loc_7c29;
        case 0x7c2a: goto loc_7c2a;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c2c: goto loc_7c2c;
        default: break;
    }

loc_7c1b:
    /* LD H,E */
    /* 0e:7c1b */     ctx->h = ctx->e;
    /* LDH A,(C) */
    /* 0e:7c1c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,C */
    /* 0e:7c1d */     ctx->b = ctx->c;
    /* POP HL */
    /* 0e:7c1e */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 0e:7c1f */     /* NOP */
    /* INC BC */
    /* 0e:7c20 */     ctx->bc++;
    /* NOP */
    /* 0e:7c21 */     /* NOP */
    /* INC B */
    /* 0e:7c22 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0e:7c23 */     ctx->bc++;
    /* DEC BC */
    /* 0e:7c24 */     ctx->bc--;
    /* INC B */
    /* 0e:7c25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 0e:7c26 */     gb_rra(ctx);
    /* NOP */
    /* 0e:7c27 */     /* NOP */
    /* RST $38 */
    /* 0e:7c28 */     gb_push16(ctx, 0x7c29);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c29:
    /* JR -1 */
    /* 0e:7c29 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c2a; return;
loc_7c2a:
    /* RST $38 */
    /* 0e:7c2a */     gb_push16(ctx, 0x7c2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c2b:
    /* RET NC */
    /* 0e:7c2b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7c2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c2c:
    /* RRA */
    /* 0e:7c2c */     gb_rra(ctx);
    /* OR $0f */
    /* 0e:7c2d */     gb_or8(ctx, 0x0f);
    /* LDH A,(C) */
    /* 0e:7c2f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RRA */
    /* 0e:7c30 */     gb_rra(ctx);
    ctx->pc = 0x7c31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7c31 in bank 14 */
    return;
}

/* Function at 0e:7c54 */
void func_0e_7c54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c54: goto loc_7c54;
        case 0x7ca8: goto loc_7ca8;
        default: break;
    }

loc_7c54:
    /* AND $59 */
    /* 0e:7c54 */     gb_and8(ctx, 0x59);
    /* LD B,L */
    /* 0e:7c56 */     ctx->b = ctx->l;
    /* CP B */
    /* 0e:7c57 */     gb_cp8(ctx, ctx->b);
    /* LD C,B */
    /* 0e:7c58 */     ctx->c = ctx->b;
    /* OR B */
    /* 0e:7c59 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0e:7c5a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0e:7c5b */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 0e:7c5c */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0e:7c5d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0e:7c5e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0e:7c5f */     /* NOP */
    /* RLCA */
    /* 0e:7c60 */     gb_rlca(ctx);
    /* NOP */
    /* 0e:7c61 */     /* NOP */
    /* RRCA */
    /* 0e:7c62 */     gb_rrca(ctx);
    /* RLCA */
    /* 0e:7c63 */     gb_rlca(ctx);
    /* RRA */
    /* 0e:7c64 */     gb_rra(ctx);
    /* RRCA */
    /* 0e:7c65 */     gb_rrca(ctx);
    /* CCF */
    /* 0e:7c66 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0e:7c67 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ca8; return;
loc_7ca8:
    /* NOP */
    /* 0e:7ca8 */     /* NOP */
    /* NOP */
    /* 0e:7ca9 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0e:7caa */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x7cac;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7cac in bank 14 */
    return;
}

/* Function at 0e:7ce0 */
void func_0e_7ce0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ce0: goto loc_7ce0;
        case 0x7cec: goto loc_7cec;
        case 0x7cf2: goto loc_7cf2;
        case 0x7cf3: goto loc_7cf3;
        case 0x7cf4: goto loc_7cf4;
        case 0x7cf5: goto loc_7cf5;
        case 0x7cf6: goto loc_7cf6;
        case 0x7cf7: goto loc_7cf7;
        case 0x7d01: goto loc_7d01;
        case 0x7d02: goto loc_7d02;
        default: break;
    }

loc_7ce0:
    /* LD HL,SP+7 */
    /* 0e:7ce0 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD A,B */
    /* 0e:7ce2 */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 0e:7ce3 */     gb_add8(ctx, ctx->a);
    /* ADD HL,SP */
    /* 0e:7ce4 */     gb_add16(ctx, ctx->sp);
    /* ADD A,$01 */
    /* 0e:7ce5 */     gb_add8(ctx, 0x01);
    /* CP $07 */
    /* 0e:7ce7 */     gb_cp8(ctx, 0x07);
    /* LD HL,SP+0 */
    /* 0e:7ce9 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 0e:7ceb */     gb_push16(ctx, 0x7cec);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cec:
    /* ADD A,B */
    /* 0e:7cec */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:7ced */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0e:7cee */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0e:7cef */     ctx->a = ctx->a;
    /* NOP */
    /* 0e:7cf0 */     /* NOP */
    /* RST $38 */
    /* 0e:7cf1 */     gb_push16(ctx, 0x7cf2);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf2:
    /* NOP */
    /* 0e:7cf2 */     /* NOP */
    ctx->pc = 0x7cf3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7cf3:
    /* RST $38 */
    /* 0e:7cf3 */     gb_push16(ctx, 0x7cf4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf4:
    /* JR -1 */
    /* 0e:7cf4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cf5; return;
loc_7cf5:
    /* RST $38 */
    /* 0e:7cf5 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf6:
    /* RST $20 */
    /* 0e:7cf6 */     gb_push16(ctx, 0x7cf7);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf7:
    /* RRA */
    /* 0e:7cf7 */     gb_rra(ctx);
    /* JR 7 */
    /* 0e:7cf8 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d01; return;
loc_7d01:
    /* RST $38 */
    /* 0e:7d01 */     gb_push16(ctx, 0x7d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d02:
    /* JR -17 */
    /* 0e:7d02 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cf3; return;
}

/* Function at 0ec0 */
void func_0ec0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ec0: goto loc_0ec0;
        case 0x0ec3: goto loc_0ec3;
        case 0x1016: goto loc_1016;
        case 0x1018: goto loc_1018;
        case 0x101b: goto loc_101b;
        case 0x101e: goto loc_101e;
        case 0x1020: goto loc_1020;
        case 0x1021: goto loc_1021;
        case 0x1022: goto loc_1022;
        case 0x1027: goto loc_1027;
        default: break;
    }

loc_0ec0:
    /* STOP */
    /* 0ec0 */     gb_stop(ctx);
    /* OR C */
    /* 0ec2 */     gb_or8(ctx, ctx->c);
    ctx->pc = 0xec3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0ec3:
    /* LD L,B */
    /* 0ec3 */     ctx->l = ctx->b;
    /* JP $1016 */
    /* 0ec4 */     gb_tick(ctx, 16);
    ctx->pc = 0x1016; return;
loc_1016:
    /* LD A,$0f */
    /* 1016 */     ctx->a = 0x0f;
    ctx->pc = 0x1018;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1018:
    /* CALL $0807 */
    /* 1018 */     gb_push16(ctx, 0x101b);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101b:
    /* CALL $2318 */
    /* 101b */     gb_push16(ctx, 0x101e);
    ctx->pc = 0x2318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101e:
    /* LDH A,($FF00+$fe) */
    /* 101e */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1020;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1020:
    /* AND A */
    /* 1020 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1021:
    /* RET Z */
    /* 1021 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1022;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1022:
    /* LD A,$24 */
    /* 1022 */     ctx->a = 0x24;
    /* CALL $0807 */
    /* 1024 */     gb_push16(ctx, 0x1027);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1027:
    /* JP $7405 */
    /* 1027 */     gb_tick(ctx, 16);
    ctx->pc = 0x7405; return;
}

/* Function at 0ecc */
void func_0ecc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ecc: goto loc_0ecc;
        case 0x1016: goto loc_1016;
        case 0x1018: goto loc_1018;
        case 0x101b: goto loc_101b;
        case 0x101e: goto loc_101e;
        case 0x1020: goto loc_1020;
        case 0x1021: goto loc_1021;
        case 0x1022: goto loc_1022;
        case 0x1027: goto loc_1027;
        default: break;
    }

loc_0ecc:
    /* STOP */
    /* 0ecc */     gb_stop(ctx);
    /* LD C,L */
    /* 0ece */     ctx->c = ctx->l;
    /* LD D,(HL) */
    /* 0ecf */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JP $1016 */
    /* 0ed0 */     gb_tick(ctx, 16);
    ctx->pc = 0x1016; return;
loc_1016:
    /* LD A,$0f */
    /* 1016 */     ctx->a = 0x0f;
    ctx->pc = 0x1018;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1018:
    /* CALL $0807 */
    /* 1018 */     gb_push16(ctx, 0x101b);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101b:
    /* CALL $2318 */
    /* 101b */     gb_push16(ctx, 0x101e);
    ctx->pc = 0x2318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101e:
    /* LDH A,($FF00+$fe) */
    /* 101e */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1020;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1020:
    /* AND A */
    /* 1020 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1021:
    /* RET Z */
    /* 1021 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1022;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1022:
    /* LD A,$24 */
    /* 1022 */     ctx->a = 0x24;
    /* CALL $0807 */
    /* 1024 */     gb_push16(ctx, 0x1027);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1027:
    /* JP $7405 */
    /* 1027 */     gb_tick(ctx, 16);
    ctx->pc = 0x7405; return;
}

/* Function at 0ed4 */
void func_0ed4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ed4: goto loc_0ed4;
        default: break;
    }

loc_0ed4:
    /* LD BC,$07cd */
    /* 0ed4 */     ctx->bc = 0x07cd;
    /* LD ($00c3),SP */
    /* 0ed7 */     gb_write16(ctx, 0x00c3, ctx->sp);
    /* LD B,B */
    /* 0eda */     ctx->b = ctx->b;
    /* JP $6ee0 */
    /* 0edb */     gb_tick(ctx, 16);
    ctx->pc = 0x6ee0; return;
}

/* Function at 0ed6 */
void func_0ed6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ed6: goto loc_0ed6;
        default: break;
    }

loc_0ed6:
    /* RLCA */
    /* 0ed6 */     gb_rlca(ctx);
    /* LD ($00c3),SP */
    /* 0ed7 */     gb_write16(ctx, 0x00c3, ctx->sp);
    /* LD B,B */
    /* 0eda */     ctx->b = ctx->b;
    /* JP $6ee0 */
    /* 0edb */     gb_tick(ctx, 16);
    ctx->pc = 0x6ee0; return;
}

/* Function at 0ede */
void func_0ede(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ede: goto loc_0ede;
        case 0x0ee3: goto loc_0ee3;
        default: break;
    }

loc_0ede:
    /* LD A,$17 */
    /* 0ede */     ctx->a = 0x17;
    /* CALL $0807 */
    /* 0ee0 */     gb_push16(ctx, 0xee3);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0ee3:
    /* CALL $4ab1 */
    /* 0ee3 */     gb_push16(ctx, 0xee6);
    ctx->pc = 0x4ab1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0xee6 in bank 0 */
    return;
}

/* Function at 0edf */
void func_0edf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0edf: goto loc_0edf;
        case 0x0ee3: goto loc_0ee3;
        default: break;
    }

loc_0edf:
    /* RLA */
    /* 0edf */     gb_rla(ctx);
    /* CALL $0807 */
    /* 0ee0 */     gb_push16(ctx, 0xee3);
    ctx->pc = 0x807;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_0ee3:
    /* CALL $4ab1 */
    /* 0ee3 */     gb_push16(ctx, 0xee6);
    ctx->pc = 0x4ab1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0xee6 in bank 0 */
    return;
}

/* Function at 0ee1 */
void func_0ee1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ee1: goto loc_0ee1;
        case 0x1016: goto loc_1016;
        case 0x1018: goto loc_1018;
        case 0x101b: goto loc_101b;
        case 0x101e: goto loc_101e;
        case 0x1020: goto loc_1020;
        case 0x1021: goto loc_1021;
        case 0x1022: goto loc_1022;
        case 0x1027: goto loc_1027;
        default: break;
    }

loc_0ee1:
    /* RLCA */
    /* 0ee1 */     gb_rlca(ctx);
    /* LD ($b1cd),SP */
    /* 0ee2 */     gb_write16(ctx, 0xb1cd, ctx->sp);
    /* LD C,D */
    /* 0ee5 */     ctx->c = ctx->d;
    /* JP $1016 */
    /* 0ee6 */     gb_tick(ctx, 16);
    ctx->pc = 0x1016; return;
loc_1016:
    /* LD A,$0f */
    /* 1016 */     ctx->a = 0x0f;
    ctx->pc = 0x1018;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1018:
    /* CALL $0807 */
    /* 1018 */     gb_push16(ctx, 0x101b);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101b:
    /* CALL $2318 */
    /* 101b */     gb_push16(ctx, 0x101e);
    ctx->pc = 0x2318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_101e:
    /* LDH A,($FF00+$fe) */
    /* 101e */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1020;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1020:
    /* AND A */
    /* 1020 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1021;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1021:
    /* RET Z */
    /* 1021 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1022;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1022:
    /* LD A,$24 */
    /* 1022 */     ctx->a = 0x24;
    /* CALL $0807 */
    /* 1024 */     gb_push16(ctx, 0x1027);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1027:
    /* JP $7405 */
    /* 1027 */     gb_tick(ctx, 16);
    ctx->pc = 0x7405; return;
}

/* Function at 0ee9 */
void func_0ee9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ee9: goto loc_0ee9;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ee9:
    /* LD A,$03 */
    /* 0ee9 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 0eeb */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$17 */
    /* 0eee */     ctx->a = 0x17;
    ctx->pc = 0xef0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 0eea */
void func_0eea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0eea: goto loc_0eea;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0eea:
    /* INC BC */
    /* 0eea */     ctx->bc++;
    /* LD ($2100),A */
    /* 0eeb */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$17 */
    /* 0eee */     ctx->a = 0x17;
    ctx->pc = 0xef0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 0ef6 */
void func_0ef6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0ef6: goto loc_0ef6;
        case 0x0eff: goto loc_0eff;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0ef6:
    /* RLCA */
    /* 0ef6 */     gb_rlca(ctx);
    /* LD ($033e),SP */
    /* 0ef7 */     gb_write16(ctx, 0x033e, ctx->sp);
    /* LD ($2100),A */
    /* 0efa */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$01 */
    /* 0efd */     ctx->a = 0x01;
    ctx->pc = 0xeff;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0eff:
    /* JR -17 */
    /* 0eff */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
}

/* Function at 0ef8 */
void func_0ef8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0ef8: goto loc_0ef8;
        case 0x0eff: goto loc_0eff;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0ef8:
    /* LD A,$03 */
    /* 0ef8 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 0efa */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$01 */
    /* 0efd */     ctx->a = 0x01;
    ctx->pc = 0xeff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0eff:
    /* JR -17 */
    /* 0eff */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
}

/* Function at 0ef9 */
void func_0ef9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0ef9: goto loc_0ef9;
        case 0x0eff: goto loc_0eff;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0ef9:
    /* INC BC */
    /* 0ef9 */     ctx->bc++;
    /* LD ($2100),A */
    /* 0efa */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$01 */
    /* 0efd */     ctx->a = 0x01;
    ctx->pc = 0xeff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0eff:
    /* JR -17 */
    /* 0eff */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
}

/* Function at 0f01 */
void func_0f01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0f01: goto loc_0f01;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0f01:
    /* LD A,$03 */
    /* 0f01 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 0f03 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$02 */
    /* 0f06 */     ctx->a = 0x02;
    /* JR -26 */
    /* 0f08 */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
}

/* Function at 0f02 */
void func_0f02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x0ef0: goto loc_0ef0;
        case 0x0ef4: goto loc_0ef4;
        case 0x0f02: goto loc_0f02;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_0ef0:
    /* PUSH AF */
    /* 0ef0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3984 */
    /* 0ef1 */     gb_push16(ctx, 0xef4);
    ctx->pc = 0x3984;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0ef4:
    /* POP AF */
    /* 0ef4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 0ef5 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
loc_0f02:
    /* INC BC */
    /* 0f02 */     ctx->bc++;
    /* LD ($2100),A */
    /* 0f03 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,$02 */
    /* 0f06 */     ctx->a = 0x02;
    /* JR -26 */
    /* 0f08 */     gb_tick(ctx, 12);
    ctx->pc = 0x0ef0; return;
}

/* Function at 0f14 */
void func_0f14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0f14: goto loc_0f14;
        case 0x0f15: goto loc_0f15;
        case 0x0f16: goto loc_0f16;
        case 0x0f18: goto loc_0f18;
        case 0x0f1e: goto loc_0f1e;
        case 0x0f21: goto loc_0f21;
        case 0x0f26: goto loc_0f26;
        default: break;
    }

loc_0f14:
    /* SUB A */
    /* 0f14 */     gb_sub8(ctx, ctx->a);
    ctx->pc = 0xf15;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0f15:
    /* LD C,A */
    /* 0f15 */     ctx->c = ctx->a;
    ctx->pc = 0xf16;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0f16:
    /* LD A,$14 */
    /* 0f16 */     ctx->a = 0x14;
    ctx->pc = 0xf18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0f18:
    /* LD ($2100),A */
    /* 0f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4c4b */
    /* 0f1b */     gb_push16(ctx, 0xf1e);
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0f1e:
    /* CALL $4abc */
    /* 0f1e */     gb_push16(ctx, 0xf21);
    ctx->pc = 0x4abc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0f21:
    /* LD A,$01 */
    /* 0f21 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 0f23 */     gb_push16(ctx, 0xf26);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0f26:
    /* JP $4374 */
    /* 0f26 */     gb_tick(ctx, 16);
    ctx->pc = 0x4374; return;
}

/* Function at 0f17 */
void func_0f17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0f17: goto loc_0f17;
        case 0x0f18: goto loc_0f18;
        case 0x0f1e: goto loc_0f1e;
        case 0x0f21: goto loc_0f21;
        case 0x0f26: goto loc_0f26;
        default: break;
    }

loc_0f17:
    /* INC D */
    /* 0f17 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xf18;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0f18:
    /* LD ($2100),A */
    /* 0f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4c4b */
    /* 0f1b */     gb_push16(ctx, 0xf1e);
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0f1e:
    /* CALL $4abc */
    /* 0f1e */     gb_push16(ctx, 0xf21);
    ctx->pc = 0x4abc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0f21:
    /* LD A,$01 */
    /* 0f21 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 0f23 */     gb_push16(ctx, 0xf26);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0f26:
    /* JP $4374 */
    /* 0f26 */     gb_tick(ctx, 16);
    ctx->pc = 0x4374; return;
}

/* Function at 0f20 */
void func_0f20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0f20: goto loc_0f20;
        case 0x0f21: goto loc_0f21;
        case 0x0f26: goto loc_0f26;
        default: break;
    }

loc_0f20:
    /* LD C,D */
    /* 0f20 */     ctx->c = ctx->d;
    ctx->pc = 0xf21;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0f21:
    /* LD A,$01 */
    /* 0f21 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 0f23 */     gb_push16(ctx, 0xf26);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0f26:
    /* JP $4374 */
    /* 0f26 */     gb_tick(ctx, 16);
    ctx->pc = 0x4374; return;
}

/* Function at 0f24 */
