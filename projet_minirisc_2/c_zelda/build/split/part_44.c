#include "prototypes.h"
#include "fast_wait.h"
void func_2b_65c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c3: goto loc_65c3;
        case 0x65c7: goto loc_65c7;
        case 0x65c9: goto loc_65c9;
        case 0x65d1: goto loc_65d1;
        case 0x65d2: goto loc_65d2;
        case 0x65d3: goto loc_65d3;
        case 0x65d4: goto loc_65d4;
        case 0x65d5: goto loc_65d5;
        case 0x65d6: goto loc_65d6;
        case 0x65dd: goto loc_65dd;
        case 0x65df: goto loc_65df;
        case 0x65e2: goto loc_65e2;
        case 0x65e7: goto loc_65e7;
        case 0x65e8: goto loc_65e8;
        case 0x65e9: goto loc_65e9;
        case 0x65ea: goto loc_65ea;
        case 0x65eb: goto loc_65eb;
        case 0x65ec: goto loc_65ec;
        case 0x65ed: goto loc_65ed;
        case 0x65ee: goto loc_65ee;
        case 0x65ef: goto loc_65ef;
        case 0x65f0: goto loc_65f0;
        case 0x65f2: goto loc_65f2;
        case 0x6602: goto loc_6602;
        case 0x6603: goto loc_6603;
        case 0x6604: goto loc_6604;
        case 0x6605: goto loc_6605;
        case 0x6609: goto loc_6609;
        case 0x660a: goto loc_660a;
        case 0x660b: goto loc_660b;
        case 0x660d: goto loc_660d;
        case 0x660f: goto loc_660f;
        default: break;
    }

loc_65c3:
    /* LDH ($FF00+$ff),A */
    /* 2b:65c3 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2b:65c5 */     /* NOP */
    /* RST $38 */
    /* 2b:65c6 */     gb_push16(ctx, 0x65c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c7:
    /* NOP */
    /* 2b:65c7 */     /* NOP */
    /* RST $38 */
    /* 2b:65c8 */     gb_push16(ctx, 0x65c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c9:
    /* NOP */
    /* 2b:65c9 */     /* NOP */
    /* CP $00 */
    /* 2b:65ca */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2b:65cc */     gb_cp8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 2b:65ce */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2b:65d0 */     gb_push16(ctx, 0x65d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d1:
    /* RST $38 */
    /* 2b:65d1 */     gb_push16(ctx, 0x65d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d2:
    /* RST $38 */
    /* 2b:65d2 */     gb_push16(ctx, 0x65d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d3:
    /* RST $38 */
    /* 2b:65d3 */     gb_push16(ctx, 0x65d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d4:
    /* RST $38 */
    /* 2b:65d4 */     gb_push16(ctx, 0x65d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d5:
    /* RST $38 */
    /* 2b:65d5 */     gb_push16(ctx, 0x65d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d6:
    /* LD A,A */
    /* 2b:65d6 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:65d7 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2b:65d8 */     ctx->a = ctx->a;
    /* CCF */
    /* 2b:65d9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2b:65da */     ctx->a = ctx->a;
    /* CCF */
    /* 2b:65db */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2b:65dc */     gb_push16(ctx, 0x65dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65dd:
    /* LD B,A */
    /* 2b:65dd */     ctx->b = ctx->a;
    /* RST $38 */
    /* 2b:65de */     gb_push16(ctx, 0x65df);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65df:
    /* LD B,B */
    /* 2b:65df */     ctx->b = ctx->b;
    /* NOP */
    /* 2b:65e0 */     /* NOP */
    /* RST $38 */
    /* 2b:65e1 */     gb_push16(ctx, 0x65e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e2:
    /* LDH ($FF00+$ff),A */
    /* 2b:65e2 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD HL,SP+-1 */
    /* 2b:65e4 */     gb_ld_hl_sp_n(ctx, -1);
    /* RST $18 */
    /* 2b:65e6 */     gb_push16(ctx, 0x65e7);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e7:
    /* RST $38 */
    /* 2b:65e7 */     gb_push16(ctx, 0x65e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e8:
    /* RST $38 */
    /* 2b:65e8 */     gb_push16(ctx, 0x65e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e9:
    /* RST $38 */
    /* 2b:65e9 */     gb_push16(ctx, 0x65ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ea:
    /* RST $38 */
    /* 2b:65ea */     gb_push16(ctx, 0x65eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65eb:
    /* RST $38 */
    /* 2b:65eb */     gb_push16(ctx, 0x65ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ec:
    /* RST $38 */
    /* 2b:65ec */     gb_push16(ctx, 0x65ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ed:
    /* RST $38 */
    /* 2b:65ed */     gb_push16(ctx, 0x65ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ee:
    /* RST $38 */
    /* 2b:65ee */     gb_push16(ctx, 0x65ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ef:
    /* RST $38 */
    /* 2b:65ef */     gb_push16(ctx, 0x65f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65f0:
    /* OR B */
    /* 2b:65f0 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:65f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65f2:
    /* SBC A,H */
    /* 2b:65f2 */     gb_sbc8(ctx, ctx->h);
    /* LDH ($FF00+$de),A */
    /* 2b:65f3 */     gb_write8(ctx, 0xffde, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 2b:65f5 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LDH ($FF00+$cf),A */
    /* 2b:65f7 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LDH A,($FF00+$c7) */
    /* 2b:65f9 */     ctx->a = gb_read8(ctx, 0xffc7);
    /* LD HL,SP+-25 */
    /* 2b:65fb */     gb_ld_hl_sp_n(ctx, -25);
    /* LD HL,SP+-31 */
    /* 2b:65fd */     gb_ld_hl_sp_n(ctx, -31);
    /* CP $ff */
    /* 2b:65ff */     gb_cp8(ctx, 0xff);
    /* RET NZ */
    /* 2b:6601 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6602;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6602:
    /* RST $28 */
    /* 2b:6602 */     gb_push16(ctx, 0x6603);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6603:
    /* RET NZ */
    /* 2b:6603 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6604;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6604:
    /* RST $30 */
    /* 2b:6604 */     gb_push16(ctx, 0x6605);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6605:
    /* LDH ($FF00+$f8),A */
    /* 2b:6605 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JR NC,-4 */
    /* 2b:6607 */     if (!ctx->f_c) {
        ctx->pc = 0x6605;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6609;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6609:
    /* JR -1 */
    /* 2b:6609 */     gb_tick(ctx, 12);
    ctx->pc = 0x660a; return;
loc_660a:
    /* RST $38 */
    /* 2b:660a */     gb_push16(ctx, 0x660b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660b:
    /* RLCA */
    /* 2b:660b */     gb_rlca(ctx);
    /* RST $38 */
    /* 2b:660c */     gb_push16(ctx, 0x660d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660d:
    /* NOP */
    /* 2b:660d */     /* NOP */
    /* RST $38 */
    /* 2b:660e */     gb_push16(ctx, 0x660f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660f:
    /* NOP */
    /* 2b:660f */     /* NOP */
    ctx->pc = 0x6610;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6610 in bank 43 */
    return;
}

/* Function at 2b:6860 */
void func_2b_6860(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6860: goto loc_6860;
        case 0x6864: goto loc_6864;
        case 0x6876: goto loc_6876;
        case 0x687b: goto loc_687b;
        case 0x689c: goto loc_689c;
        case 0x689d: goto loc_689d;
        case 0x68a9: goto loc_68a9;
        case 0x68ab: goto loc_68ab;
        default: break;
    }

loc_6860:
    /* LD B,B */
    /* 2b:6860 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:6861 */     ctx->b = ctx->b;
    /* JR C,56 */
    /* 2b:6862 */     if (ctx->f_c) {
        ctx->pc = 0x689c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6864;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6864:
    /* JR 16 */
    /* 2b:6864 */     gb_tick(ctx, 12);
    ctx->pc = 0x6876; return;
loc_6876:
    /* INC BC */
    /* 2b:6876 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2b:6877 */     ctx->bc = 0x0103;
    /* RST $08 */
    /* 2b:687a */     gb_push16(ctx, 0x687b);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_687b:
    /* LD BC,$02fe */
    /* 2b:687b */     ctx->bc = 0x02fe;
    ctx->pc = 0x687e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x687e in bank 43 */
    return;
loc_689c:
    /* RST $28 */
    /* 2b:689c */     gb_push16(ctx, 0x689d);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_689d:
    /* STOP */
    /* 2b:689d */     gb_stop(ctx);
    /* LD ($12ca),SP */
    /* 2b:689f */     gb_write16(ctx, 0x12ca, ctx->sp);
    /* LD H,E */
    /* 2b:68a2 */     ctx->h = ctx->e;
    /* ADD HL,BC */
    /* 2b:68a3 */     gb_add16(ctx, ctx->bc);
    /* DI */
    /* 2b:68a4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD BC,$01ff */
    /* 2b:68a5 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:68a8 */     gb_push16(ctx, 0x68a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a9:
    /* POP HL */
    /* 2b:68a9 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2b:68aa */     gb_push16(ctx, 0x68ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ab:
    /* LD BC,$13fd */
    /* 2b:68ab */     ctx->bc = 0x13fd;
    ctx->pc = 0x68ae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68ae in bank 43 */
    return;
}

/* Function at 2b:6991 */
void func_2b_6991(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6991: goto loc_6991;
        case 0x6995: goto loc_6995;
        case 0x6997: goto loc_6997;
        case 0x6998: goto loc_6998;
        case 0x6999: goto loc_6999;
        case 0x699b: goto loc_699b;
        case 0x699c: goto loc_699c;
        case 0x699d: goto loc_699d;
        case 0x699f: goto loc_699f;
        case 0x69a0: goto loc_69a0;
        case 0x69a1: goto loc_69a1;
        case 0x69a3: goto loc_69a3;
        case 0x69a5: goto loc_69a5;
        case 0x69a9: goto loc_69a9;
        case 0x69ad: goto loc_69ad;
        case 0x69c4: goto loc_69c4;
        case 0x69c7: goto loc_69c7;
        case 0x69dd: goto loc_69dd;
        case 0x6a25: goto loc_6a25;
        case 0x6a2b: goto loc_6a2b;
        case 0x6a2c: goto loc_6a2c;
        case 0x6a31: goto loc_6a31;
        case 0x6a32: goto loc_6a32;
        case 0x6aa4: goto loc_6aa4;
        case 0x6aa5: goto loc_6aa5;
        case 0x6aa9: goto loc_6aa9;
        case 0x6aad: goto loc_6aad;
        case 0x6abd: goto loc_6abd;
        default: break;
    }

loc_6991:
    /* CP $ff */
    /* 2b:6991 */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 2b:6993 */     /* NOP */
    /* RST $18 */
    /* 2b:6994 */     gb_push16(ctx, 0x6995);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6995:
    /* JR NZ,0 */
    /* 2b:6995 */     if (!ctx->f_z) {
        ctx->pc = 0x6997;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6997;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6997:
    /* RST $38 */
    /* 2b:6997 */     gb_push16(ctx, 0x6998);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6998:
    /* RST $38 */
    /* 2b:6998 */     gb_push16(ctx, 0x6999);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6999:
    /* NOP */
    /* 2b:6999 */     /* NOP */
    /* RST $38 */
    /* 2b:699a */     gb_push16(ctx, 0x699b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699b:
    /* RST $38 */
    /* 2b:699b */     gb_push16(ctx, 0x699c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699c:
    /* RST $38 */
    /* 2b:699c */     gb_push16(ctx, 0x699d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699d:
    /* NOP */
    /* 2b:699d */     /* NOP */
    /* RST $38 */
    /* 2b:699e */     gb_push16(ctx, 0x699f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699f:
    /* RST $38 */
    /* 2b:699f */     gb_push16(ctx, 0x69a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a0:
    /* RST $38 */
    /* 2b:69a0 */     gb_push16(ctx, 0x69a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a1:
    /* LD D,C */
    /* 2b:69a1 */     ctx->d = ctx->c;
    /* RST $38 */
    /* 2b:69a2 */     gb_push16(ctx, 0x69a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a3:
    /* LD D,C */
    /* 2b:69a3 */     ctx->d = ctx->c;
    /* RST $38 */
    /* 2b:69a4 */     gb_push16(ctx, 0x69a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a5:
    /* LD D,C */
    /* 2b:69a5 */     ctx->d = ctx->c;
    /* LD A,A */
    /* 2b:69a6 */     ctx->a = ctx->a;
    /* POP DE */
    /* 2b:69a7 */     ctx->de = gb_pop16(ctx);
    /* RST $38 */
    /* 2b:69a8 */     gb_push16(ctx, 0x69a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a9:
    /* LD DE,$91ff */
    /* 2b:69a9 */     ctx->de = 0x91ff;
    /* RST $38 */
    /* 2b:69ac */     gb_push16(ctx, 0x69ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ad:
    /* LD DE,$93fd */
    /* 2b:69ad */     ctx->de = 0x93fd;
    /* LD C,$08 */
    /* 2b:69b0 */     ctx->c = 0x08;
    /* JR 16 */
    /* 2b:69b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x69c4; return;
loc_69c4:
    /* CP $12 */
    /* 2b:69c4 */     gb_cp8(ctx, 0x12);
    /* RST $28 */
    /* 2b:69c6 */     gb_push16(ctx, 0x69c7);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c7:
    /* LD L,C */
    /* 2b:69c7 */     ctx->l = ctx->c;
    /* ADD A,A */
    /* 2b:69c8 */     gb_add8(ctx, ctx->a);
    /* ADD A,L */
    /* 2b:69c9 */     gb_add8(ctx, ctx->l);
    /* LD (HL-),A */
    /* 2b:69ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:69ca */     ctx->hl--;
    /* LD (HL-),A */
    /* 2b:69cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:69cb */     ctx->hl--;
    /* LD (DE),A */
    /* 2b:69cc */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 2b:69cd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 2b:69ce */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 2b:69cf */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$90) */
    /* 2b:69d0 */     ctx->a = gb_read8(ctx, 0xff90);
    /* LD A,B */
    /* 2b:69d2 */     ctx->a = ctx->b;
    /* LD L,B */
    /* 2b:69d3 */     ctx->l = ctx->b;
    /* LD E,H */
    /* 2b:69d4 */     ctx->e = ctx->h;
    /* LD D,H */
    /* 2b:69d5 */     ctx->d = ctx->h;
    /* SBC A,H */
    /* 2b:69d6 */     gb_sbc8(ctx, ctx->h);
    /* SUB H */
    /* 2b:69d7 */     gb_sub8(ctx, ctx->h);
    /* SBC A,H */
    /* 2b:69d8 */     gb_sbc8(ctx, ctx->h);
    /* SUB H */
    /* 2b:69d9 */     gb_sub8(ctx, ctx->h);
    /* CALL C,$dcd4 */
    /* 2b:69da */     if (ctx->f_c) {
        gb_push16(ctx, 0x69dd);
        ctx->pc = 0xdcd4;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x69dd;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_69dd:
    /* SUB H */
    /* 2b:69dd */     gb_sub8(ctx, ctx->h);
    /* SBC A,H */
    /* 2b:69de */     gb_sbc8(ctx, ctx->h);
    /* SUB H */
    /* 2b:69df */     gb_sub8(ctx, ctx->h);
    /* NOP */
    /* 2b:69e0 */     /* NOP */
    /* NOP */
    /* 2b:69e1 */     /* NOP */
    /* NOP */
    /* 2b:69e2 */     /* NOP */
    /* NOP */
    /* 2b:69e3 */     /* NOP */
    /* NOP */
    /* 2b:69e4 */     /* NOP */
    /* NOP */
    /* 2b:69e5 */     /* NOP */
    /* NOP */
    /* 2b:69e6 */     /* NOP */
    /* NOP */
    /* 2b:69e7 */     /* NOP */
    /* NOP */
    /* 2b:69e8 */     /* NOP */
    /* NOP */
    /* 2b:69e9 */     /* NOP */
    /* NOP */
    /* 2b:69ea */     /* NOP */
    /* NOP */
    /* 2b:69eb */     /* NOP */
    /* NOP */
    /* 2b:69ec */     /* NOP */
    /* NOP */
    /* 2b:69ed */     /* NOP */
    /* NOP */
    /* 2b:69ee */     /* NOP */
    /* NOP */
    /* 2b:69ef */     /* NOP */
    /* RRA */
    /* 2b:69f0 */     gb_rra(ctx);
    /* NOP */
    /* 2b:69f1 */     /* NOP */
    /* RLCA */
    /* 2b:69f2 */     gb_rlca(ctx);
    /* NOP */
    /* 2b:69f3 */     /* NOP */
    /* NOP */
    /* 2b:69f4 */     /* NOP */
    /* NOP */
    /* 2b:69f5 */     /* NOP */
    /* NOP */
    /* 2b:69f6 */     /* NOP */
    /* NOP */
    /* 2b:69f7 */     /* NOP */
    /* NOP */
    /* 2b:69f8 */     /* NOP */
    /* NOP */
    /* 2b:69f9 */     /* NOP */
    /* NOP */
    /* 2b:69fa */     /* NOP */
    /* NOP */
    /* 2b:69fb */     /* NOP */
    /* NOP */
    /* 2b:69fc */     /* NOP */
    /* NOP */
    /* 2b:69fd */     /* NOP */
    /* NOP */
    /* 2b:69fe */     /* NOP */
    /* NOP */
    /* 2b:69ff */     /* NOP */
    /* NOP */
    /* 2b:6a00 */     /* NOP */
    /* NOP */
    /* 2b:6a01 */     /* NOP */
    /* NOP */
    /* 2b:6a02 */     /* NOP */
    /* NOP */
    /* 2b:6a03 */     /* NOP */
    /* NOP */
    /* 2b:6a04 */     /* NOP */
    /* NOP */
    /* 2b:6a05 */     /* NOP */
    /* NOP */
    /* 2b:6a06 */     /* NOP */
    /* LD BC,$0100 */
    /* 2b:6a07 */     ctx->bc = 0x0100;
    /* LD BC,$61e2 */
    /* 2b:6a0a */     ctx->bc = 0x61e2;
    /* SBC A,D */
    /* 2b:6a0d */     gb_sbc8(ctx, ctx->d);
    /* ADD HL,SP */
    /* 2b:6a0e */     gb_add16(ctx, ctx->sp);
    /* LD B,(HL) */
    /* 2b:6a0f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2b:6a10 */     /* NOP */
    /* NOP */
    /* 2b:6a11 */     /* NOP */
    /* NOP */
    /* 2b:6a12 */     /* NOP */
    /* NOP */
    /* 2b:6a13 */     /* NOP */
    /* NOP */
    /* 2b:6a14 */     /* NOP */
    /* NOP */
    /* 2b:6a15 */     /* NOP */
    /* NOP */
    /* 2b:6a16 */     /* NOP */
    /* NOP */
    /* 2b:6a17 */     /* NOP */
    /* NOP */
    /* 2b:6a18 */     /* NOP */
    /* NOP */
    /* 2b:6a19 */     /* NOP */
    /* NOP */
    /* 2b:6a1a */     /* NOP */
    /* SBC A,(HL) */
    /* 2b:6a1b */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2b:6a1c */     /* NOP */
    /* CP H */
    /* 2b:6a1d */     gb_cp8(ctx, ctx->h);
    /* STOP */
    /* 2b:6a1e */     gb_stop(ctx);
    /* RLCA */
    /* 2b:6a20 */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:6a21 */     gb_rlca(ctx);
    /* CCF */
    /* 2b:6a22 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,127 */
    /* 2b:6a23 */     if (ctx->f_c) {
        ctx->pc = 0x6aa4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a25;
    gb_tick(ctx, 296);
    if (ctx->stopped) return;
loc_6a25:
    /* LD C,E */
    /* 2b:6a25 */     ctx->c = ctx->e;
    /* CP H */
    /* 2b:6a26 */     gb_cp8(ctx, ctx->h);
    /* ADD A,A */
    /* 2b:6a27 */     gb_add8(ctx, ctx->a);
    /* CP A */
    /* 2b:6a28 */     gb_cp8(ctx, ctx->a);
    /* ADD A,E */
    /* 2b:6a29 */     gb_add8(ctx, ctx->e);
    /* RST $18 */
    /* 2b:6a2a */     gb_push16(ctx, 0x6a2b);
    ctx->pc = 0x18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a2b:
    /* RET Z */
    /* 2b:6a2b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6a2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a2c:
    /* LD A,B */
    /* 2b:6a2c */     ctx->a = ctx->b;
    /* LD A,B */
    /* 2b:6a2d */     ctx->a = ctx->b;
    /* RLCA */
    /* 2b:6a2e */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:6a2f */     gb_rlca(ctx);
    /* RET NZ */
    /* 2b:6a30 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a31:
    /* RET NZ */
    /* 2b:6a31 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a32:
    /* LD HL,SP+56 */
    /* 2b:6a32 */     gb_ld_hl_sp_n(ctx, 56);
    ctx->pc = 0x6a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a34 in bank 43 */
    return;
loc_6aa4:
    /* RST $38 */
    /* 2b:6aa4 */     gb_push16(ctx, 0x6aa5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aa5:
    /* LD DE,$11ff */
    /* 2b:6aa5 */     ctx->de = 0x11ff;
    /* RST $38 */
    /* 2b:6aa8 */     gb_push16(ctx, 0x6aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aa9:
    /* LD BC,$0701 */
    /* 2b:6aa9 */     ctx->bc = 0x0701;
    /* RST $28 */
    /* 2b:6aac */     gb_push16(ctx, 0x6aad);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aad:
    /* LD BC,$ffff */
    /* 2b:6aad */     ctx->bc = 0xffff;
    /* ADD HL,BC */
    /* 2b:6ab0 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2b:6ab1 */     gb_add16(ctx, ctx->bc);
    /* LD C,$08 */
    /* 2b:6ab2 */     ctx->c = 0x08;
    /* LD ($6508),SP */
    /* 2b:6ab4 */     gb_write16(ctx, 0x6508, ctx->sp);
    /* LD H,L */
    /* 2b:6ab7 */     ctx->h = ctx->l;
    /* SBC A,(HL) */
    /* 2b:6ab8 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,(HL) */
    /* 2b:6ab9 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 2b:6aba */     gb_sbc8(ctx, ctx->a);
    /* SUB C */
    /* 2b:6abb */     gb_sub8(ctx, ctx->c);
    /* RST $38 */
    /* 2b:6abc */     gb_push16(ctx, 0x6abd);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6abd:
    /* LD H,D */
    /* 2b:6abd */     ctx->h = ctx->d;
    /* CP A */
    /* 2b:6abe */     gb_cp8(ctx, ctx->a);
    /* LD A,$12 */
    /* 2b:6abf */     ctx->a = 0x12;
    /* LD (DE),A */
    /* 2b:6ac1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD C,$02 */
    /* 2b:6ac2 */     ctx->c = 0x02;
    /* INC DE */
    /* 2b:6ac4 */     ctx->de++;
    /* LD (DE),A */
    /* 2b:6ac5 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x6ac6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6ac6 in bank 43 */
    return;
}

/* Function at 2b:6b70 */
void func_2b_6b70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b70: goto loc_6b70;
        case 0x6b7c: goto loc_6b7c;
        case 0x6b7d: goto loc_6b7d;
        default: break;
    }

loc_6b70:
    /* LD A,(BC) */
    /* 2b:6b70 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 2b:6b71 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 2b:6b72 */     gb_stop(ctx);
    /* INC D */
    /* 2b:6b74 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC DE */
    /* 2b:6b75 */     ctx->de--;
    /* LD HL,SP+22 */
    /* 2b:6b76 */     gb_ld_hl_sp_n(ctx, 22);
    /* LD A,A */
    /* 2b:6b78 */     ctx->a = ctx->a;
    /* STOP */
    /* 2b:6b79 */     gb_stop(ctx);
    /* JR -1 */
    /* 2b:6b7b */     gb_tick(ctx, 12);
    ctx->pc = 0x6b7c; return;
loc_6b7c:
    /* RST $38 */
    /* 2b:6b7c */     gb_push16(ctx, 0x6b7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b7d:
    /* STOP */
    /* 2b:6b7d */     gb_stop(ctx);
    /* RRCA */
    /* 2b:6b7f */     gb_rrca(ctx);
    /* LD (HL),B */
    /* 2b:6b80 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2b:6b81 */     /* NOP */
    /* LD C,$f1 */
    /* 2b:6b82 */     ctx->c = 0xf1;
    ctx->pc = 0x6b84;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b84 in bank 43 */
    return;
}

/* Function at 2b:6bc1 */
void func_2b_6bc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bc1: goto loc_6bc1;
        case 0x6bc5: goto loc_6bc5;
        case 0x6bc7: goto loc_6bc7;
        case 0x6bc8: goto loc_6bc8;
        case 0x6bcb: goto loc_6bcb;
        case 0x6bcc: goto loc_6bcc;
        default: break;
    }

loc_6bc1:
    /* INC B */
    /* 2b:6bc1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC A */
    /* 2b:6bc2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2b:6bc3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2b:6bc4 */     gb_push16(ctx, 0x6bc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc5:
    /* INC BC */
    /* 2b:6bc5 */     ctx->bc++;
    /* RST $38 */
    /* 2b:6bc6 */     gb_push16(ctx, 0x6bc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc7:
    /* RST $38 */
    /* 2b:6bc7 */     gb_push16(ctx, 0x6bc8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc8:
    /* OR D */
    /* 2b:6bc8 */     gb_or8(ctx, ctx->d);
    /* SUB D */
    /* 2b:6bc9 */     gb_sub8(ctx, ctx->d);
    /* RST $38 */
    /* 2b:6bca */     gb_push16(ctx, 0x6bcb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bcb:
    /* RST $38 */
    /* 2b:6bcb */     gb_push16(ctx, 0x6bcc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bcc:
    /* LD L,L */
    /* 2b:6bcc */     ctx->l = ctx->l;
    /* JP $ffff */
    /* 2b:6bcd */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2b:70b7 */
void func_2b_70b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70b7: goto loc_70b7;
        case 0x70b8: goto loc_70b8;
        case 0x70bb: goto loc_70bb;
        case 0x70bd: goto loc_70bd;
        case 0x70bf: goto loc_70bf;
        default: break;
    }

loc_70b7:
    /* RET NZ */
    /* 2b:70b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b8:
    /* CP A */
    /* 2b:70b8 */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2b:70b9 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:70ba */     gb_push16(ctx, 0x70bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70bb:
    /* LD B,B */
    /* 2b:70bb */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:70bc */     gb_push16(ctx, 0x70bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70bd:
    /* LD B,B */
    /* 2b:70bd */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:70be */     gb_push16(ctx, 0x70bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70bf:
    /* ADD A,B */
    /* 2b:70bf */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:70c0 */     /* NOP */
    /* ADD A,C */
    /* 2b:70c1 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2b:70c2 */     /* NOP */
    /* JP $b700 */
    /* 2b:70c3 */     gb_tick(ctx, 16);
    ctx->pc = 0xb700; return;
}

/* Function at 2b:70c7 */
void func_2b_70c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70c7: goto loc_70c7;
        default: break;
    }

loc_70c7:
    /* ADC A,L */
    /* 2b:70c7 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:70c8 */     /* NOP */
    /* SBC A,L */
    /* 2b:70c9 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:70ca */     /* NOP */
    /* OR E */
    /* 2b:70cb */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:70cc */     /* NOP */
    /* JP $8100 */
    /* 2b:70cd */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:711f */
void func_2b_711f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x711f: goto loc_711f;
        case 0x7143: goto loc_7143;
        case 0x7145: goto loc_7145;
        case 0x7147: goto loc_7147;
        case 0x7165: goto loc_7165;
        case 0x716a: goto loc_716a;
        case 0x7171: goto loc_7171;
        case 0x7187: goto loc_7187;
        case 0x71a9: goto loc_71a9;
        default: break;
    }

loc_711f:
    /* RRA */
    /* 2b:711f */     gb_rra(ctx);
    /* LD ($0808),SP */
    /* 2b:7120 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 2b:7123 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* INC D */
    /* 2b:7126 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:7127 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD H,D */
    /* 2b:7128 */     ctx->h = ctx->d;
    /* LD H,D */
    /* 2b:7129 */     ctx->h = ctx->d;
    /* LDH A,(C) */
    /* 2b:712a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADD A,D */
    /* 2b:712b */     gb_add8(ctx, ctx->d);
    /* LD A,D */
    /* 2b:712c */     ctx->a = ctx->d;
    /* ADD A,D */
    /* 2b:712d */     gb_add8(ctx, ctx->d);
    /* LD L,C */
    /* 2b:712e */     ctx->l = ctx->c;
    /* SUB C */
    /* 2b:712f */     gb_sub8(ctx, ctx->c);
    /* LD BC,$0101 */
    /* 2b:7130 */     ctx->bc = 0x0101;
    /* LD BC,$0606 */
    /* 2b:7133 */     ctx->bc = 0x0606;
    /* INC C */
    /* 2b:7136 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2b:7137 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC D */
    /* 2b:7138 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2b:7139 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 2b:713a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:713a */     ctx->hl++;
    /* LD (HL+),A */
    /* 2b:713b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:713b */     ctx->hl++;
    /* LD B,D */
    /* 2b:713c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2b:713d */     ctx->b = ctx->d;
    /* LD B,C */
    /* 2b:713e */     ctx->b = ctx->c;
    /* LD B,C */
    /* 2b:713f */     ctx->b = ctx->c;
    /* CPL */
    /* 2b:7140 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NZ,39 */
    /* 2b:7141 */     if (!ctx->f_z) {
        ctx->pc = 0x716a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7143;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_7143:
    /* JR NZ,32 */
    /* 2b:7143 */     if (!ctx->f_z) {
        ctx->pc = 0x7165;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7145;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7145:
    /* JR NZ,64 */
    /* 2b:7145 */     if (!ctx->f_z) {
        ctx->pc = 0x7187;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7147;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7147:
    /* LD B,B */
    /* 2b:7147 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:7148 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:7149 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714a */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714c */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714d */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714e */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:714f */     ctx->b = ctx->b;
    /* JP $0000 */
    /* 2b:7150 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
loc_7165:
    /* NOP */
    /* 2b:7165 */     /* NOP */
    /* NOP */
    /* 2b:7166 */     /* NOP */
    /* NOP */
    /* 2b:7167 */     /* NOP */
    /* NOP */
    /* 2b:7168 */     /* NOP */
    /* NOP */
    /* 2b:7169 */     /* NOP */
    ctx->pc = 0x716a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_716a:
    /* NOP */
    /* 2b:716a */     /* NOP */
    /* NOP */
    /* 2b:716b */     /* NOP */
    /* NOP */
    /* 2b:716c */     /* NOP */
    /* NOP */
    /* 2b:716d */     /* NOP */
    /* NOP */
    /* 2b:716e */     /* NOP */
    /* NOP */
    /* 2b:716f */     /* NOP */
    /* RST $38 */
    /* 2b:7170 */     gb_push16(ctx, 0x7171);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7171:
    /* NOP */
    /* 2b:7171 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2b:7172 */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2b:7174 */     /* NOP */
    /* NOP */
    /* 2b:7175 */     /* NOP */
    /* NOP */
    /* 2b:7176 */     /* NOP */
    /* NOP */
    /* 2b:7177 */     /* NOP */
    /* NOP */
    /* 2b:7178 */     /* NOP */
    /* NOP */
    /* 2b:7179 */     /* NOP */
    /* NOP */
    /* 2b:717a */     /* NOP */
    /* NOP */
    /* 2b:717b */     /* NOP */
    /* NOP */
    /* 2b:717c */     /* NOP */
    /* NOP */
    /* 2b:717d */     /* NOP */
    /* NOP */
    /* 2b:717e */     /* NOP */
    /* NOP */
    /* 2b:717f */     /* NOP */
    /* NOP */
    /* 2b:7180 */     /* NOP */
    /* NOP */
    /* 2b:7181 */     /* NOP */
    /* NOP */
    /* 2b:7182 */     /* NOP */
    /* NOP */
    /* 2b:7183 */     /* NOP */
    /* NOP */
    /* 2b:7184 */     /* NOP */
    /* NOP */
    /* 2b:7185 */     /* NOP */
    /* NOP */
    /* 2b:7186 */     /* NOP */
    ctx->pc = 0x7187;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7187:
    /* NOP */
    /* 2b:7187 */     /* NOP */
    /* NOP */
    /* 2b:7188 */     /* NOP */
    /* NOP */
    /* 2b:7189 */     /* NOP */
    /* LD BC,$0100 */
    /* 2b:718a */     ctx->bc = 0x0100;
    /* NOP */
    /* 2b:718d */     /* NOP */
    /* INC BC */
    /* 2b:718e */     ctx->bc++;
    /* NOP */
    /* 2b:718f */     /* NOP */
    /* ADC A,H */
    /* 2b:7190 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2b:7191 */     gb_adc8(ctx, ctx->h);
    /* SUB (HL) */
    /* 2b:7192 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,D */
    /* 2b:7193 */     gb_add8(ctx, ctx->d);
    /* ADC A,A */
    /* 2b:7194 */     gb_adc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2b:7195 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2b:7196 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2b:7197 */     gb_add8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 2b:7198 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 2b:7199 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2b:719a */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2b:719b */     gb_add8(ctx, ctx->b);
    /* ADD A,D */
    /* 2b:719c */     gb_add8(ctx, ctx->d);
    /* ADD A,B */
    /* 2b:719d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:719e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:719f */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:71a0 */     /* NOP */
    /* NOP */
    /* 2b:71a1 */     /* NOP */
    /* NOP */
    /* 2b:71a2 */     /* NOP */
    /* NOP */
    /* 2b:71a3 */     /* NOP */
    /* NOP */
    /* 2b:71a4 */     /* NOP */
    /* NOP */
    /* 2b:71a5 */     /* NOP */
    /* ADD A,B */
    /* 2b:71a6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:71a7 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:71a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71a9;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_71a9:
    /* ADD A,B */
    /* 2b:71a9 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$40),A */
    /* 2b:71aa */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$20) */
    /* 2b:71ac */     ctx->a = gb_read8(ctx, 0xff20);
    /* LD HL,SP+16 */
    /* 2b:71ae */     gb_ld_hl_sp_n(ctx, 16);
    /* DI */
    /* 2b:71b0 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL+),A */
    /* 2b:71b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2b:71b1 */     ctx->hl++;
    /* DI */
    /* 2b:71b2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD DE,$11f3 */
    /* 2b:71b3 */     ctx->de = 0x11f3;
    /* POP AF */
    /* 2b:71b6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD DE,$21f1 */
    /* 2b:71b7 */     ctx->de = 0x21f1;
    /* POP AF */
    /* 2b:71ba */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$21f1 */
    /* 2b:71bb */     ctx->hl = 0x21f1;
    ctx->pc = 0x71be;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x71be in bank 43 */
    return;
}

/* Function at 2b:71f4 */
void func_2b_71f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71f4: goto loc_71f4;
        case 0x7225: goto loc_7225;
        case 0x7229: goto loc_7229;
        case 0x7231: goto loc_7231;
        case 0x7232: goto loc_7232;
        case 0x7237: goto loc_7237;
        case 0x7238: goto loc_7238;
        case 0x7241: goto loc_7241;
        case 0x7249: goto loc_7249;
        case 0x724a: goto loc_724a;
        case 0x724f: goto loc_724f;
        case 0x7251: goto loc_7251;
        case 0x725d: goto loc_725d;
        case 0x725f: goto loc_725f;
        case 0x7269: goto loc_7269;
        case 0x726b: goto loc_726b;
        case 0x726d: goto loc_726d;
        case 0x726f: goto loc_726f;
        case 0x7277: goto loc_7277;
        case 0x7279: goto loc_7279;
        case 0x727b: goto loc_727b;
        case 0x727d: goto loc_727d;
        case 0x727f: goto loc_727f;
        case 0x7283: goto loc_7283;
        case 0x7285: goto loc_7285;
        case 0x7287: goto loc_7287;
        case 0x7289: goto loc_7289;
        case 0x728b: goto loc_728b;
        case 0x728d: goto loc_728d;
        case 0x728f: goto loc_728f;
        case 0x7291: goto loc_7291;
        case 0x7293: goto loc_7293;
        case 0x7295: goto loc_7295;
        case 0x7297: goto loc_7297;
        case 0x7299: goto loc_7299;
        case 0x729b: goto loc_729b;
        case 0x729d: goto loc_729d;
        case 0x72a0: goto loc_72a0;
        case 0x72a1: goto loc_72a1;
        case 0x72a3: goto loc_72a3;
        case 0x72a5: goto loc_72a5;
        case 0x72a7: goto loc_72a7;
        case 0x72a9: goto loc_72a9;
        case 0x72ac: goto loc_72ac;
        case 0x72ad: goto loc_72ad;
        case 0x72b1: goto loc_72b1;
        case 0x72b3: goto loc_72b3;
        case 0x72b4: goto loc_72b4;
        case 0x72b5: goto loc_72b5;
        case 0x72b7: goto loc_72b7;
        case 0x72b9: goto loc_72b9;
        case 0x72ba: goto loc_72ba;
        case 0x72bb: goto loc_72bb;
        case 0x72bc: goto loc_72bc;
        case 0x72bd: goto loc_72bd;
        case 0x72bf: goto loc_72bf;
        case 0x72c5: goto loc_72c5;
        case 0x72c7: goto loc_72c7;
        case 0x72c9: goto loc_72c9;
        case 0x72cb: goto loc_72cb;
        case 0x72cd: goto loc_72cd;
        case 0x72ce: goto loc_72ce;
        case 0x72cf: goto loc_72cf;
        case 0x72e7: goto loc_72e7;
        case 0x72eb: goto loc_72eb;
        case 0x72ed: goto loc_72ed;
        case 0x72ef: goto loc_72ef;
        case 0x72f1: goto loc_72f1;
        case 0x7305: goto loc_7305;
        case 0x732f: goto loc_732f;
        case 0x7342: goto loc_7342;
        case 0x7343: goto loc_7343;
        case 0x7344: goto loc_7344;
        case 0x7345: goto loc_7345;
        case 0x7347: goto loc_7347;
        case 0x7349: goto loc_7349;
        case 0x734b: goto loc_734b;
        case 0x734d: goto loc_734d;
        case 0x734f: goto loc_734f;
        case 0x7358: goto loc_7358;
        case 0x735a: goto loc_735a;
        case 0x7378: goto loc_7378;
        case 0x737a: goto loc_737a;
        case 0x737c: goto loc_737c;
        case 0x737e: goto loc_737e;
        case 0x7383: goto loc_7383;
        case 0x7385: goto loc_7385;
        case 0x7389: goto loc_7389;
        case 0x738d: goto loc_738d;
        default: break;
    }

loc_71f4:
    /* ADD A,B */
    /* 2b:71f4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:71f5 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2b:71f6 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2b:71f7 */     ctx->h = ctx->b;
    /* STOP */
    /* 2b:71f8 */     gb_stop(ctx);
    /* LD ($0608),SP */
    /* 2b:71fa */     gb_write16(ctx, 0x0608, ctx->sp);
    /* LD B,$01 */
    /* 2b:71fd */     ctx->b = 0x01;
    /* LD BC,$0000 */
    /* 2b:71ff */     ctx->bc = 0x0000;
    /* RLCA */
    /* 2b:7202 */     gb_rlca(ctx);
    /* RLCA */
    /* 2b:7203 */     gb_rlca(ctx);
    /* JR 31 */
    /* 2b:7204 */     gb_tick(ctx, 12);
    ctx->pc = 0x7225; return;
loc_7225:
    /* LDH A,($FF00+$c0) */
    /* 2b:7225 */     ctx->a = gb_read8(ctx, 0xffc0);
    /* JR C,24 */
    /* 2b:7227 */     if (ctx->f_c) {
        ctx->pc = 0x7241;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7229;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7229:
    /* NOP */
    /* 2b:7229 */     /* NOP */
    /* LD HL,SP+0 */
    /* 2b:722a */     gb_ld_hl_sp_n(ctx, 0);
    /* ADD A,B */
    /* 2b:722c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:722d */     /* NOP */
    /* LD (HL),B */
    /* 2b:722e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2b:722f */     /* NOP */
    /* RET NZ */
    /* 2b:7230 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7231:
    /* RET NZ */
    /* 2b:7231 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7232;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7232:
    /* ADD A,B */
    /* 2b:7232 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7233 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7234 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7235 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:7236 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7237;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7237:
    /* RET NZ */
    /* 2b:7237 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7238;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7238:
    /* LD B,B */
    /* 2b:7238 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:7239 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723a */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723c */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723d */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723e */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:723f */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2b:7240 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x7241;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7241:
    /* ADD A,B */
    /* 2b:7241 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7242 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7243 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7244 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7245 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7246 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7247 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:7248 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7249;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7249:
    /* RET NZ */
    /* 2b:7249 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x724a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_724a:
    /* LD A,A */
    /* 2b:724a */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2b:724b */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:724c */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2b:724d */     if (!ctx->f_z) {
        ctx->pc = 0x72ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x724f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_724f:
    /* JR NZ,0 */
    /* 2b:724f */     if (!ctx->f_z) {
        ctx->pc = 0x7251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7251;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7251:
    /* NOP */
    /* 2b:7251 */     /* NOP */
    /* NOP */
    /* 2b:7252 */     /* NOP */
    /* NOP */
    /* 2b:7253 */     /* NOP */
    /* NOP */
    /* 2b:7254 */     /* NOP */
    /* NOP */
    /* 2b:7255 */     /* NOP */
    /* NOP */
    /* 2b:7256 */     /* NOP */
    /* NOP */
    /* 2b:7257 */     /* NOP */
    /* LD BC,$ff00 */
    /* 2b:7258 */     ctx->bc = 0xff00;
    /* NOP */
    /* 2b:725b */     /* NOP */
    /* RST $38 */
    /* 2b:725c */     gb_push16(ctx, 0x725d);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725d:
    /* NOP */
    /* 2b:725d */     /* NOP */
    /* RST $38 */
    /* 2b:725e */     gb_push16(ctx, 0x725f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725f:
    /* NOP */
    /* 2b:725f */     /* NOP */
    /* NOP */
    /* 2b:7260 */     /* NOP */
    /* NOP */
    /* 2b:7261 */     /* NOP */
    /* NOP */
    /* 2b:7262 */     /* NOP */
    /* NOP */
    /* 2b:7263 */     /* NOP */
    /* NOP */
    /* 2b:7264 */     /* NOP */
    /* NOP */
    /* 2b:7265 */     /* NOP */
    /* INC BC */
    /* 2b:7266 */     ctx->bc++;
    /* NOP */
    /* 2b:7267 */     /* NOP */
    /* RST $38 */
    /* 2b:7268 */     gb_push16(ctx, 0x7269);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7269:
    /* NOP */
    /* 2b:7269 */     /* NOP */
    /* RST $38 */
    /* 2b:726a */     gb_push16(ctx, 0x726b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726b:
    /* NOP */
    /* 2b:726b */     /* NOP */
    /* RST $38 */
    /* 2b:726c */     gb_push16(ctx, 0x726d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726d:
    /* NOP */
    /* 2b:726d */     /* NOP */
    /* RST $38 */
    /* 2b:726e */     gb_push16(ctx, 0x726f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726f:
    /* NOP */
    /* 2b:726f */     /* NOP */
    /* NOP */
    /* 2b:7270 */     /* NOP */
    /* NOP */
    /* 2b:7271 */     /* NOP */
    /* LD BC,$0f00 */
    /* 2b:7272 */     ctx->bc = 0x0f00;
    /* NOP */
    /* 2b:7275 */     /* NOP */
    /* RST $38 */
    /* 2b:7276 */     gb_push16(ctx, 0x7277);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7277:
    /* NOP */
    /* 2b:7277 */     /* NOP */
    /* RST $38 */
    /* 2b:7278 */     gb_push16(ctx, 0x7279);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7279:
    /* NOP */
    /* 2b:7279 */     /* NOP */
    /* RST $38 */
    /* 2b:727a */     gb_push16(ctx, 0x727b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_727b:
    /* NOP */
    /* 2b:727b */     /* NOP */
    /* RST $38 */
    /* 2b:727c */     gb_push16(ctx, 0x727d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_727d:
    /* NOP */
    /* 2b:727d */     /* NOP */
    /* RST $38 */
    /* 2b:727e */     gb_push16(ctx, 0x727f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_727f:
    /* NOP */
    /* 2b:727f */     /* NOP */
    /* RRCA */
    /* 2b:7280 */     gb_rrca(ctx);
    /* NOP */
    /* 2b:7281 */     /* NOP */
    /* RST $38 */
    /* 2b:7282 */     gb_push16(ctx, 0x7283);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7283:
    /* NOP */
    /* 2b:7283 */     /* NOP */
    /* RST $38 */
    /* 2b:7284 */     gb_push16(ctx, 0x7285);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7285:
    /* NOP */
    /* 2b:7285 */     /* NOP */
    /* RST $38 */
    /* 2b:7286 */     gb_push16(ctx, 0x7287);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7287:
    /* NOP */
    /* 2b:7287 */     /* NOP */
    /* RST $38 */
    /* 2b:7288 */     gb_push16(ctx, 0x7289);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7289:
    /* NOP */
    /* 2b:7289 */     /* NOP */
    /* RST $38 */
    /* 2b:728a */     gb_push16(ctx, 0x728b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_728b:
    /* NOP */
    /* 2b:728b */     /* NOP */
    /* RST $38 */
    /* 2b:728c */     gb_push16(ctx, 0x728d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_728d:
    /* NOP */
    /* 2b:728d */     /* NOP */
    /* RST $38 */
    /* 2b:728e */     gb_push16(ctx, 0x728f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_728f:
    /* NOP */
    /* 2b:728f */     /* NOP */
    /* RST $38 */
    /* 2b:7290 */     gb_push16(ctx, 0x7291);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7291:
    /* NOP */
    /* 2b:7291 */     /* NOP */
    /* RST $38 */
    /* 2b:7292 */     gb_push16(ctx, 0x7293);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7293:
    /* NOP */
    /* 2b:7293 */     /* NOP */
    /* RST $38 */
    /* 2b:7294 */     gb_push16(ctx, 0x7295);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7295:
    /* NOP */
    /* 2b:7295 */     /* NOP */
    /* RST $38 */
    /* 2b:7296 */     gb_push16(ctx, 0x7297);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7297:
    /* NOP */
    /* 2b:7297 */     /* NOP */
    /* RST $38 */
    /* 2b:7298 */     gb_push16(ctx, 0x7299);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7299:
    /* INC BC */
    /* 2b:7299 */     ctx->bc++;
    /* RST $38 */
    /* 2b:729a */     gb_push16(ctx, 0x729b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_729b:
    /* INC E */
    /* 2b:729b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2b:729c */     gb_push16(ctx, 0x729d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_729d:
    /* LD H,B */
    /* 2b:729d */     ctx->h = ctx->b;
    /* OR B */
    /* 2b:729e */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:729f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72a0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a0:
    /* RST $38 */
    /* 2b:72a0 */     gb_push16(ctx, 0x72a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a1:
    /* NOP */
    /* 2b:72a1 */     /* NOP */
    /* RST $38 */
    /* 2b:72a2 */     gb_push16(ctx, 0x72a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a3:
    /* NOP */
    /* 2b:72a3 */     /* NOP */
    /* RST $38 */
    /* 2b:72a4 */     gb_push16(ctx, 0x72a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a5:
    /* NOP */
    /* 2b:72a5 */     /* NOP */
    /* RST $38 */
    /* 2b:72a6 */     gb_push16(ctx, 0x72a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a7:
    /* NOP */
    /* 2b:72a7 */     /* NOP */
    /* RST $38 */
    /* 2b:72a8 */     gb_push16(ctx, 0x72a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a9:
    /* LDH ($FF00+$ff),A */
    /* 2b:72a9 */     gb_write8(ctx, 0xffff, ctx->a);
    /* JR -1 */
    /* 2b:72ab */     gb_tick(ctx, 12);
    ctx->pc = 0x72ac; return;
loc_72ac:
    /* RST $38 */
    /* 2b:72ac */     gb_push16(ctx, 0x72ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ad:
    /* INC B */
    /* 2b:72ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 2b:72ae */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2b:72af */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2b:72b0 */     gb_push16(ctx, 0x72b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b1:
    /* ADD A,B */
    /* 2b:72b1 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:72b2 */     gb_push16(ctx, 0x72b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b3:
    /* RET NZ */
    /* 2b:72b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72b4:
    /* RST $38 */
    /* 2b:72b4 */     gb_push16(ctx, 0x72b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b5:
    /* LD H,B */
    /* 2b:72b5 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2b:72b6 */     gb_push16(ctx, 0x72b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b7:
    /* LD (HL),B */
    /* 2b:72b7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2b:72b8 */     gb_push16(ctx, 0x72b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b9:
    /* JR NC,-1 */
    /* 2b:72b9 */     if (!ctx->f_c) {
        ctx->pc = 0x72ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72bb; /* fallthrough */
loc_72ba:
    /* RST $38 */
    /* 2b:72ba */     gb_push16(ctx, 0x72bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72bb:
    /* JR -1 */
    /* 2b:72bb */     gb_tick(ctx, 12);
    ctx->pc = 0x72bc; return;
loc_72bc:
    /* RST $38 */
    /* 2b:72bc */     gb_push16(ctx, 0x72bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72bd:
    /* INC C */
    /* 2b:72bd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2b:72be */     gb_push16(ctx, 0x72bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72bf:
    /* INC C */
    /* 2b:72bf */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LDH ($FF00+$00),A */
    /* 2b:72c0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2b:72c2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2b:72c4 */     gb_push16(ctx, 0x72c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72c5:
    /* NOP */
    /* 2b:72c5 */     /* NOP */
    /* RST $38 */
    /* 2b:72c6 */     gb_push16(ctx, 0x72c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72c7:
    /* NOP */
    /* 2b:72c7 */     /* NOP */
    /* RST $38 */
    /* 2b:72c8 */     gb_push16(ctx, 0x72c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72c9:
    /* NOP */
    /* 2b:72c9 */     /* NOP */
    /* RST $38 */
    /* 2b:72ca */     gb_push16(ctx, 0x72cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72cb:
    /* NOP */
    /* 2b:72cb */     /* NOP */
    /* RST $38 */
    /* 2b:72cc */     gb_push16(ctx, 0x72cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72cd:
    /* NOP */
    /* 2b:72cd */     /* NOP */
    ctx->pc = 0x72ce;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_72ce:
    /* RST $38 */
    /* 2b:72ce */     gb_push16(ctx, 0x72cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72cf:
    /* NOP */
    /* 2b:72cf */     /* NOP */
    /* INC B */
    /* 2b:72d0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:72d1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$02 */
    /* 2b:72d2 */     ctx->b = 0x02;
    /* RLCA */
    /* 2b:72d4 */     gb_rlca(ctx);
    /* INC BC */
    /* 2b:72d5 */     ctx->bc++;
    /* CP $02 */
    /* 2b:72d6 */     gb_cp8(ctx, 0x02);
    /* CP $02 */
    /* 2b:72d8 */     gb_cp8(ctx, 0x02);
    /* CP $02 */
    /* 2b:72da */     gb_cp8(ctx, 0x02);
    /* CP $02 */
    /* 2b:72dc */     gb_cp8(ctx, 0x02);
    /* CP $02 */
    /* 2b:72de */     gb_cp8(ctx, 0x02);
    /* NOP */
    /* 2b:72e0 */     /* NOP */
    /* NOP */
    /* 2b:72e1 */     /* NOP */
    /* NOP */
    /* 2b:72e2 */     /* NOP */
    /* NOP */
    /* 2b:72e3 */     /* NOP */
    /* ADD A,B */
    /* 2b:72e4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:72e5 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:72e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72e7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_72e7:
    /* LD B,B */
    /* 2b:72e7 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 2b:72e8 */     ctx->h = ctx->b;
    /* JR NZ,96 */
    /* 2b:72e9 */     if (!ctx->f_z) {
        ctx->pc = 0x734b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72eb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72eb:
    /* JR NZ,96 */
    /* 2b:72eb */     if (!ctx->f_z) {
        ctx->pc = 0x734d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ed:
    /* JR NZ,96 */
    /* 2b:72ed */     if (!ctx->f_z) {
        ctx->pc = 0x734f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ef:
    /* JR NZ,62 */
    /* 2b:72ef */     if (!ctx->f_z) {
        ctx->pc = 0x732f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72f1:
    /* LD B,$3f */
    /* 2b:72f1 */     ctx->b = 0x3f;
    /* DEC B */
    /* 2b:72f3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CCF */
    /* 2b:72f4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 2b:72f5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2b:72f6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 2b:72f7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 2b:72f8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 2b:72f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2b:72fa */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2b:72fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2b:72fc */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2b:72fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2b:72fe */     gb_rra(ctx);
    /* LD BC,$00f8 */
    /* 2b:72ff */     ctx->bc = 0x00f8;
    /* LDH A,($FF00+$00) */
    /* 2b:7302 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $30 */
    /* 2b:7304 */     gb_push16(ctx, 0x7305);
    ctx->pc = 0x30;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7305:
    /* NOP */
    /* 2b:7305 */     /* NOP */
    ctx->pc = 0x7306;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7306 in bank 43 */
    return;
loc_732f:
    /* LD BC,$4048 */
    /* 2b:732f */     ctx->bc = 0x4048;
    /* LD (HL),B */
    /* 2b:7332 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 2b:7333 */     ctx->b = ctx->b;
    /* LD E,(HL) */
    /* 2b:7334 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 2b:7335 */     ctx->b = ctx->b;
    /* LDH ($FF00+$40),A */
    /* 2b:7336 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD A,A */
    /* 2b:7338 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2b:7339 */     ctx->b = ctx->c;
    /* AND C */
    /* 2b:733a */     gb_and8(ctx, ctx->c);
    /* ADD A,C */
    /* 2b:733b */     gb_add8(ctx, ctx->c);
    /* ADD A,E */
    /* 2b:733c */     gb_add8(ctx, ctx->e);
    /* ADD A,D */
    /* 2b:733d */     gb_add8(ctx, ctx->d);
    /* SCF */
    /* 2b:733e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD A,D */
    /* 2b:733f */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 2b:7340 */     ctx->a = ctx->a;
    /* JR NZ,-1 */
    /* 2b:7341 */     if (!ctx->f_z) {
        ctx->pc = 0x7342;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7343;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7343; /* fallthrough */
loc_7342:
    /* RST $38 */
    /* 2b:7342 */     gb_push16(ctx, 0x7343);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7343:
    /* JR NZ,-1 */
    /* 2b:7343 */     if (!ctx->f_z) {
        ctx->pc = 0x7344;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7345;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7345; /* fallthrough */
loc_7344:
    /* RST $38 */
    /* 2b:7344 */     gb_push16(ctx, 0x7345);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7345:
    /* LD B,B */
    /* 2b:7345 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:7346 */     gb_push16(ctx, 0x7347);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7347:
    /* ADD A,B */
    /* 2b:7347 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:7348 */     gb_push16(ctx, 0x7349);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7349:
    /* ADD A,B */
    /* 2b:7349 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:734a */     gb_push16(ctx, 0x734b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_734b:
    /* NOP */
    /* 2b:734b */     /* NOP */
    /* RST $38 */
    /* 2b:734c */     gb_push16(ctx, 0x734d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_734d:
    /* NOP */
    /* 2b:734d */     /* NOP */
    /* RST $38 */
    /* 2b:734e */     gb_push16(ctx, 0x734f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_734f:
    /* NOP */
    /* 2b:734f */     /* NOP */
    /* ADD A,C */
    /* 2b:7350 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2b:7351 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7352 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7353 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2b:7354 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:7355 */     ctx->b = ctx->b;
    /* JR NZ,32 */
    /* 2b:7356 */     if (!ctx->f_z) {
        ctx->pc = 0x7378;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7358;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7358:
    /* JR NZ,32 */
    /* 2b:7358 */     if (!ctx->f_z) {
        ctx->pc = 0x737a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x735a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_735a:
    /* STOP */
    /* 2b:735a */     gb_stop(ctx);
    /* STOP */
    /* 2b:735c */     gb_stop(ctx);
    /* LD ($e408),SP */
    /* 2b:735e */     gb_write16(ctx, 0xe408, ctx->sp);
    /* NOP */
    /* 2b:7361 */     /* NOP */
    /* HALT */
    /* 2b:7362 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7363;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7363;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 2b:7363 */     /* NOP */
    /* ADC A,B */
    /* 2b:7364 */     gb_adc8(ctx, ctx->b);
    /* LD B,$46 */
    /* 2b:7365 */     ctx->b = 0x46;
    /* LD BC,$0334 */
    /* 2b:7367 */     ctx->bc = 0x0334;
    /* RRA */
    /* 2b:736a */     gb_rra(ctx);
    /* NOP */
    /* 2b:736b */     /* NOP */
    /* LD D,H */
    /* 2b:736c */     ctx->d = ctx->h;
    /* INC BC */
    /* 2b:736d */     ctx->bc++;
    /* CPL */
    /* 2b:736e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* NOP */
    /* 2b:736f */     /* NOP */
    /* NOP */
    /* 2b:7370 */     /* NOP */
    /* NOP */
    /* 2b:7371 */     /* NOP */
    /* NOP */
    /* 2b:7372 */     /* NOP */
    /* NOP */
    /* 2b:7373 */     /* NOP */
    /* NOP */
    /* 2b:7374 */     /* NOP */
    /* NOP */
    /* 2b:7375 */     /* NOP */
    /* NOP */
    /* 2b:7376 */     /* NOP */
    /* NOP */
    /* 2b:7377 */     /* NOP */
    ctx->pc = 0x7378;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7378:
    /* NOP */
    /* 2b:7378 */     /* NOP */
    /* ADD A,B */
    /* 2b:7379 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x737a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_737a:
    /* NOP */
    /* 2b:737a */     /* NOP */
    /* RET NZ */
    /* 2b:737b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x737c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_737c:
    /* NOP */
    /* 2b:737c */     /* NOP */
    /* RET NZ */
    /* 2b:737d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x737e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_737e:
    /* NOP */
    /* 2b:737e */     /* NOP */
    /* LDH ($FF00+$ff),A */
    /* 2b:737f */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2b:7381 */     /* NOP */
    /* RST $38 */
    /* 2b:7382 */     gb_push16(ctx, 0x7383);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7383:
    /* NOP */
    /* 2b:7383 */     /* NOP */
    /* RST $38 */
    /* 2b:7384 */     gb_push16(ctx, 0x7385);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7385:
    /* LD BC,$01ff */
    /* 2b:7385 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2b:7388 */     gb_push16(ctx, 0x7389);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7389:
    /* LD BC,$05ff */
    /* 2b:7389 */     ctx->bc = 0x05ff;
    /* RST $38 */
    /* 2b:738c */     gb_push16(ctx, 0x738d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738d:
    /* RLCA */
    /* 2b:738d */     gb_rlca(ctx);
    ctx->pc = 0x738e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x738e in bank 43 */
    return;
}

/* Function at 2b:7210 */
void func_2b_7210(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7210: goto loc_7210;
        case 0x7214: goto loc_7214;
        default: break;
    }

loc_7210:
    /* POP HL */
    /* 2b:7210 */     ctx->hl = gb_pop16(ctx);
    /* CP $00 */
    /* 2b:7211 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2b:7213 */     gb_push16(ctx, 0x7214);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7214:
    /* ADD HL,HL */
    /* 2b:7214 */     gb_add16(ctx, ctx->hl);
    /* SUB $de */
    /* 2b:7215 */     gb_sub8(ctx, 0xde);
    /* LD BC,$0003 */
    /* 2b:7217 */     ctx->bc = 0x0003;
    /* LD L,B */
    /* 2b:721a */     ctx->l = ctx->b;
    /* NOP */
    /* 2b:721b */     /* NOP */
    /* JP $9000 */
    /* 2b:721c */     gb_tick(ctx, 16);
    ctx->pc = 0x9000; return;
}

/* Function at 2b:74f5 */
void func_2b_74f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f5: goto loc_74f5;
        case 0x7518: goto loc_7518;
        default: break;
    }

loc_74f5:
    /* LD ($0808),SP */
    /* 2b:74f5 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 2b:74f8 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 2b:74fb */     gb_write16(ctx, 0x0808, ctx->sp);
    /* JR 24 */
    /* 2b:74fe */     gb_tick(ctx, 12);
    ctx->pc = 0x7518; return;
loc_7518:
    /* JP $8f7c */
    /* 2b:7518 */     gb_tick(ctx, 16);
    ctx->pc = 0x8f7c; return;
}

/* Function at 2b:7504 */
void func_2b_7504(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7504: goto loc_7504;
        case 0x751e: goto loc_751e;
        case 0x7521: goto loc_7521;
        case 0x7541: goto loc_7541;
        case 0x754a: goto loc_754a;
        case 0x754c: goto loc_754c;
        default: break;
    }

loc_7504:
    /* LDH A,(C) */
    /* 2b:7504 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* NOP */
    /* 2b:7505 */     /* NOP */
    /* INC C */
    /* 2b:7506 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2b:7507 */     /* NOP */
    /* POP AF */
    /* 2b:7508 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 2b:7509 */     /* NOP */
    /* CCF */
    /* 2b:750a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2b:750b */     /* NOP */
    /* LD A,A */
    /* 2b:750c */     ctx->a = ctx->a;
    /* LD BC,$01bf */
    /* 2b:750d */     ctx->bc = 0x01bf;
    /* INC HL */
    /* 2b:7510 */     ctx->hl++;
    /* LD (BC),A */
    /* 2b:7511 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 2b:7512 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7513;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7513;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC B */
    /* 2b:7513 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,H */
    /* 2b:7514 */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2b:7515 */     ctx->de--;
    /* POP HL */
    /* 2b:7516 */     ctx->hl = gb_pop16(ctx);
    /* LD A,$c3 */
    /* 2b:7517 */     ctx->a = 0xc3;
    /* LD A,H */
    /* 2b:7519 */     ctx->a = ctx->h;
    /* ADC A,A */
    /* 2b:751a */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$be) */
    /* 2b:751b */     ctx->a = gb_read8(ctx, 0xffbe);
    /* RET NZ */
    /* 2b:751d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x751e;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_751e:
    /* LD A,A */
    /* 2b:751e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2b:751f */     gb_add8(ctx, ctx->b);
    /* RST $20 */
    /* 2b:7520 */     gb_push16(ctx, 0x7521);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7521:
    /* JR 30 */
    /* 2b:7521 */     gb_tick(ctx, 12);
    ctx->pc = 0x7541; return;
loc_7541:
    /* LD A,C */
    /* 2b:7541 */     ctx->a = ctx->c;
    /* SBC A,A */
    /* 2b:7542 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,A */
    /* 2b:7543 */     gb_add8(ctx, ctx->a);
    /* SBC A,A */
    /* 2b:7544 */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 2b:7545 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($7aff) */
    /* 2b:7546 */     ctx->a = gb_read8(ctx, 0x7aff);
    /* RST $38 */
    /* 2b:7549 */     gb_push16(ctx, 0x754a);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_754a:
    /* EI */
    /* 2b:754a */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2b:754b */     gb_push16(ctx, 0x754c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_754c:
    goto loc_754c; /* fallthrough */
}

/* Function at 2b:7528 */
void func_2b_7528(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7528: goto loc_7528;
        case 0x752f: goto loc_752f;
        default: break;
    }

loc_7528:
    /* ADD A,B */
    /* 2b:7528 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7529 */     /* NOP */
    /* LD HL,SP+0 */
    /* 2b:752a */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2b:752c */     /* NOP */
    /* NOP */
    /* 2b:752d */     /* NOP */
    /* RET NZ */
    /* 2b:752e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x752f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_752f:
    /* NOP */
    /* 2b:752f */     /* NOP */
    /* JP $0302 */
    /* 2b:7530 */     gb_tick(ctx, 16);
    ctx->pc = 0x0302; return;
}

/* Function at 2b:7664 */
void func_2b_7664(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7664: goto loc_7664;
        default: break;
    }

loc_7664:
    /* SET n,r */
    /* 2b:7664 */     ctx->a |= (1 << 7);
    /* SET n,r */
    /* 2b:7666 */     ctx->a |= (1 << 7);
    /* SET n,r */
    /* 2b:7668 */     ctx->a |= (1 << 7);
    /* JP HL */
    /* 2b:766a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 2b:7887 */
void func_2b_7887(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7887: goto loc_7887;
        case 0x789b: goto loc_789b;
        case 0x789c: goto loc_789c;
        case 0x789d: goto loc_789d;
        case 0x78a1: goto loc_78a1;
        case 0x78a7: goto loc_78a7;
        case 0x78aa: goto loc_78aa;
        case 0x78ab: goto loc_78ab;
        case 0x78af: goto loc_78af;
        case 0x78b0: goto loc_78b0;
        case 0x78c4: goto loc_78c4;
        case 0x78c7: goto loc_78c7;
        case 0x78c9: goto loc_78c9;
        case 0x78cb: goto loc_78cb;
        case 0x78cc: goto loc_78cc;
        case 0x78d0: goto loc_78d0;
        case 0x78dc: goto loc_78dc;
        case 0x78de: goto loc_78de;
        case 0x78e0: goto loc_78e0;
        case 0x78e1: goto loc_78e1;
        case 0x78e3: goto loc_78e3;
        case 0x78e5: goto loc_78e5;
        case 0x78e9: goto loc_78e9;
        case 0x78fc: goto loc_78fc;
        case 0x78fe: goto loc_78fe;
        case 0x7903: goto loc_7903;
        case 0x7905: goto loc_7905;
        case 0x7907: goto loc_7907;
        case 0x7909: goto loc_7909;
        case 0x790b: goto loc_790b;
        case 0x790f: goto loc_790f;
        case 0x7912: goto loc_7912;
        case 0x7913: goto loc_7913;
        case 0x792e: goto loc_792e;
        case 0x7941: goto loc_7941;
        case 0x7943: goto loc_7943;
        case 0x7948: goto loc_7948;
        case 0x794f: goto loc_794f;
        case 0x7950: goto loc_7950;
        case 0x7970: goto loc_7970;
        case 0x7973: goto loc_7973;
        default: break;
    }

loc_7887:
    /* INC B */
    /* 2b:7887 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+8 */
    /* 2b:7888 */     gb_ld_hl_sp_n(ctx, 8);
    /* EI */
    /* 2b:788a */     ctx->ime_pending = 1;
    /* STOP */
    /* 2b:788b */     gb_stop(ctx);
    /* STOP */
    /* 2b:788d */     gb_stop(ctx);
    /* STOP */
    /* 2b:788f */     gb_stop(ctx);
    /* LD BC,$0207 */
    /* 2b:7891 */     ctx->bc = 0x0207;
    /* RRA */
    /* 2b:7894 */     gb_rra(ctx);
    /* INC B */
    /* 2b:7895 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:7896 */     ctx->a = ctx->a;
    /* LD ($10ff),SP */
    /* 2b:7897 */     gb_write16(ctx, 0x10ff, ctx->sp);
    /* RST $38 */
    /* 2b:789a */     gb_push16(ctx, 0x789b);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789b:
    /* JR NZ,-1 */
    /* 2b:789b */     if (!ctx->f_z) {
        ctx->pc = 0x789c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x789d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_789d; /* fallthrough */
loc_789c:
    /* RST $38 */
    /* 2b:789c */     gb_push16(ctx, 0x789d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789d:
    /* LD B,B */
    /* 2b:789d */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:789e */     ctx->a = ctx->a;
    /* JR NC,15 */
    /* 2b:789f */     if (!ctx->f_c) {
        ctx->pc = 0x78b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78a1:
    /* NOP */
    /* 2b:78a1 */     /* NOP */
    /* RRCA */
    /* 2b:78a2 */     gb_rrca(ctx);
    /* NOP */
    /* 2b:78a3 */     /* NOP */
    /* ADD A,A */
    /* 2b:78a4 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 2b:78a5 */     gb_add8(ctx, ctx->b);
    /* RST $30 */
    /* 2b:78a6 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a7:
    /* LDH A,($FF00+$fb) */
    /* 2b:78a7 */     ctx->a = gb_read8(ctx, 0xfffb);
    /* JR -1 */
    /* 2b:78a9 */     gb_tick(ctx, 12);
    ctx->pc = 0x78aa; return;
loc_78aa:
    /* RST $38 */
    /* 2b:78aa */     gb_push16(ctx, 0x78ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ab:
    /* LD C,$ff */
    /* 2b:78ab */     ctx->c = 0xff;
    /* RLCA */
    /* 2b:78ad */     gb_rlca(ctx);
    /* RST $38 */
    /* 2b:78ae */     gb_push16(ctx, 0x78af);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78af:
    /* INC BC */
    /* 2b:78af */     ctx->bc++;
    ctx->pc = 0x78b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78b0:
    /* LD E,A */
    /* 2b:78b0 */     ctx->e = ctx->a;
    /* NOP */
    /* 2b:78b1 */     /* NOP */
    /* CPL */
    /* 2b:78b2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* NOP */
    /* 2b:78b3 */     /* NOP */
    /* SCF */
    /* 2b:78b4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* NOP */
    /* 2b:78b5 */     /* NOP */
    /* LD C,C */
    /* 2b:78b6 */     ctx->c = ctx->c;
    /* NOP */
    /* 2b:78b7 */     /* NOP */
    /* INC SP */
    /* 2b:78b8 */     ctx->sp++;
    /* NOP */
    /* 2b:78b9 */     /* NOP */
    /* DEC E */
    /* 2b:78ba */     ctx->e = gb_dec8(ctx, ctx->e);
    /* NOP */
    /* 2b:78bb */     /* NOP */
    /* LD B,A */
    /* 2b:78bc */     ctx->b = ctx->a;
    /* NOP */
    /* 2b:78bd */     /* NOP */
    /* LD L,E */
    /* 2b:78be */     ctx->l = ctx->e;
    /* NOP */
    /* 2b:78bf */     /* NOP */
    /* LD B,B */
    /* 2b:78c0 */     ctx->b = ctx->b;
    /* NOP */
    /* 2b:78c1 */     /* NOP */
    /* JR Z,0 */
    /* 2b:78c2 */     if (ctx->f_z) {
        ctx->pc = 0x78c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78c4;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_78c4:
    /* SUB (HL) */
    /* 2b:78c4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2b:78c5 */     /* NOP */
    /* RST $38 */
    /* 2b:78c6 */     gb_push16(ctx, 0x78c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78c7:
    /* NOP */
    /* 2b:78c7 */     /* NOP */
    /* RST $38 */
    /* 2b:78c8 */     gb_push16(ctx, 0x78c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78c9:
    /* NOP */
    /* 2b:78c9 */     /* NOP */
    /* RST $38 */
    /* 2b:78ca */     gb_push16(ctx, 0x78cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78cb:
    /* RET NZ */
    /* 2b:78cb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78cc:
    /* LD L,A */
    /* 2b:78cc */     ctx->l = ctx->a;
    /* LDH A,($FF00+$02) */
    /* 2b:78cd */     ctx->a = gb_read8(ctx, 0xff02);
    /* RST $38 */
    /* 2b:78cf */     gb_push16(ctx, 0x78d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78d0:
    /* ADD A,B */
    /* 2b:78d0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:78d1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:78d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:78d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:78d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:78d5 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2b:78d6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:78d7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:78d8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:78d9 */     ctx->b = ctx->b;
    /* JR NZ,32 */
    /* 2b:78da */     if (!ctx->f_z) {
        ctx->pc = 0x78fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78dc;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_78dc:
    /* JR NZ,32 */
    /* 2b:78dc */     if (!ctx->f_z) {
        ctx->pc = 0x78fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78de:
    /* LD D,B */
    /* 2b:78de */     ctx->d = ctx->b;
    /* JR NC,-1 */
    /* 2b:78df */     if (!ctx->f_c) {
        ctx->pc = 0x78e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78e1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_78e1; /* fallthrough */
loc_78e0:
    /* RST $38 */
    /* 2b:78e0 */     gb_push16(ctx, 0x78e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e1:
    /* LD (BC),A */
    /* 2b:78e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2b:78e2 */     gb_push16(ctx, 0x78e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e3:
    /* LD (BC),A */
    /* 2b:78e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2b:78e4 */     gb_push16(ctx, 0x78e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e5:
    /* LD BC,$00ff */
    /* 2b:78e5 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 2b:78e8 */     gb_push16(ctx, 0x78e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e9:
    /* LD BC,$02fe */
    /* 2b:78e9 */     ctx->bc = 0x02fe;
    ctx->pc = 0x78ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x78ec in bank 43 */
    return;
loc_78fc:
    /* NOP */
    /* 2b:78fc */     /* NOP */
    /* NOP */
    /* 2b:78fd */     /* NOP */
    ctx->pc = 0x78fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78fe:
    /* DEC BC */
    /* 2b:78fe */     ctx->bc--;
    /* NOP */
    /* 2b:78ff */     /* NOP */
    /* LD L,A */
    /* 2b:7900 */     ctx->l = ctx->a;
    /* NOP */
    /* 2b:7901 */     /* NOP */
    /* RST $38 */
    /* 2b:7902 */     gb_push16(ctx, 0x7903);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7903:
    /* NOP */
    /* 2b:7903 */     /* NOP */
    /* RST $38 */
    /* 2b:7904 */     gb_push16(ctx, 0x7905);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7905:
    /* NOP */
    /* 2b:7905 */     /* NOP */
    /* RST $38 */
    /* 2b:7906 */     gb_push16(ctx, 0x7907);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7907:
    /* NOP */
    /* 2b:7907 */     /* NOP */
    /* RST $38 */
    /* 2b:7908 */     gb_push16(ctx, 0x7909);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7909:
    /* NOP */
    /* 2b:7909 */     /* NOP */
    /* RST $38 */
    /* 2b:790a */     gb_push16(ctx, 0x790b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790b:
    /* NOP */
    /* 2b:790b */     /* NOP */
    /* CP $00 */
    /* 2b:790c */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2b:790e */     gb_push16(ctx, 0x790f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790f:
    /* NOP */
    /* 2b:790f */     /* NOP */
    /* JR NZ,0 */
    /* 2b:7910 */     if (!ctx->f_z) {
        ctx->pc = 0x7912;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7912;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7912:
    /* RET NZ */
    /* 2b:7912 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7913;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7913:
    /* NOP */
    /* 2b:7913 */     /* NOP */
    /* AND (HL) */
    /* 2b:7914 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2b:7915 */     /* NOP */
    /* DEC H */
    /* 2b:7916 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 2b:7917 */     /* NOP */
    /* LD C,C */
    /* 2b:7918 */     ctx->c = ctx->c;
    /* NOP */
    /* 2b:7919 */     /* NOP */
    /* XOR E */
    /* 2b:791a */     gb_xor8(ctx, ctx->e);
    /* NOP */
    /* 2b:791b */     /* NOP */
    /* LD D,A */
    /* 2b:791c */     ctx->d = ctx->a;
    /* NOP */
    /* 2b:791d */     /* NOP */
    /* CP E */
    /* 2b:791e */     gb_cp8(ctx, ctx->e);
    /* LD BC,$0202 */
    /* 2b:791f */     ctx->bc = 0x0202;
    /* RLCA */
    /* 2b:7922 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7923 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 2b:7924 */     gb_rra(ctx);
    /* LD ($303e),SP */
    /* 2b:7925 */     gb_write16(ctx, 0x303e, ctx->sp);
    /* LD SP,HL */
    /* 2b:7928 */     ctx->sp = ctx->hl;
    /* LD B,B */
    /* 2b:7929 */     ctx->b = ctx->b;
    /* CP $40 */
    /* 2b:792a */     gb_cp8(ctx, 0x40);
    /* LD SP,HL */
    /* 2b:792c */     ctx->sp = ctx->hl;
    /* RET NZ */
    /* 2b:792d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x792e;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_792e:
    /* XOR $00 */
    /* 2b:792e */     gb_xor8(ctx, 0x00);
    /* SBC A,A */
    /* 2b:7930 */     gb_sbc8(ctx, ctx->a);
    /* STOP */
    /* 2b:7931 */     gb_stop(ctx);
    /* STOP */
    /* 2b:7933 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 2b:7935 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2b:7936 */     gb_rlca(ctx);
    /* DEC B */
    /* 2b:7937 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD A,D */
    /* 2b:7938 */     gb_add8(ctx, ctx->d);
    /* INC BC */
    /* 2b:7939 */     ctx->bc++;
    /* LD (BC),A */
    /* 2b:793a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2b:793b */     ctx->bc++;
    /* ADD A,D */
    /* 2b:793c */     gb_add8(ctx, ctx->d);
    /* INC BC */
    /* 2b:793d */     ctx->bc++;
    /* INC BC */
    /* 2b:793e */     ctx->bc++;
    /* INC BC */
    /* 2b:793f */     ctx->bc++;
    /* RST $38 */
    /* 2b:7940 */     gb_push16(ctx, 0x7941);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7941:
    /* LD (HL),B */
    /* 2b:7941 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 2b:7942 */     gb_push16(ctx, 0x7943);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7943:
    /* LD D,B */
    /* 2b:7943 */     ctx->d = ctx->b;
    /* SBC A,A */
    /* 2b:7944 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,B */
    /* 2b:7945 */     gb_sbc8(ctx, ctx->b);
    /* RRCA */
    /* 2b:7946 */     gb_rrca(ctx);
    /* LD ($880f),SP */
    /* 2b:7947 */     gb_write16(ctx, 0x880f, ctx->sp);
    /* RRCA */
    /* 2b:794a */     gb_rrca(ctx);
    /* LD ($c80f),SP */
    /* 2b:794b */     gb_write16(ctx, 0xc80f, ctx->sp);
    /* RST $08 */
    /* 2b:794e */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x08;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_794f; /* fallthrough */
loc_7948:
    /* RRCA */
    /* 2b:7948 */     gb_rrca(ctx);
    /* ADC A,B */
    /* 2b:7949 */     gb_adc8(ctx, ctx->b);
    /* RRCA */
    /* 2b:794a */     gb_rrca(ctx);
    /* LD ($c80f),SP */
    /* 2b:794b */     gb_write16(ctx, 0xc80f, ctx->sp);
    /* RST $08 */
    /* 2b:794e */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_794f:
    /* RET Z */
    /* 2b:794f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7950:
    /* STOP */
    /* 2b:7950 */     gb_stop(ctx);
    /* LD ($0408),SP */
    /* 2b:7952 */     gb_write16(ctx, 0x0408, ctx->sp);
    /* INC B */
    /* 2b:7955 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$06 */
    /* 2b:7956 */     ctx->b = 0x06;
    /* LD BC,$0002 */
    /* 2b:7958 */     ctx->bc = 0x0002;
    /* LD BC,$0100 */
    /* 2b:795b */     ctx->bc = 0x0100;
    /* NOP */
    /* 2b:795e */     /* NOP */
    /* NOP */
    /* 2b:795f */     /* NOP */
    /* XOR $01 */
    /* 2b:7960 */     gb_xor8(ctx, 0x01);
    /* CCF */
    /* 2b:7962 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2b:7963 */     /* NOP */
    /* RLCA */
    /* 2b:7964 */     gb_rlca(ctx);
    /* NOP */
    /* 2b:7965 */     /* NOP */
    /* RRCA */
    /* 2b:7966 */     gb_rrca(ctx);
    /* NOP */
    /* 2b:7967 */     /* NOP */
    /* ADD A,E */
    /* 2b:7968 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2b:7969 */     /* NOP */
    /* ADD A,B */
    /* 2b:796a */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2b:796b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2b:796c */     ctx->b = ctx->b;
    /* AND B */
    /* 2b:796d */     gb_and8(ctx, ctx->b);
    /* JR NZ,-40 */
    /* 2b:796e */     if (!ctx->f_z) {
        ctx->pc = 0x7948;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7970;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7970:
    /* LD B,B */
    /* 2b:7970 */     ctx->b = ctx->b;
    /* CP (HL) */
    /* 2b:7971 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2b:7972 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7973;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7973:
    /* LD A,$80 */
    /* 2b:7973 */     ctx->a = 0x80;
    /* LD A,A */
    /* 2b:7975 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2b:7976 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 2b:7977 */     gb_sbc8(ctx, ctx->a);
    /* OR B */
    /* 2b:7978 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 2b:7979 */     ctx->c = ctx->a;
    /* ADD SP,23 */
    /* 2b:797a */     gb_add_sp(ctx, 23);
    /* LD (HL),B */
    /* 2b:797c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 2b:797d */     gb_rrca(ctx);
    /* INC L */
    /* 2b:797e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC BC */
    /* 2b:797f */     ctx->bc++;
    ctx->pc = 0x7980;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7980 in bank 43 */
    return;
}

/* Function at 2b:7a0b */
void func_2b_7a0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a15: goto loc_7a15;
        case 0x7a16: goto loc_7a16;
        case 0x7a17: goto loc_7a17;
        case 0x7a18: goto loc_7a18;
        case 0x7a19: goto loc_7a19;
        case 0x7a1b: goto loc_7a1b;
        default: break;
    }

loc_7a0b:
    /* LD A,H */
    /* 2b:7a0b */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 2b:7a0c */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:7a0d */     gb_push16(ctx, 0x7a0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a0e:
    /* LD ($dff7),SP */
    /* 2b:7a0e */     gb_write16(ctx, 0xdff7, ctx->sp);
    /* LD (BC),A */
    /* 2b:7a11 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CPL */
    /* 2b:7a12 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC B */
    /* 2b:7a13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $18 */
    /* 2b:7a14 */     gb_push16(ctx, 0x7a15);
    ctx->pc = 0x18;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a15:
    /* JR -1 */
    /* 2b:7a15 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a16; return;
loc_7a16:
    /* RST $38 */
    /* 2b:7a16 */     gb_push16(ctx, 0x7a17);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a17:
    /* JR NZ,-1 */
    /* 2b:7a17 */     if (!ctx->f_z) {
        ctx->pc = 0x7a18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7a19; /* fallthrough */
loc_7a18:
    /* RST $38 */
    /* 2b:7a18 */     gb_push16(ctx, 0x7a19);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a19:
    /* ADD A,B */
    /* 2b:7a19 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:7a1a */     gb_push16(ctx, 0x7a1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a1b:
    /* NOP */
    /* 2b:7a1b */     /* NOP */
    /* LD A,(DE) */
    /* 2b:7a1c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LDH ($FF00+$76),A */
    /* 2b:7a1d */     gb_write8(ctx, 0xff76, ctx->a);
    /* ADD A,B */
    /* 2b:7a1f */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x7a20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a20 in bank 43 */
    return;
}

/* Function at 2b:7a2e */
void func_2b_7a2e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a2e: goto loc_7a2e;
        case 0x7a2f: goto loc_7a2f;
        case 0x7a43: goto loc_7a43;
        case 0x7a62: goto loc_7a62;
        case 0x7a63: goto loc_7a63;
        case 0x7a64: goto loc_7a64;
        case 0x7a66: goto loc_7a66;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a6d: goto loc_7a6d;
        case 0x7a6f: goto loc_7a6f;
        case 0x7aea: goto loc_7aea;
        default: break;
    }

loc_7a2e:
    /* RET NZ */
    /* 2b:7a2e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a2f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a2f:
    /* NOP */
    /* 2b:7a2f */     /* NOP */
    /* LD (BC),A */
    /* 2b:7a30 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a31 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a32 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a33 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a34 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a35 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a36 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a37 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a38 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7a39 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 2b:7a3a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:7a3b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:7a3c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:7a3d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:7a3e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2b:7a3f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CPL */
    /* 2b:7a40 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR Z,31 */
    /* 2b:7a41 */     if (ctx->f_z) {
        ctx->pc = 0x7a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a43;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_7a43:
    /* JR 31 */
    /* 2b:7a43 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a64; return;
loc_7a62:
    /* RST $00 */
    /* 2b:7a62 */     gb_push16(ctx, 0x7a63);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a63:
    /* CALL NZ,$080f */
    /* 2b:7a63 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7a66);
        ctx->pc = 0x80f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a66;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7a66; /* fallthrough */
loc_7a64:
    /* RRCA */
    /* 2b:7a64 */     gb_rrca(ctx);
    /* LD ($101f),SP */
    /* 2b:7a65 */     gb_write16(ctx, 0x101f, ctx->sp);
    /* CCF */
    /* 2b:7a68 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,127 */
    /* 2b:7a69 */     if (!ctx->f_z) {
        ctx->pc = 0x7aea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_7a6b; /* fallthrough */
loc_7a66:
    /* RRA */
    /* 2b:7a66 */     gb_rra(ctx);
    /* STOP */
    /* 2b:7a67 */     gb_stop(ctx);
    /* JR NZ,127 */
    /* 2b:7a69 */     if (!ctx->f_z) {
        ctx->pc = 0x7aea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD B,B */
    /* 2b:7a6b */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:7a6c */     gb_push16(ctx, 0x7a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a6d:
    /* ADD A,C */
    /* 2b:7a6d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2b:7a6e */     gb_push16(ctx, 0x7a6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a6f:
    /* LD BC,$09f9 */
    /* 2b:7a6f */     ctx->bc = 0x09f9;
    /* EI */
    /* 2b:7a72 */     ctx->ime_pending = 1;
    /* DEC BC */
    /* 2b:7a73 */     ctx->bc--;
    ctx->pc = 0x7a74;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a74 in bank 43 */
    return;
loc_7aea:
    /* warning: fallthrough to unanalyzed code at 0x7a74 in bank 43 */
    return;
}

/* Function at 2b:7b30 */
void func_2b_7b30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b30: goto loc_7b30;
        case 0x7b3a: goto loc_7b3a;
        case 0x7b4b: goto loc_7b4b;
        case 0x7b4f: goto loc_7b4f;
        case 0x7b6a: goto loc_7b6a;
        case 0x7bca: goto loc_7bca;
        default: break;
    }

loc_7b30:
    /* LD ($0808),SP */
    /* 2b:7b30 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($1010),SP */
    /* 2b:7b33 */     gb_write16(ctx, 0x1010, ctx->sp);
    /* STOP */
    /* 2b:7b36 */     gb_stop(ctx);
    /* JR NC,48 */
    /* 2b:7b38 */     if (!ctx->f_c) {
        ctx->pc = 0x7b6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b3a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7b3a:
    /* LD A,B */
    /* 2b:7b3a */     ctx->a = ctx->b;
    /* LD L,B */
    /* 2b:7b3b */     ctx->l = ctx->b;
    /* LD C,A */
    /* 2b:7b3c */     ctx->c = ctx->a;
    /* LD B,A */
    /* 2b:7b3d */     ctx->b = ctx->a;
    /* ADC A,H */
    /* 2b:7b3e */     gb_adc8(ctx, ctx->h);
    /* ADD A,B */
    /* 2b:7b3f */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 2b:7b40 */     gb_rra(ctx);
    /* STOP */
    /* 2b:7b41 */     gb_stop(ctx);
    /* STOP */
    /* 2b:7b43 */     gb_stop(ctx);
    /* STOP */
    /* 2b:7b45 */     gb_stop(ctx);
    /* STOP */
    /* 2b:7b47 */     gb_stop(ctx);
    /* JR NZ,127 */
    /* 2b:7b49 */     if (!ctx->f_z) {
        ctx->pc = 0x7bca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b4b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7b4b:
    /* LD B,B */
    /* 2b:7b4b */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:7b4c */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2b:7b4d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2b:7b4e */     gb_push16(ctx, 0x7b4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b4f:
    /* ADD A,B */
    /* 2b:7b4f */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7b50 */     /* NOP */
    /* ADD A,C */
    /* 2b:7b51 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2b:7b52 */     /* NOP */
    /* JP $b700 */
    /* 2b:7b53 */     gb_tick(ctx, 16);
    ctx->pc = 0xb700; return;
loc_7b6a:
    /* LD A,(BC) */
    /* 2b:7b6a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 2b:7b6b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADC A,H */
    /* 2b:7b6c */     gb_adc8(ctx, ctx->h);
    /* INC C */
    /* 2b:7b6d */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7b6e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7b6e in bank 43 */
    return;
loc_7bca:
    /* NOP */
    /* 2b:7bca */     /* NOP */
    /* OR E */
    /* 2b:7bcb */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7bcc */     /* NOP */
    /* JP $8100 */
    /* 2b:7bcd */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7b57 */
void func_2b_7b57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b57: goto loc_7b57;
        default: break;
    }

loc_7b57:
    /* ADC A,L */
    /* 2b:7b57 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7b58 */     /* NOP */
    /* SBC A,L */
    /* 2b:7b59 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7b5a */     /* NOP */
    /* OR E */
    /* 2b:7b5b */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7b5c */     /* NOP */
    /* JP $8100 */
    /* 2b:7b5d */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7b90 */
void func_2b_7b90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b90: goto loc_7b90;
        case 0x7b91: goto loc_7b91;
        case 0x7b93: goto loc_7b93;
        case 0x7b95: goto loc_7b95;
        case 0x7b97: goto loc_7b97;
        case 0x7b99: goto loc_7b99;
        case 0x7b9a: goto loc_7b9a;
        case 0x7b9b: goto loc_7b9b;
        case 0x7b9f: goto loc_7b9f;
        default: break;
    }

loc_7b90:
    /* RET NZ */
    /* 2b:7b90 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b91:
    /* NOP */
    /* 2b:7b91 */     /* NOP */
    /* RET NZ */
    /* 2b:7b92 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b93:
    /* ADD A,B */
    /* 2b:7b93 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:7b94 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b95:
    /* LD B,B */
    /* 2b:7b95 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2b:7b96 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b97;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b97:
    /* ADD A,B */
    /* 2b:7b97 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:7b98 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b99;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b99:
    /* RET NZ */
    /* 2b:7b99 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b9a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b9a:
    /* RET NZ */
    /* 2b:7b9a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b9b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b9b:
    /* NOP */
    /* 2b:7b9b */     /* NOP */
    /* ADD A,B */
    /* 2b:7b9c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2b:7b9d */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2b:7b9e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b9f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b9f:
    /* LD B,B */
    /* 2b:7b9f */     ctx->b = ctx->b;
    /* RRCA */
    /* 2b:7ba0 */     gb_rrca(ctx);
    /* LD ($0407),SP */
    /* 2b:7ba1 */     gb_write16(ctx, 0x0407, ctx->sp);
    /* RLCA */
    /* 2b:7ba4 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7ba5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:7ba6 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7ba7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:7ba8 */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7ba9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:7baa */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7bab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 2b:7bac */     gb_rlca(ctx);
    /* INC B */
    /* 2b:7bad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,A */
    /* 2b:7bae */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 2b:7baf */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 2b:7bb0 */     /* NOP */
    /* ADD A,C */
    /* 2b:7bb1 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2b:7bb2 */     /* NOP */
    /* JP $b700 */
    /* 2b:7bb3 */     gb_tick(ctx, 16);
    ctx->pc = 0xb700; return;
}

/* Function at 2b:7bb7 */
void func_2b_7bb7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bb7: goto loc_7bb7;
        default: break;
    }

loc_7bb7:
    /* ADC A,L */
    /* 2b:7bb7 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7bb8 */     /* NOP */
    /* SBC A,L */
    /* 2b:7bb9 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7bba */     /* NOP */
    /* OR E */
    /* 2b:7bbb */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7bbc */     /* NOP */
    /* JP $8100 */
    /* 2b:7bbd */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7bc5 */
void func_2b_7bc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc5: goto loc_7bc5;
        case 0x7bca: goto loc_7bca;
        default: break;
    }

loc_7bc5:
    /* OR A */
    /* 2b:7bc5 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2b:7bc6 */     /* NOP */
    /* ADC A,L */
    /* 2b:7bc7 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7bc8 */     /* NOP */
    /* SBC A,L */
    /* 2b:7bc9 */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x7bca;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7bca:
    /* NOP */
    /* 2b:7bca */     /* NOP */
    /* OR E */
    /* 2b:7bcb */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7bcc */     /* NOP */
    /* JP $8100 */
    /* 2b:7bcd */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7be0 */
void func_2b_7be0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bda: goto loc_7bda;
        case 0x7be0: goto loc_7be0;
        case 0x7bef: goto loc_7bef;
        case 0x7bf3: goto loc_7bf3;
        default: break;
    }

loc_7bda:
    /* NOP */
    /* 2b:7bda */     /* NOP */
    /* NOP */
    /* 2b:7bdb */     /* NOP */
    /* ADD A,B */
    /* 2b:7bdc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7bdd */     /* NOP */
    /* JP $0200 */
    /* 2b:7bde */     gb_tick(ctx, 16);
    ctx->pc = 0x0200; return;
loc_7be0:
    /* LD (BC),A */
    /* 2b:7be0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7be1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7be2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7be3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7be4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2b:7be5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 2b:7be6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 2b:7be9 */     ctx->bc = 0x0101;
    /* LD BC,$8101 */
    /* 2b:7bec */     ctx->bc = 0x8101;
    ctx->pc = 0x7bef;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7bef:
    /* LD BC,$61ee */
    /* 2b:7bef */     ctx->bc = 0x61ee;
    /* RST $38 */
    /* 2b:7bf2 */     gb_push16(ctx, 0x7bf3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bf3:
    /* JR -27 */
    /* 2b:7bf3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7bda; return;
}

/* Function at 2b:7c1e */
void func_2b_7c1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bda: goto loc_7bda;
        case 0x7bef: goto loc_7bef;
        case 0x7bf3: goto loc_7bf3;
        case 0x7c1e: goto loc_7c1e;
        case 0x7c1f: goto loc_7c1f;
        case 0x7c2f: goto loc_7c2f;
        case 0x7c58: goto loc_7c58;
        default: break;
    }

loc_7bda:
    /* NOP */
    /* 2b:7bda */     /* NOP */
    /* NOP */
    /* 2b:7bdb */     /* NOP */
    /* ADD A,B */
    /* 2b:7bdc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7bdd */     /* NOP */
    /* JP $0200 */
    /* 2b:7bde */     gb_tick(ctx, 16);
    ctx->pc = 0x0200; return;
loc_7bef:
    /* LD BC,$61ee */
    /* 2b:7bef */     ctx->bc = 0x61ee;
    /* RST $38 */
    /* 2b:7bf2 */     gb_push16(ctx, 0x7bf3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bf3:
    /* JR -27 */
    /* 2b:7bf3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7bda; return;
loc_7c1e:
    /* RST $28 */
    /* 2b:7c1e */     gb_push16(ctx, 0x7c1f);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c1f:
    /* NOP */
    /* 2b:7c1f */     /* NOP */
    /* NOP */
    /* 2b:7c20 */     /* NOP */
    /* NOP */
    /* 2b:7c21 */     /* NOP */
    /* LD BC,$0101 */
    /* 2b:7c22 */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 2b:7c25 */     ctx->bc = 0x0202;
    /* ADD A,H */
    /* 2b:7c28 */     gb_add8(ctx, ctx->h);
    /* INC B */
    /* 2b:7c29 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($b008),SP */
    /* 2b:7c2a */     gb_write16(ctx, 0xb008, ctx->sp);
    /* JR NC,-64 */
    /* 2b:7c2d */     if (!ctx->f_c) {
        ctx->pc = 0x7bef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c2f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7c2f:
    /* LD B,C */
    /* 2b:7c2f */     ctx->b = ctx->c;
    /* ADC A,A */
    /* 2b:7c30 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2b:7c31 */     gb_add8(ctx, ctx->b);
    /* INC C */
    /* 2b:7c32 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2b:7c33 */     /* NOP */
    /* LD E,$00 */
    /* 2b:7c34 */     ctx->e = 0x00;
    /* JR 32 */
    /* 2b:7c36 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c58; return;
loc_7c58:
    /* NOP */
    /* 2b:7c58 */     /* NOP */
    /* SBC A,L */
    /* 2b:7c59 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7c5a */     /* NOP */
    /* OR E */
    /* 2b:7c5b */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7c5c */     /* NOP */
    /* JP $8100 */
    /* 2b:7c5d */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7c38 */
void func_2b_7c38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c38: goto loc_7c38;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c49: goto loc_7c49;
        case 0x7c4b: goto loc_7c4b;
        case 0x7c6a: goto loc_7c6a;
        case 0x7c88: goto loc_7c88;
        case 0x7c89: goto loc_7c89;
        case 0x7c8f: goto loc_7c8f;
        default: break;
    }

loc_7c38:
    /* INC E */
    /* 2b:7c38 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR NZ,16 */
    /* 2b:7c39 */     if (!ctx->f_z) {
        ctx->pc = 0x7c4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c3b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c3b:
    /* LDH ($FF00+$24),A */
    /* 2b:7c3b */     gb_write8(ctx, 0xff24, ctx->a);
    /* RET NZ */
    /* 2b:7c3d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c3e:
    /* LD L,B */
    /* 2b:7c3e */     ctx->l = ctx->b;
    /* ADD A,B */
    /* 2b:7c3f */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2b:7c40 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2b:7c41 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:7c42 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2b:7c43 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:7c44 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2b:7c45 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2b:7c46 */     ctx->a = ctx->a;
    /* JR NZ,63 */
    /* 2b:7c47 */     if (!ctx->f_z) {
        ctx->pc = 0x7c88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c49;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7c49:
    /* JR NZ,31 */
    /* 2b:7c49 */     if (!ctx->f_z) {
        ctx->pc = 0x7c6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c4b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c4b:
    /* STOP */
    /* 2b:7c4b */     gb_stop(ctx);
    /* STOP */
    /* 2b:7c4d */     gb_stop(ctx);
    /* STOP */
    /* 2b:7c4f */     gb_stop(ctx);
    /* ADD A,C */
    /* 2b:7c51 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2b:7c52 */     /* NOP */
    /* JP $b700 */
    /* 2b:7c53 */     gb_tick(ctx, 16);
    ctx->pc = 0xb700; return;
loc_7c6a:
    /* NOP */
    /* 2b:7c6a */     /* NOP */
    /* OR E */
    /* 2b:7c6b */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7c6c */     /* NOP */
    /* JP $8100 */
    /* 2b:7c6d */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
loc_7c88:
    /* RET NZ */
    /* 2b:7c88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c89:
    /* CCF */
    /* 2b:7c89 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH ($FF00+$1f),A */
    /* 2b:7c8a */     gb_write8(ctx, 0xff1f, ctx->a);
    /* OR B */
    /* 2b:7c8c */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 2b:7c8d */     ctx->c = ctx->a;
    /* RET C */
    /* 2b:7c8e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7c8f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c8f:
    /* DAA */
    /* 2b:7c8f */     gb_daa(ctx);
    ctx->pc = 0x7c90;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7c90 in bank 43 */
    return;
}

/* Function at 2b:7c57 */
void func_2b_7c57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c57: goto loc_7c57;
        case 0x7c58: goto loc_7c58;
        default: break;
    }

loc_7c57:
    /* ADC A,L */
    /* 2b:7c57 */     gb_adc8(ctx, ctx->l);
    ctx->pc = 0x7c58;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7c58:
    /* NOP */
    /* 2b:7c58 */     /* NOP */
    /* SBC A,L */
    /* 2b:7c59 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7c5a */     /* NOP */
    /* OR E */
    /* 2b:7c5b */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7c5c */     /* NOP */
    /* JP $8100 */
    /* 2b:7c5d */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7c65 */
void func_2b_7c65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c65: goto loc_7c65;
        case 0x7c6a: goto loc_7c6a;
        default: break;
    }

loc_7c65:
    /* OR A */
    /* 2b:7c65 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2b:7c66 */     /* NOP */
    /* ADC A,L */
    /* 2b:7c67 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7c68 */     /* NOP */
    /* SBC A,L */
    /* 2b:7c69 */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x7c6a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c6a:
    /* NOP */
    /* 2b:7c6a */     /* NOP */
    /* OR E */
    /* 2b:7c6b */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7c6c */     /* NOP */
    /* JP $8100 */
    /* 2b:7c6d */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7c9b */
void func_2b_7c9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c9b: goto loc_7c9b;
        case 0x7cab: goto loc_7cab;
        case 0x7cad: goto loc_7cad;
        default: break;
    }

loc_7c9b:
    /* DEC D */
    /* 2b:7c9b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* POP AF */
    /* 2b:7c9c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$f8 */
    /* 2b:7c9d */     ctx->c = 0xf8;
    /* RLCA */
    /* 2b:7c9f */     gb_rlca(ctx);
    /* ADD A,$c6 */
    /* 2b:7ca0 */     gb_add8(ctx, 0xc6);
    /* ADD A,H */
    /* 2b:7ca2 */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 2b:7ca3 */     gb_adc8(ctx, ctx->h);
    /* ADC A,B */
    /* 2b:7ca4 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 2b:7ca5 */     gb_adc8(ctx, ctx->b);
    /* LD ($0818),SP */
    /* 2b:7ca6 */     gb_write16(ctx, 0x0818, ctx->sp);
    /* JR 0 */
    /* 2b:7ca9 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cab; return;
loc_7cab:
    /* JR 0 */
    /* 2b:7cab */     gb_tick(ctx, 12);
    ctx->pc = 0x7cad; return;
loc_7cad:
    /* LD ($0000),SP */
    /* 2b:7cad */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 2b:7cb0 */     /* NOP */
    /* NOP */
    /* 2b:7cb1 */     /* NOP */
    /* NOP */
    /* 2b:7cb2 */     /* NOP */
    /* NOP */
    /* 2b:7cb3 */     /* NOP */
    /* NOP */
    /* 2b:7cb4 */     /* NOP */
    /* NOP */
    /* 2b:7cb5 */     /* NOP */
    /* NOP */
    /* 2b:7cb6 */     /* NOP */
    /* NOP */
    /* 2b:7cb7 */     /* NOP */
    /* NOP */
    /* 2b:7cb8 */     /* NOP */
    /* NOP */
    /* 2b:7cb9 */     /* NOP */
    /* NOP */
    /* 2b:7cba */     /* NOP */
    /* NOP */
    /* 2b:7cbb */     /* NOP */
    /* NOP */
    /* 2b:7cbc */     /* NOP */
    /* NOP */
    /* 2b:7cbd */     /* NOP */
    /* NOP */
    /* 2b:7cbe */     /* NOP */
    /* NOP */
    /* 2b:7cbf */     /* NOP */
    /* NOP */
    /* 2b:7cc0 */     /* NOP */
    /* ADD A,C */
    /* 2b:7cc1 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2b:7cc2 */     /* NOP */
    /* JP $b700 */
    /* 2b:7cc3 */     gb_tick(ctx, 16);
    ctx->pc = 0xb700; return;
}

/* Function at 2b:7cc5 */
void func_2b_7cc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cc5: goto loc_7cc5;
        default: break;
    }

loc_7cc5:
    /* OR A */
    /* 2b:7cc5 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2b:7cc6 */     /* NOP */
    /* ADC A,L */
    /* 2b:7cc7 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7cc8 */     /* NOP */
    /* SBC A,L */
    /* 2b:7cc9 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 2b:7cca */     /* NOP */
    /* OR E */
    /* 2b:7ccb */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 2b:7ccc */     /* NOP */
    /* JP $8100 */
    /* 2b:7ccd */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2b:7cd0 */
void func_2b_7cd0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cd0: goto loc_7cd0;
        case 0x7cd8: goto loc_7cd8;
        case 0x7cda: goto loc_7cda;
        case 0x7ce9: goto loc_7ce9;
        case 0x7ceb: goto loc_7ceb;
        case 0x7ced: goto loc_7ced;
        case 0x7cf5: goto loc_7cf5;
        case 0x7cf7: goto loc_7cf7;
        case 0x7d01: goto loc_7d01;
        case 0x7d03: goto loc_7d03;
        case 0x7d05: goto loc_7d05;
        case 0x7d07: goto loc_7d07;
        case 0x7d09: goto loc_7d09;
        default: break;
    }

loc_7cd0:
    /* LD H,B */
    /* 2b:7cd0 */     ctx->h = ctx->b;
    /* LD E,H */
    /* 2b:7cd1 */     ctx->e = ctx->h;
    /* LD B,B */
    /* 2b:7cd2 */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 2b:7cd3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 2b:7cd4 */     ctx->h = ctx->b;
    /* CCF */
    /* 2b:7cd5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 2b:7cd6 */     if (!ctx->f_c) {
        ctx->pc = 0x7cf7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cd8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7cd8:
    /* JR C,15 */
    /* 2b:7cd8 */     if (ctx->f_c) {
        ctx->pc = 0x7ce9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7cda;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cda:
    /* JR 15 */
    /* 2b:7cda */     gb_tick(ctx, 12);
    ctx->pc = 0x7ceb; return;
loc_7ce9:
    /* LD B,$ff */
    /* 2b:7ce9 */     ctx->b = 0xff;
    ctx->pc = 0x7ceb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ceb:
    /* INC B */
    /* 2b:7ceb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2b:7cec */     gb_push16(ctx, 0x7ced);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ced:
    /* INC B */
    /* 2b:7ced */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP $04 */
    /* 2b:7cee */     gb_cp8(ctx, 0x04);
    /* LDH ($FF00+$00),A */
    /* 2b:7cf0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2b:7cf2 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 2b:7cf3 */     /* NOP */
    /* RET NZ */
    /* 2b:7cf4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7cf5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cf5:
    /* NOP */
    /* 2b:7cf5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2b:7cf6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD B,B */
    /* 2b:7cf8 */     ctx->b = ctx->b;
    /* NOP */
    /* 2b:7cf9 */     /* NOP */
    /* ADD A,B */
    /* 2b:7cfa */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7cfb */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2b:7cfc */     gb_write8(ctx, 0xff00, ctx->a);
    /* OR B */
    /* 2b:7cfe */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 2b:7cff */     /* NOP */
    /* RST $38 */
    /* 2b:7d00 */     gb_push16(ctx, 0x7d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_7d01; /* fallthrough */
loc_7cf7:
    /* NOP */
    /* 2b:7cf7 */     /* NOP */
    /* LD B,B */
    /* 2b:7cf8 */     ctx->b = ctx->b;
    /* NOP */
    /* 2b:7cf9 */     /* NOP */
    /* ADD A,B */
    /* 2b:7cfa */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2b:7cfb */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2b:7cfc */     gb_write8(ctx, 0xff00, ctx->a);
    /* OR B */
    /* 2b:7cfe */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 2b:7cff */     /* NOP */
    /* RST $38 */
    /* 2b:7d00 */     gb_push16(ctx, 0x7d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d01:
    /* NOP */
    /* 2b:7d01 */     /* NOP */
    /* RST $38 */
    /* 2b:7d02 */     gb_push16(ctx, 0x7d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d03:
    /* NOP */
    /* 2b:7d03 */     /* NOP */
    /* RST $38 */
    /* 2b:7d04 */     gb_push16(ctx, 0x7d05);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d05:
    /* NOP */
    /* 2b:7d05 */     /* NOP */
    /* RST $38 */
    /* 2b:7d06 */     gb_push16(ctx, 0x7d07);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d07:
    /* NOP */
    /* 2b:7d07 */     /* NOP */
    /* RST $38 */
    /* 2b:7d08 */     gb_push16(ctx, 0x7d09);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d09:
    /* RLCA */
    /* 2b:7d09 */     gb_rlca(ctx);
    /* EI */
    /* 2b:7d0a */     ctx->ime_pending = 1;
    /* INC E */
    /* 2b:7d0b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH ($FF00+$7f),A */
    /* 2b:7d0c */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,E */
    /* 2b:7d0e */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x7d0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7d0f in bank 43 */
    return;
}

/* Function at 2b:7f16 */
void func_2b_7f16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f16: goto loc_7f16;
        case 0x7f17: goto loc_7f17;
        case 0x7f19: goto loc_7f19;
        case 0x7f1f: goto loc_7f1f;
        case 0x7f23: goto loc_7f23;
        case 0x7f28: goto loc_7f28;
        case 0x7f29: goto loc_7f29;
        case 0x7f2a: goto loc_7f2a;
        case 0x7f2b: goto loc_7f2b;
        case 0x7f2d: goto loc_7f2d;
        case 0x7f2e: goto loc_7f2e;
        case 0x7f2f: goto loc_7f2f;
        default: break;
    }

loc_7f16:
    /* RST $18 */
    /* 2b:7f16 */     gb_push16(ctx, 0x7f17);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f17:
    /* NOP */
    /* 2b:7f17 */     /* NOP */
    /* RST $38 */
    /* 2b:7f18 */     gb_push16(ctx, 0x7f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f19:
    /* NOP */
    /* 2b:7f19 */     /* NOP */
    /* PUSH AF */
    /* 2b:7f1a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* NOP */
    /* 2b:7f1b */     /* NOP */
    /* LD A,A */
    /* 2b:7f1c */     ctx->a = ctx->a;
    /* NOP */
    /* 2b:7f1d */     /* NOP */
    /* RST $38 */
    /* 2b:7f1e */     gb_push16(ctx, 0x7f1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1f:
    /* LD BC,$03af */
    /* 2b:7f1f */     ctx->bc = 0x03af;
    /* RST $38 */
    /* 2b:7f22 */     gb_push16(ctx, 0x7f23);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f23:
    /* LD B,$bf */
    /* 2b:7f23 */     ctx->b = 0xbf;
    /* INC C */
    /* 2b:7f25 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 2b:7f26 */     ctx->a = ctx->a;
    /* JR -1 */
    /* 2b:7f27 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f28; return;
loc_7f28:
    /* RST $38 */
    /* 2b:7f28 */     gb_push16(ctx, 0x7f29);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f29:
    /* JR NC,-1 */
    /* 2b:7f29 */     if (!ctx->f_c) {
        ctx->pc = 0x7f2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f2b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f2b; /* fallthrough */
loc_7f2a:
    /* RST $38 */
    /* 2b:7f2a */     gb_push16(ctx, 0x7f2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2b:
    /* LD H,B */
    /* 2b:7f2b */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2b:7f2c */     gb_push16(ctx, 0x7f2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2d:
    /* RET NZ */
    /* 2b:7f2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f2e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f2e:
    /* RST $38 */
    /* 2b:7f2e */     gb_push16(ctx, 0x7f2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2f:
    /* ADD A,B */
    /* 2b:7f2f */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+8 */
    /* 2b:7f30 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 2b:7f32 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 2b:7f34 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 2b:7f36 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 2b:7f38 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 2b:7f3a */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x7f3c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7f3c in bank 43 */
    return;
}

/* Function at 2bb8 */
void func_2bb8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2bb8: goto loc_2bb8;
        case 0x2bc1: goto loc_2bc1;
        case 0x2bc4: goto loc_2bc4;
        default: break;
    }

loc_2bb8:
    /* PUSH BC */
    /* 2bb8 */     gb_push16(ctx, ctx->bc);
    /* LD A,$14 */
    /* 2bb9 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2bbb */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5835 */
    /* 2bbe */     gb_push16(ctx, 0x2bc1);
    ctx->pc = 0x5835;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2bc1:
    /* CALL $0818 */
    /* 2bc1 */     gb_push16(ctx, 0x2bc4);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2bc4:
    /* POP BC */
    /* 2bc4 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 2bc5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 2bc6 */
void func_2bc6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2bc6: goto loc_2bc6;
        case 0x2bcb: goto loc_2bcb;
        case 0x2bd7: goto loc_2bd7;
        case 0x2bdc: goto loc_2bdc;
        case 0x2be8: goto loc_2be8;
        case 0x2bf4: goto loc_2bf4;
        case 0x2bf9: goto loc_2bf9;
        default: break;
    }

loc_2bc6:
    /* LD A,$0c */
    /* 2bc6 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2bc8 */     gb_push16(ctx, 0x2bcb);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bcb:
    /* LD HL,$4000 */
    /* 2bcb */     ctx->hl = 0x4000;
    /* LD DE,$8000 */
    /* 2bce */     ctx->de = 0x8000;
    /* LD BC,$0400 */
    /* 2bd1 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2bd4 */     gb_push16(ctx, 0x2bd7);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2bd7:
    /* LD A,$0c */
    /* 2bd7 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2bd9 */     gb_push16(ctx, 0x2bdc);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bdc:
    /* LD HL,$4800 */
    /* 2bdc */     ctx->hl = 0x4800;
    /* LD DE,$8800 */
    /* 2bdf */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2be2 */     ctx->bc = 0x1000;
    /* CALL $290b */
    /* 2be5 */     gb_push16(ctx, 0x2be8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2be8:
    /* LD HL,$47a0 */
    /* 2be8 */     ctx->hl = 0x47a0;
    /* LD DE,$8e00 */
    /* 2beb */     ctx->de = 0x8e00;
    /* LD BC,$0020 */
    /* 2bee */     ctx->bc = 0x0020;
    /* CALL $290b */
    /* 2bf1 */     gb_push16(ctx, 0x2bf4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2bf4:
    /* LD A,$01 */
    /* 2bf4 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 2bf6 */     gb_push16(ctx, 0x2bf9);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bf9:
    /* RET */
    /* 2bf9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2bc7 */
void func_2bc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2bc7: goto loc_2bc7;
        case 0x2bcb: goto loc_2bcb;
        case 0x2bd7: goto loc_2bd7;
        case 0x2bdc: goto loc_2bdc;
        case 0x2be8: goto loc_2be8;
        case 0x2bf4: goto loc_2bf4;
        case 0x2bf9: goto loc_2bf9;
        default: break;
    }

loc_2bc7:
    /* INC C */
    /* 2bc7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $080e */
    /* 2bc8 */     gb_push16(ctx, 0x2bcb);
    ctx->pc = 0x80e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_2bcb:
    /* LD HL,$4000 */
    /* 2bcb */     ctx->hl = 0x4000;
    /* LD DE,$8000 */
    /* 2bce */     ctx->de = 0x8000;
    /* LD BC,$0400 */
    /* 2bd1 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2bd4 */     gb_push16(ctx, 0x2bd7);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2bd7:
    /* LD A,$0c */
    /* 2bd7 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2bd9 */     gb_push16(ctx, 0x2bdc);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bdc:
    /* LD HL,$4800 */
    /* 2bdc */     ctx->hl = 0x4800;
    /* LD DE,$8800 */
    /* 2bdf */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2be2 */     ctx->bc = 0x1000;
    /* CALL $290b */
    /* 2be5 */     gb_push16(ctx, 0x2be8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2be8:
    /* LD HL,$47a0 */
    /* 2be8 */     ctx->hl = 0x47a0;
    /* LD DE,$8e00 */
    /* 2beb */     ctx->de = 0x8e00;
    /* LD BC,$0020 */
    /* 2bee */     ctx->bc = 0x0020;
    /* CALL $290b */
    /* 2bf1 */     gb_push16(ctx, 0x2bf4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2bf4:
    /* LD A,$01 */
    /* 2bf4 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 2bf6 */     gb_push16(ctx, 0x2bf9);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bf9:
    /* RET */
    /* 2bf9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2bcd */
void func_2bcd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2bcd: goto loc_2bcd;
        case 0x2bd7: goto loc_2bd7;
        case 0x2bdc: goto loc_2bdc;
        case 0x2be8: goto loc_2be8;
        case 0x2bf4: goto loc_2bf4;
        case 0x2bf9: goto loc_2bf9;
        default: break;
    }

loc_2bcd:
    /* LD B,B */
    /* 2bcd */     ctx->b = ctx->b;
    /* LD DE,$8000 */
    /* 2bce */     ctx->de = 0x8000;
    /* LD BC,$0400 */
    /* 2bd1 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2bd4 */     gb_push16(ctx, 0x2bd7);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2bd7:
    /* LD A,$0c */
    /* 2bd7 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2bd9 */     gb_push16(ctx, 0x2bdc);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bdc:
    /* LD HL,$4800 */
    /* 2bdc */     ctx->hl = 0x4800;
    /* LD DE,$8800 */
    /* 2bdf */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2be2 */     ctx->bc = 0x1000;
    /* CALL $290b */
    /* 2be5 */     gb_push16(ctx, 0x2be8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2be8:
    /* LD HL,$47a0 */
    /* 2be8 */     ctx->hl = 0x47a0;
    /* LD DE,$8e00 */
    /* 2beb */     ctx->de = 0x8e00;
    /* LD BC,$0020 */
    /* 2bee */     ctx->bc = 0x0020;
    /* CALL $290b */
    /* 2bf1 */     gb_push16(ctx, 0x2bf4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2bf4:
    /* LD A,$01 */
    /* 2bf4 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 2bf6 */     gb_push16(ctx, 0x2bf9);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2bf9:
    /* RET */
    /* 2bf9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2bfa */
void func_2bfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2bfa: goto loc_2bfa;
        case 0x2bfd: goto loc_2bfd;
        case 0x2c02: goto loc_2c02;
        case 0x2c0b: goto loc_2c0b;
        case 0x2c0e: goto loc_2c0e;
        case 0x2c13: goto loc_2c13;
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
loc_2bfa:
    /* CALL $2bc6 */
    /* 2bfa */     gb_push16(ctx, 0x2bfd);
    ctx->pc = 0x2bc6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2bfd:
    /* LD A,$0f */
    /* 2bfd */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2bff */     gb_push16(ctx, 0x2c02);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c02:
    /* LD HL,$4000 */
    /* 2c02 */     ctx->hl = 0x4000;
    /* LD DE,$8800 */
    /* 2c05 */     ctx->de = 0x8800;
    /* LD BC,$0400 */
    /* 2c08 */     ctx->bc = 0x0400;
    ctx->pc = 0x2c0b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2c0b:
    /* CALL $290b */
    /* 2c0b */     gb_push16(ctx, 0x2c0e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2c0e:
    /* LD A,$0f */
    /* 2c0e */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2c10 */     gb_push16(ctx, 0x2c13);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c13:
    /* LD HL,$5000 */
    /* 2c13 */     ctx->hl = 0x5000;
    /* LD DE,$9000 */
    /* 2c16 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2c19 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2c1c */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2bfb */
void func_2bfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2bfb: goto loc_2bfb;
        case 0x2bfd: goto loc_2bfd;
        case 0x2c02: goto loc_2c02;
        case 0x2c0b: goto loc_2c0b;
        case 0x2c0e: goto loc_2c0e;
        case 0x2c13: goto loc_2c13;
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
loc_2bfb:
    /* ADD A,$2b */
    /* 2bfb */     gb_add8(ctx, 0x2b);
    ctx->pc = 0x2bfd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2bfd:
    /* LD A,$0f */
    /* 2bfd */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2bff */     gb_push16(ctx, 0x2c02);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c02:
    /* LD HL,$4000 */
    /* 2c02 */     ctx->hl = 0x4000;
    /* LD DE,$8800 */
    /* 2c05 */     ctx->de = 0x8800;
    /* LD BC,$0400 */
    /* 2c08 */     ctx->bc = 0x0400;
    ctx->pc = 0x2c0b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2c0b:
    /* CALL $290b */
    /* 2c0b */     gb_push16(ctx, 0x2c0e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2c0e:
    /* LD A,$0f */
    /* 2c0e */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2c10 */     gb_push16(ctx, 0x2c13);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c13:
    /* LD HL,$5000 */
    /* 2c13 */     ctx->hl = 0x5000;
    /* LD DE,$9000 */
    /* 2c16 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2c19 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2c1c */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2bfe */
void func_2bfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2bfe: goto loc_2bfe;
        case 0x2c02: goto loc_2c02;
        case 0x2c0b: goto loc_2c0b;
        case 0x2c0e: goto loc_2c0e;
        case 0x2c13: goto loc_2c13;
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
loc_2bfe:
    /* RRCA */
    /* 2bfe */     gb_rrca(ctx);
    /* CALL $080e */
    /* 2bff */     gb_push16(ctx, 0x2c02);
    ctx->pc = 0x80e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_2c02:
    /* LD HL,$4000 */
    /* 2c02 */     ctx->hl = 0x4000;
    /* LD DE,$8800 */
    /* 2c05 */     ctx->de = 0x8800;
    /* LD BC,$0400 */
    /* 2c08 */     ctx->bc = 0x0400;
    ctx->pc = 0x2c0b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2c0b:
    /* CALL $290b */
    /* 2c0b */     gb_push16(ctx, 0x2c0e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2c0e:
    /* LD A,$0f */
    /* 2c0e */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2c10 */     gb_push16(ctx, 0x2c13);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c13:
    /* LD HL,$5000 */
    /* 2c13 */     ctx->hl = 0x5000;
    /* LD DE,$9000 */
    /* 2c16 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2c19 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2c1c */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2c01 */
void func_2c01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2c01: goto loc_2c01;
        case 0x2c0b: goto loc_2c0b;
        case 0x2c0e: goto loc_2c0e;
        case 0x2c13: goto loc_2c13;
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
loc_2c01:
    /* LD ($0021),SP */
    /* 2c01 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD B,B */
    /* 2c04 */     ctx->b = ctx->b;
    /* LD DE,$8800 */
    /* 2c05 */     ctx->de = 0x8800;
    /* LD BC,$0400 */
    /* 2c08 */     ctx->bc = 0x0400;
    ctx->pc = 0x2c0b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2c0b:
    /* CALL $290b */
    /* 2c0b */     gb_push16(ctx, 0x2c0e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2c0e:
    /* LD A,$0f */
    /* 2c0e */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2c10 */     gb_push16(ctx, 0x2c13);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c13:
    /* LD HL,$5000 */
    /* 2c13 */     ctx->hl = 0x5000;
    /* LD DE,$9000 */
    /* 2c16 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2c19 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2c1c */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2c1f */
void func_2c1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c1f: goto loc_2c1f;
        case 0x2c21: goto loc_2c21;
        case 0x2c24: goto loc_2c24;
        case 0x2c29: goto loc_2c29;
        case 0x2c30: goto loc_2c30;
        case 0x2c41: goto loc_2c41;
        case 0x2c4a: goto loc_2c4a;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c1f:
    /* LD A,$20 */
    /* 2c1f */     ctx->a = 0x20;
    ctx->pc = 0x2c21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2c21:
    /* CALL $0807 */
    /* 2c21 */     gb_push16(ctx, 0x2c24);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2c24:
    /* LD HL,$4589 */
    /* 2c24 */     ctx->hl = 0x4589;
    /* LDH A,($FF00+$f7) */
    /* 2c27 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2c29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2c29:
    /* LD E,A */
    /* 2c29 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2c2a */     ctx->d = 0x00;
    /* CP $ff */
    /* 2c2c */     gb_cp8(ctx, 0xff);
    /* JR NZ,26 */
    /* 2c2e */     if (!ctx->f_z) {
        ctx->pc = 0x2c4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c30:
    /* LD A,$35 */
    /* 2c30 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2c32 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6200 */
    /* 2c35 */     ctx->hl = 0x6200;
    /* LD DE,$9000 */
    /* 2c38 */     ctx->de = 0x9000;
    /* LD BC,$0100 */
    /* 2c3b */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c3e */     gb_push16(ctx, 0x2c41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2c41:
    /* LD E,$00 */
    /* 2c41 */     ctx->e = 0x00;
    /* LD D,E */
    /* 2c43 */     ctx->d = ctx->e;
    /* LD HL,$6000 */
    /* 2c44 */     ctx->hl = 0x6000;
    /* PUSH DE */
    /* 2c47 */     gb_push16(ctx, ctx->de);
    /* JR 10 */
    /* 2c48 */     gb_tick(ctx, 12);
    ctx->pc = 0x2c54; return;
loc_2c4a:
    /* PUSH DE */
    /* 2c4a */     gb_push16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2c4b */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c4d */     ctx->l = 0x00;
    /* LD A,$0d */
    /* 2c4f */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c51 */     gb_push16(ctx, 0x2c54);
    ctx->pc = 0x80e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c23 */
void func_2c23(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c23: goto loc_2c23;
        case 0x2c29: goto loc_2c29;
        case 0x2c30: goto loc_2c30;
        case 0x2c41: goto loc_2c41;
        case 0x2c4a: goto loc_2c4a;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c23:
    /* LD ($8921),SP */
    /* 2c23 */     gb_write16(ctx, 0x8921, ctx->sp);
    /* LD B,L */
    /* 2c26 */     ctx->b = ctx->l;
    /* LDH A,($FF00+$f7) */
    /* 2c27 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2c29;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2c29:
    /* LD E,A */
    /* 2c29 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2c2a */     ctx->d = 0x00;
    /* CP $ff */
    /* 2c2c */     gb_cp8(ctx, 0xff);
    /* JR NZ,26 */
    /* 2c2e */     if (!ctx->f_z) {
        ctx->pc = 0x2c4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c30:
    /* LD A,$35 */
    /* 2c30 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2c32 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6200 */
    /* 2c35 */     ctx->hl = 0x6200;
    /* LD DE,$9000 */
    /* 2c38 */     ctx->de = 0x9000;
    /* LD BC,$0100 */
    /* 2c3b */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c3e */     gb_push16(ctx, 0x2c41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2c41:
    /* LD E,$00 */
    /* 2c41 */     ctx->e = 0x00;
    /* LD D,E */
    /* 2c43 */     ctx->d = ctx->e;
    /* LD HL,$6000 */
    /* 2c44 */     ctx->hl = 0x6000;
    /* PUSH DE */
    /* 2c47 */     gb_push16(ctx, ctx->de);
    /* JR 10 */
    /* 2c48 */     gb_tick(ctx, 12);
    ctx->pc = 0x2c54; return;
loc_2c4a:
    /* PUSH DE */
    /* 2c4a */     gb_push16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2c4b */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c4d */     ctx->l = 0x00;
    /* LD A,$0d */
    /* 2c4f */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c51 */     gb_push16(ctx, 0x2c54);
    ctx->pc = 0x80e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c28 */
void func_2c28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c28: goto loc_2c28;
        case 0x2c29: goto loc_2c29;
        case 0x2c30: goto loc_2c30;
        case 0x2c41: goto loc_2c41;
        case 0x2c4a: goto loc_2c4a;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c28:
    /* RST $30 */
    /* 2c28 */     gb_push16(ctx, 0x2c29);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2c29:
    /* LD E,A */
    /* 2c29 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2c2a */     ctx->d = 0x00;
    /* CP $ff */
    /* 2c2c */     gb_cp8(ctx, 0xff);
    /* JR NZ,26 */
    /* 2c2e */     if (!ctx->f_z) {
        ctx->pc = 0x2c4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c30:
    /* LD A,$35 */
    /* 2c30 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2c32 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6200 */
    /* 2c35 */     ctx->hl = 0x6200;
    /* LD DE,$9000 */
    /* 2c38 */     ctx->de = 0x9000;
    /* LD BC,$0100 */
    /* 2c3b */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c3e */     gb_push16(ctx, 0x2c41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2c41:
    /* LD E,$00 */
    /* 2c41 */     ctx->e = 0x00;
    /* LD D,E */
    /* 2c43 */     ctx->d = ctx->e;
    /* LD HL,$6000 */
    /* 2c44 */     ctx->hl = 0x6000;
    /* PUSH DE */
    /* 2c47 */     gb_push16(ctx, ctx->de);
    /* JR 10 */
    /* 2c48 */     gb_tick(ctx, 12);
    ctx->pc = 0x2c54; return;
loc_2c4a:
    /* PUSH DE */
    /* 2c4a */     gb_push16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2c4b */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c4d */     ctx->l = 0x00;
    /* LD A,$0d */
    /* 2c4f */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c51 */     gb_push16(ctx, 0x2c54);
    ctx->pc = 0x80e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c2b */
void func_2c2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c2b: goto loc_2c2b;
        case 0x2c30: goto loc_2c30;
        case 0x2c41: goto loc_2c41;
        case 0x2c4a: goto loc_2c4a;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c2b:
    /* NOP */
    /* 2c2b */     /* NOP */
    /* CP $ff */
    /* 2c2c */     gb_cp8(ctx, 0xff);
    /* JR NZ,26 */
    /* 2c2e */     if (!ctx->f_z) {
        ctx->pc = 0x2c4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2c30:
    /* LD A,$35 */
    /* 2c30 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2c32 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6200 */
    /* 2c35 */     ctx->hl = 0x6200;
    /* LD DE,$9000 */
    /* 2c38 */     ctx->de = 0x9000;
    /* LD BC,$0100 */
    /* 2c3b */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c3e */     gb_push16(ctx, 0x2c41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2c41:
    /* LD E,$00 */
    /* 2c41 */     ctx->e = 0x00;
    /* LD D,E */
    /* 2c43 */     ctx->d = ctx->e;
    /* LD HL,$6000 */
    /* 2c44 */     ctx->hl = 0x6000;
    /* PUSH DE */
    /* 2c47 */     gb_push16(ctx, ctx->de);
    /* JR 10 */
    /* 2c48 */     gb_tick(ctx, 12);
    ctx->pc = 0x2c54; return;
loc_2c4a:
    /* PUSH DE */
    /* 2c4a */     gb_push16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2c4b */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c4d */     ctx->l = 0x00;
    /* LD A,$0d */
    /* 2c4f */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c51 */     gb_push16(ctx, 0x2c54);
    ctx->pc = 0x80e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c39 */
void func_2c39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c39: goto loc_2c39;
        case 0x2c41: goto loc_2c41;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c39:
    /* NOP */
    /* 2c39 */     /* NOP */
    /* SUB B */
    /* 2c3a */     gb_sub8(ctx, ctx->b);
    /* LD BC,$0100 */
    /* 2c3b */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c3e */     gb_push16(ctx, 0x2c41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2c41:
    /* LD E,$00 */
    /* 2c41 */     ctx->e = 0x00;
    /* LD D,E */
    /* 2c43 */     ctx->d = ctx->e;
    /* LD HL,$6000 */
    /* 2c44 */     ctx->hl = 0x6000;
    /* PUSH DE */
    /* 2c47 */     gb_push16(ctx, ctx->de);
    /* JR 10 */
    /* 2c48 */     gb_tick(ctx, 12);
    ctx->pc = 0x2c54; return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c49 */
void func_2c49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c49: goto loc_2c49;
        case 0x2c4a: goto loc_2c4a;
        case 0x2c54: goto loc_2c54;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c49:
    /* LD A,(BC) */
    /* 2c49 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x2c4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2c4a:
    /* PUSH DE */
    /* 2c4a */     gb_push16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2c4b */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c4d */     ctx->l = 0x00;
    /* LD A,$0d */
    /* 2c4f */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c51 */     gb_push16(ctx, 0x2c54);
    ctx->pc = 0x80e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2c54:
    /* LD DE,$9100 */
    /* 2c54 */     ctx->de = 0x9100;
    /* LD BC,$0100 */
    /* 2c57 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2c5a */     gb_push16(ctx, 0x2c5d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c59 */
void func_2c59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c59: goto loc_2c59;
        case 0x2c5d: goto loc_2c5d;
        case 0x2c62: goto loc_2c62;
        case 0x2c6e: goto loc_2c6e;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c59:
    /* LD BC,$0bcd */
    /* 2c59 */     ctx->bc = 0x0bcd;
    /* ADD HL,HL */
    /* 2c5c */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2c5d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2c5d:
    /* LD A,$0d */
    /* 2c5d */     ctx->a = 0x0d;
    /* CALL $080e */
    /* 2c5f */     gb_push16(ctx, 0x2c62);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c62:
    /* LD HL,$4000 */
    /* 2c62 */     ctx->hl = 0x4000;
    /* LD DE,$9200 */
    /* 2c65 */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2c68 */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2c6b */     gb_push16(ctx, 0x2c6e);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2c6e:
    /* LD A,$20 */
    /* 2c6e */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2c70 */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2c73 */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 2c74 */     gb_push16(ctx, ctx->de);
    /* LD HL,$45a9 */
    /* 2c75 */     ctx->hl = 0x45a9;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c77 */
void func_2c77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c77: goto loc_2c77;
        case 0x2c78: goto loc_2c78;
        case 0x2c7e: goto loc_2c7e;
        case 0x2c81: goto loc_2c81;
        case 0x2c88: goto loc_2c88;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c77:
    /* LD B,L */
    /* 2c77 */     ctx->b = ctx->l;
    ctx->pc = 0x2c78;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2c78:
    /* LDH A,($FF00+$f7) */
    /* 2c78 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2c7a */     gb_cp8(ctx, 0xff);
    /* JR NZ,3 */
    /* 2c7c */     if (!ctx->f_z) {
        ctx->pc = 0x2c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2c7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2c7e:
    /* LD HL,$45c9 */
    /* 2c7e */     ctx->hl = 0x45c9;
    ctx->pc = 0x2c81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2c81:
    /* ADD HL,DE */
    /* 2c81 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2c82 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2c83 */     ctx->l = 0x00;
    /* CALL $0818 */
    /* 2c85 */     gb_push16(ctx, 0x2c88);
    ctx->pc = 0x818;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c88:
    /* LD DE,$9200 */
    /* 2c88 */     ctx->de = 0x9200;
    /* LD BC,$0200 */
    /* 2c8b */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c8d */
void func_2c8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2c8d: goto loc_2c8d;
        case 0x2c91: goto loc_2c91;
        case 0x2c96: goto loc_2c96;
        case 0x2ca5: goto loc_2ca5;
        case 0x2ca8: goto loc_2ca8;
        case 0x2cba: goto loc_2cba;
        case 0x2cc0: goto loc_2cc0;
        case 0x2cc3: goto loc_2cc3;
        case 0x2cc8: goto loc_2cc8;
        case 0x2cd1: goto loc_2cd1;
        case 0x2ce0: goto loc_2ce0;
        case 0x2ce4: goto loc_2ce4;
        case 0x2ce9: goto loc_2ce9;
        case 0x2cec: goto loc_2cec;
        case 0x2cf5: goto loc_2cf5;
        case 0x2cfb: goto loc_2cfb;
        case 0x2cfe: goto loc_2cfe;
        case 0x2d04: goto loc_2d04;
        case 0x2d0a: goto loc_2d0a;
        case 0x2d0e: goto loc_2d0e;
        case 0x2d15: goto loc_2d15;
        case 0x2d18: goto loc_2d18;
        case 0x2d1f: goto loc_2d1f;
        case 0x2d23: goto loc_2d23;
        default: break;
    }

loc_2c8d:
    /* LD (BC),A */
    /* 2c8d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $290b */
    /* 2c8e */     gb_push16(ctx, 0x2c91);
    ctx->pc = 0x290b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c91:
    /* LD A,$0c */
    /* 2c91 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2c93 */     gb_push16(ctx, 0x2c96);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2c96:
    /* LD ($2100),A */
    /* 2c96 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$47c0 */
    /* 2c99 */     ctx->hl = 0x47c0;
    /* LD DE,$dcc0 */
    /* 2c9c */     ctx->de = 0xdcc0;
    /* LD BC,$0040 */
    /* 2c9f */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 2ca2 */     gb_push16(ctx, 0x2ca5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2ca5:
    /* CALL $2d47 */
    /* 2ca5 */     gb_push16(ctx, 0x2ca8);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ca8:
    /* LD A,$20 */
    /* 2ca8 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2caa */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP DE */
    /* 2cad */     ctx->de = gb_pop16(ctx);
    /* LD HL,$45ca */
    /* 2cae */     ctx->hl = 0x45ca;
    /* ADD HL,DE */
    /* 2cb1 */     gb_add16(ctx, ctx->de);
    /* LD H,(HL) */
    /* 2cb2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,$00 */
    /* 2cb3 */     ctx->l = 0x00;
    /* LD A,$12 */
    /* 2cb5 */     ctx->a = 0x12;
    /* CALL $080e */
    /* 2cb7 */     gb_push16(ctx, 0x2cba);
    ctx->pc = 0x80e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_2cba:
    /* LDH A,($FF00+$f7) */
    /* 2cba */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cbc */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 2cbe */     if (!ctx->f_z) {
        ctx->pc = 0x2cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2cc0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cc0:
    /* LD HL,$6100 */
    /* 2cc0 */     ctx->hl = 0x6100;
    ctx->pc = 0x2cc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cc3:
    /* LD A,$35 */
    /* 2cc3 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2cc5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2cc8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2cc8:
    /* LD DE,$8f00 */
    /* 2cc8 */     ctx->de = 0x8f00;
    /* LD BC,$0100 */
    /* 2ccb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2cce */     gb_push16(ctx, 0x2cd1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cd1:
    /* LD A,($dbaf) */
    /* 2cd1 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 2cd4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$7d00 */
    /* 2cd7 */     ctx->hl = 0x7d00;
    /* LDH A,($FF00+$f7) */
    /* 2cda */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2cdc */     gb_cp8(ctx, 0xff);
    /* JR Z,12 */
    /* 2cde */     if (ctx->f_z) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ce0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_2ce0:
    /* CP $0a */
    /* 2ce0 */     gb_cp8(ctx, 0x0a);
    /* JR C,8 */
    /* 2ce2 */     if (ctx->f_c) {
        ctx->pc = 0x2cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2ce4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ce4:
    /* LD A,$0c */
    /* 2ce4 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2ce6 */     gb_push16(ctx, 0x2ce9);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2ce9:
    /* LD HL,$4c00 */
    /* 2ce9 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2cec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2cec:
    /* LD DE,$8c00 */
    /* 2cec */     ctx->de = 0x8c00;
    /* LD BC,$0300 */
    /* 2cef */     ctx->bc = 0x0300;
    /* CALL $290b */
    /* 2cf2 */     gb_push16(ctx, 0x2cf5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2cf5:
    /* LD A,($db4b) */
    /* 2cf5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 2cf8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2cf9 */     if (ctx->f_z) {
        ctx->pc = 0x2cfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2cfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2cfb:
    /* CALL $1e2d */
    /* 2cfb */     gb_push16(ctx, 0x2cfe);
    ctx->pc = 0x1e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2cfe:
    /* LD A,($dba5) */
    /* 2cfe */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2d01 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 2d02 */     if (ctx->f_z) {
        ctx->pc = 0x2d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d04;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d04:
    /* LDH A,($FF00+$f7) */
    /* 2d04 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2d06 */     gb_cp8(ctx, 0xff);
    /* JR Z,14 */
    /* 2d08 */     if (ctx->f_z) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2d0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2d0a:
    /* CP $0a */
    /* 2d0a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 2d0c */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d0e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2d0e:
    /* LD A,($db15) */
    /* 2d0e */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 2d11 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 2d13 */     if (ctx->f_c) {
        ctx->pc = 0x2d18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d15:
    /* CALL $1ea3 */
    /* 2d15 */     gb_push16(ctx, 0x2d18);
    ctx->pc = 0x1ea3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d18:
    /* LD A,($db0e) */
    /* 2d18 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 2d1b */     gb_cp8(ctx, 0x02);
    /* JR C,4 */
    /* 2d1d */     if (ctx->f_c) {
        ctx->pc = 0x2d23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2d1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2d1f:
    /* LD A,$0d */
    /* 2d1f */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 2d21 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x2d23;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2d23:
    /* RET */
    /* 2d23 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2c:4000 */
void func_2c_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4006: goto loc_4006;
        case 0x402e: goto loc_402e;
        case 0x4035: goto loc_4035;
        case 0x403c: goto loc_403c;
        case 0x409f: goto loc_409f;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        default: break;
    }

loc_4000:
    /* RLCA */
    /* 2c:4000 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:4001 */     /* NOP */
    /* DEC BC */
    /* 2c:4002 */     ctx->bc--;
    /* RLCA */
    /* 2c:4003 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:4004 */     ctx->de--;
    /* INC B */
    /* 2c:4005 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4006;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4006:
    /* CCF */
    /* 2c:4006 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:4007 */     ctx->de++;
    /* CCF */
    /* 2c:4008 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:4009 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:400a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:400b */     gb_stop(ctx);
    /* JR 31 */
    /* 2c:400d */     gb_tick(ctx, 12);
    ctx->pc = 0x402e; return;
loc_402e:
    /* LD HL,SP+-80 */
    /* 2c:402e */     gb_ld_hl_sp_n(ctx, -80);
    /* ADD SP,-80 */
    /* 2c:4030 */     gb_add_sp(ctx, -80);
    /* CALL NC,$f4e8 */
    /* 2c:4032 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4035);
        ctx->pc = 0xf4e8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4035;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4035:
    /* LD ($b874),SP */
    /* 2c:4035 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:4038 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:403a */     if (!ctx->f_c) {
        ctx->pc = 0x3ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x403c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_403c:
    /* LD HL,SP+0 */
    /* 2c:403c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:403e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC A */
    /* 2c:4040 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4041 */     /* NOP */
    /* INC H */
    /* 2c:4042 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 90 */
    /* 2c:4043 */     gb_tick(ctx, 12);
    ctx->pc = 0x409f; return;
loc_409f:
    /* NOP */
    /* 2c:409f */     /* NOP */
    /* NOP */
    /* 2c:40a0 */     /* NOP */
    /* NOP */
    /* 2c:40a1 */     /* NOP */
    /* NOP */
    /* 2c:40a2 */     /* NOP */
    /* NOP */
    /* 2c:40a3 */     /* NOP */
    /* NOP */
    /* 2c:40a4 */     /* NOP */
    /* NOP */
    /* 2c:40a5 */     /* NOP */
    /* DEC C */
    /* 2c:40a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 2c:40a7 */     /* NOP */
    /* RRA */
    /* 2c:40a8 */     gb_rra(ctx);
    /* DEC C */
    /* 2c:40a9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2c:40aa */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2c:40ab */     ctx->c = 0x0f;
    /* RLCA */
    /* 2c:40ad */     gb_rlca(ctx);
    /* RRA */
    /* 2c:40ae */     gb_rra(ctx);
    /* DEC BC */
    /* 2c:40af */     ctx->bc--;
    /* DEC HL */
    /* 2c:40b0 */     ctx->hl--;
    /* DEC E */
    /* 2c:40b1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC A */
    /* 2c:40b2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR 84 */
    /* 2c:40b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4109; return;
loc_40ce:
    /* RET NZ */
    /* 2c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 2c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 2c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 2c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 2c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 2c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 2c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 2c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 2c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 2c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 2c:40e0 */     /* NOP */
    /* NOP */
    /* 2c:40e1 */     /* NOP */
    /* NOP */
    /* 2c:40e2 */     /* NOP */
    /* NOP */
    /* 2c:40e3 */     /* NOP */
    /* NOP */
    /* 2c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 2c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 2c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 2c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 2c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 2c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 2c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 2c:40fa */     /* NOP */
    /* INC A */
    /* 2c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:40fc */     /* NOP */
    /* NOP */
    /* 2c:40fd */     /* NOP */
    /* NOP */
    /* 2c:40fe */     /* NOP */
    /* NOP */
    /* 2c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 2c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 2c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 2c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 2c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 2c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 2c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 2c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 2c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:410c */     ctx->hl++;
    /* DEC E */
    /* 2c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 2c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 2c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 2c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 2c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 2c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 2c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 2c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 2c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 2c:411d */     if (ctx->f_c) {
        ctx->pc = 0x40ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x411f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_411f:
    /* LD (HL),B */
    /* 2c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 2c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 2c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 2c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 2c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 2c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 2c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 2c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 44 */
    return;
}

/* Function at 2c:400e */
void func_2c_400e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4006: goto loc_4006;
        case 0x400e: goto loc_400e;
        case 0x4017: goto loc_4017;
        case 0x4021: goto loc_4021;
        case 0x4024: goto loc_4024;
        case 0x402e: goto loc_402e;
        case 0x4035: goto loc_4035;
        case 0x403c: goto loc_403c;
        case 0x408f: goto loc_408f;
        case 0x409f: goto loc_409f;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        default: break;
    }

loc_4006:
    /* CCF */
    /* 2c:4006 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:4007 */     ctx->de++;
    /* CCF */
    /* 2c:4008 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:4009 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:400a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:400b */     gb_stop(ctx);
    /* JR 31 */
    /* 2c:400d */     gb_tick(ctx, 12);
    ctx->pc = 0x402e; return;
loc_400e:
    /* RRA */
    /* 2c:400e */     gb_rra(ctx);
    /* DEC C */
    /* 2c:400f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 2c:4010 */     gb_rla(ctx);
    /* DEC C */
    /* 2c:4011 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC HL */
    /* 2c:4012 */     ctx->hl--;
    /* RLA */
    /* 2c:4013 */     gb_rla(ctx);
    /* LD L,A */
    /* 2c:4014 */     ctx->l = ctx->a;
    /* JR NC,120 */
    /* 2c:4015 */     if (!ctx->f_c) {
        ctx->pc = 0x408f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4017;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4017:
    /* DAA */
    /* 2c:4017 */     gb_daa(ctx);
    /* SCF */
    /* 2c:4018 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2c:4019 */     gb_rrca(ctx);
    /* LD E,$01 */
    /* 2c:401a */     ctx->e = 0x01;
    /* SCF */
    /* 2c:401c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,$1f */
    /* 2c:401d */     ctx->c = 0x1f;
    /* NOP */
    /* 2c:401f */     /* NOP */
    /* RET NZ */
    /* 2c:4020 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4021;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4021:
    /* NOP */
    /* 2c:4021 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:4022 */     if (!ctx->f_z) {
        ctx->pc = 0x3fe4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4024;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4024:
    /* JR -32 */
    /* 2c:4024 */     gb_tick(ctx, 12);
    ctx->pc = 0x4006; return;
loc_402e:
    /* LD HL,SP+-80 */
    /* 2c:402e */     gb_ld_hl_sp_n(ctx, -80);
    /* ADD SP,-80 */
    /* 2c:4030 */     gb_add_sp(ctx, -80);
    /* CALL NC,$f4e8 */
    /* 2c:4032 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4035);
        ctx->pc = 0xf4e8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4035;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4035:
    /* LD ($b874),SP */
    /* 2c:4035 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:4038 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:403a */     if (!ctx->f_c) {
        ctx->pc = 0x3ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x403c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_403c:
    /* LD HL,SP+0 */
    /* 2c:403c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:403e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC A */
    /* 2c:4040 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4041 */     /* NOP */
    /* INC H */
    /* 2c:4042 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 90 */
    /* 2c:4043 */     gb_tick(ctx, 12);
    ctx->pc = 0x409f; return;
loc_408f:
    /* NOP */
    /* 2c:408f */     /* NOP */
    /* NOP */
    /* 2c:4090 */     /* NOP */
    /* NOP */
    /* 2c:4091 */     /* NOP */
    /* INC E */
    /* 2c:4092 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:4093 */     /* NOP */
    /* DI */
    /* 2c:4094 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4095 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4096;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4096 in bank 44 */
    return;
loc_409f:
    /* NOP */
    /* 2c:409f */     /* NOP */
    /* NOP */
    /* 2c:40a0 */     /* NOP */
    /* NOP */
    /* 2c:40a1 */     /* NOP */
    /* NOP */
    /* 2c:40a2 */     /* NOP */
    /* NOP */
    /* 2c:40a3 */     /* NOP */
    /* NOP */
    /* 2c:40a4 */     /* NOP */
    /* NOP */
    /* 2c:40a5 */     /* NOP */
    /* DEC C */
    /* 2c:40a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 2c:40a7 */     /* NOP */
    /* RRA */
    /* 2c:40a8 */     gb_rra(ctx);
    /* DEC C */
    /* 2c:40a9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2c:40aa */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2c:40ab */     ctx->c = 0x0f;
    /* RLCA */
    /* 2c:40ad */     gb_rlca(ctx);
    /* RRA */
    /* 2c:40ae */     gb_rra(ctx);
    /* DEC BC */
    /* 2c:40af */     ctx->bc--;
    /* DEC HL */
    /* 2c:40b0 */     ctx->hl--;
    /* DEC E */
    /* 2c:40b1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC A */
    /* 2c:40b2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR 84 */
    /* 2c:40b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4109; return;
loc_40ce:
    /* RET NZ */
    /* 2c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 2c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 2c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 2c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 2c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 2c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 2c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 2c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 2c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 2c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 2c:40e0 */     /* NOP */
    /* NOP */
    /* 2c:40e1 */     /* NOP */
    /* NOP */
    /* 2c:40e2 */     /* NOP */
    /* NOP */
    /* 2c:40e3 */     /* NOP */
    /* NOP */
    /* 2c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 2c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 2c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 2c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 2c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 2c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 2c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 2c:40fa */     /* NOP */
    /* INC A */
    /* 2c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:40fc */     /* NOP */
    /* NOP */
    /* 2c:40fd */     /* NOP */
    /* NOP */
    /* 2c:40fe */     /* NOP */
    /* NOP */
    /* 2c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 2c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 2c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 2c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 2c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 2c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 2c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 2c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 2c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:410c */     ctx->hl++;
    /* DEC E */
    /* 2c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 2c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 2c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 2c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 2c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 2c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 2c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 2c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 2c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 2c:411d */     if (ctx->f_c) {
        ctx->pc = 0x40ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x411f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_411f:
    /* LD (HL),B */
    /* 2c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 2c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 2c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 2c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 2c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 2c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 2c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 2c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 44 */
    return;
}

/* Function at 2c:4033 */
void func_2c_4033(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4033: goto loc_4033;
        case 0x4035: goto loc_4035;
        case 0x403c: goto loc_403c;
        case 0x409f: goto loc_409f;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        default: break;
    }

loc_4033:
    /* ADD SP,-12 */
    /* 2c:4033 */     gb_add_sp(ctx, -12);
    ctx->pc = 0x4035;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4035:
    /* LD ($b874),SP */
    /* 2c:4035 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:4038 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:403a */     if (!ctx->f_c) {
        ctx->pc = 0x3ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x403c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_403c:
    /* LD HL,SP+0 */
    /* 2c:403c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:403e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC A */
    /* 2c:4040 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4041 */     /* NOP */
    /* INC H */
    /* 2c:4042 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 90 */
    /* 2c:4043 */     gb_tick(ctx, 12);
    ctx->pc = 0x409f; return;
loc_409f:
    /* NOP */
    /* 2c:409f */     /* NOP */
    /* NOP */
    /* 2c:40a0 */     /* NOP */
    /* NOP */
    /* 2c:40a1 */     /* NOP */
    /* NOP */
    /* 2c:40a2 */     /* NOP */
    /* NOP */
    /* 2c:40a3 */     /* NOP */
    /* NOP */
    /* 2c:40a4 */     /* NOP */
    /* NOP */
    /* 2c:40a5 */     /* NOP */
    /* DEC C */
    /* 2c:40a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 2c:40a7 */     /* NOP */
    /* RRA */
    /* 2c:40a8 */     gb_rra(ctx);
    /* DEC C */
    /* 2c:40a9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2c:40aa */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2c:40ab */     ctx->c = 0x0f;
    /* RLCA */
    /* 2c:40ad */     gb_rlca(ctx);
    /* RRA */
    /* 2c:40ae */     gb_rra(ctx);
    /* DEC BC */
    /* 2c:40af */     ctx->bc--;
    /* DEC HL */
    /* 2c:40b0 */     ctx->hl--;
    /* DEC E */
    /* 2c:40b1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC A */
    /* 2c:40b2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR 84 */
    /* 2c:40b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4109; return;
loc_40ce:
    /* RET NZ */
    /* 2c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 2c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 2c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 2c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 2c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 2c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 2c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 2c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 2c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 2c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 2c:40e0 */     /* NOP */
    /* NOP */
    /* 2c:40e1 */     /* NOP */
    /* NOP */
    /* 2c:40e2 */     /* NOP */
    /* NOP */
    /* 2c:40e3 */     /* NOP */
    /* NOP */
    /* 2c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 2c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 2c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 2c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 2c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 2c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 2c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 2c:40fa */     /* NOP */
    /* INC A */
    /* 2c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:40fc */     /* NOP */
    /* NOP */
    /* 2c:40fd */     /* NOP */
    /* NOP */
    /* 2c:40fe */     /* NOP */
    /* NOP */
    /* 2c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 2c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 2c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 2c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 2c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 2c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 2c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 2c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 2c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:410c */     ctx->hl++;
    /* DEC E */
    /* 2c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 2c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 2c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 2c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 2c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 2c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 2c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 2c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 2c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 2c:411d */     if (ctx->f_c) {
        ctx->pc = 0x40ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x411f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_411f:
    /* LD (HL),B */
    /* 2c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 2c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 2c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 2c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 2c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 2c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 2c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 2c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 44 */
    return;
}

/* Function at 2c:4045 */
void func_2c_4045(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4045: goto loc_4045;
        case 0x4089: goto loc_4089;
        case 0x408b: goto loc_408b;
        case 0x408f: goto loc_408f;
        default: break;
    }

loc_4045:
    /* INC A */
    /* 2c:4045 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 2c:4046 */     ctx->e = ctx->d;
    /* INC A */
    /* 2c:4047 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2c:4048 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:4049 */     /* NOP */
    /* INC A */
    /* 2c:404a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 2c:404b */     gb_tick(ctx, 12);
    ctx->pc = 0x4089; return;
loc_4089:
    /* NOP */
    /* 2c:4089 */     /* NOP */
    /* NOP */
    /* 2c:408a */     /* NOP */
    ctx->pc = 0x408b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_408b:
    /* NOP */
    /* 2c:408b */     /* NOP */
    /* NOP */
    /* 2c:408c */     /* NOP */
    /* NOP */
    /* 2c:408d */     /* NOP */
    /* NOP */
    /* 2c:408e */     /* NOP */
    ctx->pc = 0x408f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_408f:
    /* NOP */
    /* 2c:408f */     /* NOP */
    /* NOP */
    /* 2c:4090 */     /* NOP */
    /* NOP */
    /* 2c:4091 */     /* NOP */
    /* INC E */
    /* 2c:4092 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:4093 */     /* NOP */
    /* DI */
    /* 2c:4094 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4095 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4096;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4096 in bank 44 */
    return;
}

/* Function at 2c:404d */
void func_2c_404d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x404d: goto loc_404d;
        case 0x408b: goto loc_408b;
        case 0x408f: goto loc_408f;
        default: break;
    }

loc_404d:
    /* JR 60 */
    /* 2c:404d */     gb_tick(ctx, 12);
    ctx->pc = 0x408b; return;
loc_408b:
    /* NOP */
    /* 2c:408b */     /* NOP */
    /* NOP */
    /* 2c:408c */     /* NOP */
    /* NOP */
    /* 2c:408d */     /* NOP */
    /* NOP */
    /* 2c:408e */     /* NOP */
    ctx->pc = 0x408f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_408f:
    /* NOP */
    /* 2c:408f */     /* NOP */
    /* NOP */
    /* 2c:4090 */     /* NOP */
    /* NOP */
    /* 2c:4091 */     /* NOP */
    /* INC E */
    /* 2c:4092 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:4093 */     /* NOP */
    /* DI */
    /* 2c:4094 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4095 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4096;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4096 in bank 44 */
    return;
}

/* Function at 2c:40ac */
void func_2c_40ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ac: goto loc_40ac;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        default: break;
    }

loc_40ac:
    /* RRCA */
    /* 2c:40ac */     gb_rrca(ctx);
    /* RLCA */
    /* 2c:40ad */     gb_rlca(ctx);
    /* RRA */
    /* 2c:40ae */     gb_rra(ctx);
    /* DEC BC */
    /* 2c:40af */     ctx->bc--;
    /* DEC HL */
    /* 2c:40b0 */     ctx->hl--;
    /* DEC E */
    /* 2c:40b1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC A */
    /* 2c:40b2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR 84 */
    /* 2c:40b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4109; return;
loc_40ce:
    /* RET NZ */
    /* 2c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 2c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 2c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 2c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 2c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 2c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 2c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 2c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 2c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 2c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 2c:40e0 */     /* NOP */
    /* NOP */
    /* 2c:40e1 */     /* NOP */
    /* NOP */
    /* 2c:40e2 */     /* NOP */
    /* NOP */
    /* 2c:40e3 */     /* NOP */
    /* NOP */
    /* 2c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 2c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 2c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 2c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 2c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 2c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 2c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 2c:40fa */     /* NOP */
    /* INC A */
    /* 2c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:40fc */     /* NOP */
    /* NOP */
    /* 2c:40fd */     /* NOP */
    /* NOP */
    /* 2c:40fe */     /* NOP */
    /* NOP */
    /* 2c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 2c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 2c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 2c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 2c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 2c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 2c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 2c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 2c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:410c */     ctx->hl++;
    /* DEC E */
    /* 2c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 2c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 2c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 2c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 2c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 2c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 2c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 2c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 2c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 2c:411d */     if (ctx->f_c) {
        ctx->pc = 0x40ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x411f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_411f:
    /* LD (HL),B */
    /* 2c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 2c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 2c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 2c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 2c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 2c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 2c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 2c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 44 */
    return;
}

/* Function at 2c:40c3 */
void func_2c_40c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c3: goto loc_40c3;
        case 0x40c5: goto loc_40c5;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        default: break;
    }

loc_40c3:
    /* NOP */
    /* 2c:40c3 */     /* NOP */
    /* RST $18 */
    /* 2c:40c4 */     gb_push16(ctx, 0x40c5);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c5:
    /* CCF */
    /* 2c:40c5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),A */
    /* 2c:40c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,SP+-40 */
    /* 2c:40c7 */     gb_ld_hl_sp_n(ctx, -40);
    /* LDH ($FF00+$60),A */
    /* 2c:40c9 */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 2c:40cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:40cc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:40cd */     /* NOP */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_40ce:
    /* RET NZ */
    /* 2c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 2c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 2c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 2c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 2c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 2c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 2c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 2c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 2c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 2c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 2c:40e0 */     /* NOP */
    /* NOP */
    /* 2c:40e1 */     /* NOP */
    /* NOP */
    /* 2c:40e2 */     /* NOP */
    /* NOP */
    /* 2c:40e3 */     /* NOP */
    /* NOP */
    /* 2c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 2c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 2c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 2c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 2c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 2c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 2c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 2c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 2c:40fa */     /* NOP */
    /* INC A */
    /* 2c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:40fc */     /* NOP */
    /* NOP */
    /* 2c:40fd */     /* NOP */
    /* NOP */
    /* 2c:40fe */     /* NOP */
    /* NOP */
    /* 2c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 2c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 2c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 2c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 2c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 2c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 2c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 2c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 2c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 2c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:410c */     ctx->hl++;
    /* DEC E */
    /* 2c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 2c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 2c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 2c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 2c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 2c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 2c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 2c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 2c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 2c:411d */     if (ctx->f_c) {
        ctx->pc = 0x40ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x411f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_411f:
    /* LD (HL),B */
    /* 2c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 2c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 2c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 2c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 2c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 2c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 2c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 2c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 44 */
    return;
}

/* Function at 2c:42f0 */
void func_2c_42f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f0: goto loc_42f0;
        case 0x430f: goto loc_430f;
        default: break;
    }

loc_42f0:
    /* LD BC,$fefe */
    /* 2c:42f0 */     ctx->bc = 0xfefe;
    /* NOP */
    /* 2c:42f3 */     /* NOP */
    /* NOP */
    /* 2c:42f4 */     /* NOP */
    /* NOP */
    /* 2c:42f5 */     /* NOP */
    /* NOP */
    /* 2c:42f6 */     /* NOP */
    /* NOP */
    /* 2c:42f7 */     /* NOP */
    /* NOP */
    /* 2c:42f8 */     /* NOP */
    /* NOP */
    /* 2c:42f9 */     /* NOP */
    /* NOP */
    /* 2c:42fa */     /* NOP */
    /* NOP */
    /* 2c:42fb */     /* NOP */
    /* NOP */
    /* 2c:42fc */     /* NOP */
    /* NOP */
    /* 2c:42fd */     /* NOP */
    /* NOP */
    /* 2c:42fe */     /* NOP */
    /* NOP */
    /* 2c:42ff */     /* NOP */
    /* INC BC */
    /* 2c:4300 */     ctx->bc++;
    /* NOP */
    /* 2c:4301 */     /* NOP */
    /* INC B */
    /* 2c:4302 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:4303 */     ctx->bc++;
    /* DEC BC */
    /* 2c:4304 */     ctx->bc--;
    /* RLCA */
    /* 2c:4305 */     gb_rlca(ctx);
    /* INC D */
    /* 2c:4306 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2c:4307 */     gb_rrca(ctx);
    /* INC D */
    /* 2c:4308 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2c:4309 */     gb_rrca(ctx);
    /* LD H,E */
    /* 2c:430a */     ctx->h = ctx->e;
    /* RRA */
    /* 2c:430b */     gb_rra(ctx);
    /* OR A */
    /* 2c:430c */     gb_or8(ctx, ctx->a);
    /* LD A,A */
    /* 2c:430d */     ctx->a = ctx->a;
    /* RST $20 */
    /* 2c:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x20;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD A,A */
    /* 2c:430f */     ctx->a = ctx->a;
    ctx->pc = 0x4310;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4310 in bank 44 */
    return;
}

/* Function at 2c:4311 */
void func_2c_4311(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4311: goto loc_4311;
        case 0x4323: goto loc_4323;
        case 0x4362: goto loc_4362;
        case 0x43b6: goto loc_43b6;
        case 0x43ba: goto loc_43ba;
        case 0x43bc: goto loc_43bc;
        case 0x43bd: goto loc_43bd;
        case 0x43c1: goto loc_43c1;
        case 0x43c7: goto loc_43c7;
        case 0x43ca: goto loc_43ca;
        case 0x43d8: goto loc_43d8;
        case 0x43da: goto loc_43da;
        case 0x43dd: goto loc_43dd;
        case 0x43df: goto loc_43df;
        case 0x43ea: goto loc_43ea;
        case 0x43ef: goto loc_43ef;
        case 0x4409: goto loc_4409;
        case 0x440b: goto loc_440b;
        default: break;
    }

loc_4311:
    /* LD A,A */
    /* 2c:4311 */     ctx->a = ctx->a;
    /* XOR E */
    /* 2c:4312 */     gb_xor8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2c:4313 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,B */
    /* 2c:4314 */     ctx->c = ctx->b;
    /* SCF */
    /* 2c:4315 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC (HL) */
    /* 2c:4316 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC BC */
    /* 2c:4317 */     ctx->bc--;
    /* INC DE */
    /* 2c:4318 */     ctx->de++;
    /* INC C */
    /* 2c:4319 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2c:431a */     gb_tick(ctx, 12);
    ctx->pc = 0x4323; return;
loc_4323:
    /* NOP */
    /* 2c:4323 */     /* NOP */
    /* SUB B */
    /* 2c:4324 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:4325 */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 2c:4326 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LD H,C */
    /* 2c:4328 */     ctx->h = ctx->c;
    /* NOP */
    /* 2c:4329 */     /* NOP */
    /* LD B,$01 */
    /* 2c:432a */     ctx->b = 0x01;
    /* ADD HL,BC */
    /* 2c:432c */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2c:432d */     gb_rlca(ctx);
    /* DEC BC */
    /* 2c:432e */     ctx->bc--;
    /* RLCA */
    /* 2c:432f */     gb_rlca(ctx);
    /* DEC BC */
    /* 2c:4330 */     ctx->bc--;
    /* RLCA */
    /* 2c:4331 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 2c:4332 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2c:4333 */     gb_rlca(ctx);
    /* INC B */
    /* 2c:4334 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:4335 */     ctx->bc++;
    /* INC BC */
    /* 2c:4336 */     ctx->bc++;
    /* NOP */
    /* 2c:4337 */     /* NOP */
    /* LD H,B */
    /* 2c:4338 */     ctx->h = ctx->b;
    /* NOP */
    /* 2c:4339 */     /* NOP */
    /* SUB B */
    /* 2c:433a */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:433b */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 2c:433c */     ctx->a = gb_read8(ctx, 0xff60);
    /* LD H,B */
    /* 2c:433e */     ctx->h = ctx->b;
    /* NOP */
    /* 2c:433f */     /* NOP */
    /* LD B,$00 */
    /* 2c:4340 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 2c:4342 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 2c:4343 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 2c:4344 */     ctx->bc--;
    /* LD B,$0a */
    /* 2c:4345 */     ctx->b = 0x0a;
    /* RLCA */
    /* 2c:4347 */     gb_rlca(ctx);
    /* SCF */
    /* 2c:4348 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2c:4349 */     gb_rrca(ctx);
    /* LD D,(HL) */
    /* 2c:434a */     ctx->d = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 2c:434b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),H */
    /* 2c:434c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CPL */
    /* 2c:434d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,(HL) */
    /* 2c:434e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 2c:434f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD L,D */
    /* 2c:4350 */     ctx->l = ctx->d;
    /* DEC A */
    /* 2c:4351 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,E */
    /* 2c:4352 */     ctx->e = ctx->e;
    /* INC A */
    /* 2c:4353 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,E */
    /* 2c:4354 */     ctx->c = ctx->e;
    /* INC A */
    /* 2c:4355 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC L */
    /* 2c:4356 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,$26 */
    /* 2c:4357 */     ctx->e = 0x26;
    /* RRA */
    /* 2c:4359 */     gb_rra(ctx);
    /* INC DE */
    /* 2c:435a */     ctx->de++;
    /* RRCA */
    /* 2c:435b */     gb_rrca(ctx);
    /* INC C */
    /* 2c:435c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2c:435d */     ctx->bc++;
    /* INC BC */
    /* 2c:435e */     ctx->bc++;
    /* NOP */
    /* 2c:435f */     /* NOP */
    /* NOP */
    /* 2c:4360 */     /* NOP */
    /* NOP */
    /* 2c:4361 */     /* NOP */
    ctx->pc = 0x4362;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
loc_4362:
    /* LD BC,$0300 */
    /* 2c:4362 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2c:4365 */     /* NOP */
    /* INC BC */
    /* 2c:4366 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 2c:4367 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 2c:436a */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:436b */     ctx->bc++;
    /* LD A,$07 */
    /* 2c:436c */     ctx->a = 0x07;
    /* LD A,L */
    /* 2c:436e */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 2c:436f */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 2c:4371 */     ctx->e = 0x3e;
    /* RLCA */
    /* 2c:4373 */     gb_rlca(ctx);
    /* RRCA */
    /* 2c:4374 */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:4375 */     ctx->bc++;
    /* RLCA */
    /* 2c:4376 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 2c:4377 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 2c:437a */     ctx->bc++;
    /* NOP */
    /* 2c:437b */     /* NOP */
    /* LD BC,$0000 */
    /* 2c:437c */     ctx->bc = 0x0000;
    /* NOP */
    /* 2c:437f */     /* NOP */
    /* LD (BC),A */
    /* 2c:4380 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2c:4381 */     ctx->bc++;
    /* DEC B */
    /* 2c:4382 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$0b */
    /* 2c:4383 */     ctx->b = 0x0b;
    /* INC C */
    /* 2c:4385 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLA */
    /* 2c:4386 */     gb_rla(ctx);
    /* JR 45 */
    /* 2c:4387 */     gb_tick(ctx, 12);
    ctx->pc = 0x43b6; return;
loc_43b6:
    /* LD E,$08 */
    /* 2c:43b6 */     ctx->e = 0x08;
    /* JR C,16 */
    /* 2c:43b8 */     if (ctx->f_c) {
        ctx->pc = 0x43ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43ba:
    /* JR NC,0 */
    /* 2c:43ba */     if (!ctx->f_c) {
        ctx->pc = 0x43bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43bc:
    /* NOP */
    /* 2c:43bc */     /* NOP */
    ctx->pc = 0x43bd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43bd:
    /* NOP */
    /* 2c:43bd */     /* NOP */
    /* NOP */
    /* 2c:43be */     /* NOP */
    /* NOP */
    /* 2c:43bf */     /* NOP */
    /* RET NZ */
    /* 2c:43c0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43c1:
    /* NOP */
    /* 2c:43c1 */     /* NOP */
    /* LDH ($FF00+$40),A */
    /* 2c:43c2 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD (HL),B */
    /* 2c:43c4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,40 */
    /* 2c:43c5 */     if (!ctx->f_z) {
        ctx->pc = 0x43ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43c7:
    /* STOP */
    /* 2c:43c7 */     gb_stop(ctx);
    /* NOP */
    /* 2c:43c9 */     /* NOP */
    ctx->pc = 0x43ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ca:
    /* NOP */
    /* 2c:43ca */     /* NOP */
    /* NOP */
    /* 2c:43cb */     /* NOP */
    /* NOP */
    /* 2c:43cc */     /* NOP */
    /* NOP */
    /* 2c:43cd */     /* NOP */
    /* NOP */
    /* 2c:43ce */     /* NOP */
    /* NOP */
    /* 2c:43cf */     /* NOP */
    /* NOP */
    /* 2c:43d0 */     /* NOP */
    /* NOP */
    /* 2c:43d1 */     /* NOP */
    /* NOP */
    /* 2c:43d2 */     /* NOP */
    /* NOP */
    /* 2c:43d3 */     /* NOP */
    /* NOP */
    /* 2c:43d4 */     /* NOP */
    /* NOP */
    /* 2c:43d5 */     /* NOP */
    /* JR 0 */
    /* 2c:43d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x43d8; return;
loc_43d8:
    /* JR Z,16 */
    /* 2c:43d8 */     if (ctx->f_z) {
        ctx->pc = 0x43ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43da:
    /* LD (HL),B */
    /* 2c:43da */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,-32 */
    /* 2c:43db */     if (!ctx->f_z) {
        ctx->pc = 0x43bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43dd:
    /* LD B,B */
    /* 2c:43dd */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2c:43de */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43df:
    /* NOP */
    /* 2c:43df */     /* NOP */
    /* NOP */
    /* 2c:43e0 */     /* NOP */
    /* NOP */
    /* 2c:43e1 */     /* NOP */
    /* INC A */
    /* 2c:43e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:43e3 */     /* NOP */
    /* LD E,D */
    /* 2c:43e4 */     ctx->e = ctx->d;
    /* INC A */
    /* 2c:43e5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2c:43e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:43e7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2c:43e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:43e9 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x43ea;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_43ea:
    /* LD E,D */
    /* 2c:43ea */     ctx->e = ctx->d;
    /* INC A */
    /* 2c:43eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:43ec */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:43ed */     /* NOP */
    /* NOP */
    /* 2c:43ee */     /* NOP */
    ctx->pc = 0x43ef;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43ef:
    /* NOP */
    /* 2c:43ef */     /* NOP */
    /* NOP */
    /* 2c:43f0 */     /* NOP */
    /* NOP */
    /* 2c:43f1 */     /* NOP */
    /* NOP */
    /* 2c:43f2 */     /* NOP */
    /* NOP */
    /* 2c:43f3 */     /* NOP */
    /* NOP */
    /* 2c:43f4 */     /* NOP */
    /* NOP */
    /* 2c:43f5 */     /* NOP */
    /* NOP */
    /* 2c:43f6 */     /* NOP */
    /* NOP */
    /* 2c:43f7 */     /* NOP */
    /* NOP */
    /* 2c:43f8 */     /* NOP */
    /* NOP */
    /* 2c:43f9 */     /* NOP */
    /* NOP */
    /* 2c:43fa */     /* NOP */
    /* NOP */
    /* 2c:43fb */     /* NOP */
    /* NOP */
    /* 2c:43fc */     /* NOP */
    /* NOP */
    /* 2c:43fd */     /* NOP */
    /* NOP */
    /* 2c:43fe */     /* NOP */
    /* NOP */
    /* 2c:43ff */     /* NOP */
    /* NOP */
    /* 2c:4400 */     /* NOP */
    /* NOP */
    /* 2c:4401 */     /* NOP */
    /* NOP */
    /* 2c:4402 */     /* NOP */
    /* NOP */
    /* 2c:4403 */     /* NOP */
    /* NOP */
    /* 2c:4404 */     /* NOP */
    /* NOP */
    /* 2c:4405 */     /* NOP */
    /* LD A,B */
    /* 2c:4406 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 2c:4407 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2c:4408 */     gb_push16(ctx, 0x4409);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4409:
    /* ADD A,A */
    /* 2c:4409 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:440a */     gb_push16(ctx, 0x440b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440b:
    /* ADD A,H */
    /* 2c:440b */     gb_add8(ctx, ctx->h);
    /* LD A,A */
    /* 2c:440c */     ctx->a = ctx->a;
    /* LD B,H */
    /* 2c:440d */     ctx->b = ctx->h;
    /* LD L,L */
    /* 2c:440e */     ctx->l = ctx->l;
    /* LD E,(HL) */
    /* 2c:440f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4410 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 2c:4411 */     ctx->b = ctx->e;
    /* LD A,A */
    /* 2c:4412 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:4413 */     ctx->b = ctx->c;
    /* CP $82 */
    /* 2c:4414 */     gb_cp8(ctx, 0x82);
    ctx->pc = 0x4416;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4416 in bank 44 */
    return;
}

/* Function at 2c:4648 */
void func_2c_4648(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4648: goto loc_4648;
        case 0x4657: goto loc_4657;
        case 0x465c: goto loc_465c;
        case 0x467a: goto loc_467a;
        case 0x467b: goto loc_467b;
        case 0x467c: goto loc_467c;
        case 0x467d: goto loc_467d;
        case 0x467e: goto loc_467e;
        case 0x468e: goto loc_468e;
        case 0x4690: goto loc_4690;
        case 0x4697: goto loc_4697;
        case 0x46b6: goto loc_46b6;
        case 0x46c8: goto loc_46c8;
        case 0x46e7: goto loc_46e7;
        case 0x46e8: goto loc_46e8;
        case 0x46fb: goto loc_46fb;
        case 0x46fc: goto loc_46fc;
        case 0x471b: goto loc_471b;
        default: break;
    }

loc_4648:
    /* INC C */
    /* 2c:4648 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4649 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC D */
    /* 2c:464a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:464b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:464c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:464d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 2c:464e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:464f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 2c:4650 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:4650 */     ctx->hl++;
    /* LD A,$2e */
    /* 2c:4651 */     ctx->a = 0x2e;
    /* LD A,$28 */
    /* 2c:4653 */     ctx->a = 0x28;
    /* JR C,36 */
    /* 2c:4655 */     if (ctx->f_c) {
        ctx->pc = 0x467b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4657;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4657:
    /* INC A */
    /* 2c:4657 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC DE */
    /* 2c:4658 */     ctx->de++;
    /* RRA */
    /* 2c:4659 */     gb_rra(ctx);
    /* LD ($070f),SP */
    /* 2c:465a */     gb_write16(ctx, 0x070f, ctx->sp);
    /* RLCA */
    /* 2c:465d */     gb_rlca(ctx);
    /* NOP */
    /* 2c:465e */     /* NOP */
    /* NOP */
    /* 2c:465f */     /* NOP */
    /* JR 24 */
    /* 2c:4660 */     gb_tick(ctx, 12);
    ctx->pc = 0x467a; return;
loc_465c:
    /* RLCA */
    /* 2c:465c */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:465d */     gb_rlca(ctx);
    /* NOP */
    /* 2c:465e */     /* NOP */
    /* NOP */
    /* 2c:465f */     /* NOP */
    /* JR 24 */
    /* 2c:4660 */     gb_tick(ctx, 12);
    ctx->pc = 0x467a; return;
loc_467a:
    /* JR NZ,-32 */
    /* 2c:467a */     if (!ctx->f_z) {
        ctx->pc = 0x465c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x467c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_467c; /* fallthrough */
loc_467b:
    /* LDH ($FF00+$c0),A */
    /* 2c:467b */     gb_write8(ctx, 0xffc0, ctx->a);
    ctx->pc = 0x467d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_467d; /* fallthrough */
loc_467c:
    /* RET NZ */
    /* 2c:467c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x467d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_467d:
    /* RET NZ */
    /* 2c:467d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x467e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_467e:
    /* NOP */
    /* 2c:467e */     /* NOP */
    /* NOP */
    /* 2c:467f */     /* NOP */
    /* INC BC */
    /* 2c:4680 */     ctx->bc++;
    /* INC BC */
    /* 2c:4681 */     ctx->bc++;
    /* RRCA */
    /* 2c:4682 */     gb_rrca(ctx);
    /* LD C,$0f */
    /* 2c:4683 */     ctx->c = 0x0f;
    /* DEC BC */
    /* 2c:4685 */     ctx->bc--;
    /* LD E,$1e */
    /* 2c:4686 */     ctx->e = 0x1e;
    /* INC E */
    /* 2c:4688 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:4689 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC A */
    /* 2c:468a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:468b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR C,40 */
    /* 2c:468c */     if (ctx->f_c) {
        ctx->pc = 0x46b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x468e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_468e:
    /* JR C,56 */
    /* 2c:468e */     if (ctx->f_c) {
        ctx->pc = 0x46c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4690:
    /* LD A,H */
    /* 2c:4690 */     ctx->a = ctx->h;
    /* LD B,H */
    /* 2c:4691 */     ctx->b = ctx->h;
    /* SUB $8a */
    /* 2c:4692 */     gb_sub8(ctx, 0x8a);
    /* OR $8a */
    /* 2c:4694 */     gb_or8(ctx, 0x8a);
    /* RST $00 */
    /* 2c:4696 */     gb_push16(ctx, 0x4697);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4697:
    /* CP E */
    /* 2c:4697 */     gb_cp8(ctx, ctx->e);
    /* LD A,A */
    /* 2c:4698 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 2c:4699 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC SP */
    /* 2c:469a */     ctx->sp--;
    /* DEC SP */
    /* 2c:469b */     ctx->sp--;
    /* NOP */
    /* 2c:469c */     /* NOP */
    /* NOP */
    /* 2c:469d */     /* NOP */
    /* NOP */
    /* 2c:469e */     /* NOP */
    /* NOP */
    /* 2c:469f */     /* NOP */
    /* LD HL,SP+-8 */
    /* 2c:46a0 */     gb_ld_hl_sp_n(ctx, -8);
    /* CP $ae */
    /* 2c:46a2 */     gb_cp8(ctx, 0xae);
    /* CP $fa */
    /* 2c:46a4 */     gb_cp8(ctx, 0xfa);
    /* RRCA */
    /* 2c:46a6 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46a7 */     gb_rrca(ctx);
    /* RLCA */
    /* 2c:46a8 */     gb_rlca(ctx);
    /* DEC B */
    /* 2c:46a9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 2c:46aa */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:46ab */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:46ac */     gb_rlca(ctx);
    /* DEC B */
    /* 2c:46ad */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 2c:46ae */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:46af */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:46b0 */     gb_rlca(ctx);
    /* DEC B */
    /* 2c:46b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 2c:46b2 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46b3 */     gb_rrca(ctx);
    /* LD A,$3a */
    /* 2c:46b4 */     ctx->a = 0x3a;
    ctx->pc = 0x46b6;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_46b6:
    /* CP $ee */
    /* 2c:46b6 */     gb_cp8(ctx, 0xee);
    /* LD HL,SP+-72 */
    /* 2c:46b8 */     gb_ld_hl_sp_n(ctx, -72);
    /* LDH ($FF00+$e0),A */
    /* 2c:46ba */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 2c:46bc */     /* NOP */
    /* NOP */
    /* 2c:46bd */     /* NOP */
    /* NOP */
    /* 2c:46be */     /* NOP */
    /* NOP */
    /* 2c:46bf */     /* NOP */
    /* NOP */
    /* 2c:46c0 */     /* NOP */
    /* NOP */
    /* 2c:46c1 */     /* NOP */
    /* NOP */
    /* 2c:46c2 */     /* NOP */
    /* NOP */
    /* 2c:46c3 */     /* NOP */
    /* RLCA */
    /* 2c:46c4 */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:46c5 */     gb_rlca(ctx);
    /* RRCA */
    /* 2c:46c6 */     gb_rrca(ctx);
    /* LD ($090f),SP */
    /* 2c:46c7 */     gb_write16(ctx, 0x090f, ctx->sp);
    /* RRCA */
    /* 2c:46ca */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 2c:46cb */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RRCA */
    /* 2c:46cc */     gb_rrca(ctx);
    /* LD C,$0f */
    /* 2c:46cd */     ctx->c = 0x0f;
    /* RRCA */
    /* 2c:46cf */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d1 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d2 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d3 */     gb_rrca(ctx);
    /* RLCA */
    /* 2c:46d4 */     gb_rlca(ctx);
    /* LD B,$03 */
    /* 2c:46d5 */     ctx->b = 0x03;
    /* LD (BC),A */
    /* 2c:46d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2c:46d8 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2c:46db */     /* NOP */
    /* NOP */
    /* 2c:46dc */     /* NOP */
    /* NOP */
    /* 2c:46dd */     /* NOP */
    /* NOP */
    /* 2c:46de */     /* NOP */
    /* NOP */
    /* 2c:46df */     /* NOP */
    /* NOP */
    /* 2c:46e0 */     /* NOP */
    /* NOP */
    /* 2c:46e1 */     /* NOP */
    /* NOP */
    /* 2c:46e2 */     /* NOP */
    /* NOP */
    /* 2c:46e3 */     /* NOP */
    /* NOP */
    /* 2c:46e4 */     /* NOP */
    /* NOP */
    /* 2c:46e5 */     /* NOP */
    /* RET NZ */
    /* 2c:46e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46e7;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    goto loc_46e7; /* fallthrough */
loc_46c8:
    /* RRCA */
    /* 2c:46c8 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2c:46c9 */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 2c:46ca */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 2c:46cb */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RRCA */
    /* 2c:46cc */     gb_rrca(ctx);
    /* LD C,$0f */
    /* 2c:46cd */     ctx->c = 0x0f;
    /* RRCA */
    /* 2c:46cf */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d1 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d2 */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:46d3 */     gb_rrca(ctx);
    /* RLCA */
    /* 2c:46d4 */     gb_rlca(ctx);
    /* LD B,$03 */
    /* 2c:46d5 */     ctx->b = 0x03;
    /* LD (BC),A */
    /* 2c:46d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2c:46d8 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2c:46db */     /* NOP */
    /* NOP */
    /* 2c:46dc */     /* NOP */
    /* NOP */
    /* 2c:46dd */     /* NOP */
    /* NOP */
    /* 2c:46de */     /* NOP */
    /* NOP */
    /* 2c:46df */     /* NOP */
    /* NOP */
    /* 2c:46e0 */     /* NOP */
    /* NOP */
    /* 2c:46e1 */     /* NOP */
    /* NOP */
    /* 2c:46e2 */     /* NOP */
    /* NOP */
    /* 2c:46e3 */     /* NOP */
    /* NOP */
    /* 2c:46e4 */     /* NOP */
    /* NOP */
    /* 2c:46e5 */     /* NOP */
    /* RET NZ */
    /* 2c:46e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46e7;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_46e7:
    /* RET NZ */
    /* 2c:46e7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46e8:
    /* LDH ($FF00+$20),A */
    /* 2c:46e8 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:46ea */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 2c:46ec */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$10) */
    /* 2c:46ee */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$f0) */
    /* 2c:46f0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LDH A,($FF00+$10) */
    /* 2c:46f2 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$10) */
    /* 2c:46f4 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$10) */
    /* 2c:46f6 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH ($FF00+$20),A */
    /* 2c:46f8 */     gb_write8(ctx, 0xff20, ctx->a);
    /* RET NZ */
    /* 2c:46fa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46fb;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_46fb:
    /* RET NZ */
    /* 2c:46fb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46fc:
    /* NOP */
    /* 2c:46fc */     /* NOP */
    /* NOP */
    /* 2c:46fd */     /* NOP */
    /* NOP */
    /* 2c:46fe */     /* NOP */
    /* NOP */
    /* 2c:46ff */     /* NOP */
    /* NOP */
    /* 2c:4700 */     /* NOP */
    /* NOP */
    /* 2c:4701 */     /* NOP */
    /* LD BC,$0301 */
    /* 2c:4702 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2c:4705 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$05 */
    /* 2c:4706 */     ctx->b = 0x05;
    /* DEC C */
    /* 2c:4708 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC BC */
    /* 2c:4709 */     ctx->bc--;
    /* LD C,$0b */
    /* 2c:470a */     ctx->c = 0x0b;
    /* LD C,$0b */
    /* 2c:470c */     ctx->c = 0x0b;
    /* RRCA */
    /* 2c:470e */     gb_rrca(ctx);
    /* DEC BC */
    /* 2c:470f */     ctx->bc--;
    /* RRCA */
    /* 2c:4710 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2c:4711 */     gb_add16(ctx, ctx->bc);
    /* RRA */
    /* 2c:4712 */     gb_rra(ctx);
    /* INC D */
    /* 2c:4713 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC SP */
    /* 2c:4714 */     ctx->sp--;
    /* DAA */
    /* 2c:4715 */     gb_daa(ctx);
    /* LD (HL),H */
    /* 2c:4716 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,H */
    /* 2c:4717 */     ctx->c = ctx->h;
    /* ADD SP,-104 */
    /* 2c:4718 */     gb_add_sp(ctx, -104);
    /* RET NC */
    /* 2c:471a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x471b;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_471b:
    /* OR B */
    /* 2c:471b */     gb_or8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:471c */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:471d */     ctx->h = ctx->b;
    /* NOP */
    /* 2c:471e */     /* NOP */
    /* NOP */
    /* 2c:471f */     /* NOP */
    /* LD HL,SP+-8 */
    /* 2c:4720 */     gb_ld_hl_sp_n(ctx, -8);
    ctx->pc = 0x4722;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4722 in bank 44 */
    return;
}

/* Function at 2c:4746 */
void func_2c_4746(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x473c: goto loc_473c;
        case 0x4741: goto loc_4741;
        case 0x4742: goto loc_4742;
        case 0x4743: goto loc_4743;
        case 0x4745: goto loc_4745;
        case 0x4746: goto loc_4746;
        case 0x474b: goto loc_474b;
        default: break;
    }

loc_473c:
    /* NOP */
    /* 2c:473c */     /* NOP */
    /* NOP */
    /* 2c:473d */     /* NOP */
    /* NOP */
    /* 2c:473e */     /* NOP */
    /* NOP */
    /* 2c:473f */     /* NOP */
    /* RST $38 */
    /* 2c:4740 */     gb_push16(ctx, 0x4741);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4741:
    /* NOP */
    /* 2c:4741 */     /* NOP */
    ctx->pc = 0x4742;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4742:
    /* RST $38 */
    /* 2c:4742 */     gb_push16(ctx, 0x4743);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4743:
    /* NOP */
    /* 2c:4743 */     /* NOP */
    /* RST $38 */
    /* 2c:4744 */     gb_push16(ctx, 0x4745);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4745:
    /* NOP */
    /* 2c:4745 */     /* NOP */
    ctx->pc = 0x4746;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4746:
    /* LD HL,SP+7 */
    /* 2c:4746 */     gb_ld_hl_sp_n(ctx, 7);
    /* DI */
    /* 2c:4748 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4749 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:474a */     gb_push16(ctx, 0x474b);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474b:
    /* JR -17 */
    /* 2c:474b */     gb_tick(ctx, 12);
    ctx->pc = 0x473c; return;
}

/* Function at 2c:474d */
void func_2c_474d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x473c: goto loc_473c;
        case 0x4741: goto loc_4741;
        case 0x4742: goto loc_4742;
        case 0x4743: goto loc_4743;
        case 0x4745: goto loc_4745;
        case 0x4746: goto loc_4746;
        case 0x474b: goto loc_474b;
        case 0x474d: goto loc_474d;
        case 0x4753: goto loc_4753;
        case 0x4754: goto loc_4754;
        case 0x4755: goto loc_4755;
        case 0x475b: goto loc_475b;
        default: break;
    }

loc_473c:
    /* NOP */
    /* 2c:473c */     /* NOP */
    /* NOP */
    /* 2c:473d */     /* NOP */
    /* NOP */
    /* 2c:473e */     /* NOP */
    /* NOP */
    /* 2c:473f */     /* NOP */
    /* RST $38 */
    /* 2c:4740 */     gb_push16(ctx, 0x4741);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4741:
    /* NOP */
    /* 2c:4741 */     /* NOP */
    ctx->pc = 0x4742;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4742:
    /* RST $38 */
    /* 2c:4742 */     gb_push16(ctx, 0x4743);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4743:
    /* NOP */
    /* 2c:4743 */     /* NOP */
    /* RST $38 */
    /* 2c:4744 */     gb_push16(ctx, 0x4745);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4745:
    /* NOP */
    /* 2c:4745 */     /* NOP */
    ctx->pc = 0x4746;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4746:
    /* LD HL,SP+7 */
    /* 2c:4746 */     gb_ld_hl_sp_n(ctx, 7);
    /* DI */
    /* 2c:4748 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4749 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:474a */     gb_push16(ctx, 0x474b);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474b:
    /* JR -17 */
    /* 2c:474b */     gb_tick(ctx, 12);
    ctx->pc = 0x473c; return;
loc_474d:
    /* STOP */
    /* 2c:474d */     gb_stop(ctx);
    /* STOP */
    /* 2c:474f */     gb_stop(ctx);
    /* NOP */
    /* 2c:4751 */     /* NOP */
    /* RST $38 */
    /* 2c:4752 */     gb_push16(ctx, 0x4753);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4753:
    /* NOP */
    /* 2c:4753 */     /* NOP */
    ctx->pc = 0x4754;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4754:
    /* RST $38 */
    /* 2c:4754 */     gb_push16(ctx, 0x4755);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4755:
    /* NOP */
    /* 2c:4755 */     /* NOP */
    /* RRA */
    /* 2c:4756 */     gb_rra(ctx);
    /* LDH ($FF00+$cf),A */
    /* 2c:4757 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* JR NC,-25 */
    /* 2c:4759 */     if (!ctx->f_c) {
        ctx->pc = 0x4742;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x475b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_475b:
    /* JR -9 */
    /* 2c:475b */     gb_tick(ctx, 12);
    ctx->pc = 0x4754; return;
}

/* Function at 2c:475d */
void func_2c_475d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x473c: goto loc_473c;
        case 0x4741: goto loc_4741;
        case 0x4742: goto loc_4742;
        case 0x4743: goto loc_4743;
        case 0x4745: goto loc_4745;
        case 0x4746: goto loc_4746;
        case 0x474b: goto loc_474b;
        case 0x4754: goto loc_4754;
        case 0x4755: goto loc_4755;
        case 0x475a: goto loc_475a;
        case 0x475b: goto loc_475b;
        case 0x475d: goto loc_475d;
        case 0x4761: goto loc_4761;
        default: break;
    }

loc_473c:
    /* NOP */
    /* 2c:473c */     /* NOP */
    /* NOP */
    /* 2c:473d */     /* NOP */
    /* NOP */
    /* 2c:473e */     /* NOP */
    /* NOP */
    /* 2c:473f */     /* NOP */
    /* RST $38 */
    /* 2c:4740 */     gb_push16(ctx, 0x4741);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4741:
    /* NOP */
    /* 2c:4741 */     /* NOP */
    ctx->pc = 0x4742;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4742:
    /* RST $38 */
    /* 2c:4742 */     gb_push16(ctx, 0x4743);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4743:
    /* NOP */
    /* 2c:4743 */     /* NOP */
    /* RST $38 */
    /* 2c:4744 */     gb_push16(ctx, 0x4745);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4745:
    /* NOP */
    /* 2c:4745 */     /* NOP */
    ctx->pc = 0x4746;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4746:
    /* LD HL,SP+7 */
    /* 2c:4746 */     gb_ld_hl_sp_n(ctx, 7);
    /* DI */
    /* 2c:4748 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4749 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:474a */     gb_push16(ctx, 0x474b);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474b:
    /* JR -17 */
    /* 2c:474b */     gb_tick(ctx, 12);
    ctx->pc = 0x473c; return;
loc_4754:
    /* RST $38 */
    /* 2c:4754 */     gb_push16(ctx, 0x4755);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4755:
    /* NOP */
    /* 2c:4755 */     /* NOP */
    /* RRA */
    /* 2c:4756 */     gb_rra(ctx);
    /* LDH ($FF00+$cf),A */
    /* 2c:4757 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* JR NC,-25 */
    /* 2c:4759 */     if (!ctx->f_c) {
        ctx->pc = 0x4742;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x475b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_475b; /* fallthrough */
loc_475a:
    /* RST $20 */
    /* 2c:475a */     gb_push16(ctx, 0x475b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_475b:
    /* JR -9 */
    /* 2c:475b */     gb_tick(ctx, 12);
    ctx->pc = 0x4754; return;
loc_475d:
    /* LD ($08f7),SP */
    /* 2c:475d */     gb_write16(ctx, 0x08f7, ctx->sp);
    /* RST $28 */
    /* 2c:4760 */     gb_push16(ctx, 0x4761);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4761:
    /* STOP */
    /* 2c:4761 */     gb_stop(ctx);
    /* STOP */
    /* 2c:4763 */     gb_stop(ctx);
    /* JR -13 */
    /* 2c:4765 */     gb_tick(ctx, 12);
    ctx->pc = 0x475a; return;
}

/* Function at 2c:4767 */
void func_2c_4767(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x473c: goto loc_473c;
        case 0x4741: goto loc_4741;
        case 0x4742: goto loc_4742;
        case 0x4743: goto loc_4743;
        case 0x4745: goto loc_4745;
        case 0x4746: goto loc_4746;
        case 0x474b: goto loc_474b;
        case 0x4767: goto loc_4767;
        case 0x476b: goto loc_476b;
        case 0x476d: goto loc_476d;
        case 0x476f: goto loc_476f;
        case 0x4771: goto loc_4771;
        case 0x4775: goto loc_4775;
        default: break;
    }

loc_473c:
    /* NOP */
    /* 2c:473c */     /* NOP */
    /* NOP */
    /* 2c:473d */     /* NOP */
    /* NOP */
    /* 2c:473e */     /* NOP */
    /* NOP */
    /* 2c:473f */     /* NOP */
    /* RST $38 */
    /* 2c:4740 */     gb_push16(ctx, 0x4741);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4741:
    /* NOP */
    /* 2c:4741 */     /* NOP */
    ctx->pc = 0x4742;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4742:
    /* RST $38 */
    /* 2c:4742 */     gb_push16(ctx, 0x4743);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4743:
    /* NOP */
    /* 2c:4743 */     /* NOP */
    /* RST $38 */
    /* 2c:4744 */     gb_push16(ctx, 0x4745);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4745:
    /* NOP */
    /* 2c:4745 */     /* NOP */
    ctx->pc = 0x4746;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4746:
    /* LD HL,SP+7 */
    /* 2c:4746 */     gb_ld_hl_sp_n(ctx, 7);
    /* DI */
    /* 2c:4748 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2c:4749 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:474a */     gb_push16(ctx, 0x474b);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474b:
    /* JR -17 */
    /* 2c:474b */     gb_tick(ctx, 12);
    ctx->pc = 0x473c; return;
loc_4767:
    /* INC C */
    /* 2c:4767 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,SP+7 */
    /* 2c:4768 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 2c:476a */     gb_push16(ctx, 0x476b);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_476b:
    /* NOP */
    /* 2c:476b */     /* NOP */
    /* RST $38 */
    /* 2c:476c */     gb_push16(ctx, 0x476d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_476d:
    /* NOP */
    /* 2c:476d */     /* NOP */
    /* RST $38 */
    /* 2c:476e */     gb_push16(ctx, 0x476f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_476f:
    /* NOP */
    /* 2c:476f */     /* NOP */
    /* RST $30 */
    /* 2c:4770 */     gb_push16(ctx, 0x4771);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4771:
    /* LD ($08f7),SP */
    /* 2c:4771 */     gb_write16(ctx, 0x08f7, ctx->sp);
    /* RST $20 */
    /* 2c:4774 */     gb_push16(ctx, 0x4775);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4775:
    /* JR -49 */
    /* 2c:4775 */     gb_tick(ctx, 12);
    ctx->pc = 0x4746;
    func_2c_4746(ctx);
    return;
}

/* Function at 2c:4802 */
void func_2c_4802(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4802: goto loc_4802;
        case 0x483f: goto loc_483f;
        case 0x485a: goto loc_485a;
        case 0x4878: goto loc_4878;
        default: break;
    }

loc_4802:
    /* LD B,$06 */
    /* 2c:4802 */     ctx->b = 0x06;
    /* INC C */
    /* 2c:4804 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4805 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($1808),SP */
    /* 2c:4806 */     gb_write16(ctx, 0x1808, ctx->sp);
    /* JR 52 */
    /* 2c:4809 */     gb_tick(ctx, 12);
    ctx->pc = 0x483f; return;
loc_483f:
    /* NOP */
    /* 2c:483f */     /* NOP */
    /* JR 24 */
    /* 2c:4840 */     gb_tick(ctx, 12);
    ctx->pc = 0x485a; return;
loc_485a:
    /* INC H */
    /* 2c:485a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:485c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 2c:485e */     gb_tick(ctx, 12);
    ctx->pc = 0x4878; return;
loc_4878:
    /* INC A */
    /* 2c:4878 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4879 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:487a */     /* NOP */
    /* NOP */
    /* 2c:487b */     /* NOP */
    /* NOP */
    /* 2c:487c */     /* NOP */
    /* NOP */
    /* 2c:487d */     /* NOP */
    /* NOP */
    /* 2c:487e */     /* NOP */
    /* NOP */
    /* 2c:487f */     /* NOP */
    /* NOP */
    /* 2c:4880 */     /* NOP */
    /* NOP */
    /* 2c:4881 */     /* NOP */
    /* LD C,$0e */
    /* 2c:4882 */     ctx->c = 0x0e;
    /* LD E,$12 */
    /* 2c:4884 */     ctx->e = 0x12;
    /* LD A,$26 */
    /* 2c:4886 */     ctx->a = 0x26;
    /* LD A,D */
    /* 2c:4888 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4889 */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:488a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488b */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488d */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488f */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4890 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4891 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4892 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4893 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4894 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4895 */     ctx->d = ctx->d;
    /* LD A,D */
    /* 2c:4896 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4897 */     ctx->c = ctx->d;
    /* LD A,$26 */
    /* 2c:4898 */     ctx->a = 0x26;
    /* LD E,$12 */
    /* 2c:489a */     ctx->e = 0x12;
    /* LD C,$0e */
    /* 2c:489c */     ctx->c = 0x0e;
    /* NOP */
    /* 2c:489e */     /* NOP */
    /* NOP */
    /* 2c:489f */     /* NOP */
    /* LD ($1408),SP */
    /* 2c:48a0 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2c:48a3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(HL+) */
    /* 2c:48a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48a4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2c:48a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48a5 */     ctx->hl++;
    /* LD D,L */
    /* 2c:48a6 */     ctx->d = ctx->l;
    /* LD C,C */
    /* 2c:48a7 */     ctx->c = ctx->c;
    /* LD H,E */
    /* 2c:48a8 */     ctx->h = ctx->e;
    /* LD E,L */
    /* 2c:48a9 */     ctx->e = ctx->l;
    /* LD (HL),$3e */
    /* 2c:48aa */     gb_write8(ctx, ctx->hl, 0x3e);
    /* LD ($0808),SP */
    /* 2c:48ac */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($1010),SP */
    /* 2c:48af */     gb_write16(ctx, 0x1010, ctx->sp);
    /* STOP */
    /* 2c:48b2 */     gb_stop(ctx);
    /* LD ($1c08),SP */
    /* 2c:48b4 */     gb_write16(ctx, 0x1c08, ctx->sp);
    /* INC E */
    /* 2c:48b7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL-) */
    /* 2c:48b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48b8 */     ctx->hl--;
    /* LD H,$22 */
    /* 2c:48b9 */     ctx->h = 0x22;
    /* LD A,$22 */
    /* 2c:48bb */     ctx->a = 0x22;
    /* LD A,$3e */
    /* 2c:48bd */     ctx->a = 0x3e;
    /* LD A,$1c */
    /* 2c:48bf */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48c1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48c2 */     ctx->a = 0x22;
    /* LD A,A */
    /* 2c:48c4 */     ctx->a = ctx->a;
    /* LD H,E */
    /* 2c:48c5 */     ctx->h = ctx->e;
    /* LD A,A */
    /* 2c:48c6 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:48c7 */     ctx->b = ctx->c;
    /* LD (HL+),A */
    /* 2c:48c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48c8 */     ctx->hl++;
    /* LD A,$1c */
    /* 2c:48c9 */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48cb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48cc */     ctx->a = 0x22;
    /* LD A,$36 */
    /* 2c:48ce */     ctx->a = 0x36;
    /* INC E */
    /* 2c:48d0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48da */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48db */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48dc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:48de */     /* NOP */
    /* NOP */
    /* 2c:48df */     /* NOP */
    /* NOP */
    /* 2c:48e0 */     /* NOP */
    /* NOP */
    /* 2c:48e1 */     /* NOP */
    ctx->pc = 0x48e2;
    gb_tick(ctx, 496);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48e2 in bank 44 */
    return;
}

/* Function at 2c:4838 */
void func_2c_4838(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4838: goto loc_4838;
        case 0x483f: goto loc_483f;
        case 0x485a: goto loc_485a;
        case 0x4878: goto loc_4878;
        default: break;
    }

loc_4838:
    /* LD C,L */
    /* 2c:4838 */     ctx->c = ctx->l;
    /* LD (HL),E */
    /* 2c:4839 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL+),A */
    /* 2c:483a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:483a */     ctx->hl++;
    /* LD A,$1c */
    /* 2c:483b */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:483d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:483e */     /* NOP */
    ctx->pc = 0x483f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_483f:
    /* NOP */
    /* 2c:483f */     /* NOP */
    /* JR 24 */
    /* 2c:4840 */     gb_tick(ctx, 12);
    ctx->pc = 0x485a; return;
loc_485a:
    /* INC H */
    /* 2c:485a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:485c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 2c:485e */     gb_tick(ctx, 12);
    ctx->pc = 0x4878; return;
loc_4878:
    /* INC A */
    /* 2c:4878 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4879 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:487a */     /* NOP */
    /* NOP */
    /* 2c:487b */     /* NOP */
    /* NOP */
    /* 2c:487c */     /* NOP */
    /* NOP */
    /* 2c:487d */     /* NOP */
    /* NOP */
    /* 2c:487e */     /* NOP */
    /* NOP */
    /* 2c:487f */     /* NOP */
    /* NOP */
    /* 2c:4880 */     /* NOP */
    /* NOP */
    /* 2c:4881 */     /* NOP */
    /* LD C,$0e */
    /* 2c:4882 */     ctx->c = 0x0e;
    /* LD E,$12 */
    /* 2c:4884 */     ctx->e = 0x12;
    /* LD A,$26 */
    /* 2c:4886 */     ctx->a = 0x26;
    /* LD A,D */
    /* 2c:4888 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4889 */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:488a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488b */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488d */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488f */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4890 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4891 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4892 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4893 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4894 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4895 */     ctx->d = ctx->d;
    /* LD A,D */
    /* 2c:4896 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4897 */     ctx->c = ctx->d;
    /* LD A,$26 */
    /* 2c:4898 */     ctx->a = 0x26;
    /* LD E,$12 */
    /* 2c:489a */     ctx->e = 0x12;
    /* LD C,$0e */
    /* 2c:489c */     ctx->c = 0x0e;
    /* NOP */
    /* 2c:489e */     /* NOP */
    /* NOP */
    /* 2c:489f */     /* NOP */
    /* LD ($1408),SP */
    /* 2c:48a0 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2c:48a3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(HL+) */
    /* 2c:48a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48a4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2c:48a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48a5 */     ctx->hl++;
    /* LD D,L */
    /* 2c:48a6 */     ctx->d = ctx->l;
    /* LD C,C */
    /* 2c:48a7 */     ctx->c = ctx->c;
    /* LD H,E */
    /* 2c:48a8 */     ctx->h = ctx->e;
    /* LD E,L */
    /* 2c:48a9 */     ctx->e = ctx->l;
    /* LD (HL),$3e */
    /* 2c:48aa */     gb_write8(ctx, ctx->hl, 0x3e);
    /* LD ($0808),SP */
    /* 2c:48ac */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($1010),SP */
    /* 2c:48af */     gb_write16(ctx, 0x1010, ctx->sp);
    /* STOP */
    /* 2c:48b2 */     gb_stop(ctx);
    /* LD ($1c08),SP */
    /* 2c:48b4 */     gb_write16(ctx, 0x1c08, ctx->sp);
    /* INC E */
    /* 2c:48b7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL-) */
    /* 2c:48b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48b8 */     ctx->hl--;
    /* LD H,$22 */
    /* 2c:48b9 */     ctx->h = 0x22;
    /* LD A,$22 */
    /* 2c:48bb */     ctx->a = 0x22;
    /* LD A,$3e */
    /* 2c:48bd */     ctx->a = 0x3e;
    /* LD A,$1c */
    /* 2c:48bf */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48c1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48c2 */     ctx->a = 0x22;
    /* LD A,A */
    /* 2c:48c4 */     ctx->a = ctx->a;
    /* LD H,E */
    /* 2c:48c5 */     ctx->h = ctx->e;
    /* LD A,A */
    /* 2c:48c6 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:48c7 */     ctx->b = ctx->c;
    /* LD (HL+),A */
    /* 2c:48c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48c8 */     ctx->hl++;
    /* LD A,$1c */
    /* 2c:48c9 */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48cb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48cc */     ctx->a = 0x22;
    /* LD A,$36 */
    /* 2c:48ce */     ctx->a = 0x36;
    /* INC E */
    /* 2c:48d0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48da */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48db */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48dc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:48de */     /* NOP */
    /* NOP */
    /* 2c:48df */     /* NOP */
    /* NOP */
    /* 2c:48e0 */     /* NOP */
    /* NOP */
    /* 2c:48e1 */     /* NOP */
    ctx->pc = 0x48e2;
    gb_tick(ctx, 496);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48e2 in bank 44 */
    return;
}

/* Function at 2c:4842 */
void func_2c_4842(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4842: goto loc_4842;
        case 0x4853: goto loc_4853;
        case 0x4854: goto loc_4854;
        case 0x4855: goto loc_4855;
        case 0x485a: goto loc_485a;
        case 0x4878: goto loc_4878;
        default: break;
    }

loc_4842:
    /* INC L */
    /* 2c:4842 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:4843 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:4844 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:4845 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:4846 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:4847 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:4848 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:4849 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:484a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:484b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:484c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:484d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:484e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:484f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC L */
    /* 2c:4850 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 2c:4851 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $28 */
    /* 2c:4852 */     gb_push16(ctx, 0x4853);
    ctx->pc = 0x28;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4853:
    /* RST $20 */
    /* 2c:4853 */     gb_push16(ctx, 0x4854);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4854:
    /* RST $38 */
    /* 2c:4854 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4855:
    /* CP L */
    /* 2c:4855 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2c:4856 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2c:4857 */     ctx->b = ctx->d;
    /* INC A */
    /* 2c:4858 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4859 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x485a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_485a:
    /* INC H */
    /* 2c:485a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:485c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:485d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 2c:485e */     gb_tick(ctx, 12);
    ctx->pc = 0x4878; return;
loc_4878:
    /* INC A */
    /* 2c:4878 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4879 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:487a */     /* NOP */
    /* NOP */
    /* 2c:487b */     /* NOP */
    /* NOP */
    /* 2c:487c */     /* NOP */
    /* NOP */
    /* 2c:487d */     /* NOP */
    /* NOP */
    /* 2c:487e */     /* NOP */
    /* NOP */
    /* 2c:487f */     /* NOP */
    /* NOP */
    /* 2c:4880 */     /* NOP */
    /* NOP */
    /* 2c:4881 */     /* NOP */
    /* LD C,$0e */
    /* 2c:4882 */     ctx->c = 0x0e;
    /* LD E,$12 */
    /* 2c:4884 */     ctx->e = 0x12;
    /* LD A,$26 */
    /* 2c:4886 */     ctx->a = 0x26;
    /* LD A,D */
    /* 2c:4888 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4889 */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:488a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488b */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488d */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:488e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:488f */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4890 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4891 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4892 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4893 */     ctx->d = ctx->d;
    /* LD (HL),D */
    /* 2c:4894 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,D */
    /* 2c:4895 */     ctx->d = ctx->d;
    /* LD A,D */
    /* 2c:4896 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4897 */     ctx->c = ctx->d;
    /* LD A,$26 */
    /* 2c:4898 */     ctx->a = 0x26;
    /* LD E,$12 */
    /* 2c:489a */     ctx->e = 0x12;
    /* LD C,$0e */
    /* 2c:489c */     ctx->c = 0x0e;
    /* NOP */
    /* 2c:489e */     /* NOP */
    /* NOP */
    /* 2c:489f */     /* NOP */
    /* LD ($1408),SP */
    /* 2c:48a0 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2c:48a3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(HL+) */
    /* 2c:48a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48a4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2c:48a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48a5 */     ctx->hl++;
    /* LD D,L */
    /* 2c:48a6 */     ctx->d = ctx->l;
    /* LD C,C */
    /* 2c:48a7 */     ctx->c = ctx->c;
    /* LD H,E */
    /* 2c:48a8 */     ctx->h = ctx->e;
    /* LD E,L */
    /* 2c:48a9 */     ctx->e = ctx->l;
    /* LD (HL),$3e */
    /* 2c:48aa */     gb_write8(ctx, ctx->hl, 0x3e);
    /* LD ($0808),SP */
    /* 2c:48ac */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($1010),SP */
    /* 2c:48af */     gb_write16(ctx, 0x1010, ctx->sp);
    /* STOP */
    /* 2c:48b2 */     gb_stop(ctx);
    /* LD ($1c08),SP */
    /* 2c:48b4 */     gb_write16(ctx, 0x1c08, ctx->sp);
    /* INC E */
    /* 2c:48b7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL-) */
    /* 2c:48b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:48b8 */     ctx->hl--;
    /* LD H,$22 */
    /* 2c:48b9 */     ctx->h = 0x22;
    /* LD A,$22 */
    /* 2c:48bb */     ctx->a = 0x22;
    /* LD A,$3e */
    /* 2c:48bd */     ctx->a = 0x3e;
    /* LD A,$1c */
    /* 2c:48bf */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48c1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48c2 */     ctx->a = 0x22;
    /* LD A,A */
    /* 2c:48c4 */     ctx->a = ctx->a;
    /* LD H,E */
    /* 2c:48c5 */     ctx->h = ctx->e;
    /* LD A,A */
    /* 2c:48c6 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:48c7 */     ctx->b = ctx->c;
    /* LD (HL+),A */
    /* 2c:48c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:48c8 */     ctx->hl++;
    /* LD A,$1c */
    /* 2c:48c9 */     ctx->a = 0x1c;
    /* INC E */
    /* 2c:48cb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$22 */
    /* 2c:48cc */     ctx->a = 0x22;
    /* LD A,$36 */
    /* 2c:48ce */     ctx->a = 0x36;
    /* INC E */
    /* 2c:48d0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48d2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48d8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48da */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:48db */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 2c:48dc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:48dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:48de */     /* NOP */
    /* NOP */
    /* 2c:48df */     /* NOP */
    /* NOP */
    /* 2c:48e0 */     /* NOP */
    /* NOP */
    /* 2c:48e1 */     /* NOP */
    ctx->pc = 0x48e2;
    gb_tick(ctx, 496);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48e2 in bank 44 */
    return;
}

/* Function at 2c:4975 */
void func_2c_4975(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4975: goto loc_4975;
        case 0x4977: goto loc_4977;
        case 0x4996: goto loc_4996;
        case 0x4997: goto loc_4997;
        case 0x4999: goto loc_4999;
        case 0x49b8: goto loc_49b8;
        case 0x49c2: goto loc_49c2;
        default: break;
    }

loc_4975:
    /* CP L */
    /* 2c:4975 */     gb_cp8(ctx, ctx->l);
    /* RST $20 */
    /* 2c:4976 */     gb_push16(ctx, 0x4977);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4977:
    /* SBC A,C */
    /* 2c:4977 */     gb_sbc8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:4978 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2c:4979 */     ctx->b = ctx->d;
    /* INC A */
    /* 2c:497a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:497b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2c:497c */     gb_tick(ctx, 12);
    ctx->pc = 0x4996; return;
loc_4996:
    /* RST $38 */
    /* 2c:4996 */     gb_push16(ctx, 0x4997);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4997:
    /* ADD A,C */
    /* 2c:4997 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:4998 */     gb_push16(ctx, 0x4999);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4999:
    /* ADD A,L */
    /* 2c:4999 */     gb_add8(ctx, ctx->l);
    /* LD A,E */
    /* 2c:499a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2c:499b */     ctx->a = ctx->e;
    /* NOP */
    /* 2c:499c */     /* NOP */
    /* NOP */
    /* 2c:499d */     /* NOP */
    /* NOP */
    /* 2c:499e */     /* NOP */
    /* NOP */
    /* 2c:499f */     /* NOP */
    /* LD BC,$1b01 */
    /* 2c:49a0 */     ctx->bc = 0x1b01;
    /* LD A,(DE) */
    /* 2c:49a3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CCF */
    /* 2c:49a4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 2c:49a5 */     gb_daa(ctx);
    /* LD B,C */
    /* 2c:49a6 */     ctx->b = ctx->c;
    /* LD A,A */
    /* 2c:49a7 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2c:49a8 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2c:49a9 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:49aa */     ctx->b = ctx->c;
    /* LD A,A */
    /* 2c:49ab */     ctx->a = ctx->a;
    /* DAA */
    /* 2c:49ac */     gb_daa(ctx);
    /* LD A,$1f */
    /* 2c:49ad */     ctx->a = 0x1f;
    /* JR 7 */
    /* 2c:49af */     gb_tick(ctx, 12);
    ctx->pc = 0x49b8; return;
loc_49b8:
    /* INC BC */
    /* 2c:49b8 */     ctx->bc++;
    /* INC BC */
    /* 2c:49b9 */     ctx->bc++;
    /* LD B,$05 */
    /* 2c:49ba */     ctx->b = 0x05;
    /* RLCA */
    /* 2c:49bc */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:49bd */     gb_rlca(ctx);
    /* NOP */
    /* 2c:49be */     /* NOP */
    /* NOP */
    /* 2c:49bf */     /* NOP */
    /* ADD A,B */
    /* 2c:49c0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:49c1 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x49c2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_49c2:
    /* LDH A,($FF00+$70) */
    /* 2c:49c2 */     ctx->a = gb_read8(ctx, 0xff70);
    /* OR B */
    /* 2c:49c4 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2c:49c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,B */
    /* 2c:49c6 */     gb_sbc8(ctx, ctx->b);
    /* LD A,B */
    /* 2c:49c7 */     ctx->a = ctx->b;
    /* JR -8 */
    /* 2c:49c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x49c2; return;
}

/* Function at 2c:4982 */
void func_2c_4982(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4982: goto loc_4982;
        case 0x4996: goto loc_4996;
        case 0x4997: goto loc_4997;
        case 0x4999: goto loc_4999;
        case 0x49b8: goto loc_49b8;
        case 0x49c2: goto loc_49c2;
        default: break;
    }

loc_4982:
    /* LD A,A */
    /* 2c:4982 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:4983 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 2c:4984 */     ctx->e = ctx->a;
    /* LD B,C */
    /* 2c:4985 */     ctx->b = ctx->c;
    /* LD A,A */
    /* 2c:4986 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:4987 */     ctx->b = ctx->c;
    /* CCF */
    /* 2c:4988 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:4989 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2c:498a */     gb_rra(ctx);
    /* DEC D */
    /* 2c:498b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RRA */
    /* 2c:498c */     gb_rra(ctx);
    /* DEC E */
    /* 2c:498d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RRA */
    /* 2c:498e */     gb_rra(ctx);
    /* DEC D */
    /* 2c:498f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RRA */
    /* 2c:4990 */     gb_rra(ctx);
    /* DEC D */
    /* 2c:4991 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CCF */
    /* 2c:4992 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC A */
    /* 2c:4993 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,A */
    /* 2c:4994 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:4995 */     ctx->b = ctx->c;
    ctx->pc = 0x4996;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4996:
    /* RST $38 */
    /* 2c:4996 */     gb_push16(ctx, 0x4997);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4997:
    /* ADD A,C */
    /* 2c:4997 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:4998 */     gb_push16(ctx, 0x4999);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4999:
    /* ADD A,L */
    /* 2c:4999 */     gb_add8(ctx, ctx->l);
    /* LD A,E */
    /* 2c:499a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2c:499b */     ctx->a = ctx->e;
    /* NOP */
    /* 2c:499c */     /* NOP */
    /* NOP */
    /* 2c:499d */     /* NOP */
    /* NOP */
    /* 2c:499e */     /* NOP */
    /* NOP */
    /* 2c:499f */     /* NOP */
    /* LD BC,$1b01 */
    /* 2c:49a0 */     ctx->bc = 0x1b01;
    /* LD A,(DE) */
    /* 2c:49a3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CCF */
    /* 2c:49a4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 2c:49a5 */     gb_daa(ctx);
    /* LD B,C */
    /* 2c:49a6 */     ctx->b = ctx->c;
    /* LD A,A */
    /* 2c:49a7 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2c:49a8 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2c:49a9 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 2c:49aa */     ctx->b = ctx->c;
    /* LD A,A */
    /* 2c:49ab */     ctx->a = ctx->a;
    /* DAA */
    /* 2c:49ac */     gb_daa(ctx);
    /* LD A,$1f */
    /* 2c:49ad */     ctx->a = 0x1f;
    /* JR 7 */
    /* 2c:49af */     gb_tick(ctx, 12);
    ctx->pc = 0x49b8; return;
loc_49b8:
    /* INC BC */
    /* 2c:49b8 */     ctx->bc++;
    /* INC BC */
    /* 2c:49b9 */     ctx->bc++;
    /* LD B,$05 */
    /* 2c:49ba */     ctx->b = 0x05;
    /* RLCA */
    /* 2c:49bc */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:49bd */     gb_rlca(ctx);
    /* NOP */
    /* 2c:49be */     /* NOP */
    /* NOP */
    /* 2c:49bf */     /* NOP */
    /* ADD A,B */
    /* 2c:49c0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:49c1 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x49c2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_49c2:
    /* LDH A,($FF00+$70) */
    /* 2c:49c2 */     ctx->a = gb_read8(ctx, 0xff70);
    /* OR B */
    /* 2c:49c4 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2c:49c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,B */
    /* 2c:49c6 */     gb_sbc8(ctx, ctx->b);
    /* LD A,B */
    /* 2c:49c7 */     ctx->a = ctx->b;
    /* JR -8 */
    /* 2c:49c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x49c2; return;
}

/* Function at 2c:49b1 */
void func_2c_49b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49b1: goto loc_49b1;
        case 0x49b8: goto loc_49b8;
        case 0x49c2: goto loc_49c2;
        default: break;
    }

loc_49b1:
    /* INC B */
    /* 2c:49b1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:49b2 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2c:49b3 */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 2c:49b4 */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 2c:49b5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 2c:49b6 */     gb_rlca(ctx);
    /* INC B */
    /* 2c:49b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x49b8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49b8:
    /* INC BC */
    /* 2c:49b8 */     ctx->bc++;
    /* INC BC */
    /* 2c:49b9 */     ctx->bc++;
    /* LD B,$05 */
    /* 2c:49ba */     ctx->b = 0x05;
    /* RLCA */
    /* 2c:49bc */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:49bd */     gb_rlca(ctx);
    /* NOP */
    /* 2c:49be */     /* NOP */
    /* NOP */
    /* 2c:49bf */     /* NOP */
    /* ADD A,B */
    /* 2c:49c0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:49c1 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x49c2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_49c2:
    /* LDH A,($FF00+$70) */
    /* 2c:49c2 */     ctx->a = gb_read8(ctx, 0xff70);
    /* OR B */
    /* 2c:49c4 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2c:49c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,B */
    /* 2c:49c6 */     gb_sbc8(ctx, ctx->b);
    /* LD A,B */
    /* 2c:49c7 */     ctx->a = ctx->b;
    /* JR -8 */
    /* 2c:49c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x49c2; return;
}

/* Function at 2c:4ac2 */
void func_2c_4ac2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ac2: goto loc_4ac2;
        case 0x4acb: goto loc_4acb;
        case 0x4afa: goto loc_4afa;
        case 0x4b16: goto loc_4b16;
        case 0x4b30: goto loc_4b30;
        case 0x4b62: goto loc_4b62;
        case 0x4b92: goto loc_4b92;
        case 0x4ba4: goto loc_4ba4;
        case 0x4ba6: goto loc_4ba6;
        case 0x4ba8: goto loc_4ba8;
        case 0x4bac: goto loc_4bac;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bdc: goto loc_4bdc;
        case 0x4be3: goto loc_4be3;
        case 0x4be4: goto loc_4be4;
        case 0x4bfd: goto loc_4bfd;
        case 0x4bfe: goto loc_4bfe;
        default: break;
    }

loc_4ac2:
    /* INC E */
    /* 2c:4ac2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:4ac3 */     /* NOP */
    /* LD A,$1c */
    /* 2c:4ac4 */     ctx->a = 0x1c;
    /* LD A,A */
    /* 2c:4ac6 */     ctx->a = ctx->a;
    /* LD A,$ff */
    /* 2c:4ac7 */     ctx->a = 0xff;
    /* LD A,A */
    /* 2c:4ac9 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2c:4aca */     gb_push16(ctx, 0x4acb);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4acb:
    /* LD A,C */
    /* 2c:4acb */     ctx->a = ctx->c;
    /* LD SP,HL */
    /* 2c:4acc */     ctx->sp = ctx->hl;
    /* HALT */
    /* 2c:4acd */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4ace;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4ace;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD HL,SP+119 */
    /* 2c:4ace */     gb_ld_hl_sp_n(ctx, 119);
    /* LD HL,SP+119 */
    /* 2c:4ad0 */     gb_ld_hl_sp_n(ctx, 119);
    /* LD A,H */
    /* 2c:4ad2 */     ctx->a = ctx->h;
    /* DEC SP */
    /* 2c:4ad3 */     ctx->sp--;
    /* LD A,$1d */
    /* 2c:4ad4 */     ctx->a = 0x1d;
    /* RRA */
    /* 2c:4ad6 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2c:4ad7 */     ctx->c = 0x0f;
    /* RLCA */
    /* 2c:4ad9 */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:4ada */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:4adb */     ctx->bc++;
    /* INC BC */
    /* 2c:4adc */     ctx->bc++;
    /* LD BC,$0001 */
    /* 2c:4add */     ctx->bc = 0x0001;
    /* JR 24 */
    /* 2c:4ae0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4afa; return;
loc_4afa:
    /* INC H */
    /* 2c:4afa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:4afb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 2c:4afc */     gb_tick(ctx, 12);
    ctx->pc = 0x4b16; return;
loc_4b16:
    /* JR 24 */
    /* 2c:4b16 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b30; return;
loc_4b30:
    /* NOP */
    /* 2c:4b30 */     /* NOP */
    /* NOP */
    /* 2c:4b31 */     /* NOP */
    /* INC A */
    /* 2c:4b32 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b34 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b35 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b36 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b37 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$06 */
    /* 2c:4b38 */     ctx->b = 0x06;
    /* LD H,(HL) */
    /* 2c:4b3a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b3d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b3e */     /* NOP */
    /* NOP */
    /* 2c:4b3f */     /* NOP */
    /* NOP */
    /* 2c:4b40 */     /* NOP */
    /* NOP */
    /* 2c:4b41 */     /* NOP */
    /* INC C */
    /* 2c:4b42 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 2c:4b44 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:4b45 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2c:4b46 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b47 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,H */
    /* 2c:4b48 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:4b49 */     ctx->l = ctx->h;
    /* LD A,(HL) */
    /* 2c:4b4a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b4c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b4d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:4b4e */     /* NOP */
    /* NOP */
    /* 2c:4b4f */     /* NOP */
    /* NOP */
    /* 2c:4b50 */     /* NOP */
    /* NOP */
    /* 2c:4b51 */     /* NOP */
    /* LD A,H */
    /* 2c:4b52 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b53 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 2c:4b54 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b55 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b56 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b57 */     ctx->a = ctx->h;
    /* LD B,$06 */
    /* 2c:4b58 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2c:4b5a */     ctx->b = 0x06;
    /* LD A,H */
    /* 2c:4b5c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b5d */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:4b5e */     /* NOP */
    /* NOP */
    /* 2c:4b5f */     /* NOP */
    /* NOP */
    /* 2c:4b60 */     /* NOP */
    /* NOP */
    /* 2c:4b61 */     /* NOP */
    ctx->pc = 0x4b62;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_4b62:
    /* INC A */
    /* 2c:4b62 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b63 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,B */
    /* 2c:4b64 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b65 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b66 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b67 */     ctx->a = ctx->h;
    /* LD H,(HL) */
    /* 2c:4b68 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b69 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b6d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b6e */     /* NOP */
    /* NOP */
    /* 2c:4b6f */     /* NOP */
    /* NOP */
    /* 2c:4b70 */     /* NOP */
    /* NOP */
    /* 2c:4b71 */     /* NOP */
    /* LD A,(HL) */
    /* 2c:4b72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 2c:4b74 */     ctx->b = 0x06;
    /* INC C */
    /* 2c:4b76 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 24 */
    /* 2c:4b78 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b92; return;
loc_4b92:
    /* INC A */
    /* 2c:4b92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b93 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b94 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b95 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b96 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,$3e */
    /* 2c:4b98 */     ctx->a = 0x3e;
    /* LD B,$06 */
    /* 2c:4b9a */     ctx->b = 0x06;
    /* INC A */
    /* 2c:4b9c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b9d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b9e */     /* NOP */
    /* NOP */
    /* 2c:4b9f */     /* NOP */
    /* NOP */
    /* 2c:4ba0 */     /* NOP */
    /* NOP */
    /* 2c:4ba1 */     /* NOP */
    /* JR NC,48 */
    /* 2c:4ba2 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba4;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4ba4:
    /* JR NC,48 */
    /* 2c:4ba4 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba6:
    /* JR NC,48 */
    /* 2c:4ba6 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba8:
    /* INC SP */
    /* 2c:4ba8 */     ctx->sp++;
    /* INC SP */
    /* 2c:4ba9 */     ctx->sp++;
    /* JR NC,48 */
    /* 2c:4baa */     if (!ctx->f_c) {
        ctx->pc = 0x4bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bac:
    /* INC A */
    /* 2c:4bac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4bad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4bae */     /* NOP */
    /* NOP */
    /* 2c:4baf */     /* NOP */
    /* NOP */
    /* 2c:4bb0 */     /* NOP */
    /* NOP */
    /* 2c:4bb1 */     /* NOP */
    /* INC SP */
    /* 2c:4bb2 */     ctx->sp++;
    /* INC SP */
    /* 2c:4bb3 */     ctx->sp++;
    /* LD C,D */
    /* 2c:4bb4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb5 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb7 */     ctx->c = ctx->d;
    /* LD A,D */
    /* 2c:4bb8 */     ctx->a = ctx->d;
    /* LD A,D */
    /* 2c:4bb9 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4bba */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbb */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbd */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbe */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbf */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 2c:4bc0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bcb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2c:4bcc */     ctx->bc++;
    /* INC BC */
    /* 2c:4bcd */     ctx->bc++;
    /* NOP */
    /* 2c:4bce */     /* NOP */
    /* NOP */
    /* 2c:4bcf */     /* NOP */
    /* NOP */
    /* 2c:4bd0 */     /* NOP */
    /* NOP */
    /* 2c:4bd1 */     /* NOP */
    /* LD (HL),E */
    /* 2c:4bd2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 2c:4bd3 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD C,D */
    /* 2c:4bd4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd5 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd6:
    /* LD C,D */
    /* 2c:4bd6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd7 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd8:
    /* LD (HL),D */
    /* 2c:4bd8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bd9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,D */
    /* 2c:4bda */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdb */     ctx->c = ctx->d;
    ctx->pc = 0x4bdc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bdc:
    /* LD C,D */
    /* 2c:4bdc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdd */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:4bde */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bdf */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 2c:4be0 */     /* NOP */
    /* NOP */
    /* 2c:4be1 */     /* NOP */
    /* RET NZ */
    /* 2c:4be2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4be3:
    /* RET NZ */
    /* 2c:4be3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4be4:
    /* LD B,B */
    /* 2c:4be4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bea */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4beb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bec */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bed */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bee */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bef */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf0 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf1 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf2 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf3 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfa */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2c:4bfc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4bfd:
    /* RET NZ */
    /* 2c:4bfd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bfe:
    /* NOP */
    /* 2c:4bfe */     /* NOP */
    /* NOP */
    /* 2c:4bff */     /* NOP */
    /* NOP */
    /* 2c:4c00 */     /* NOP */
    /* NOP */
    /* 2c:4c01 */     /* NOP */
    /* LD H,B */
    /* 2c:4c02 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4c03 */     ctx->h = ctx->b;
    ctx->pc = 0x4c04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c04 in bank 44 */
    return;
}

/* Function at 2c:4ae2 */
void func_2c_4ae2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae2: goto loc_4ae2;
        case 0x4aea: goto loc_4aea;
        case 0x4aec: goto loc_4aec;
        case 0x4aed: goto loc_4aed;
        case 0x4aee: goto loc_4aee;
        default: break;
    }

loc_4ae2:
    /* INC A */
    /* 2c:4ae2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:4ae3 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:4ae4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4ae5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 2c:4ae6 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 2c:4ae7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND C */
    /* 2c:4ae8 */     gb_and8(ctx, ctx->c);
    /* RST $18 */
    /* 2c:4ae9 */     gb_push16(ctx, 0x4aea);
    ctx->pc = 0x18;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aea:
    /* ADD A,C */
    /* 2c:4aea */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:4aeb */     gb_push16(ctx, 0x4aec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aec:
    /* RST $38 */
    /* 2c:4aec */     gb_push16(ctx, 0x4aed);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aed:
    /* RST $38 */
    /* 2c:4aed */     gb_push16(ctx, 0x4aee);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aee:
    /* LD SP,HL */
    /* 2c:4aee */     ctx->sp = ctx->hl;
    /* ADD A,A */
    /* 2c:4aef */     gb_add8(ctx, ctx->a);
    /* RETI */
    /* 2c:4af0 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4af1 in bank 44 */
    return;
}

/* Function at 2c:4af3 */
void func_2c_4af3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4af3: goto loc_4af3;
        case 0x4afa: goto loc_4afa;
        case 0x4b16: goto loc_4b16;
        case 0x4b30: goto loc_4b30;
        case 0x4b62: goto loc_4b62;
        case 0x4b92: goto loc_4b92;
        case 0x4ba4: goto loc_4ba4;
        case 0x4ba6: goto loc_4ba6;
        case 0x4ba8: goto loc_4ba8;
        case 0x4bac: goto loc_4bac;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bdc: goto loc_4bdc;
        case 0x4be3: goto loc_4be3;
        case 0x4be4: goto loc_4be4;
        case 0x4bfd: goto loc_4bfd;
        case 0x4bfe: goto loc_4bfe;
        default: break;
    }

loc_4af3:
    /* ADD A,A */
    /* 2c:4af3 */     gb_add8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2c:4af4 */     ctx->sp = ctx->hl;
    /* ADD A,A */
    /* 2c:4af5 */     gb_add8(ctx, ctx->a);
    /* LD A,D */
    /* 2c:4af6 */     ctx->a = ctx->d;
    /* LD B,(HL) */
    /* 2c:4af7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (HL),D */
    /* 2c:4af8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,(HL) */
    /* 2c:4af9 */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4afa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4afa:
    /* INC H */
    /* 2c:4afa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:4afb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 2c:4afc */     gb_tick(ctx, 12);
    ctx->pc = 0x4b16; return;
loc_4b16:
    /* JR 24 */
    /* 2c:4b16 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b30; return;
loc_4b30:
    /* NOP */
    /* 2c:4b30 */     /* NOP */
    /* NOP */
    /* 2c:4b31 */     /* NOP */
    /* INC A */
    /* 2c:4b32 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b34 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b35 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b36 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b37 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$06 */
    /* 2c:4b38 */     ctx->b = 0x06;
    /* LD H,(HL) */
    /* 2c:4b3a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b3d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b3e */     /* NOP */
    /* NOP */
    /* 2c:4b3f */     /* NOP */
    /* NOP */
    /* 2c:4b40 */     /* NOP */
    /* NOP */
    /* 2c:4b41 */     /* NOP */
    /* INC C */
    /* 2c:4b42 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 2c:4b44 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:4b45 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2c:4b46 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b47 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,H */
    /* 2c:4b48 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:4b49 */     ctx->l = ctx->h;
    /* LD A,(HL) */
    /* 2c:4b4a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b4c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b4d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:4b4e */     /* NOP */
    /* NOP */
    /* 2c:4b4f */     /* NOP */
    /* NOP */
    /* 2c:4b50 */     /* NOP */
    /* NOP */
    /* 2c:4b51 */     /* NOP */
    /* LD A,H */
    /* 2c:4b52 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b53 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 2c:4b54 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b55 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b56 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b57 */     ctx->a = ctx->h;
    /* LD B,$06 */
    /* 2c:4b58 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2c:4b5a */     ctx->b = 0x06;
    /* LD A,H */
    /* 2c:4b5c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b5d */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:4b5e */     /* NOP */
    /* NOP */
    /* 2c:4b5f */     /* NOP */
    /* NOP */
    /* 2c:4b60 */     /* NOP */
    /* NOP */
    /* 2c:4b61 */     /* NOP */
    ctx->pc = 0x4b62;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_4b62:
    /* INC A */
    /* 2c:4b62 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b63 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,B */
    /* 2c:4b64 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b65 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b66 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b67 */     ctx->a = ctx->h;
    /* LD H,(HL) */
    /* 2c:4b68 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b69 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b6d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b6e */     /* NOP */
    /* NOP */
    /* 2c:4b6f */     /* NOP */
    /* NOP */
    /* 2c:4b70 */     /* NOP */
    /* NOP */
    /* 2c:4b71 */     /* NOP */
    /* LD A,(HL) */
    /* 2c:4b72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 2c:4b74 */     ctx->b = 0x06;
    /* INC C */
    /* 2c:4b76 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 24 */
    /* 2c:4b78 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b92; return;
loc_4b92:
    /* INC A */
    /* 2c:4b92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b93 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b94 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b95 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b96 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,$3e */
    /* 2c:4b98 */     ctx->a = 0x3e;
    /* LD B,$06 */
    /* 2c:4b9a */     ctx->b = 0x06;
    /* INC A */
    /* 2c:4b9c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b9d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b9e */     /* NOP */
    /* NOP */
    /* 2c:4b9f */     /* NOP */
    /* NOP */
    /* 2c:4ba0 */     /* NOP */
    /* NOP */
    /* 2c:4ba1 */     /* NOP */
    /* JR NC,48 */
    /* 2c:4ba2 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba4;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4ba4:
    /* JR NC,48 */
    /* 2c:4ba4 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba6:
    /* JR NC,48 */
    /* 2c:4ba6 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba8:
    /* INC SP */
    /* 2c:4ba8 */     ctx->sp++;
    /* INC SP */
    /* 2c:4ba9 */     ctx->sp++;
    /* JR NC,48 */
    /* 2c:4baa */     if (!ctx->f_c) {
        ctx->pc = 0x4bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bac:
    /* INC A */
    /* 2c:4bac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4bad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4bae */     /* NOP */
    /* NOP */
    /* 2c:4baf */     /* NOP */
    /* NOP */
    /* 2c:4bb0 */     /* NOP */
    /* NOP */
    /* 2c:4bb1 */     /* NOP */
    /* INC SP */
    /* 2c:4bb2 */     ctx->sp++;
    /* INC SP */
    /* 2c:4bb3 */     ctx->sp++;
    /* LD C,D */
    /* 2c:4bb4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb5 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb7 */     ctx->c = ctx->d;
    /* LD A,D */
    /* 2c:4bb8 */     ctx->a = ctx->d;
    /* LD A,D */
    /* 2c:4bb9 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4bba */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbb */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbd */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbe */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbf */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 2c:4bc0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bcb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2c:4bcc */     ctx->bc++;
    /* INC BC */
    /* 2c:4bcd */     ctx->bc++;
    /* NOP */
    /* 2c:4bce */     /* NOP */
    /* NOP */
    /* 2c:4bcf */     /* NOP */
    /* NOP */
    /* 2c:4bd0 */     /* NOP */
    /* NOP */
    /* 2c:4bd1 */     /* NOP */
    /* LD (HL),E */
    /* 2c:4bd2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 2c:4bd3 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD C,D */
    /* 2c:4bd4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd5 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd6:
    /* LD C,D */
    /* 2c:4bd6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd7 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd8:
    /* LD (HL),D */
    /* 2c:4bd8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bd9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,D */
    /* 2c:4bda */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdb */     ctx->c = ctx->d;
    ctx->pc = 0x4bdc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bdc:
    /* LD C,D */
    /* 2c:4bdc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdd */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:4bde */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bdf */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 2c:4be0 */     /* NOP */
    /* NOP */
    /* 2c:4be1 */     /* NOP */
    /* RET NZ */
    /* 2c:4be2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4be3:
    /* RET NZ */
    /* 2c:4be3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4be4:
    /* LD B,B */
    /* 2c:4be4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bea */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4beb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bec */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bed */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bee */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bef */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf0 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf1 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf2 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf3 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfa */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2c:4bfc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4bfd:
    /* RET NZ */
    /* 2c:4bfd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bfe:
    /* NOP */
    /* 2c:4bfe */     /* NOP */
    /* NOP */
    /* 2c:4bff */     /* NOP */
    /* NOP */
    /* 2c:4c00 */     /* NOP */
    /* NOP */
    /* 2c:4c01 */     /* NOP */
    /* LD H,B */
    /* 2c:4c02 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4c03 */     ctx->h = ctx->b;
    ctx->pc = 0x4c04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c04 in bank 44 */
    return;
}

/* Function at 2c:4b02 */
void func_2c_4b02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b02: goto loc_4b02;
        case 0x4b2c: goto loc_4b2c;
        case 0x4b30: goto loc_4b30;
        case 0x4b62: goto loc_4b62;
        case 0x4b92: goto loc_4b92;
        case 0x4ba4: goto loc_4ba4;
        case 0x4ba6: goto loc_4ba6;
        case 0x4ba8: goto loc_4ba8;
        case 0x4bac: goto loc_4bac;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bdc: goto loc_4bdc;
        case 0x4be3: goto loc_4be3;
        case 0x4be4: goto loc_4be4;
        case 0x4bfd: goto loc_4bfd;
        case 0x4bfe: goto loc_4bfe;
        default: break;
    }

loc_4b02:
    /* INC A */
    /* 2c:4b02 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b04 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b05 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b06 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b07 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b08 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b09 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b0a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b0b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b0c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b0d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b0e */     /* NOP */
    /* NOP */
    /* 2c:4b0f */     /* NOP */
    /* NOP */
    /* 2c:4b10 */     /* NOP */
    /* NOP */
    /* 2c:4b11 */     /* NOP */
    /* JR 24 */
    /* 2c:4b12 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b2c; return;
loc_4b2c:
    /* LD A,(HL) */
    /* 2c:4b2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:4b2e */     /* NOP */
    /* NOP */
    /* 2c:4b2f */     /* NOP */
    ctx->pc = 0x4b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b30:
    /* NOP */
    /* 2c:4b30 */     /* NOP */
    /* NOP */
    /* 2c:4b31 */     /* NOP */
    /* INC A */
    /* 2c:4b32 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b34 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b35 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b36 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b37 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$06 */
    /* 2c:4b38 */     ctx->b = 0x06;
    /* LD H,(HL) */
    /* 2c:4b3a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b3d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b3e */     /* NOP */
    /* NOP */
    /* 2c:4b3f */     /* NOP */
    /* NOP */
    /* 2c:4b40 */     /* NOP */
    /* NOP */
    /* 2c:4b41 */     /* NOP */
    /* INC C */
    /* 2c:4b42 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 2c:4b44 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:4b45 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2c:4b46 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b47 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,H */
    /* 2c:4b48 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:4b49 */     ctx->l = ctx->h;
    /* LD A,(HL) */
    /* 2c:4b4a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC C */
    /* 2c:4b4c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b4d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:4b4e */     /* NOP */
    /* NOP */
    /* 2c:4b4f */     /* NOP */
    /* NOP */
    /* 2c:4b50 */     /* NOP */
    /* NOP */
    /* 2c:4b51 */     /* NOP */
    /* LD A,H */
    /* 2c:4b52 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b53 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 2c:4b54 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b55 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b56 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b57 */     ctx->a = ctx->h;
    /* LD B,$06 */
    /* 2c:4b58 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 2c:4b5a */     ctx->b = 0x06;
    /* LD A,H */
    /* 2c:4b5c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b5d */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:4b5e */     /* NOP */
    /* NOP */
    /* 2c:4b5f */     /* NOP */
    /* NOP */
    /* 2c:4b60 */     /* NOP */
    /* NOP */
    /* 2c:4b61 */     /* NOP */
    ctx->pc = 0x4b62;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_4b62:
    /* INC A */
    /* 2c:4b62 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b63 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,B */
    /* 2c:4b64 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4b65 */     ctx->h = ctx->b;
    /* LD A,H */
    /* 2c:4b66 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4b67 */     ctx->a = ctx->h;
    /* LD H,(HL) */
    /* 2c:4b68 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b69 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b6b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:4b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b6d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b6e */     /* NOP */
    /* NOP */
    /* 2c:4b6f */     /* NOP */
    /* NOP */
    /* 2c:4b70 */     /* NOP */
    /* NOP */
    /* 2c:4b71 */     /* NOP */
    /* LD A,(HL) */
    /* 2c:4b72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:4b73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 2c:4b74 */     ctx->b = 0x06;
    /* INC C */
    /* 2c:4b76 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:4b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 24 */
    /* 2c:4b78 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b92; return;
loc_4b92:
    /* INC A */
    /* 2c:4b92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b93 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2c:4b94 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b95 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b96 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2c:4b97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,$3e */
    /* 2c:4b98 */     ctx->a = 0x3e;
    /* LD B,$06 */
    /* 2c:4b9a */     ctx->b = 0x06;
    /* INC A */
    /* 2c:4b9c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4b9d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4b9e */     /* NOP */
    /* NOP */
    /* 2c:4b9f */     /* NOP */
    /* NOP */
    /* 2c:4ba0 */     /* NOP */
    /* NOP */
    /* 2c:4ba1 */     /* NOP */
    /* JR NC,48 */
    /* 2c:4ba2 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba4;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4ba4:
    /* JR NC,48 */
    /* 2c:4ba4 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba6:
    /* JR NC,48 */
    /* 2c:4ba6 */     if (!ctx->f_c) {
        ctx->pc = 0x4bd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ba8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba8:
    /* INC SP */
    /* 2c:4ba8 */     ctx->sp++;
    /* INC SP */
    /* 2c:4ba9 */     ctx->sp++;
    /* JR NC,48 */
    /* 2c:4baa */     if (!ctx->f_c) {
        ctx->pc = 0x4bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bac:
    /* INC A */
    /* 2c:4bac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4bad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:4bae */     /* NOP */
    /* NOP */
    /* 2c:4baf */     /* NOP */
    /* NOP */
    /* 2c:4bb0 */     /* NOP */
    /* NOP */
    /* 2c:4bb1 */     /* NOP */
    /* INC SP */
    /* 2c:4bb2 */     ctx->sp++;
    /* INC SP */
    /* 2c:4bb3 */     ctx->sp++;
    /* LD C,D */
    /* 2c:4bb4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb5 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bb7 */     ctx->c = ctx->d;
    /* LD A,D */
    /* 2c:4bb8 */     ctx->a = ctx->d;
    /* LD A,D */
    /* 2c:4bb9 */     ctx->a = ctx->d;
    /* LD C,D */
    /* 2c:4bba */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbb */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbd */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbe */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bbf */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 2c:4bc0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bc9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:4bcb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2c:4bcc */     ctx->bc++;
    /* INC BC */
    /* 2c:4bcd */     ctx->bc++;
    /* NOP */
    /* 2c:4bce */     /* NOP */
    /* NOP */
    /* 2c:4bcf */     /* NOP */
    /* NOP */
    /* 2c:4bd0 */     /* NOP */
    /* NOP */
    /* 2c:4bd1 */     /* NOP */
    /* LD (HL),E */
    /* 2c:4bd2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 2c:4bd3 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD C,D */
    /* 2c:4bd4 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd5 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd6:
    /* LD C,D */
    /* 2c:4bd6 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bd7 */     ctx->c = ctx->d;
    ctx->pc = 0x4bd8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd8:
    /* LD (HL),D */
    /* 2c:4bd8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bd9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,D */
    /* 2c:4bda */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdb */     ctx->c = ctx->d;
    ctx->pc = 0x4bdc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bdc:
    /* LD C,D */
    /* 2c:4bdc */     ctx->c = ctx->d;
    /* LD C,D */
    /* 2c:4bdd */     ctx->c = ctx->d;
    /* LD (HL),D */
    /* 2c:4bde */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),D */
    /* 2c:4bdf */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 2c:4be0 */     /* NOP */
    /* NOP */
    /* 2c:4be1 */     /* NOP */
    /* RET NZ */
    /* 2c:4be2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4be3:
    /* RET NZ */
    /* 2c:4be3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4be4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4be4:
    /* LD B,B */
    /* 2c:4be4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4be9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bea */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4beb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bec */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bed */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bee */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bef */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf0 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf1 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf2 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf3 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf5 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf6 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf7 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf8 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bf9 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfa */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4bfb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2c:4bfc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4bfd:
    /* RET NZ */
    /* 2c:4bfd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bfe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bfe:
    /* NOP */
    /* 2c:4bfe */     /* NOP */
    /* NOP */
    /* 2c:4bff */     /* NOP */
    /* NOP */
    /* 2c:4c00 */     /* NOP */
    /* NOP */
    /* 2c:4c01 */     /* NOP */
    /* LD H,B */
    /* 2c:4c02 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4c03 */     ctx->h = ctx->b;
    ctx->pc = 0x4c04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c04 in bank 44 */
    return;
}

/* Function at 2c:4c7c */
void func_2c_4c7c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c7c: goto loc_4c7c;
        case 0x4c81: goto loc_4c81;
        case 0x4c82: goto loc_4c82;
        case 0x4c83: goto loc_4c83;
        case 0x4c84: goto loc_4c84;
        case 0x4c85: goto loc_4c85;
        case 0x4c86: goto loc_4c86;
        case 0x4c87: goto loc_4c87;
        case 0x4c88: goto loc_4c88;
        case 0x4c89: goto loc_4c89;
        case 0x4c8a: goto loc_4c8a;
        default: break;
    }

loc_4c7c:
    /* LD A,H */
    /* 2c:4c7c */     ctx->a = ctx->h;
    /* LD D,H */
    /* 2c:4c7d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2c:4c7e */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:4c7f */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:4c80 */     gb_push16(ctx, 0x4c81);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c81:
    /* RST $38 */
    /* 2c:4c81 */     gb_push16(ctx, 0x4c82);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c82:
    /* RST $38 */
    /* 2c:4c82 */     gb_push16(ctx, 0x4c83);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c83:
    /* RST $38 */
    /* 2c:4c83 */     gb_push16(ctx, 0x4c84);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c84:
    /* RST $38 */
    /* 2c:4c84 */     gb_push16(ctx, 0x4c85);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c85:
    /* RST $38 */
    /* 2c:4c85 */     gb_push16(ctx, 0x4c86);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c86:
    /* RST $38 */
    /* 2c:4c86 */     gb_push16(ctx, 0x4c87);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c87:
    /* RST $38 */
    /* 2c:4c87 */     gb_push16(ctx, 0x4c88);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c88:
    /* RST $38 */
    /* 2c:4c88 */     gb_push16(ctx, 0x4c89);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c89:
    /* RST $38 */
    /* 2c:4c89 */     gb_push16(ctx, 0x4c8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c8a:
    /* OR $f6 */
    /* 2c:4c8a */     gb_or8(ctx, 0xf6);
    /* OR $f6 */
    /* 2c:4c8c */     gb_or8(ctx, 0xf6);
    ctx->pc = 0x4c8e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c8e in bank 44 */
    return;
}

/* Function at 2c:4d06 */
void func_2c_4d06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d06: goto loc_4d06;
        case 0x4d17: goto loc_4d17;
        case 0x4d18: goto loc_4d18;
        case 0x4d4c: goto loc_4d4c;
        case 0x4d55: goto loc_4d55;
        case 0x4d77: goto loc_4d77;
        case 0x4d7c: goto loc_4d7c;
        case 0x4d7d: goto loc_4d7d;
        case 0x4dca: goto loc_4dca;
        case 0x4dd6: goto loc_4dd6;
        case 0x4e0e: goto loc_4e0e;
        case 0x4e0f: goto loc_4e0f;
        default: break;
    }

loc_4d06:
    /* INC BC */
    /* 2c:4d06 */     ctx->bc++;
    /* INC BC */
    /* 2c:4d07 */     ctx->bc++;
    /* INC B */
    /* 2c:4d08 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2c:4d09 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:4d0a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 2c:4d0b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,E */
    /* 2c:4d0c */     ctx->b = ctx->e;
    /* LD B,D */
    /* 2c:4d0d */     ctx->b = ctx->d;
    /* SUB A */
    /* 2c:4d0e */     gb_sub8(ctx, ctx->a);
    /* SUB L */
    /* 2c:4d0f */     gb_sub8(ctx, ctx->l);
    /* LD E,$1e */
    /* 2c:4d10 */     ctx->e = 0x1e;
    /* RLA */
    /* 2c:4d12 */     gb_rla(ctx);
    /* LD DE,$253f */
    /* 2c:4d13 */     ctx->de = 0x253f;
    /* RST $38 */
    /* 2c:4d16 */     gb_push16(ctx, 0x4d17);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d17:
    /* RST $18 */
    /* 2c:4d17 */     gb_push16(ctx, 0x4d18);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d18:
    /* LDH A,($FF00+$b0) */
    /* 2c:4d18 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LDH A,($FF00+$50) */
    /* 2c:4d1a */     ctx->a = gb_read8(ctx, 0xff50);
    /* LD HL,SP+-104 */
    /* 2c:4d1c */     gb_ld_hl_sp_n(ctx, -104);
    /* LD HL,SP+24 */
    /* 2c:4d1e */     gb_ld_hl_sp_n(ctx, 24);
    /* NOP */
    /* 2c:4d20 */     /* NOP */
    /* NOP */
    /* 2c:4d21 */     /* NOP */
    /* RLCA */
    /* 2c:4d22 */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:4d23 */     gb_rlca(ctx);
    /* LD A,(DE) */
    /* 2c:4d24 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 37 */
    /* 2c:4d25 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d4c; return;
loc_4d4c:
    /* LD (HL),A */
    /* 2c:4d4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,A */
    /* 2c:4d4d */     ctx->c = ctx->a;
    /* LD L,A */
    /* 2c:4d4e */     ctx->l = ctx->a;
    /* LD E,(HL) */
    /* 2c:4d4f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 2c:4d50 */     ctx->b = 0x06;
    /* LD A,E */
    /* 2c:4d52 */     ctx->a = ctx->e;
    /* LD A,C */
    /* 2c:4d53 */     ctx->a = ctx->c;
    /* RST $08 */
    /* 2c:4d54 */     gb_push16(ctx, 0x4d55);
    ctx->pc = 0x08;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d55:
    /* ADD A,L */
    /* 2c:4d55 */     gb_add8(ctx, ctx->l);
    /* LD E,$02 */
    /* 2c:4d56 */     ctx->e = 0x02;
    /* LD A,$02 */
    /* 2c:4d58 */     ctx->a = 0x02;
    /* CP D */
    /* 2c:4d5a */     gb_cp8(ctx, ctx->d);
    /* LD B,$da */
    /* 2c:4d5b */     ctx->b = 0xda;
    /* ADD A,(HL) */
    /* 2c:4d5d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),H */
    /* 2c:4d5e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,H */
    /* 2c:4d5f */     ctx->c = ctx->h;
    /* INC A */
    /* 2c:4d60 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4d61 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,H */
    /* 2c:4d62 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 2c:4d63 */     ctx->b = ctx->h;
    /* LD E,A */
    /* 2c:4d64 */     ctx->e = ctx->a;
    /* LD C,A */
    /* 2c:4d65 */     ctx->c = ctx->a;
    /* LD H,B */
    /* 2c:4d66 */     ctx->h = ctx->b;
    /* LD B,C */
    /* 2c:4d67 */     ctx->b = ctx->c;
    /* CCF */
    /* 2c:4d68 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 2c:4d69 */     gb_daa(ctx);
    /* LD A,(DE) */
    /* 2c:4d6a */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 10 */
    /* 2c:4d6b */     gb_tick(ctx, 12);
    ctx->pc = 0x4d77; return;
loc_4d77:
    /* LD B,B */
    /* 2c:4d77 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 2c:4d78 */     ctx->h = ctx->b;
    /* AND B */
    /* 2c:4d79 */     gb_and8(ctx, ctx->b);
    /* OR B */
    /* 2c:4d7a */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 2c:4d7b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d7c:
    /* RET C */
    /* 2c:4d7c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d7d:
    /* LD L,B */
    /* 2c:4d7d */     ctx->l = ctx->b;
    /* XOR H */
    /* 2c:4d7e */     gb_xor8(ctx, ctx->h);
    /* INC (HL) */
    /* 2c:4d7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0301 */
    /* 2c:4d80 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2c:4d83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2c:4d84 */     gb_rlca(ctx);
    /* LD B,$0f */
    /* 2c:4d85 */     ctx->b = 0x0f;
    /* ADD HL,BC */
    /* 2c:4d87 */     gb_add16(ctx, ctx->bc);
    /* RRA */
    /* 2c:4d88 */     gb_rra(ctx);
    /* JR 63 */
    /* 2c:4d89 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dca; return;
loc_4dca:
    /* LD H,C */
    /* 2c:4dca */     ctx->h = ctx->c;
    /* LD E,L */
    /* 2c:4dcb */     ctx->e = ctx->l;
    /* LD B,E */
    /* 2c:4dcc */     ctx->b = ctx->e;
    /* LD A,E */
    /* 2c:4dcd */     ctx->a = ctx->e;
    /* LD B,A */
    /* 2c:4dce */     ctx->b = ctx->a;
    /* LD (HL),A */
    /* 2c:4dcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 2c:4dd0 */     /* NOP */
    /* NOP */
    /* 2c:4dd1 */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2c:4dd2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR C,56 */
    /* 2c:4dd4 */     if (ctx->f_c) {
        ctx->pc = 0x4e0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dd6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dd6:
    /* LD (HL),H */
    /* 2c:4dd6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 2c:4dd7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,($d9fa) */
    /* 2c:4dd8 */     ctx->a = gb_read8(ctx, 0xd9fa);
    /* RETI */
    /* 2c:4ddb */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* fallthrough to function */
    func_2c_4ddc(ctx);
    return;
loc_4e0e:
    /* RST $38 */
    /* 2c:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* SBC A,A */
    /* 2c:4e0f */     gb_sbc8(ctx, ctx->a);
    /* LD HL,SP+120 */
    /* 2c:4e10 */     gb_ld_hl_sp_n(ctx, 120);
    /* LDH A,($FF00+$30) */
    /* 2c:4e12 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LDH ($FF00+$20),A */
    /* 2c:4e14 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e16 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e18 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD HL,SP+96 */
    /* 2c:4e1a */     gb_ld_hl_sp_n(ctx, 96);
    ctx->pc = 0x4e1c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e1c in bank 44 */
    return;
}

/* Function at 2c:4d34 */
void func_2c_4d34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d34: goto loc_4d34;
        case 0x4d3b: goto loc_4d3b;
        case 0x4d3d: goto loc_4d3d;
        case 0x4d4c: goto loc_4d4c;
        case 0x4d55: goto loc_4d55;
        case 0x4d77: goto loc_4d77;
        case 0x4d7c: goto loc_4d7c;
        case 0x4d7d: goto loc_4d7d;
        case 0x4dca: goto loc_4dca;
        case 0x4dd6: goto loc_4dd6;
        case 0x4e0e: goto loc_4e0e;
        case 0x4e0f: goto loc_4e0f;
        default: break;
    }

loc_4d34:
    /* ADD A,B */
    /* 2c:4d34 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:4d35 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2c:4d36 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2c:4d37 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 2c:4d38 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2c:4d39 */     ctx->h = ctx->b;
    /* RET NC */
    /* 2c:4d3a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d3b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d3b:
    /* LD D,B */
    /* 2c:4d3b */     ctx->d = ctx->b;
    /* RET C */
    /* 2c:4d3c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d3d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d3d:
    /* SBC A,B */
    /* 2c:4d3d */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),H */
    /* 2c:4d3e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* SUB H */
    /* 2c:4d3f */     gb_sub8(ctx, ctx->h);
    /* NOP */
    /* 2c:4d40 */     /* NOP */
    /* NOP */
    /* 2c:4d41 */     /* NOP */
    /* NOP */
    /* 2c:4d42 */     /* NOP */
    /* NOP */
    /* 2c:4d43 */     /* NOP */
    /* LD BC,$0301 */
    /* 2c:4d44 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2c:4d47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,$1c */
    /* 2c:4d48 */     ctx->e = 0x1c;
    /* DEC SP */
    /* 2c:4d4a */     ctx->sp--;
    /* DAA */
    /* 2c:4d4b */     gb_daa(ctx);
    ctx->pc = 0x4d4c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4d4c:
    /* LD (HL),A */
    /* 2c:4d4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,A */
    /* 2c:4d4d */     ctx->c = ctx->a;
    /* LD L,A */
    /* 2c:4d4e */     ctx->l = ctx->a;
    /* LD E,(HL) */
    /* 2c:4d4f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 2c:4d50 */     ctx->b = 0x06;
    /* LD A,E */
    /* 2c:4d52 */     ctx->a = ctx->e;
    /* LD A,C */
    /* 2c:4d53 */     ctx->a = ctx->c;
    /* RST $08 */
    /* 2c:4d54 */     gb_push16(ctx, 0x4d55);
    ctx->pc = 0x08;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d55:
    /* ADD A,L */
    /* 2c:4d55 */     gb_add8(ctx, ctx->l);
    /* LD E,$02 */
    /* 2c:4d56 */     ctx->e = 0x02;
    /* LD A,$02 */
    /* 2c:4d58 */     ctx->a = 0x02;
    /* CP D */
    /* 2c:4d5a */     gb_cp8(ctx, ctx->d);
    /* LD B,$da */
    /* 2c:4d5b */     ctx->b = 0xda;
    /* ADD A,(HL) */
    /* 2c:4d5d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),H */
    /* 2c:4d5e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,H */
    /* 2c:4d5f */     ctx->c = ctx->h;
    /* INC A */
    /* 2c:4d60 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:4d61 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,H */
    /* 2c:4d62 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 2c:4d63 */     ctx->b = ctx->h;
    /* LD E,A */
    /* 2c:4d64 */     ctx->e = ctx->a;
    /* LD C,A */
    /* 2c:4d65 */     ctx->c = ctx->a;
    /* LD H,B */
    /* 2c:4d66 */     ctx->h = ctx->b;
    /* LD B,C */
    /* 2c:4d67 */     ctx->b = ctx->c;
    /* CCF */
    /* 2c:4d68 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 2c:4d69 */     gb_daa(ctx);
    /* LD A,(DE) */
    /* 2c:4d6a */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 10 */
    /* 2c:4d6b */     gb_tick(ctx, 12);
    ctx->pc = 0x4d77; return;
loc_4d77:
    /* LD B,B */
    /* 2c:4d77 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 2c:4d78 */     ctx->h = ctx->b;
    /* AND B */
    /* 2c:4d79 */     gb_and8(ctx, ctx->b);
    /* OR B */
    /* 2c:4d7a */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 2c:4d7b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d7c:
    /* RET C */
    /* 2c:4d7c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d7d:
    /* LD L,B */
    /* 2c:4d7d */     ctx->l = ctx->b;
    /* XOR H */
    /* 2c:4d7e */     gb_xor8(ctx, ctx->h);
    /* INC (HL) */
    /* 2c:4d7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0301 */
    /* 2c:4d80 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2c:4d83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2c:4d84 */     gb_rlca(ctx);
    /* LD B,$0f */
    /* 2c:4d85 */     ctx->b = 0x0f;
    /* ADD HL,BC */
    /* 2c:4d87 */     gb_add16(ctx, ctx->bc);
    /* RRA */
    /* 2c:4d88 */     gb_rra(ctx);
    /* JR 63 */
    /* 2c:4d89 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dca; return;
loc_4dca:
    /* LD H,C */
    /* 2c:4dca */     ctx->h = ctx->c;
    /* LD E,L */
    /* 2c:4dcb */     ctx->e = ctx->l;
    /* LD B,E */
    /* 2c:4dcc */     ctx->b = ctx->e;
    /* LD A,E */
    /* 2c:4dcd */     ctx->a = ctx->e;
    /* LD B,A */
    /* 2c:4dce */     ctx->b = ctx->a;
    /* LD (HL),A */
    /* 2c:4dcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 2c:4dd0 */     /* NOP */
    /* NOP */
    /* 2c:4dd1 */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2c:4dd2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR C,56 */
    /* 2c:4dd4 */     if (ctx->f_c) {
        ctx->pc = 0x4e0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dd6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dd6:
    /* LD (HL),H */
    /* 2c:4dd6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 2c:4dd7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,($d9fa) */
    /* 2c:4dd8 */     ctx->a = gb_read8(ctx, 0xd9fa);
    /* RETI */
    /* 2c:4ddb */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* fallthrough to function */
    func_2c_4ddc(ctx);
    return;
loc_4e0e:
    /* RST $38 */
    /* 2c:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* SBC A,A */
    /* 2c:4e0f */     gb_sbc8(ctx, ctx->a);
    /* LD HL,SP+120 */
    /* 2c:4e10 */     gb_ld_hl_sp_n(ctx, 120);
    /* LDH A,($FF00+$30) */
    /* 2c:4e12 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LDH ($FF00+$20),A */
    /* 2c:4e14 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e16 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e18 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD HL,SP+96 */
    /* 2c:4e1a */     gb_ld_hl_sp_n(ctx, 96);
    ctx->pc = 0x4e1c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e1c in bank 44 */
    return;
}

/* Function at 2c:4d74 */
void func_2c_4d74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d74: goto loc_4d74;
        case 0x4d77: goto loc_4d77;
        case 0x4d7c: goto loc_4d7c;
        case 0x4d7d: goto loc_4d7d;
        case 0x4dca: goto loc_4dca;
        case 0x4dd6: goto loc_4dd6;
        case 0x4e0e: goto loc_4e0e;
        case 0x4e0f: goto loc_4e0f;
        default: break;
    }

loc_4d74:
    /* ADD A,B */
    /* 2c:4d74 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:4d75 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:4d76 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d77;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d77:
    /* LD B,B */
    /* 2c:4d77 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 2c:4d78 */     ctx->h = ctx->b;
    /* AND B */
    /* 2c:4d79 */     gb_and8(ctx, ctx->b);
    /* OR B */
    /* 2c:4d7a */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 2c:4d7b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d7c:
    /* RET C */
    /* 2c:4d7c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d7d:
    /* LD L,B */
    /* 2c:4d7d */     ctx->l = ctx->b;
    /* XOR H */
    /* 2c:4d7e */     gb_xor8(ctx, ctx->h);
    /* INC (HL) */
    /* 2c:4d7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0301 */
    /* 2c:4d80 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 2c:4d83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2c:4d84 */     gb_rlca(ctx);
    /* LD B,$0f */
    /* 2c:4d85 */     ctx->b = 0x0f;
    /* ADD HL,BC */
    /* 2c:4d87 */     gb_add16(ctx, ctx->bc);
    /* RRA */
    /* 2c:4d88 */     gb_rra(ctx);
    /* JR 63 */
    /* 2c:4d89 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dca; return;
loc_4dca:
    /* LD H,C */
    /* 2c:4dca */     ctx->h = ctx->c;
    /* LD E,L */
    /* 2c:4dcb */     ctx->e = ctx->l;
    /* LD B,E */
    /* 2c:4dcc */     ctx->b = ctx->e;
    /* LD A,E */
    /* 2c:4dcd */     ctx->a = ctx->e;
    /* LD B,A */
    /* 2c:4dce */     ctx->b = ctx->a;
    /* LD (HL),A */
    /* 2c:4dcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 2c:4dd0 */     /* NOP */
    /* NOP */
    /* 2c:4dd1 */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2c:4dd2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR C,56 */
    /* 2c:4dd4 */     if (ctx->f_c) {
        ctx->pc = 0x4e0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dd6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dd6:
    /* LD (HL),H */
    /* 2c:4dd6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 2c:4dd7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,($d9fa) */
    /* 2c:4dd8 */     ctx->a = gb_read8(ctx, 0xd9fa);
    /* RETI */
    /* 2c:4ddb */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* fallthrough to function */
    func_2c_4ddc(ctx);
    return;
loc_4e0e:
    /* RST $38 */
    /* 2c:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* SBC A,A */
    /* 2c:4e0f */     gb_sbc8(ctx, ctx->a);
    /* LD HL,SP+120 */
    /* 2c:4e10 */     gb_ld_hl_sp_n(ctx, 120);
    /* LDH A,($FF00+$30) */
    /* 2c:4e12 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LDH ($FF00+$20),A */
    /* 2c:4e14 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e16 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e18 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD HL,SP+96 */
    /* 2c:4e1a */     gb_ld_hl_sp_n(ctx, 96);
    ctx->pc = 0x4e1c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e1c in bank 44 */
    return;
}

/* Function at 2c:4d9b */
void func_2c_4d9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d9b: goto loc_4d9b;
        default: break;
    }

loc_4d9b:
    /* LD B,H */
    /* 2c:4d9b */     ctx->b = ctx->h;
    /* CP $26 */
    /* 2c:4d9c */     gb_cp8(ctx, 0x26);
    /* LD SP,HL */
    /* 2c:4d9e */     ctx->sp = ctx->hl;
    /* ADD HL,SP */
    /* 2c:4d9f */     gb_add16(ctx, ctx->sp);
    /* LD B,$06 */
    /* 2c:4da0 */     ctx->b = 0x06;
    /* DEC B */
    /* 2c:4da2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2c:4da3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 2c:4da4 */     gb_rlca(ctx);
    /* INC B */
    /* 2c:4da5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:4da6 */     ctx->bc++;
    /* LD (BC),A */
    /* 2c:4da7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 2c:4da8 */     ctx->bc++;
    /* LD (BC),A */
    /* 2c:4da9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2c:4daa */     gb_rlca(ctx);
    /* DEC B */
    /* 2c:4dab */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 2c:4dac */     gb_rlca(ctx);
    /* DEC B */
    /* 2c:4dad */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD C,$0a */
    /* 2c:4dae */     ctx->c = 0x0a;
    /* OR B */
    /* 2c:4db0 */     gb_or8(ctx, ctx->b);
    /* OR B */
    /* 2c:4db1 */     gb_or8(ctx, ctx->b);
    /* LD E,H */
    /* 2c:4db2 */     ctx->e = ctx->h;
    /* LD E,H */
    /* 2c:4db3 */     ctx->e = ctx->h;
    /* LDH A,(C) */
    /* 2c:4db4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (DE),A */
    /* 2c:4db5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JP HL */
    /* 2c:4db6 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
}

/* Function at 2c:4dbc */
void func_2c_4dbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dbc: goto loc_4dbc;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dca: goto loc_4dca;
        case 0x4dd6: goto loc_4dd6;
        case 0x4de8: goto loc_4de8;
        case 0x4dfe: goto loc_4dfe;
        case 0x4e0e: goto loc_4e0e;
        case 0x4e0f: goto loc_4e0f;
        default: break;
    }

loc_4dbc:
    /* LD (HL),B */
    /* 2c:4dbc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,B */
    /* 2c:4dbd */     ctx->d = ctx->b;
    /* JR C,40 */
    /* 2c:4dbe */     if (ctx->f_c) {
        ctx->pc = 0x4de8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4dc0:
    /* NOP */
    /* 2c:4dc0 */     /* NOP */
    /* NOP */
    /* 2c:4dc1 */     /* NOP */
    /* RLCA */
    /* 2c:4dc2 */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:4dc3 */     gb_rlca(ctx);
    /* INC C */
    /* 2c:4dc4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101f),SP */
    /* 2c:4dc5 */     gb_write16(ctx, 0x101f, ctx->sp);
    /* INC (HL) */
    /* 2c:4dc8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL+) */
    /* 2c:4dc9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:4dc9 */     ctx->hl++;
    ctx->pc = 0x4dca;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4dca:
    /* LD H,C */
    /* 2c:4dca */     ctx->h = ctx->c;
    /* LD E,L */
    /* 2c:4dcb */     ctx->e = ctx->l;
    /* LD B,E */
    /* 2c:4dcc */     ctx->b = ctx->e;
    /* LD A,E */
    /* 2c:4dcd */     ctx->a = ctx->e;
    /* LD B,A */
    /* 2c:4dce */     ctx->b = ctx->a;
    /* LD (HL),A */
    /* 2c:4dcf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 2c:4dd0 */     /* NOP */
    /* NOP */
    /* 2c:4dd1 */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2c:4dd2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR C,56 */
    /* 2c:4dd4 */     if (ctx->f_c) {
        ctx->pc = 0x4e0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4dd6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dd6:
    /* LD (HL),H */
    /* 2c:4dd6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 2c:4dd7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,($d9fa) */
    /* 2c:4dd8 */     ctx->a = gb_read8(ctx, 0xd9fa);
    /* RETI */
    /* 2c:4ddb */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* fallthrough to function */
    func_2c_4ddc(ctx);
    return;
loc_4de8:
    /* LD E,A */
    /* 2c:4de8 */     ctx->e = ctx->a;
    /* LD B,C */
    /* 2c:4de9 */     ctx->b = ctx->c;
    /* LD E,(HL) */
    /* 2c:4dea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2c:4deb */     ctx->b = ctx->d;
    /* LD E,A */
    /* 2c:4dec */     ctx->e = ctx->a;
    /* LD B,E */
    /* 2c:4ded */     ctx->b = ctx->e;
    /* LD H,A */
    /* 2c:4dee */     ctx->h = ctx->a;
    /* LD H,C */
    /* 2c:4def */     ctx->h = ctx->c;
    /* INC E */
    /* 2c:4df0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:4df1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($56ea),A */
    /* 2c:4df2 */     gb_write8(ctx, 0x56ea, ctx->a);
    /* LD D,D */
    /* 2c:4df5 */     ctx->d = ctx->d;
    /* XOR H */
    /* 2c:4df6 */     gb_xor8(ctx, ctx->h);
    /* AND H */
    /* 2c:4df7 */     gb_and8(ctx, ctx->h);
    /* LD E,H */
    /* 2c:4df8 */     ctx->e = ctx->h;
    /* LD C,H */
    /* 2c:4df9 */     ctx->c = ctx->h;
    /* CP D */
    /* 2c:4dfa */     gb_cp8(ctx, ctx->d);
    /* SUB D */
    /* 2c:4dfb */     gb_sub8(ctx, ctx->d);
    /* LD A,D */
    /* 2c:4dfc */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 2c:4dfd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:4dfd */     ctx->hl++;
    ctx->pc = 0x4dfe;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_4dfe:
    /* AND $c6 */
    /* 2c:4dfe */     gb_and8(ctx, 0xc6);
    /* CP A */
    /* 2c:4e00 */     gb_cp8(ctx, ctx->a);
    /* CP D */
    /* 2c:4e01 */     gb_cp8(ctx, ctx->d);
    /* XOR A */
    /* 2c:4e02 */     gb_xor8(ctx, ctx->a);
    /* XOR H */
    /* 2c:4e03 */     gb_xor8(ctx, ctx->h);
    /* ADC A,A */
    /* 2c:4e04 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2c:4e05 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 2c:4e06 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 2c:4e07 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x4e08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e08 in bank 44 */
    return;
loc_4e0e:
    /* RST $38 */
    /* 2c:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* SBC A,A */
    /* 2c:4e0f */     gb_sbc8(ctx, ctx->a);
    /* LD HL,SP+120 */
    /* 2c:4e10 */     gb_ld_hl_sp_n(ctx, 120);
    /* LDH A,($FF00+$30) */
    /* 2c:4e12 */     ctx->a = gb_read8(ctx, 0xff30);
    /* LDH ($FF00+$20),A */
    /* 2c:4e14 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e16 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LDH ($FF00+$20),A */
    /* 2c:4e18 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD HL,SP+96 */
    /* 2c:4e1a */     gb_ld_hl_sp_n(ctx, 96);
    ctx->pc = 0x4e1c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e1c in bank 44 */
    return;
}

/* Function at 2c:4ddc */
void func_2c_4ddc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ddc: goto loc_4ddc;
        case 0x4dfe: goto loc_4dfe;
        default: break;
    }

loc_4ddc:
    /* PUSH HL */
    /* 2c:4ddc */     gb_push16(ctx, ctx->hl);
    /* PUSH HL */
    /* 2c:4ddd */     gb_push16(ctx, ctx->hl);
    /* LD H,E */
    /* 2c:4dde */     ctx->h = ctx->e;
    /* LD H,E */
    /* 2c:4ddf */     ctx->h = ctx->e;
    /* NOP */
    /* 2c:4de0 */     /* NOP */
    /* NOP */
    /* 2c:4de1 */     /* NOP */
    /* RLCA */
    /* 2c:4de2 */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:4de3 */     gb_rlca(ctx);
    /* JR 24 */
    /* 2c:4de4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dfe; return;
loc_4dfe:
    /* AND $c6 */
    /* 2c:4dfe */     gb_and8(ctx, 0xc6);
    /* CP A */
    /* 2c:4e00 */     gb_cp8(ctx, ctx->a);
    /* CP D */
    /* 2c:4e01 */     gb_cp8(ctx, ctx->d);
    /* XOR A */
    /* 2c:4e02 */     gb_xor8(ctx, ctx->a);
    /* XOR H */
    /* 2c:4e03 */     gb_xor8(ctx, ctx->h);
    /* ADC A,A */
    /* 2c:4e04 */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2c:4e05 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 2c:4e06 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 2c:4e07 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x4e08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e08 in bank 44 */
    return;
}

/* Function at 2c:4ed0 */
void func_2c_4ed0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ed0: goto loc_4ed0;
        case 0x4ede: goto loc_4ede;
        case 0x4ee9: goto loc_4ee9;
        case 0x4efd: goto loc_4efd;
        case 0x4f0d: goto loc_4f0d;
        case 0x4f3d: goto loc_4f3d;
        case 0x4f8c: goto loc_4f8c;
        case 0x4f93: goto loc_4f93;
        case 0x4f95: goto loc_4f95;
        case 0x4f96: goto loc_4f96;
        case 0x4f99: goto loc_4f99;
        case 0x4f9a: goto loc_4f9a;
        case 0x4fa3: goto loc_4fa3;
        case 0x4fa4: goto loc_4fa4;
        case 0x4fa5: goto loc_4fa5;
        case 0x4fa9: goto loc_4fa9;
        case 0x4faa: goto loc_4faa;
        case 0x4fb6: goto loc_4fb6;
        default: break;
    }

loc_4ed0:
    /* SUB L */
    /* 2c:4ed0 */     gb_sub8(ctx, ctx->l);
    /* SUB A */
    /* 2c:4ed1 */     gb_sub8(ctx, ctx->a);
    /* ADC A,E */
    /* 2c:4ed2 */     gb_adc8(ctx, ctx->e);
    /* ADC A,(HL) */
    /* 2c:4ed3 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 2c:4ed4 */     ctx->d = ctx->a;
    /* LD E,H */
    /* 2c:4ed5 */     ctx->e = ctx->h;
    /* LD L,$38 */
    /* 2c:4ed6 */     ctx->l = 0x38;
    /* LD E,(HL) */
    /* 2c:4ed8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 2c:4ed9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP H */
    /* 2c:4eda */     gb_cp8(ctx, ctx->h);
    /* LDH ($FF00+$78),A */
    /* 2c:4edb */     gb_write8(ctx, 0xff78, ctx->a);
    /* RET NZ */
    /* 2c:4edd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ede;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4ede:
    /* LDH ($FF00+$80),A */
    /* 2c:4ede */     gb_write8(ctx, 0xff80, ctx->a);
    /* LD E,B */
    /* 2c:4ee0 */     ctx->e = ctx->b;
    /* LD E,B */
    /* 2c:4ee1 */     ctx->e = ctx->b;
    /* LD H,A */
    /* 2c:4ee2 */     ctx->h = ctx->a;
    /* LD H,A */
    /* 2c:4ee3 */     ctx->h = ctx->a;
    /* LD E,B */
    /* 2c:4ee4 */     ctx->e = ctx->b;
    /* LD E,B */
    /* 2c:4ee5 */     ctx->e = ctx->b;
    /* LD B,A */
    /* 2c:4ee6 */     ctx->b = ctx->a;
    /* LD C,A */
    /* 2c:4ee7 */     ctx->c = ctx->a;
    /* RET NZ */
    /* 2c:4ee8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ee9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ee9:
    /* LD E,C */
    /* 2c:4ee9 */     ctx->e = ctx->c;
    /* LDH ($FF00+$33),A */
    /* 2c:4eea */     gb_write8(ctx, 0xff33, ctx->a);
    /* LD SP,HL */
    /* 2c:4eec */     ctx->sp = ctx->hl;
    /* LD E,$7f */
    /* 2c:4eed */     ctx->e = 0x7f;
    /* RLCA */
    /* 2c:4eef */     gb_rlca(ctx);
    /* LD A,(DE) */
    /* 2c:4ef0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 2c:4ef1 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $e6 */
    /* 2c:4ef2 */     gb_and8(ctx, 0xe6);
    /* LD A,(DE) */
    /* 2c:4ef4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD E,$f2 */
    /* 2c:4ef5 */     ctx->e = 0xf2;
    /* CP $f7 */
    /* 2c:4ef7 */     gb_cp8(ctx, 0xf7);
    /* LD A,$e7 */
    /* 2c:4ef9 */     ctx->a = 0xe7;
    /* INC A */
    /* 2c:4efb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:4efc */     gb_push16(ctx, 0x4efd);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4efd:
    /* LD A,B */
    /* 2c:4efd */     ctx->a = ctx->b;
    /* CP $e0 */
    /* 2c:4efe */     gb_cp8(ctx, 0xe0);
    /* NOP */
    /* 2c:4f00 */     /* NOP */
    /* NOP */
    /* 2c:4f01 */     /* NOP */
    /* INC BC */
    /* 2c:4f02 */     ctx->bc++;
    /* INC BC */
    /* 2c:4f03 */     ctx->bc++;
    /* RLCA */
    /* 2c:4f04 */     gb_rlca(ctx);
    /* INC B */
    /* 2c:4f05 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:4f06 */     gb_rrca(ctx);
    /* LD ($101f),SP */
    /* 2c:4f07 */     gb_write16(ctx, 0x101f, ctx->sp);
    /* CCF */
    /* 2c:4f0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,127 */
    /* 2c:4f0b */     if (!ctx->f_z) {
        ctx->pc = 0x4f8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f0d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4f0d:
    /* LD B,B */
    /* 2c:4f0d */     ctx->b = ctx->b;
    /* LD E,A */
    /* 2c:4f0e */     ctx->e = ctx->a;
    /* LD H,B */
    /* 2c:4f0f */     ctx->h = ctx->b;
    /* LD C,(HL) */
    /* 2c:4f10 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),C */
    /* 2c:4f11 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 2c:4f12 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:4f13 */     ctx->a = ctx->e;
    /* LD B,H */
    /* 2c:4f14 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:4f15 */     ctx->a = ctx->e;
    /* LD B,H */
    /* 2c:4f16 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:4f17 */     ctx->a = ctx->e;
    /* LD H,H */
    /* 2c:4f18 */     ctx->h = ctx->h;
    /* LD A,E */
    /* 2c:4f19 */     ctx->a = ctx->e;
    /* INC (HL) */
    /* 2c:4f1a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC SP */
    /* 2c:4f1b */     ctx->sp--;
    /* JR 31 */
    /* 2c:4f1c */     gb_tick(ctx, 12);
    ctx->pc = 0x4f3d; return;
loc_4f3d:
    /* warning: fallthrough to unanalyzed code at 0x4f1e in bank 44 */
    return;
loc_4f8c:
    /* SUB $76 */
    /* 2c:4f8c */     gb_sub8(ctx, 0x76);
    /* LD D,B */
    /* 2c:4f8e */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 2c:4f8f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,L */
    /* 2c:4f90 */     ctx->d = ctx->l;
    /* LD (HL),L */
    /* 2c:4f91 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* RET NC */
    /* 2c:4f92 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f93;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4f93:
    /* LD (HL),B */
    /* 2c:4f93 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 2c:4f94 */     gb_push16(ctx, 0x4f95);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f95:
    /* RST $38 */
    /* 2c:4f95 */     gb_push16(ctx, 0x4f96);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f96:
    /* CP A */
    /* 2c:4f96 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2c:4f97 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:4f98 */     gb_push16(ctx, 0x4f99);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f99:
    /* RST $38 */
    /* 2c:4f99 */     gb_push16(ctx, 0x4f9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f9a:
    /* LD H,(HL) */
    /* 2c:4f9a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC E */
    /* 2c:4f9b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* AND $1c */
    /* 2c:4f9c */     gb_and8(ctx, 0x1c);
    /* LD (HL),E */
    /* 2c:4f9e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RRCA */
    /* 2c:4f9f */     gb_rrca(ctx);
    /* CP $00 */
    /* 2c:4fa0 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2c:4fa2 */     gb_push16(ctx, 0x4fa3);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa3:
    /* RST $38 */
    /* 2c:4fa3 */     gb_push16(ctx, 0x4fa4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa4:
    /* RST $38 */
    /* 2c:4fa4 */     gb_push16(ctx, 0x4fa5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa5:
    /* LD BC,$0101 */
    /* 2c:4fa5 */     ctx->bc = 0x0101;
    /* RST $38 */
    /* 2c:4fa8 */     gb_push16(ctx, 0x4fa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fa9:
    /* RST $38 */
    /* 2c:4fa9 */     gb_push16(ctx, 0x4faa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4faa:
    /* LD A,(BC) */
    /* 2c:4faa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$ab */
    /* 2c:4fab */     ctx->c = 0xab;
    /* XOR (HL) */
    /* 2c:4fad */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(BC) */
    /* 2c:4fae */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,$aa */
    /* 2c:4faf */     ctx->c = 0xaa;
    /* XOR (HL) */
    /* 2c:4fb1 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC BC */
    /* 2c:4fb2 */     ctx->bc--;
    /* LD C,$fb */
    /* 2c:4fb3 */     ctx->c = 0xfb;
    /* RST $38 */
    /* 2c:4fb5 */     gb_push16(ctx, 0x4fb6);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fb6:
    goto loc_4fb6; /* fallthrough */
}

/* Function at 2c:4fc3 */
void func_2c_4fc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fc3: goto loc_4fc3;
        case 0x4fca: goto loc_4fca;
        case 0x4fcc: goto loc_4fcc;
        case 0x4fce: goto loc_4fce;
        default: break;
    }

loc_4fc3:
    /* LD A,$b7 */
    /* 2c:4fc3 */     ctx->a = 0xb7;
    /* LD L,H */
    /* 2c:4fc5 */     ctx->l = ctx->h;
    /* LD (HL),A */
    /* 2c:4fc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL Z,$de65 */
    /* 2c:4fc7 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4fca);
        ctx->pc = 0xde65;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4fca:
    /* LD C,H */
    /* 2c:4fca */     ctx->c = ctx->h;
    /* RST $38 */
    /* 2c:4fcb */     gb_push16(ctx, 0x4fcc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fcc:
    /* LD (HL),D */
    /* 2c:4fcc */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 2c:4fcd */     gb_push16(ctx, 0x4fce);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fce:
    /* RETI */
    /* 2c:4fce */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4fcf in bank 44 */
    return;
}

/* Function at 2c:4fd3 */
void func_2c_4fd3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fd3: goto loc_4fd3;
        case 0x4fe0: goto loc_4fe0;
        default: break;
    }

loc_4fd3:
    /* INC E */
    /* 2c:4fd3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* PUSH AF */
    /* 2c:4fd4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,$f6 */
    /* 2c:4fd5 */     ctx->c = 0xf6;
    /* RRCA */
    /* 2c:4fd7 */     gb_rrca(ctx);
    /* AND $1f */
    /* 2c:4fd8 */     gb_and8(ctx, 0x1f);
    /* DEC C */
    /* 2c:4fda */     ctx->c = gb_dec8(ctx, ctx->c);
    /* EI */
    /* 2c:4fdb */     ctx->ime_pending = 1;
    /* DEC E */
    /* 2c:4fdc */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DI */
    /* 2c:4fdd */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* POP AF */
    /* 2c:4fde */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 2c:4fdf */     gb_push16(ctx, 0x4fe0);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fe0:
    /* CP H */
    /* 2c:4fe0 */     gb_cp8(ctx, ctx->h);
    /* JP $c1be */
    /* 2c:4fe1 */     gb_tick(ctx, 16);
    ctx->pc = 0xc1be; return;
}

/* Function at 2c:50e5 */
void func_2c_50e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50e5: goto loc_50e5;
        case 0x50e6: goto loc_50e6;
        case 0x50e7: goto loc_50e7;
        case 0x50e9: goto loc_50e9;
        case 0x50eb: goto loc_50eb;
        case 0x50ed: goto loc_50ed;
        case 0x50ee: goto loc_50ee;
        case 0x50ef: goto loc_50ef;
        case 0x50f1: goto loc_50f1;
        case 0x50f2: goto loc_50f2;
        case 0x50f3: goto loc_50f3;
        case 0x50f4: goto loc_50f4;
        case 0x50f5: goto loc_50f5;
        case 0x50f6: goto loc_50f6;
        case 0x50f7: goto loc_50f7;
        case 0x50f8: goto loc_50f8;
        case 0x50f9: goto loc_50f9;
        case 0x50fb: goto loc_50fb;
        case 0x50fd: goto loc_50fd;
        case 0x50ff: goto loc_50ff;
        case 0x510d: goto loc_510d;
        case 0x513d: goto loc_513d;
        case 0x518c: goto loc_518c;
        case 0x5198: goto loc_5198;
        case 0x519c: goto loc_519c;
        default: break;
    }

loc_50e5:
    /* JR C,-1 */
    /* 2c:50e5 */     if (ctx->f_c) {
        ctx->pc = 0x50e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_50e7; /* fallthrough */
loc_50e6:
    /* RST $38 */
    /* 2c:50e6 */     gb_push16(ctx, 0x50e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e7:
    /* LD A,H */
    /* 2c:50e7 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* INC E */
    /* 2c:50e9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2c:50ea */     gb_push16(ctx, 0x50eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50eb:
    /* INC E */
    /* 2c:50eb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2c:50ec */     gb_push16(ctx, 0x50ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ed:
    /* JR C,-1 */
    /* 2c:50ed */     if (ctx->f_c) {
        ctx->pc = 0x50ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_50ef; /* fallthrough */
loc_50ee:
    /* RST $38 */
    /* 2c:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* POP AF */
    /* 2c:50ef */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 2c:50f0 */     gb_push16(ctx, 0x50f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f1:
    /* RST $20 */
    /* 2c:50f1 */     gb_push16(ctx, 0x50f2);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f2:
    /* RST $38 */
    /* 2c:50f2 */     gb_push16(ctx, 0x50f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f3:
    /* RST $08 */
    /* 2c:50f3 */     gb_push16(ctx, 0x50f4);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f4:
    /* RST $38 */
    /* 2c:50f4 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f5:
    /* RST $18 */
    /* 2c:50f5 */     gb_push16(ctx, 0x50f6);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f6:
    /* RST $38 */
    /* 2c:50f6 */     gb_push16(ctx, 0x50f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f7:
    /* RST $38 */
    /* 2c:50f7 */     gb_push16(ctx, 0x50f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f8:
    /* RST $38 */
    /* 2c:50f8 */     gb_push16(ctx, 0x50f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f9:
    /* SBC A,A */
    /* 2c:50f9 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:50fa */     gb_push16(ctx, 0x50fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50fb:
    /* RRCA */
    /* 2c:50fb */     gb_rrca(ctx);
    /* RST $38 */
    /* 2c:50fc */     gb_push16(ctx, 0x50fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50fd:
    /* RRCA */
    /* 2c:50fd */     gb_rrca(ctx);
    /* RST $38 */
    /* 2c:50fe */     gb_push16(ctx, 0x50ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ff:
    /* SBC A,A */
    /* 2c:50ff */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 2c:5100 */     /* NOP */
    /* NOP */
    /* 2c:5101 */     /* NOP */
    /* INC BC */
    /* 2c:5102 */     ctx->bc++;
    /* INC BC */
    /* 2c:5103 */     ctx->bc++;
    /* RLCA */
    /* 2c:5104 */     gb_rlca(ctx);
    /* INC B */
    /* 2c:5105 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:5106 */     gb_rrca(ctx);
    /* LD ($101f),SP */
    /* 2c:5107 */     gb_write16(ctx, 0x101f, ctx->sp);
    /* CCF */
    /* 2c:510a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,127 */
    /* 2c:510b */     if (!ctx->f_z) {
        ctx->pc = 0x518c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x510d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_510d:
    /* LD B,B */
    /* 2c:510d */     ctx->b = ctx->b;
    /* LD E,A */
    /* 2c:510e */     ctx->e = ctx->a;
    /* LD H,B */
    /* 2c:510f */     ctx->h = ctx->b;
    /* LD C,(HL) */
    /* 2c:5110 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),C */
    /* 2c:5111 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 2c:5112 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:5113 */     ctx->a = ctx->e;
    /* LD B,H */
    /* 2c:5114 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:5115 */     ctx->a = ctx->e;
    /* LD B,H */
    /* 2c:5116 */     ctx->b = ctx->h;
    /* LD A,E */
    /* 2c:5117 */     ctx->a = ctx->e;
    /* LD H,H */
    /* 2c:5118 */     ctx->h = ctx->h;
    /* LD A,E */
    /* 2c:5119 */     ctx->a = ctx->e;
    /* INC (HL) */
    /* 2c:511a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC SP */
    /* 2c:511b */     ctx->sp--;
    /* JR 31 */
    /* 2c:511c */     gb_tick(ctx, 12);
    ctx->pc = 0x513d; return;
loc_513d:
    /* warning: fallthrough to unanalyzed code at 0x511e in bank 44 */
    return;
loc_518c:
    /* LD B,H */
    /* 2c:518c */     ctx->b = ctx->h;
    /* NOP */
    /* 2c:518d */     /* NOP */
    /* NOP */
    /* 2c:518e */     /* NOP */
    /* NOP */
    /* 2c:518f */     /* NOP */
    /* NOP */
    /* 2c:5190 */     /* NOP */
    /* NOP */
    /* 2c:5191 */     /* NOP */
    /* NOP */
    /* 2c:5192 */     /* NOP */
    /* NOP */
    /* 2c:5193 */     /* NOP */
    /* LD B,H */
    /* 2c:5194 */     ctx->b = ctx->h;
    /* NOP */
    /* 2c:5195 */     /* NOP */
    /* JR Z,0 */
    /* 2c:5196 */     if (ctx->f_z) {
        ctx->pc = 0x5198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5198;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5198:
    /* STOP */
    /* 2c:5198 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 2c:519a */     if (ctx->f_z) {
        ctx->pc = 0x519c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x519c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_519c:
    /* LD B,H */
    /* 2c:519c */     ctx->b = ctx->h;
    /* NOP */
    /* 2c:519d */     /* NOP */
    /* NOP */
    /* 2c:519e */     /* NOP */
    /* NOP */
    /* 2c:519f */     /* NOP */
    ctx->pc = 0x51a0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51a0 in bank 44 */
    return;
}

/* Function at 2c:51f8 */
void func_2c_51f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51f8: goto loc_51f8;
        case 0x51ff: goto loc_51ff;
        case 0x5238: goto loc_5238;
        default: break;
    }

loc_51f8:
    /* RRA */
    /* 2c:51f8 */     gb_rra(ctx);
    /* NOP */
    /* 2c:51f9 */     /* NOP */
    /* RLCA */
    /* 2c:51fa */     gb_rlca(ctx);
    /* NOP */
    /* 2c:51fb */     /* NOP */
    /* ADD A,B */
    /* 2c:51fc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:51fd */     /* NOP */
    /* RET C */
    /* 2c:51fe */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x51ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51ff:
    /* NOP */
    /* 2c:51ff */     /* NOP */
    /* LD BC,$0700 */
    /* 2c:5200 */     ctx->bc = 0x0700;
    /* INC BC */
    /* 2c:5203 */     ctx->bc++;
    /* DEC C */
    /* 2c:5204 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$17 */
    /* 2c:5205 */     ctx->c = 0x17;
    /* JR 47 */
    /* 2c:5207 */     gb_tick(ctx, 12);
    ctx->pc = 0x5238; return;
loc_5238:
    /* warning: fallthrough to unanalyzed code at 0x5209 in bank 44 */
    return;
}

/* Function at 2c:52af */
void func_2c_52af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52af: goto loc_52af;
        case 0x52b4: goto loc_52b4;
        case 0x52b6: goto loc_52b6;
        case 0x52b9: goto loc_52b9;
        case 0x52bc: goto loc_52bc;
        case 0x52be: goto loc_52be;
        case 0x52c1: goto loc_52c1;
        case 0x52c2: goto loc_52c2;
        case 0x52c4: goto loc_52c4;
        case 0x52c7: goto loc_52c7;
        case 0x52c9: goto loc_52c9;
        case 0x52ca: goto loc_52ca;
        case 0x52cc: goto loc_52cc;
        case 0x52cd: goto loc_52cd;
        case 0x52cf: goto loc_52cf;
        case 0x52d1: goto loc_52d1;
        case 0x52d2: goto loc_52d2;
        case 0x52d9: goto loc_52d9;
        case 0x52da: goto loc_52da;
        case 0x52dc: goto loc_52dc;
        case 0x52dd: goto loc_52dd;
        default: break;
    }

loc_52af:
    /* CP $bf */
    /* 2c:52af */     gb_cp8(ctx, 0xbf);
    /* LD A,A */
    /* 2c:52b1 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2c:52b2 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2c:52b3 */     gb_push16(ctx, 0x52b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b4:
    /* CP A */
    /* 2c:52b4 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2c:52b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52b6:
    /* JP NZ,$c080 */
    /* 2c:52b6 */     if (!ctx->f_z) {
        ctx->pc = 0xc080;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52b9:
    /* ADD A,B */
    /* 2c:52b9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2c:52ba */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2c:52bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52bc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52bc:
    /* LD B,B */
    /* 2c:52bc */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2c:52bd */     gb_push16(ctx, 0x52be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52be:
    /* CP A */
    /* 2c:52be */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2c:52bf */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2c:52c0 */     gb_push16(ctx, 0x52c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c1:
    /* RST $38 */
    /* 2c:52c1 */     gb_push16(ctx, 0x52c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c2:
    /* ADD A,B */
    /* 2c:52c2 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:52c3 */     gb_push16(ctx, 0x52c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c4:
    /* ADD A,B */
    /* 2c:52c4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:52c5 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:52c6 */     gb_push16(ctx, 0x52c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c7:
    /* ADD A,B */
    /* 2c:52c7 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:52c8 */     gb_push16(ctx, 0x52c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c9:
    /* RST $38 */
    /* 2c:52c9 */     gb_push16(ctx, 0x52ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52ca:
    /* SBC A,A */
    /* 2c:52ca */     gb_sbc8(ctx, ctx->a);
    /* RST $30 */
    /* 2c:52cb */     gb_push16(ctx, 0x52cc);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cc:
    /* RST $38 */
    /* 2c:52cc */     gb_push16(ctx, 0x52cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cd:
    /* SUB A */
    /* 2c:52cd */     gb_sub8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:52ce */     gb_push16(ctx, 0x52cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cf:
    /* SUB A */
    /* 2c:52cf */     gb_sub8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:52d0 */     gb_push16(ctx, 0x52d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d1:
    /* RST $38 */
    /* 2c:52d1 */     gb_push16(ctx, 0x52d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d2:
    /* LD BC,$01ff */
    /* 2c:52d2 */     ctx->bc = 0x01ff;
    /* LD BC,$01ff */
    /* 2c:52d5 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2c:52d8 */     gb_push16(ctx, 0x52d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d9:
    /* RST $38 */
    /* 2c:52d9 */     gb_push16(ctx, 0x52da);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52da:
    /* LD SP,HL */
    /* 2c:52da */     ctx->sp = ctx->hl;
    /* RST $28 */
    /* 2c:52db */     gb_push16(ctx, 0x52dc);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52dc:
    /* RST $38 */
    /* 2c:52dc */     gb_push16(ctx, 0x52dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52dd:
    /* JP HL */
    /* 2c:52dd */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2c:535d */
void func_2c_535d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x535d: goto loc_535d;
        case 0x5362: goto loc_5362;
        default: break;
    }

loc_535d:
    /* LD A,$7f */
    /* 2c:535d */     ctx->a = 0x7f;
    /* INC BC */
    /* 2c:535f */     ctx->bc++;
    /* LD A,B */
    /* 2c:5360 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2c:5361 */     gb_push16(ctx, 0x5362);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5362:
    /* ADD A,C */
    /* 2c:5362 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:5363 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,H */
    /* 2c:5364 */     ctx->b = ctx->h;
    /* CCF */
    /* 2c:5365 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,A */
    /* 2c:5366 */     ctx->c = ctx->a;
    /* CCF */
    /* 2c:5367 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 2c:5368 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2c:536a */
void func_2c_536a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5349: goto loc_5349;
        case 0x536a: goto loc_536a;
        default: break;
    }

loc_5349:
    /* SCF */
    /* 2c:5349 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 2c:534a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2c:534b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2c:534c */     ctx->bc++;
    /* NOP */
    /* 2c:534d */     /* NOP */
    /* NOP */
    /* 2c:534e */     /* NOP */
    /* NOP */
    /* 2c:534f */     /* NOP */
    /* XOR $1f */
    /* 2c:5350 */     gb_xor8(ctx, 0x1f);
    ctx->pc = 0x5352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5352 in bank 44 */
    return;
loc_536a:
    /* SUB B */
    /* 2c:536a */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2c:536b */     ctx->a = ctx->a;
    /* LD H,C */
    /* 2c:536c */     ctx->h = ctx->c;
    /* CP $cf */
    /* 2c:536d */     gb_cp8(ctx, 0xcf);
    /* LDH A,($FF00+$d2) */
    /* 2c:536f */     ctx->a = gb_read8(ctx, 0xffd2);
    /* INC A */
    /* 2c:5371 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* XOR (HL) */
    /* 2c:5372 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JR -44 */
    /* 2c:5373 */     gb_tick(ctx, 12);
    ctx->pc = 0x5349; return;
}

/* Function at 2c:5380 */
void func_2c_5380(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5380: goto loc_5380;
        case 0x5382: goto loc_5382;
        case 0x538f: goto loc_538f;
        case 0x53ae: goto loc_53ae;
        case 0x53b1: goto loc_53b1;
        case 0x53b2: goto loc_53b2;
        case 0x53b3: goto loc_53b3;
        case 0x53b6: goto loc_53b6;
        case 0x53ba: goto loc_53ba;
        case 0x53c6: goto loc_53c6;
        case 0x53cd: goto loc_53cd;
        case 0x53ce: goto loc_53ce;
        case 0x53cf: goto loc_53cf;
        case 0x53d1: goto loc_53d1;
        case 0x53d9: goto loc_53d9;
        case 0x53db: goto loc_53db;
        case 0x53dd: goto loc_53dd;
        case 0x53de: goto loc_53de;
        case 0x53df: goto loc_53df;
        case 0x53e1: goto loc_53e1;
        case 0x53e3: goto loc_53e3;
        case 0x53e5: goto loc_53e5;
        case 0x53e7: goto loc_53e7;
        case 0x53e9: goto loc_53e9;
        case 0x53eb: goto loc_53eb;
        case 0x53ed: goto loc_53ed;
        case 0x53ef: goto loc_53ef;
        case 0x53f0: goto loc_53f0;
        case 0x53ff: goto loc_53ff;
        case 0x5400: goto loc_5400;
        case 0x5403: goto loc_5403;
        case 0x5409: goto loc_5409;
        case 0x540b: goto loc_540b;
        case 0x5435: goto loc_5435;
        default: break;
    }

loc_5380:
    /* JR NC,48 */
    /* 2c:5380 */     if (!ctx->f_c) {
        ctx->pc = 0x53b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5382;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5382:
    /* LD E,A */
    /* 2c:5382 */     ctx->e = ctx->a;
    /* LD C,A */
    /* 2c:5383 */     ctx->c = ctx->a;
    /* LD D,D */
    /* 2c:5384 */     ctx->d = ctx->d;
    /* LD C,H */
    /* 2c:5385 */     ctx->c = ctx->h;
    /* LD B,C */
    /* 2c:5386 */     ctx->b = ctx->c;
    /* LD A,(HL) */
    /* 2c:5387 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 2c:5388 */     ctx->b = ctx->b;
    /* LD H,E */
    /* 2c:5389 */     ctx->h = ctx->e;
    /* LD C,H */
    /* 2c:538a */     ctx->c = ctx->h;
    /* LD C,L */
    /* 2c:538b */     ctx->c = ctx->l;
    /* CALL Z,$404d */
    /* 2c:538c */     if (ctx->f_z) {
        gb_push16(ctx, 0x538f);
        ctx->pc = 0x404d;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x538f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_538f:
    /* LDH (C),A */
    /* 2c:538f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC C */
    /* 2c:5390 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 2c:5391 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($4af2) */
    /* 2c:5392 */     ctx->a = gb_read8(ctx, 0x4af2);
    /* LD (HL-),A */
    /* 2c:5395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:5395 */     ctx->hl--;
    /* ADD A,D */
    /* 2c:5396 */     gb_add8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 2c:5397 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 2c:5398 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,$32 */
    /* 2c:5399 */     gb_add8(ctx, 0x32);
    /* OR D */
    /* 2c:539b */     gb_or8(ctx, ctx->d);
    /* INC SP */
    /* 2c:539c */     ctx->sp++;
    /* OR D */
    /* 2c:539d */     gb_or8(ctx, ctx->d);
    /* LD (BC),A */
    /* 2c:539e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,A */
    /* 2c:539f */     ctx->b = ctx->a;
    /* EI */
    /* 2c:53a0 */     ctx->ime_pending = 1;
    /* LD B,$03 */
    /* 2c:53a1 */     ctx->b = 0x03;
    /* CP $44 */
    /* 2c:53a3 */     gb_cp8(ctx, 0x44);
    /* CP $4a */
    /* 2c:53a5 */     gb_cp8(ctx, 0x4a);
    /* CP H */
    /* 2c:53a7 */     gb_cp8(ctx, ctx->h);
    /* INC D */
    /* 2c:53a8 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD HL,SP+104 */
    /* 2c:53a9 */     gb_ld_hl_sp_n(ctx, 104);
    /* LDH A,($FF00+$a0) */
    /* 2c:53ab */     ctx->a = gb_read8(ctx, 0xffa0);
    /* RET NZ */
    /* 2c:53ad */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x53ae;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_53ae:
    /* ADD A,B */
    /* 2c:53ae */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:53af */     /* NOP */
    /* RST $18 */
    /* 2c:53b0 */     gb_push16(ctx, 0x53b1);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b1:
    /* LD H,B */
    /* 2c:53b1 */     ctx->h = ctx->b;
    ctx->pc = 0x53b2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_53b2:
    /* RET NZ */
    /* 2c:53b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x53b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53b3:
    /* LD A,A */
    /* 2c:53b3 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2c:53b4 */     if (!ctx->f_z) {
        ctx->pc = 0x5435;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53b6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53b6:
    /* LD D,B */
    /* 2c:53b6 */     ctx->d = ctx->b;
    /* CCF */
    /* 2c:53b7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR Z,31 */
    /* 2c:53b8 */     if (ctx->f_z) {
        ctx->pc = 0x53d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53ba:
    /* LD D,$0f */
    /* 2c:53ba */     ctx->d = 0x0f;
    /* DEC B */
    /* 2c:53bc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2c:53bd */     ctx->bc++;
    /* LD BC,$ff00 */
    /* 2c:53be */     ctx->bc = 0xff00;
    /* SUB A */
    /* 2c:53c1 */     gb_sub8(ctx, ctx->a);
    /* LD HL,SP+-112 */
    /* 2c:53c2 */     gb_ld_hl_sp_n(ctx, -112);
    /* SBC A,A */
    /* 2c:53c4 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:53c5 */     gb_push16(ctx, 0x53c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c6:
    /* SBC A,A */
    /* 2c:53c6 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$f3),A */
    /* 2c:53c7 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* ADC A,H */
    /* 2c:53c9 */     gb_adc8(ctx, ctx->h);
    /* DI */
    /* 2c:53ca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,H */
    /* 2c:53cb */     gb_adc8(ctx, ctx->h);
    /* RST $38 */
    /* 2c:53cc */     gb_push16(ctx, 0x53cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53cd:
    /* RST $38 */
    /* 2c:53cd */     gb_push16(ctx, 0x53ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ce:
    /* RST $38 */
    /* 2c:53ce */     gb_push16(ctx, 0x53cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53cf:
    /* NOP */
    /* 2c:53cf */     /* NOP */
    /* RST $38 */
    /* 2c:53d0 */     gb_push16(ctx, 0x53d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53d1:
    /* JP HL */
    /* 2c:53d1 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_53d9:
    /* ADD HL,DE */
    /* 2c:53d9 */     gb_add16(ctx, ctx->de);
    /* RST $20 */
    /* 2c:53da */     gb_push16(ctx, 0x53db);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53db:
    /* ADD HL,DE */
    /* 2c:53db */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 2c:53dc */     gb_push16(ctx, 0x53dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53dd:
    /* RST $38 */
    /* 2c:53dd */     gb_push16(ctx, 0x53de);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53de:
    /* RST $38 */
    /* 2c:53de */     gb_push16(ctx, 0x53df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53df:
    /* NOP */
    /* 2c:53df */     /* NOP */
    /* RST $18 */
    /* 2c:53e0 */     gb_push16(ctx, 0x53e1);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53e1:
    /* CCF */
    /* 2c:53e1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53e2 */     gb_push16(ctx, 0x53e3);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53e3:
    /* CCF */
    /* 2c:53e3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53e4 */     gb_push16(ctx, 0x53e5);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53e5:
    /* CCF */
    /* 2c:53e5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53e6 */     gb_push16(ctx, 0x53e7);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53e7:
    /* CCF */
    /* 2c:53e7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53e8 */     gb_push16(ctx, 0x53e9);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53e9:
    /* CCF */
    /* 2c:53e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53ea */     gb_push16(ctx, 0x53eb);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53eb:
    /* CCF */
    /* 2c:53eb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2c:53ec */     gb_push16(ctx, 0x53ed);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ed:
    /* CCF */
    /* 2c:53ed */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2c:53ee */     gb_push16(ctx, 0x53ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ef:
    /* RST $38 */
    /* 2c:53ef */     gb_push16(ctx, 0x53f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53f0:
    /* CP $f9 */
    /* 2c:53f0 */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53f2 */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53f4 */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53f6 */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53f8 */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53fa */     gb_cp8(ctx, 0xf9);
    /* CP $f9 */
    /* 2c:53fc */     gb_cp8(ctx, 0xf9);
    /* RST $38 */
    /* 2c:53fe */     gb_push16(ctx, 0x53ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ff:
    /* RST $38 */
    /* 2c:53ff */     gb_push16(ctx, 0x5400);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5400:
    /* LD A,A */
    /* 2c:5400 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2c:5401 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:5402 */     gb_push16(ctx, 0x5403);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5403:
    /* NOP */
    /* 2c:5403 */     /* NOP */
    /* LD HL,SP+31 */
    /* 2c:5404 */     gb_ld_hl_sp_n(ctx, 31);
    /* CALL Z,$c63f */
    /* 2c:5406 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5409);
        ctx->pc = 0xc63f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5409;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5409:
    /* CCF */
    /* 2c:5409 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $00 */
    /* 2c:540a */     gb_push16(ctx, 0x540b);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_540b:
    /* CCF */
    /* 2c:540b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP $c33f */
    /* 2c:540c */     gb_tick(ctx, 16);
    ctx->pc = 0xc33f; return;
loc_5435:
    /* warning: fallthrough to unanalyzed code at 0x5432 in bank 44 */
    return;
}

/* Function at 2c:5410 */
void func_2c_5410(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5410: goto loc_5410;
        case 0x5411: goto loc_5411;
        default: break;
    }

loc_5410:
    /* RET NC */
    /* 2c:5410 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5411;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5411:
    /* LDH ($FF00+$34),A */
    /* 2c:5411 */     gb_write8(ctx, 0xff34, ctx->a);
    /* LD HL,SP+-22 */
    /* 2c:5413 */     gb_ld_hl_sp_n(ctx, -22);
    /* INC E */
    /* 2c:5415 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2c:5416 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD B,$0b */
    /* 2c:5417 */     ctx->b = 0x0b;
    /* LD B,$8e */
    /* 2c:5419 */     ctx->b = 0x8e;
    /* INC BC */
    /* 2c:541b */     ctx->bc++;
    /* LD B,L */
    /* 2c:541c */     ctx->b = ctx->l;
    /* ADD A,E */
    /* 2c:541d */     gb_add8(ctx, ctx->e);
    /* AND L */
    /* 2c:541e */     gb_and8(ctx, ctx->l);
    /* JP $070b */
    /* 2c:541f */     gb_tick(ctx, 16);
    ctx->pc = 0x070b; return;
}

/* Function at 2c:5422 */
void func_2c_5422(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5422: goto loc_5422;
        case 0x5427: goto loc_5427;
        case 0x5429: goto loc_5429;
        case 0x542c: goto loc_542c;
        case 0x545f: goto loc_545f;
        case 0x5460: goto loc_5460;
        default: break;
    }

loc_5422:
    /* INC L */
    /* 2c:5422 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RRA */
    /* 2c:5423 */     gb_rra(ctx);
    /* LD D,A */
    /* 2c:5424 */     ctx->d = ctx->a;
    /* JR C,56 */
    /* 2c:5425 */     if (ctx->f_c) {
        ctx->pc = 0x545f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5427;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5427:
    /* LD H,B */
    /* 2c:5427 */     ctx->h = ctx->b;
    /* RET NC */
    /* 2c:5428 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5429;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5429:
    /* LD H,B */
    /* 2c:5429 */     ctx->h = ctx->b;
    /* LD (HL),C */
    /* 2c:542a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RET NZ */
    /* 2c:542b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x542c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_542c:
    /* AND D */
    /* 2c:542c */     gb_and8(ctx, ctx->d);
    /* POP BC */
    /* 2c:542d */     ctx->bc = gb_pop16(ctx);
    /* AND L */
    /* 2c:542e */     gb_and8(ctx, ctx->l);
    /* JP $01fe */
    /* 2c:542f */     gb_tick(ctx, 16);
    ctx->pc = 0x01fe; return;
loc_545f:
    /* RST $38 */
    /* 2c:545f */     gb_push16(ctx, 0x5460);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5460:
    goto loc_5460; /* fallthrough */
}

/* Function at 2c:547d */
void func_2c_547d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x547d: goto loc_547d;
        case 0x547e: goto loc_547e;
        default: break;
    }

loc_547d:
    /* RST $20 */
    /* 2c:547d */     gb_push16(ctx, 0x547e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547e:
    /* LD (HL),E */
    /* 2c:547e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,A */
    /* 2c:547f */     gb_adc8(ctx, ctx->a);
    /* JP $c3fc */
    /* 2c:5480 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3fc; return;
}

/* Function at 2c:54ea */
void func_2c_54ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54ea: goto loc_54ea;
        case 0x54f1: goto loc_54f1;
        case 0x54f3: goto loc_54f3;
        case 0x54f7: goto loc_54f7;
        case 0x54f9: goto loc_54f9;
        case 0x5500: goto loc_5500;
        case 0x5501: goto loc_5501;
        case 0x5502: goto loc_5502;
        case 0x5503: goto loc_5503;
        case 0x5507: goto loc_5507;
        case 0x550a: goto loc_550a;
        case 0x550b: goto loc_550b;
        case 0x550c: goto loc_550c;
        case 0x5510: goto loc_5510;
        default: break;
    }

loc_54ea:
    /* RLCA */
    /* 2c:54ea */     gb_rlca(ctx);
    /* LD HL,SP+-2 */
    /* 2c:54eb */     gb_ld_hl_sp_n(ctx, -2);
    /* LD BC,$03fd */
    /* 2c:54ed */     ctx->bc = 0x03fd;
    /* RST $00 */
    /* 2c:54f0 */     gb_push16(ctx, 0x54f1);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f1:
    /* CCF */
    /* 2c:54f1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $08 */
    /* 2c:54f2 */     gb_push16(ctx, 0x54f3);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f3:
    /* CCF */
    /* 2c:54f3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL C,$d03f */
    /* 2c:54f4 */     if (ctx->f_c) {
        gb_push16(ctx, 0x54f7);
        ctx->pc = 0xd03f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54f7:
    /* CCF */
    /* 2c:54f7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2c:54f8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54f9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54f9:
    /* CCF */
    /* 2c:54f9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH ($FF00+$1f),A */
    /* 2c:54fa */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD A,A */
    /* 2c:54fc */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2c:54fd */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2c:54fe */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 2c:54ff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5500;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5500:
    /* RST $38 */
    /* 2c:5500 */     gb_push16(ctx, 0x5501);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5501:
    /* RST $38 */
    /* 2c:5501 */     gb_push16(ctx, 0x5502);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5502:
    /* RST $38 */
    /* 2c:5502 */     gb_push16(ctx, 0x5503);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5503:
    /* NOP */
    /* 2c:5503 */     /* NOP */
    /* LD (HL),B */
    /* 2c:5504 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 2c:5505 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 2c:5506 */     gb_push16(ctx, 0x5507);
    ctx->pc = 0x18;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5507:
    /* CP A */
    /* 2c:5507 */     gb_cp8(ctx, ctx->a);
    /* CP H */
    /* 2c:5508 */     gb_cp8(ctx, ctx->h);
    /* RST $38 */
    /* 2c:5509 */     gb_push16(ctx, 0x550a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550a:
    /* RST $38 */
    /* 2c:550a */     gb_push16(ctx, 0x550b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550b:
    /* RST $38 */
    /* 2c:550b */     gb_push16(ctx, 0x550c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550c:
    /* OR (HL) */
    /* 2c:550c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR $ff */
    /* 2c:550d */     gb_or8(ctx, 0xff);
    /* RST $30 */
    /* 2c:550f */     gb_push16(ctx, 0x5510);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5510:
    /* AND L */
    /* 2c:5510 */     gb_and8(ctx, ctx->l);
    /* JP $c1a2 */
    /* 2c:5511 */     gb_tick(ctx, 16);
    ctx->pc = 0xc1a2; return;
}

/* Function at 2c:551c */
void func_2c_551c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x551c: goto loc_551c;
        default: break;
    }

loc_551c:
    /* OR B */
    /* 2c:551c */     gb_or8(ctx, ctx->b);
    /* LD A,A */
    /* 2c:551d */     ctx->a = ctx->a;
    /* LD L,A */
    /* 2c:551e */     ctx->l = ctx->a;
    /* RRA */
    /* 2c:551f */     gb_rra(ctx);
    /* AND L */
    /* 2c:5520 */     gb_and8(ctx, ctx->l);
    /* JP $8345 */
    /* 2c:5521 */     gb_tick(ctx, 16);
    ctx->pc = 0x8345; return;
}

/* Function at 2c:557f */
void func_2c_557f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x557f: goto loc_557f;
        case 0x5583: goto loc_5583;
        case 0x558d: goto loc_558d;
        case 0x558e: goto loc_558e;
        case 0x558f: goto loc_558f;
        default: break;
    }

loc_557f:
    /* LD HL,SP+-1 */
    /* 2c:557f */     gb_ld_hl_sp_n(ctx, -1);
    /* NOP */
    /* 2c:5581 */     /* NOP */
    /* RST $30 */
    /* 2c:5582 */     gb_push16(ctx, 0x5583);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5583:
    /* LD ($04fb),SP */
    /* 2c:5583 */     gb_write16(ctx, 0x04fb, ctx->sp);
    /* LD SP,HL */
    /* 2c:5586 */     ctx->sp = ctx->hl;
    /* LD B,$89 */
    /* 2c:5587 */     ctx->b = 0x89;
    /* HALT */
    /* 2c:5589 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x558a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x558a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* PUSH BC */
    /* 2c:558a */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 2c:558b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:558b */     ctx->hl--;
    /* RST $20 */
    /* 2c:558c */     gb_push16(ctx, 0x558d);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558d:
    /* JR -1 */
    /* 2c:558d */     gb_tick(ctx, 12);
    ctx->pc = 0x558e; return;
loc_558e:
    /* RST $38 */
    /* 2c:558e */     gb_push16(ctx, 0x558f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558f:
    /* NOP */
    /* 2c:558f */     /* NOP */
    /* JP $c33f */
    /* 2c:5590 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33f; return;
}

/* Function at 2c:55c2 */
void func_2c_55c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55c2: goto loc_55c2;
        case 0x55c5: goto loc_55c5;
        case 0x55ca: goto loc_55ca;
        case 0x55cc: goto loc_55cc;
        default: break;
    }

loc_55c2:
    /* LDH ($FF00+$ff),A */
    /* 2c:55c2 */     gb_write8(ctx, 0xffff, ctx->a);
    /* RST $08 */
    /* 2c:55c4 */     gb_push16(ctx, 0x55c5);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55c5:
    /* LDH A,($FF00+$90) */
    /* 2c:55c5 */     ctx->a = gb_read8(ctx, 0xff90);
    /* LDH ($FF00+$a0),A */
    /* 2c:55c7 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* RET NZ */
    /* 2c:55c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55ca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55ca:
    /* AND E */
    /* 2c:55ca */     gb_and8(ctx, ctx->e);
    /* RET NZ */
    /* 2c:55cb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55cc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55cc:
    /* AND (HL) */
    /* 2c:55cc */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:55cd */     ctx->bc = gb_pop16(ctx);
    /* AND L */
    /* 2c:55ce */     gb_and8(ctx, ctx->l);
    /* JP $fffe */
    /* 2c:55cf */     gb_tick(ctx, 16);
    ctx->pc = 0xfffe; return;
}

/* Function at 2c:55d4 */
void func_2c_55d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55d4: goto loc_55d4;
        case 0x7ebd: goto loc_7ebd;
        case 0x7ec1: goto loc_7ec1;
        case 0x7ec2: goto loc_7ec2;
        case 0x7ed1: goto loc_7ed1;
        case 0x7ed2: goto loc_7ed2;
        case 0x7ee1: goto loc_7ee1;
        case 0x7ee2: goto loc_7ee2;
        case 0x7ef1: goto loc_7ef1;
        case 0x7ef2: goto loc_7ef2;
        case 0x7ef6: goto loc_7ef6;
        case 0x7ef7: goto loc_7ef7;
        case 0x7ef9: goto loc_7ef9;
        default: break;
    }

loc_55d4:
    /* LD SP,HL */
    /* 2c:55d4 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 2c:55d5 */     gb_rlca(ctx);
    /* DEC C */
    /* 2c:55d6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 2c:55d7 */     ctx->bc++;
    /* DEC B */
    /* 2c:55d8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2c:55d9 */     ctx->bc++;
    /* PUSH BC */
    /* 2c:55da */     gb_push16(ctx, ctx->bc);
    /* INC BC */
    /* 2c:55db */     ctx->bc++;
    /* LD H,L */
    /* 2c:55dc */     ctx->h = ctx->l;
    /* ADD A,E */
    /* 2c:55dd */     gb_add8(ctx, ctx->e);
    /* AND L */
    /* 2c:55de */     gb_and8(ctx, ctx->l);
    /* JP $7ebd */
    /* 2c:55df */     gb_tick(ctx, 16);
    ctx->pc = 0x7ebd; return;
loc_7ebd:
    /* ADD A,C */
    /* 2c:7ebd */     gb_add8(ctx, ctx->c);
    /* XOR $81 */
    /* 2c:7ebe */     gb_xor8(ctx, 0x81);
    /* RST $38 */
    /* 2c:7ec0 */     gb_push16(ctx, 0x7ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec1:
    /* RST $38 */
    /* 2c:7ec1 */     gb_push16(ctx, 0x7ec2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec2:
    /* ADD A,B */
    /* 2c:7ec2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ec3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ec4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ec5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ec6 */     gb_add8(ctx, ctx->b);
    /* CP (HL) */
    /* 2c:7ec7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 2c:7ec8 */     gb_add8(ctx, ctx->b);
    /* CP (HL) */
    /* 2c:7ec9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,H */
    /* 2c:7eca */     gb_sbc8(ctx, ctx->h);
    /* AND D */
    /* 2c:7ecb */     gb_and8(ctx, ctx->d);
    /* SBC A,H */
    /* 2c:7ecc */     gb_sbc8(ctx, ctx->h);
    /* AND E */
    /* 2c:7ecd */     gb_and8(ctx, ctx->e);
    /* SBC A,$a1 */
    /* 2c:7ece */     gb_sbc8(ctx, 0xa1);
    /* RST $38 */
    /* 2c:7ed0 */     gb_push16(ctx, 0x7ed1);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed1:
    /* RST $38 */
    /* 2c:7ed1 */     gb_push16(ctx, 0x7ed2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed2:
    /* ADD A,(HL) */
    /* 2c:7ed2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ed3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ed4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ed5 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ed6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ed7 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ed8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ed9 */     gb_adc8(ctx, ctx->c);
    /* ADD A,A */
    /* 2c:7eda */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 2c:7edb */     gb_adc8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 2c:7edc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7edd */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ede */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7edf */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:7ee0 */     gb_push16(ctx, 0x7ee1);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee1:
    /* RST $38 */
    /* 2c:7ee1 */     gb_push16(ctx, 0x7ee2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee2:
    /* ADD A,B */
    /* 2c:7ee2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ee3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ee4 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2c:7ee5 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2c:7ee6 */     gb_add8(ctx, ctx->b);
    /* ADD A,D */
    /* 2c:7ee7 */     gb_add8(ctx, ctx->d);
    /* ADD A,B */
    /* 2c:7ee8 */     gb_add8(ctx, ctx->b);
    /* SUB D */
    /* 2c:7ee9 */     gb_sub8(ctx, ctx->d);
    /* SUB D */
    /* 2c:7eea */     gb_sub8(ctx, ctx->d);
    /* XOR H */
    /* 2c:7eeb */     gb_xor8(ctx, ctx->h);
    /* ADD A,B */
    /* 2c:7eec */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 2c:7eed */     gb_and8(ctx, ctx->b);
    /* ADD A,L */
    /* 2c:7eee */     gb_add8(ctx, ctx->l);
    /* SUB B */
    /* 2c:7eef */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7ef0 */     gb_push16(ctx, 0x7ef1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef1:
    /* RST $38 */
    /* 2c:7ef1 */     gb_push16(ctx, 0x7ef2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef2:
    /* ADD A,B */
    /* 2c:7ef2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ef3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7ef4 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:7ef5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ef6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ef6:
    /* RET NZ */
    /* 2c:7ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ef7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ef7:
    /* AND B */
    /* 2c:7ef7 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:7ef8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ef9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ef9:
    /* AND H */
    /* 2c:7ef9 */     gb_and8(ctx, ctx->h);
    ctx->pc = 0x7efa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7efa in bank 44 */
    return;
}

/* Function at 2c:55e2 */
void func_2c_55e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55e2: goto loc_55e2;
        case 0x55e4: goto loc_55e4;
        default: break;
    }

loc_55e2:
    /* LD E,D */
    /* 2c:55e2 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2c:55e3 */     gb_push16(ctx, 0x55e4);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55e4:
    /* AND L */
    /* 2c:55e4 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2c:55e5 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2c:55f8 */
void func_2c_55f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55f8: goto loc_55f8;
        case 0x55fa: goto loc_55fa;
        case 0x55fc: goto loc_55fc;
        case 0x55fe: goto loc_55fe;
        case 0x5601: goto loc_5601;
        case 0x5602: goto loc_5602;
        case 0x561b: goto loc_561b;
        case 0x561d: goto loc_561d;
        case 0x561f: goto loc_561f;
        case 0x5621: goto loc_5621;
        case 0x5622: goto loc_5622;
        case 0x563a: goto loc_563a;
        case 0x563b: goto loc_563b;
        case 0x563d: goto loc_563d;
        case 0x563f: goto loc_563f;
        case 0x5643: goto loc_5643;
        case 0x5646: goto loc_5646;
        case 0x5648: goto loc_5648;
        case 0x564a: goto loc_564a;
        case 0x564c: goto loc_564c;
        case 0x564e: goto loc_564e;
        case 0x5650: goto loc_5650;
        case 0x565e: goto loc_565e;
        case 0x5662: goto loc_5662;
        case 0x5663: goto loc_5663;
        case 0x5668: goto loc_5668;
        case 0x566a: goto loc_566a;
        case 0x566b: goto loc_566b;
        case 0x566c: goto loc_566c;
        case 0x5670: goto loc_5670;
        case 0x5678: goto loc_5678;
        case 0x567c: goto loc_567c;
        default: break;
    }

loc_55f8:
    /* SBC A,C */
    /* 2c:55f8 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:55f9 */     gb_push16(ctx, 0x55fa);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55fa:
    /* ADD A,C */
    /* 2c:55fa */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:55fb */     gb_push16(ctx, 0x55fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55fc:
    /* LD B,D */
    /* 2c:55fc */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:55fd */     gb_push16(ctx, 0x55fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55fe:
    /* CP L */
    /* 2c:55fe */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2c:55ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2c:5600 */     gb_push16(ctx, 0x5601);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5601:
    /* RST $38 */
    /* 2c:5601 */     gb_push16(ctx, 0x5602);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5602:
    /* ADD A,B */
    /* 2c:5602 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:5603 */     gb_add8(ctx, ctx->b);
    /* SBC A,(HL) */
    /* 2c:5604 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,(HL) */
    /* 2c:5605 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,(HL) */
    /* 2c:5606 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB D */
    /* 2c:5607 */     gb_sub8(ctx, ctx->d);
    /* SBC A,(HL) */
    /* 2c:5608 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB D */
    /* 2c:5609 */     gb_sub8(ctx, ctx->d);
    /* SBC A,(HL) */
    /* 2c:560a */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB D */
    /* 2c:560b */     gb_sub8(ctx, ctx->d);
    /* SBC A,(HL) */
    /* 2c:560c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,(HL) */
    /* 2c:560d */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 2c:560e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:560f */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:5610 */     /* NOP */
    /* NOP */
    /* 2c:5611 */     /* NOP */
    /* LD (BC),A */
    /* 2c:5612 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0e11 */
    /* 2c:5613 */     ctx->bc = 0x0e11;
    /* CPL */
    /* 2c:5616 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 2c:5617 */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 2c:5619 */     if (!ctx->f_z) {
        ctx->pc = 0x563a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x561b;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_561b:
    /* JR NZ,95 */
    /* 2c:561b */     if (!ctx->f_z) {
        ctx->pc = 0x567c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x561d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561d:
    /* JR NZ,63 */
    /* 2c:561d */     if (!ctx->f_z) {
        ctx->pc = 0x565e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x561f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_561f:
    /* LD B,B */
    /* 2c:561f */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2c:5620 */     gb_push16(ctx, 0x5621);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5621:
    /* RST $38 */
    /* 2c:5621 */     gb_push16(ctx, 0x5622);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5622:
    /* ADD A,B */
    /* 2c:5622 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:5623 */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 2c:5624 */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2c:5625 */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2c:5626 */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2c:5627 */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2c:5628 */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2c:5629 */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 2c:562a */     gb_and8(ctx, ctx->b);
    /* CP A */
    /* 2c:562b */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2c:562c */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2c:562d */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2c:562e */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2c:562f */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 2c:5630 */     /* NOP */
    /* NOP */
    /* 2c:5631 */     /* NOP */
    /* LD B,D */
    /* 2c:5632 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:5633 */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2c:5634 */     gb_and8(ctx, ctx->l);
    /* LD B,D */
    /* 2c:5635 */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 2c:5636 */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
loc_563a:
    /* RST $38 */
    /* 2c:563a */     gb_push16(ctx, 0x563b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563b:
    /* NOP */
    /* 2c:563b */     /* NOP */
    /* RST $38 */
    /* 2c:563c */     gb_push16(ctx, 0x563d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563d:
    /* NOP */
    /* 2c:563d */     /* NOP */
    /* RST $38 */
    /* 2c:563e */     gb_push16(ctx, 0x563f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563f:
    /* NOP */
    /* 2c:563f */     /* NOP */
    /* DI */
    /* 2c:5640 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 2c:5641 */     gb_rrca(ctx);
    /* RST $08 */
    /* 2c:5642 */     gb_push16(ctx, 0x5643);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5643:
    /* CCF */
    /* 2c:5643 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* SBC A,A */
    /* 2c:5644 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 2c:5645 */     ctx->a = ctx->a;
    ctx->pc = 0x5646;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5646:
    /* CCF */
    /* 2c:5646 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2c:5647 */     gb_push16(ctx, 0x5648);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5648:
    /* CCF */
    /* 2c:5648 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2c:5649 */     gb_push16(ctx, 0x564a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564a:
    /* CCF */
    /* 2c:564a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2c:564b */     gb_push16(ctx, 0x564c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564c:
    /* CCF */
    /* 2c:564c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2c:564d */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564e:
    /* LD A,A */
    /* 2c:564e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2c:564f */     gb_push16(ctx, 0x5650);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5650:
    /* SUB C */
    /* 2c:5650 */     gb_sub8(ctx, ctx->c);
    /* LD L,H */
    /* 2c:5651 */     ctx->l = ctx->h;
    /* OR D */
    /* 2c:5652 */     gb_or8(ctx, ctx->d);
    /* LD C,C */
    /* 2c:5653 */     ctx->c = ctx->c;
    /* LD A,(HL+) */
    /* 2c:5654 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:5654 */     ctx->hl++;
    /* POP DE */
    /* 2c:5655 */     ctx->de = gb_pop16(ctx);
    /* INC L */
    /* 2c:5656 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x5657;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5657 in bank 44 */
    return;
loc_565e:
    /* ADD HL,HL */
    /* 2c:565e */     gb_add16(ctx, ctx->hl);
    /* CALL NC,$ffbf */
    /* 2c:565f */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5662);
        ctx->pc = 0xffbf;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5662;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5662:
    /* RST $38 */
    /* 2c:5662 */     gb_push16(ctx, 0x5663);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5663:
    /* CCF */
    /* 2c:5663 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2c:5664 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2c:5665 */     ctx->a = ctx->a;
    /* RRA */
    /* 2c:5666 */     gb_rra(ctx);
    /* RST $38 */
    /* 2c:5667 */     gb_push16(ctx, 0x5668);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5668:
    /* RRA */
    /* 2c:5668 */     gb_rra(ctx);
    /* RST $38 */
    /* 2c:5669 */     gb_push16(ctx, 0x566a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566a:
    /* JR NZ,-1 */
    /* 2c:566a */     if (!ctx->f_z) {
        ctx->pc = 0x566b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_566c; /* fallthrough */
loc_566b:
    /* RST $38 */
    /* 2c:566b */     gb_push16(ctx, 0x566c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566c:
    /* LD E,A */
    /* 2c:566c */     ctx->e = ctx->a;
    /* LDH ($FF00+$bf),A */
    /* 2c:566d */     gb_write8(ctx, 0xffbf, ctx->a);
    /* RET NZ */
    /* 2c:566f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5670;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5670:
    /* LD B,(HL) */
    /* 2c:5670 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 2c:5671 */     gb_add16(ctx, ctx->sp);
    /* LD H,$99 */
    /* 2c:5672 */     ctx->h = 0x99;
    /* LD D,H */
    /* 2c:5674 */     ctx->d = ctx->h;
    /* ADC A,E */
    /* 2c:5675 */     gb_adc8(ctx, ctx->e);
    /* JR NC,-50 */
    /* 2c:5676 */     if (!ctx->f_c) {
        ctx->pc = 0x5646;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5678;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5678:
    /* OR C */
    /* 2c:5678 */     gb_or8(ctx, ctx->c);
    /* LD C,H */
    /* 2c:5679 */     ctx->c = ctx->h;
    /* SUB $29 */
    /* 2c:567a */     gb_sub8(ctx, 0x29);
    ctx->pc = 0x567c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_567c:
    /* PUSH DE */
    /* 2c:567c */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2c:567d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:567d */     ctx->hl++;
    /* LD B,C */
    /* 2c:567e */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 2c:567f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,H */
    /* 2c:5680 */     ctx->b = ctx->h;
    /* ADD HL,BC */
    /* 2c:5681 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5682;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5682 in bank 44 */
    return;
}

/* Function at 2c:5800 */
void func_2c_5800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57fc: goto loc_57fc;
        case 0x5800: goto loc_5800;
        case 0x5806: goto loc_5806;
        case 0x582e: goto loc_582e;
        case 0x5835: goto loc_5835;
        case 0x583c: goto loc_583c;
        case 0x5863: goto loc_5863;
        case 0x586a: goto loc_586a;
        case 0x5872: goto loc_5872;
        case 0x587c: goto loc_587c;
        default: break;
    }

loc_57fc:
    /* NOP */
    /* 2c:57fc */     /* NOP */
    /* NOP */
    /* 2c:57fd */     /* NOP */
    /* NOP */
    /* 2c:57fe */     /* NOP */
    /* NOP */
    /* 2c:57ff */     /* NOP */
    ctx->pc = 0x5800;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5800:
    /* RLCA */
    /* 2c:5800 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5801 */     /* NOP */
    /* DEC BC */
    /* 2c:5802 */     ctx->bc--;
    /* RLCA */
    /* 2c:5803 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:5804 */     ctx->de--;
    /* INC B */
    /* 2c:5805 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5806;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5806:
    /* CCF */
    /* 2c:5806 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:5807 */     ctx->de++;
    /* CCF */
    /* 2c:5808 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:5809 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:580a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:580b */     gb_stop(ctx);
    /* JR 31 */
    /* 2c:580d */     gb_tick(ctx, 12);
    ctx->pc = 0x582e; return;
loc_582e:
    /* LD HL,SP+-80 */
    /* 2c:582e */     gb_ld_hl_sp_n(ctx, -80);
    /* ADD SP,-80 */
    /* 2c:5830 */     gb_add_sp(ctx, -80);
    /* CALL NC,$f4e8 */
    /* 2c:5832 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5835);
        ctx->pc = 0xf4e8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5835;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5835:
    /* LD ($b874),SP */
    /* 2c:5835 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:5838 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:583a */     if (!ctx->f_c) {
        ctx->pc = 0x57fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x583c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_583c:
    /* LD HL,SP+0 */
    /* 2c:583c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:583e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC BC */
    /* 2c:5840 */     ctx->bc++;
    /* NOP */
    /* 2c:5841 */     /* NOP */
    /* RLCA */
    /* 2c:5842 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5843 */     /* NOP */
    /* RLCA */
    /* 2c:5844 */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:5845 */     ctx->bc++;
    /* RRA */
    /* 2c:5846 */     gb_rra(ctx);
    /* INC B */
    /* 2c:5847 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:5848 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:5849 */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:584a */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:584b */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 2c:584c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:584c */     ctx->hl--;
    /* DEC D */
    /* 2c:584d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:584e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:584f */     ctx->de++;
    /* INC E */
    /* 2c:5850 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2c:5851 */     ctx->bc++;
    /* INC D */
    /* 2c:5852 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 2c:5853 */     ctx->bc--;
    /* INC (HL) */
    /* 2c:5854 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC DE */
    /* 2c:5855 */     ctx->de--;
    /* DEC SP */
    /* 2c:5856 */     ctx->sp--;
    /* INC D */
    /* 2c:5857 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2c:5858 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:5859 */     gb_rrca(ctx);
    /* JR 7 */
    /* 2c:585a */     gb_tick(ctx, 12);
    ctx->pc = 0x5863; return;
loc_5863:
    /* NOP */
    /* 2c:5863 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:5864 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:5866 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:5868 */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:5869 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x586a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_586a:
    /* SBC A,H */
    /* 2c:586a */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 2c:586b */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 2c:586d */     gb_add_sp(ctx, -108);
    /* ADD SP,56 */
    /* 2c:586f */     gb_add_sp(ctx, 56);
    /* RET NZ */
    /* 2c:5871 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5872;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5872:
    /* LD D,H */
    /* 2c:5872 */     ctx->d = ctx->h;
    /* XOR B */
    /* 2c:5873 */     gb_xor8(ctx, ctx->b);
    /* SUB H */
    /* 2c:5874 */     gb_sub8(ctx, ctx->h);
    /* LD L,B */
    /* 2c:5875 */     ctx->l = ctx->b;
    /* INC L */
    /* 2c:5876 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LDH A,($FF00+$c8) */
    /* 2c:5877 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 2c:5879 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 2c:587b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x587c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_587c:
    goto loc_587c; /* fallthrough */
}

/* Function at 2c:580f */
void func_2c_580f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57e4: goto loc_57e4;
        case 0x57e5: goto loc_57e5;
        case 0x57e6: goto loc_57e6;
        case 0x57e7: goto loc_57e7;
        case 0x57e8: goto loc_57e8;
        case 0x57e9: goto loc_57e9;
        case 0x57ea: goto loc_57ea;
        case 0x57eb: goto loc_57eb;
        case 0x57ec: goto loc_57ec;
        case 0x57ed: goto loc_57ed;
        case 0x57ee: goto loc_57ee;
        case 0x57ef: goto loc_57ef;
        case 0x57f0: goto loc_57f0;
        case 0x57fc: goto loc_57fc;
        case 0x5800: goto loc_5800;
        case 0x5806: goto loc_5806;
        case 0x580f: goto loc_580f;
        case 0x5817: goto loc_5817;
        case 0x5821: goto loc_5821;
        case 0x5824: goto loc_5824;
        case 0x582e: goto loc_582e;
        case 0x5835: goto loc_5835;
        case 0x583c: goto loc_583c;
        case 0x5863: goto loc_5863;
        case 0x586a: goto loc_586a;
        case 0x5872: goto loc_5872;
        case 0x587c: goto loc_587c;
        case 0x588f: goto loc_588f;
        case 0x58a5: goto loc_58a5;
        case 0x58a7: goto loc_58a7;
        case 0x58a8: goto loc_58a8;
        default: break;
    }

loc_57e4:
    /* RST $38 */
    /* 2c:57e4 */     gb_push16(ctx, 0x57e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e5:
    /* RST $38 */
    /* 2c:57e5 */     gb_push16(ctx, 0x57e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e6:
    /* RST $38 */
    /* 2c:57e6 */     gb_push16(ctx, 0x57e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e7:
    /* RST $38 */
    /* 2c:57e7 */     gb_push16(ctx, 0x57e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e8:
    /* RST $38 */
    /* 2c:57e8 */     gb_push16(ctx, 0x57e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e9:
    /* RST $38 */
    /* 2c:57e9 */     gb_push16(ctx, 0x57ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ea:
    /* RST $38 */
    /* 2c:57ea */     gb_push16(ctx, 0x57eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57eb:
    /* RST $38 */
    /* 2c:57eb */     gb_push16(ctx, 0x57ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ec:
    /* RST $38 */
    /* 2c:57ec */     gb_push16(ctx, 0x57ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ed:
    /* RST $38 */
    /* 2c:57ed */     gb_push16(ctx, 0x57ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ee:
    /* RST $38 */
    /* 2c:57ee */     gb_push16(ctx, 0x57ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ef:
    /* RST $38 */
    /* 2c:57ef */     gb_push16(ctx, 0x57f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f0:
    /* NOP */
    /* 2c:57f0 */     /* NOP */
    /* NOP */
    /* 2c:57f1 */     /* NOP */
    /* NOP */
    /* 2c:57f2 */     /* NOP */
    /* NOP */
    /* 2c:57f3 */     /* NOP */
    /* NOP */
    /* 2c:57f4 */     /* NOP */
    /* NOP */
    /* 2c:57f5 */     /* NOP */
    /* NOP */
    /* 2c:57f6 */     /* NOP */
    /* NOP */
    /* 2c:57f7 */     /* NOP */
    /* NOP */
    /* 2c:57f8 */     /* NOP */
    /* NOP */
    /* 2c:57f9 */     /* NOP */
    /* NOP */
    /* 2c:57fa */     /* NOP */
    /* NOP */
    /* 2c:57fb */     /* NOP */
    ctx->pc = 0x57fc;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_57fc:
    /* NOP */
    /* 2c:57fc */     /* NOP */
    /* NOP */
    /* 2c:57fd */     /* NOP */
    /* NOP */
    /* 2c:57fe */     /* NOP */
    /* NOP */
    /* 2c:57ff */     /* NOP */
    ctx->pc = 0x5800;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5800:
    /* RLCA */
    /* 2c:5800 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5801 */     /* NOP */
    /* DEC BC */
    /* 2c:5802 */     ctx->bc--;
    /* RLCA */
    /* 2c:5803 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:5804 */     ctx->de--;
    /* INC B */
    /* 2c:5805 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5806;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5806:
    /* CCF */
    /* 2c:5806 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:5807 */     ctx->de++;
    /* CCF */
    /* 2c:5808 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:5809 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:580a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:580b */     gb_stop(ctx);
    /* JR 31 */
    /* 2c:580d */     gb_tick(ctx, 12);
    ctx->pc = 0x582e; return;
loc_580f:
    /* DEC C */
    /* 2c:580f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 2c:5810 */     gb_rla(ctx);
    /* DEC C */
    /* 2c:5811 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC HL */
    /* 2c:5812 */     ctx->hl--;
    /* RLA */
    /* 2c:5813 */     gb_rla(ctx);
    /* LD L,A */
    /* 2c:5814 */     ctx->l = ctx->a;
    /* JR NC,120 */
    /* 2c:5815 */     if (!ctx->f_c) {
        ctx->pc = 0x588f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5817;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5817:
    /* DAA */
    /* 2c:5817 */     gb_daa(ctx);
    /* SCF */
    /* 2c:5818 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2c:5819 */     gb_rrca(ctx);
    /* LD E,$01 */
    /* 2c:581a */     ctx->e = 0x01;
    /* SCF */
    /* 2c:581c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,$1f */
    /* 2c:581d */     ctx->c = 0x1f;
    /* NOP */
    /* 2c:581f */     /* NOP */
    /* RET NZ */
    /* 2c:5820 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5821;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5821:
    /* NOP */
    /* 2c:5821 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:5822 */     if (!ctx->f_z) {
        ctx->pc = 0x57e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5824;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5824:
    /* JR -32 */
    /* 2c:5824 */     gb_tick(ctx, 12);
    ctx->pc = 0x5806; return;
loc_582e:
    /* LD HL,SP+-80 */
    /* 2c:582e */     gb_ld_hl_sp_n(ctx, -80);
    /* ADD SP,-80 */
    /* 2c:5830 */     gb_add_sp(ctx, -80);
    /* CALL NC,$f4e8 */
    /* 2c:5832 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5835);
        ctx->pc = 0xf4e8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5835;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5835:
    /* LD ($b874),SP */
    /* 2c:5835 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:5838 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:583a */     if (!ctx->f_c) {
        ctx->pc = 0x57fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x583c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_583c:
    /* LD HL,SP+0 */
    /* 2c:583c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:583e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC BC */
    /* 2c:5840 */     ctx->bc++;
    /* NOP */
    /* 2c:5841 */     /* NOP */
    /* RLCA */
    /* 2c:5842 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5843 */     /* NOP */
    /* RLCA */
    /* 2c:5844 */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:5845 */     ctx->bc++;
    /* RRA */
    /* 2c:5846 */     gb_rra(ctx);
    /* INC B */
    /* 2c:5847 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:5848 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:5849 */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:584a */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:584b */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 2c:584c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:584c */     ctx->hl--;
    /* DEC D */
    /* 2c:584d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:584e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:584f */     ctx->de++;
    /* INC E */
    /* 2c:5850 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2c:5851 */     ctx->bc++;
    /* INC D */
    /* 2c:5852 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 2c:5853 */     ctx->bc--;
    /* INC (HL) */
    /* 2c:5854 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC DE */
    /* 2c:5855 */     ctx->de--;
    /* DEC SP */
    /* 2c:5856 */     ctx->sp--;
    /* INC D */
    /* 2c:5857 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2c:5858 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:5859 */     gb_rrca(ctx);
    /* JR 7 */
    /* 2c:585a */     gb_tick(ctx, 12);
    ctx->pc = 0x5863; return;
loc_5863:
    /* NOP */
    /* 2c:5863 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:5864 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:5866 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:5868 */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:5869 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x586a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_586a:
    /* SBC A,H */
    /* 2c:586a */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 2c:586b */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 2c:586d */     gb_add_sp(ctx, -108);
    /* ADD SP,56 */
    /* 2c:586f */     gb_add_sp(ctx, 56);
    /* RET NZ */
    /* 2c:5871 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5872;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5872:
    /* LD D,H */
    /* 2c:5872 */     ctx->d = ctx->h;
    /* XOR B */
    /* 2c:5873 */     gb_xor8(ctx, ctx->b);
    /* SUB H */
    /* 2c:5874 */     gb_sub8(ctx, ctx->h);
    /* LD L,B */
    /* 2c:5875 */     ctx->l = ctx->b;
    /* INC L */
    /* 2c:5876 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LDH A,($FF00+$c8) */
    /* 2c:5877 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 2c:5879 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 2c:587b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x587c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_587c:
    goto loc_587c; /* fallthrough */
loc_588f:
    /* DEC DE */
    /* 2c:588f */     ctx->de--;
    /* RLA */
    /* 2c:5890 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:5891 */     gb_rrca(ctx);
    /* LD ($0f07),SP */
    /* 2c:5892 */     gb_write16(ctx, 0x0f07, ctx->sp);
    /* NOP */
    /* 2c:5895 */     /* NOP */
    /* DEC BC */
    /* 2c:5896 */     ctx->bc--;
    /* DEC B */
    /* 2c:5897 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 2c:5898 */     gb_rrca(ctx);
    /* DEC B */
    /* 2c:5899 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC BC */
    /* 2c:589a */     ctx->bc--;
    /* INC B */
    /* 2c:589b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:589c */     gb_rrca(ctx);
    /* LD BC,$001f */
    /* 2c:589d */     ctx->bc = 0x001f;
    /* LDH ($FF00+$00),A */
    /* 2c:58a0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* STOP */
    /* 2c:58a2 */     gb_stop(ctx);
    /* RET Z */
    /* 2c:58a4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x58a5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_58a5:
    /* LDH A,($FF00+$24) */
    /* 2c:58a5 */     ctx->a = gb_read8(ctx, 0xff24);
    ctx->pc = 0x58a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58a7:
    /* RET C */
    /* 2c:58a7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x58a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58a8:
    /* LDH A,(C) */
    /* 2c:58a8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 2c:58a9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 2c:58aa */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 2c:58ab */     ctx->l = ctx->h;
    ctx->pc = 0x58ac;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58ac in bank 44 */
    return;
}

/* Function at 2c:5833 */
void func_2c_5833(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57fc: goto loc_57fc;
        case 0x5800: goto loc_5800;
        case 0x5806: goto loc_5806;
        case 0x582e: goto loc_582e;
        case 0x5833: goto loc_5833;
        case 0x5835: goto loc_5835;
        case 0x583c: goto loc_583c;
        case 0x5863: goto loc_5863;
        case 0x586a: goto loc_586a;
        case 0x5872: goto loc_5872;
        case 0x587c: goto loc_587c;
        default: break;
    }

loc_57fc:
    /* NOP */
    /* 2c:57fc */     /* NOP */
    /* NOP */
    /* 2c:57fd */     /* NOP */
    /* NOP */
    /* 2c:57fe */     /* NOP */
    /* NOP */
    /* 2c:57ff */     /* NOP */
    ctx->pc = 0x5800;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5800:
    /* RLCA */
    /* 2c:5800 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5801 */     /* NOP */
    /* DEC BC */
    /* 2c:5802 */     ctx->bc--;
    /* RLCA */
    /* 2c:5803 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:5804 */     ctx->de--;
    /* INC B */
    /* 2c:5805 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5806;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5806:
    /* CCF */
    /* 2c:5806 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:5807 */     ctx->de++;
    /* CCF */
    /* 2c:5808 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:5809 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:580a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:580b */     gb_stop(ctx);
    /* JR 31 */
    /* 2c:580d */     gb_tick(ctx, 12);
    ctx->pc = 0x582e; return;
loc_582e:
    /* LD HL,SP+-80 */
    /* 2c:582e */     gb_ld_hl_sp_n(ctx, -80);
    /* ADD SP,-80 */
    /* 2c:5830 */     gb_add_sp(ctx, -80);
    /* CALL NC,$f4e8 */
    /* 2c:5832 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5835);
        ctx->pc = 0xf4e8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5835;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_5835; /* fallthrough */
loc_5833:
    /* ADD SP,-12 */
    /* 2c:5833 */     gb_add_sp(ctx, -12);
    ctx->pc = 0x5835;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5835:
    /* LD ($b874),SP */
    /* 2c:5835 */     gb_write16(ctx, 0xb874, ctx->sp);
    /* LD HL,SP+-80 */
    /* 2c:5838 */     gb_ld_hl_sp_n(ctx, -80);
    /* JR NC,-64 */
    /* 2c:583a */     if (!ctx->f_c) {
        ctx->pc = 0x57fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x583c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_583c:
    /* LD HL,SP+0 */
    /* 2c:583c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:583e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC BC */
    /* 2c:5840 */     ctx->bc++;
    /* NOP */
    /* 2c:5841 */     /* NOP */
    /* RLCA */
    /* 2c:5842 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5843 */     /* NOP */
    /* RLCA */
    /* 2c:5844 */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:5845 */     ctx->bc++;
    /* RRA */
    /* 2c:5846 */     gb_rra(ctx);
    /* INC B */
    /* 2c:5847 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:5848 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:5849 */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:584a */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:584b */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 2c:584c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:584c */     ctx->hl--;
    /* DEC D */
    /* 2c:584d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:584e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:584f */     ctx->de++;
    /* INC E */
    /* 2c:5850 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2c:5851 */     ctx->bc++;
    /* INC D */
    /* 2c:5852 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 2c:5853 */     ctx->bc--;
    /* INC (HL) */
    /* 2c:5854 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC DE */
    /* 2c:5855 */     ctx->de--;
    /* DEC SP */
    /* 2c:5856 */     ctx->sp--;
    /* INC D */
    /* 2c:5857 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLA */
    /* 2c:5858 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:5859 */     gb_rrca(ctx);
    /* JR 7 */
    /* 2c:585a */     gb_tick(ctx, 12);
    ctx->pc = 0x5863; return;
loc_5863:
    /* NOP */
    /* 2c:5863 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:5864 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:5866 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:5868 */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:5869 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x586a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_586a:
    /* SBC A,H */
    /* 2c:586a */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 2c:586b */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 2c:586d */     gb_add_sp(ctx, -108);
    /* ADD SP,56 */
    /* 2c:586f */     gb_add_sp(ctx, 56);
    /* RET NZ */
    /* 2c:5871 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5872;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5872:
    /* LD D,H */
    /* 2c:5872 */     ctx->d = ctx->h;
    /* XOR B */
    /* 2c:5873 */     gb_xor8(ctx, ctx->b);
    /* SUB H */
    /* 2c:5874 */     gb_sub8(ctx, ctx->h);
    /* LD L,B */
    /* 2c:5875 */     ctx->l = ctx->b;
    /* INC L */
    /* 2c:5876 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LDH A,($FF00+$c8) */
    /* 2c:5877 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 2c:5879 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 2c:587b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x587c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_587c:
    goto loc_587c; /* fallthrough */
}

/* Function at 2c:59fd */
void func_2c_59fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59f7: goto loc_59f7;
        case 0x59f8: goto loc_59f8;
        case 0x59fb: goto loc_59fb;
        case 0x59fd: goto loc_59fd;
        case 0x59ff: goto loc_59ff;
        case 0x5a0a: goto loc_5a0a;
        default: break;
    }

loc_59f7:
    /* RET C */
    /* 2c:59f7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x59f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59f8:
    /* CALL NZ,$f838 */
    /* 2c:59f8 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x59fb);
        ctx->pc = 0xf838;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59fb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59fb:
    /* ADD A,B */
    /* 2c:59fb */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x59fc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59fc in bank 44 */
    return;
loc_59fd:
    /* JR C,-8 */
    /* 2c:59fd */     if (ctx->f_c) {
        ctx->pc = 0x59f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59ff:
    /* NOP */
    /* 2c:59ff */     /* NOP */
    /* INC BC */
    /* 2c:5a00 */     ctx->bc++;
    /* NOP */
    /* 2c:5a01 */     /* NOP */
    /* LD B,$01 */
    /* 2c:5a02 */     ctx->b = 0x01;
    /* DEC E */
    /* 2c:5a04 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2c:5a05 */     ctx->bc++;
    /* ADD HL,SP */
    /* 2c:5a06 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:5a07 */     gb_rla(ctx);
    /* LD A,$11 */
    /* 2c:5a08 */     ctx->a = 0x11;
    ctx->pc = 0x5a0a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5a0a:
    /* CCF */
    /* 2c:5a0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 2c:5a0b */     gb_rla(ctx);
    /* LD H,A */
    /* 2c:5a0c */     ctx->h = ctx->a;
    /* JR -5 */
    /* 2c:5a0d */     gb_tick(ctx, 12);
    ctx->pc = 0x5a0a; return;
}

/* Function at 2c:5bbd */
void func_2c_5bbd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bbb: goto loc_5bbb;
        case 0x5bbc: goto loc_5bbc;
        case 0x5bbd: goto loc_5bbd;
        case 0x5bbf: goto loc_5bbf;
        case 0x5c06: goto loc_5c06;
        case 0x5c1b: goto loc_5c1b;
        case 0x5c63: goto loc_5c63;
        case 0x5c79: goto loc_5c79;
        default: break;
    }

loc_5bbb:
    /* RET NZ */
    /* 2c:5bbb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5bbc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bbc:
    goto loc_5bbc; /* fallthrough */
loc_5bbd:
    /* JR C,-4 */
    /* 2c:5bbd */     if (ctx->f_c) {
        ctx->pc = 0x5bbb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5bbf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bbf:
    /* NOP */
    /* 2c:5bbf */     /* NOP */
    /* DEC DE */
    /* 2c:5bc0 */     ctx->de--;
    /* NOP */
    /* 2c:5bc1 */     /* NOP */
    /* INC A */
    /* 2c:5bc2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2c:5bc3 */     ctx->de--;
    /* CCF */
    /* 2c:5bc4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2c:5bc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c06; return;
loc_5c06:
    /* LD ($1907),SP */
    /* 2c:5c06 */     gb_write16(ctx, 0x1907, ctx->sp);
    /* RLCA */
    /* 2c:5c09 */     gb_rlca(ctx);
    /* CCF */
    /* 2c:5c0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c0b */     gb_stop(ctx);
    /* RLA */
    /* 2c:5c0d */     gb_rla(ctx);
    /* CCF */
    /* 2c:5c0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c0f */     gb_stop(ctx);
    /* STOP */
    /* 2c:5c11 */     gb_stop(ctx);
    /* INC B */
    /* 2c:5c13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CPL */
    /* 2c:5c14 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DEC D */
    /* 2c:5c15 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,A */
    /* 2c:5c16 */     ctx->c = ctx->a;
    /* INC SP */
    /* 2c:5c17 */     ctx->sp++;
    /* LD C,A */
    /* 2c:5c18 */     ctx->c = ctx->a;
    /* JR NC,94 */
    /* 2c:5c19 */     if (!ctx->f_c) {
        ctx->pc = 0x5c79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c1b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5c1b:
    /* DEC L */
    /* 2c:5c1b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* CCF */
    /* 2c:5c1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 2c:5c1d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2c:5c1e */     gb_rra(ctx);
    /* NOP */
    /* 2c:5c1f */     /* NOP */
    /* INC BC */
    /* 2c:5c20 */     ctx->bc++;
    /* NOP */
    /* 2c:5c21 */     /* NOP */
    /* INC B */
    /* 2c:5c22 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:5c23 */     ctx->bc++;
    /* ADD HL,BC */
    /* 2c:5c24 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2c:5c25 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:5c26 */     ctx->de--;
    /* INC B */
    /* 2c:5c27 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2c:5c28 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:5c29 */     ctx->de++;
    /* CCF */
    /* 2c:5c2a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:5c2b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:5c2c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c2d */     gb_stop(ctx);
    /* JR 50 */
    /* 2c:5c2f */     gb_tick(ctx, 12);
    ctx->pc = 0x5c63; return;
loc_5c63:
    /* INC C */
    /* 2c:5c63 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $cc */
    /* 2c:5c64 */     gb_cp8(ctx, 0xcc);
    ctx->pc = 0x5c66;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c66 in bank 44 */
    return;
loc_5c79:
    /* OR B */
    /* 2c:5c79 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x5c7a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c7a in bank 44 */
    return;
}

/* Function at 2c:5c02 */
void func_2c_5c02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c02: goto loc_5c02;
        case 0x5c06: goto loc_5c06;
        case 0x5c1b: goto loc_5c1b;
        case 0x5c63: goto loc_5c63;
        case 0x5c79: goto loc_5c79;
        default: break;
    }

loc_5c02:
    /* INC BC */
    /* 2c:5c02 */     ctx->bc++;
    /* NOP */
    /* 2c:5c03 */     /* NOP */
    /* INC B */
    /* 2c:5c04 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:5c05 */     ctx->bc++;
    ctx->pc = 0x5c06;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c06:
    /* LD ($1907),SP */
    /* 2c:5c06 */     gb_write16(ctx, 0x1907, ctx->sp);
    /* RLCA */
    /* 2c:5c09 */     gb_rlca(ctx);
    /* CCF */
    /* 2c:5c0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c0b */     gb_stop(ctx);
    /* RLA */
    /* 2c:5c0d */     gb_rla(ctx);
    /* CCF */
    /* 2c:5c0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c0f */     gb_stop(ctx);
    /* STOP */
    /* 2c:5c11 */     gb_stop(ctx);
    /* INC B */
    /* 2c:5c13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CPL */
    /* 2c:5c14 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DEC D */
    /* 2c:5c15 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,A */
    /* 2c:5c16 */     ctx->c = ctx->a;
    /* INC SP */
    /* 2c:5c17 */     ctx->sp++;
    /* LD C,A */
    /* 2c:5c18 */     ctx->c = ctx->a;
    /* JR NC,94 */
    /* 2c:5c19 */     if (!ctx->f_c) {
        ctx->pc = 0x5c79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c1b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5c1b:
    /* DEC L */
    /* 2c:5c1b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* CCF */
    /* 2c:5c1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 2c:5c1d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2c:5c1e */     gb_rra(ctx);
    /* NOP */
    /* 2c:5c1f */     /* NOP */
    /* INC BC */
    /* 2c:5c20 */     ctx->bc++;
    /* NOP */
    /* 2c:5c21 */     /* NOP */
    /* INC B */
    /* 2c:5c22 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:5c23 */     ctx->bc++;
    /* ADD HL,BC */
    /* 2c:5c24 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2c:5c25 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:5c26 */     ctx->de--;
    /* INC B */
    /* 2c:5c27 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2c:5c28 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:5c29 */     ctx->de++;
    /* CCF */
    /* 2c:5c2a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:5c2b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:5c2c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:5c2d */     gb_stop(ctx);
    /* JR 50 */
    /* 2c:5c2f */     gb_tick(ctx, 12);
    ctx->pc = 0x5c63; return;
loc_5c63:
    /* INC C */
    /* 2c:5c63 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $cc */
    /* 2c:5c64 */     gb_cp8(ctx, 0xcc);
    ctx->pc = 0x5c66;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c66 in bank 44 */
    return;
loc_5c79:
    /* OR B */
    /* 2c:5c79 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x5c7a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c7a in bank 44 */
    return;
}

/* Function at 2c:5c31 */
void func_2c_5c31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c31: goto loc_5c31;
        case 0x5c67: goto loc_5c67;
        case 0x5c6c: goto loc_5c6c;
        case 0x5c70: goto loc_5c70;
        case 0x5c78: goto loc_5c78;
        case 0x5c79: goto loc_5c79;
        default: break;
    }

loc_5c31:
    /* DEC C */
    /* 2c:5c31 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD (HL),$0d */
    /* 2c:5c32 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* DEC HL */
    /* 2c:5c34 */     ctx->hl--;
    /* RLA */
    /* 2c:5c35 */     gb_rla(ctx);
    /* DAA */
    /* 2c:5c36 */     gb_daa(ctx);
    /* JR 46 */
    /* 2c:5c37 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c67; return;
loc_5c67:
    /* LD (HL+),A */
    /* 2c:5c67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:5c67 */     ctx->hl++;
    /* DEC A */
    /* 2c:5c68 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP Z,$ea9d */
    /* 2c:5c69 */     if (ctx->f_z) {
        ctx->pc = 0xea9d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c6c:
    /* LD E,(HL) */
    /* 2c:5c6c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADD SP,52 */
    /* 2c:5c6d */     gb_add_sp(ctx, 52);
    /* RET Z */
    /* 2c:5c6f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c70;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c70:
    /* LD E,H */
    /* 2c:5c70 */     ctx->e = ctx->h;
    /* AND B */
    /* 2c:5c71 */     gb_and8(ctx, ctx->b);
    /* XOR B */
    /* 2c:5c72 */     gb_xor8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2c:5c73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 2c:5c74 */     ctx->c = ctx->b;
    /* LDH A,($FF00+$b8) */
    /* 2c:5c75 */     ctx->a = gb_read8(ctx, 0xffb8);
    /* RET NZ */
    /* 2c:5c77 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c78;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c78:
    /* LD A,B */
    /* 2c:5c78 */     ctx->a = ctx->b;
    ctx->pc = 0x5c79;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5c79:
    /* OR B */
    /* 2c:5c79 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x5c7a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c7a in bank 44 */
    return;
}

/* Function at 2c:5ccb */
void func_2c_5ccb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c70: goto loc_5c70;
        case 0x5c78: goto loc_5c78;
        case 0x5c79: goto loc_5c79;
        case 0x5c82: goto loc_5c82;
        case 0x5ca6: goto loc_5ca6;
        case 0x5ca8: goto loc_5ca8;
        case 0x5cae: goto loc_5cae;
        case 0x5cb0: goto loc_5cb0;
        case 0x5cb2: goto loc_5cb2;
        case 0x5cb3: goto loc_5cb3;
        case 0x5cb5: goto loc_5cb5;
        case 0x5cba: goto loc_5cba;
        case 0x5ccb: goto loc_5ccb;
        case 0x5cdd: goto loc_5cdd;
        case 0x5ce3: goto loc_5ce3;
        case 0x5ce4: goto loc_5ce4;
        case 0x5ce6: goto loc_5ce6;
        case 0x5ce9: goto loc_5ce9;
        case 0x5cee: goto loc_5cee;
        case 0x5cf4: goto loc_5cf4;
        case 0x5d21: goto loc_5d21;
        case 0x5d22: goto loc_5d22;
        case 0x5d24: goto loc_5d24;
        case 0x5d25: goto loc_5d25;
        case 0x5d2c: goto loc_5d2c;
        case 0x5d50: goto loc_5d50;
        case 0x5d63: goto loc_5d63;
        case 0x5d76: goto loc_5d76;
        case 0x5d89: goto loc_5d89;
        case 0x5d8f: goto loc_5d8f;
        case 0x5da6: goto loc_5da6;
        case 0x5da9: goto loc_5da9;
        case 0x5dab: goto loc_5dab;
        case 0x5dad: goto loc_5dad;
        case 0x5db1: goto loc_5db1;
        case 0x5db6: goto loc_5db6;
        default: break;
    }

loc_5c70:
    /* LD E,H */
    /* 2c:5c70 */     ctx->e = ctx->h;
    /* AND B */
    /* 2c:5c71 */     gb_and8(ctx, ctx->b);
    /* XOR B */
    /* 2c:5c72 */     gb_xor8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2c:5c73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 2c:5c74 */     ctx->c = ctx->b;
    /* LDH A,($FF00+$b8) */
    /* 2c:5c75 */     ctx->a = gb_read8(ctx, 0xffb8);
    /* RET NZ */
    /* 2c:5c77 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c78;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c78:
    /* LD A,B */
    /* 2c:5c78 */     ctx->a = ctx->b;
    ctx->pc = 0x5c79;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5c79:
    /* OR B */
    /* 2c:5c79 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x5c7a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c7a in bank 44 */
    return;
loc_5c82:
    /* LD A,A */
    /* 2c:5c82 */     ctx->a = ctx->a;
    /* INC SP */
    /* 2c:5c83 */     ctx->sp++;
    /* LD A,E */
    /* 2c:5c84 */     ctx->a = ctx->e;
    /* INC H */
    /* 2c:5c85 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:5c86 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC DE */
    /* 2c:5c87 */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:5c88 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:5c89 */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 2c:5c8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:5c8a */     ctx->hl--;
    /* RLA */
    /* 2c:5c8b */     gb_rla(ctx);
    /* INC L */
    /* 2c:5c8c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:5c8d */     ctx->de++;
    /* LD E,$01 */
    /* 2c:5c8e */     ctx->e = 0x01;
    /* ADD HL,DE */
    /* 2c:5c90 */     gb_add16(ctx, ctx->de);
    /* LD B,$14 */
    /* 2c:5c91 */     ctx->b = 0x14;
    /* RRCA */
    /* 2c:5c93 */     gb_rrca(ctx);
    /* LD (DE),A */
    /* 2c:5c94 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRCA */
    /* 2c:5c95 */     gb_rrca(ctx);
    /* DEC E */
    /* 2c:5c96 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2c:5c97 */     ctx->bc++;
    /* LD E,$0d */
    /* 2c:5c98 */     ctx->e = 0x0d;
    /* CCF */
    /* 2c:5c9a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 2c:5c9b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC SP */
    /* 2c:5c9c */     ctx->sp++;
    /* INC C */
    /* 2c:5c9d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2c:5c9e */     gb_rra(ctx);
    /* NOP */
    /* 2c:5c9f */     /* NOP */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ca0 in bank 44 */
    return;
loc_5ca6:
    /* INC A */
    /* 2c:5ca6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 2c:5ca7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5ca8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ca8:
    /* SBC A,H */
    /* 2c:5ca8 */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,92 */
    /* 2c:5ca9 */     gb_add_sp(ctx, 92);
    /* XOR B */
    /* 2c:5cab */     gb_xor8(ctx, ctx->b);
    /* INC (HL) */
    /* 2c:5cac */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 2c:5cad */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5cae;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5cae:
    /* JR C,-64 */
    /* 2c:5cae */     if (ctx->f_c) {
        ctx->pc = 0x5c70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cb0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb0:
    /* JR Z,-48 */
    /* 2c:5cb0 */     if (ctx->f_z) {
        ctx->pc = 0x5c82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cb2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb2:
    /* RET C */
    /* 2c:5cb2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5cb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb3:
    /* JR NC,40 */
    /* 2c:5cb3 */     if (!ctx->f_c) {
        ctx->pc = 0x5cdd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cb5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cb5:
    /* LDH A,($FF00+$c8) */
    /* 2c:5cb5 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 2c:5cb7 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 2c:5cb9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cba:
    goto loc_5cba; /* fallthrough */
loc_5ccb:
    /* LD C,$3f */
    /* 2c:5ccb */     ctx->c = 0x3f;
    /* NOP */
    /* 2c:5ccd */     /* NOP */
    /* LD A,A */
    /* 2c:5cce */     ctx->a = ctx->a;
    /* JR 127 */
    /* 2c:5ccf */     gb_tick(ctx, 12);
    ctx->pc = 0x5d50; return;
loc_5cdd:
    /* INC BC */
    /* 2c:5cdd */     ctx->bc++;
    /* RRCA */
    /* 2c:5cde */     gb_rrca(ctx);
    /* NOP */
    /* 2c:5cdf */     /* NOP */
    /* NOP */
    /* 2c:5ce0 */     /* NOP */
    /* NOP */
    /* 2c:5ce1 */     /* NOP */
    /* RET NZ */
    /* 2c:5ce2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ce3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ce3:
    /* NOP */
    /* 2c:5ce3 */     /* NOP */
    ctx->pc = 0x5ce4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ce4:
    /* JR NC,-64 */
    /* 2c:5ce4 */     if (!ctx->f_c) {
        ctx->pc = 0x5ca6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ce6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ce6:
    /* CALL Z,$42f0 */
    /* 2c:5ce6 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5ce9);
        ctx->pc = 0x42f0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ce9:
    /* CP H */
    /* 2c:5ce9 */     gb_cp8(ctx, ctx->h);
    /* LDH (C),A */
    /* 2c:5cea */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,H */
    /* 2c:5ceb */     ctx->e = ctx->h;
    /* LD H,H */
    /* 2c:5cec */     ctx->h = ctx->h;
    /* RET C */
    /* 2c:5ced */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5cee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cee:
    /* ADD SP,-48 */
    /* 2c:5cee */     gb_add_sp(ctx, -48);
    /* LDH A,($FF00+$c0) */
    /* 2c:5cf0 */     ctx->a = gb_read8(ctx, 0xffc0);
    /* AND B */
    /* 2c:5cf2 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:5cf3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cf4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cf4:
    /* LDH ($FF00+$00),A */
    /* 2c:5cf4 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,H */
    /* 2c:5cf6 */     gb_sbc8(ctx, ctx->h);
    /* LD H,B */
    /* 2c:5cf7 */     ctx->h = ctx->b;
    /* XOR $f4 */
    /* 2c:5cf8 */     gb_xor8(ctx, 0xf4);
    /* SBC A,(HL) */
    /* 2c:5cfa */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,H */
    /* 2c:5cfb */     ctx->h = ctx->h;
    /* CP $8c */
    /* 2c:5cfc */     gb_cp8(ctx, 0x8c);
    /* CP $00 */
    /* 2c:5cfe */     gb_cp8(ctx, 0x00);
    /* RLCA */
    /* 2c:5d00 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5d01 */     /* NOP */
    /* DEC DE */
    /* 2c:5d02 */     ctx->de--;
    /* RLCA */
    /* 2c:5d03 */     gb_rlca(ctx);
    /* LD A,H */
    /* 2c:5d04 */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2c:5d05 */     ctx->de--;
    /* XOR $1d */
    /* 2c:5d06 */     gb_xor8(ctx, 0x1d);
    /* LD (HL),A */
    /* 2c:5d08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3f */
    /* 2c:5d09 */     ctx->c = 0x3f;
    /* NOP */
    /* 2c:5d0b */     /* NOP */
    /* LD A,A */
    /* 2c:5d0c */     ctx->a = ctx->a;
    /* INC D */
    /* 2c:5d0d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,A */
    /* 2c:5d0e */     ctx->a = ctx->a;
    /* LD (HL),$ef */
    /* 2c:5d0f */     gb_write8(ctx, ctx->hl, 0xef);
    /* LD E,$ff */
    /* 2c:5d11 */     ctx->e = 0xff;
    /* LD B,B */
    /* 2c:5d13 */     ctx->b = ctx->b;
    /* LDH A,($FF00+$6f) */
    /* 2c:5d14 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD (HL),C */
    /* 2c:5d16 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,$3e */
    /* 2c:5d17 */     ctx->l = 0x3e;
    /* LD BC,$0003 */
    /* 2c:5d19 */     ctx->bc = 0x0003;
    /* LD BC,$0700 */
    /* 2c:5d1c */     ctx->bc = 0x0700;
    /* NOP */
    /* 2c:5d1f */     /* NOP */
    /* RET NZ */
    /* 2c:5d20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d21;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_5d21:
    /* NOP */
    /* 2c:5d21 */     /* NOP */
    ctx->pc = 0x5d22;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d22:
    /* JR NZ,-64 */
    /* 2c:5d22 */     if (!ctx->f_z) {
        ctx->pc = 0x5ce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d24;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d24:
    /* RET NC */
    /* 2c:5d24 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5d25;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d25:
    /* LDH ($FF00+$48),A */
    /* 2c:5d25 */     gb_write8(ctx, 0xff48, ctx->a);
    /* OR B */
    /* 2c:5d27 */     gb_or8(ctx, ctx->b);
    /* ADD SP,80 */
    /* 2c:5d28 */     gb_add_sp(ctx, 80);
    /* LD H,H */
    /* 2c:5d2a */     ctx->h = ctx->h;
    /* RET C */
    /* 2c:5d2b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5d2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d2c:
    goto loc_5d2c; /* fallthrough */
loc_5d50:
    /* CPL */
    /* 2c:5d50 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC DE */
    /* 2c:5d51 */     ctx->de++;
    /* RLA */
    /* 2c:5d52 */     gb_rla(ctx);
    /* LD ($041b),SP */
    /* 2c:5d53 */     gb_write16(ctx, 0x041b, ctx->sp);
    /* DEC A */
    /* 2c:5d56 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC DE */
    /* 2c:5d57 */     ctx->de--;
    /* CCF */
    /* 2c:5d58 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2c:5d59 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2c:5d5a */     ctx->a = ctx->e;
    /* LD L,$7f */
    /* 2c:5d5b */     ctx->l = 0x7f;
    /* LD H,$3f */
    /* 2c:5d5d */     ctx->h = 0x3f;
    /* NOP */
    /* 2c:5d5f */     /* NOP */
    /* LD H,A */
    /* 2c:5d60 */     ctx->h = ctx->a;
    /* JR NZ,-65 */
    /* 2c:5d61 */     if (!ctx->f_z) {
        ctx->pc = 0x5d22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d63;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5d63:
    /* SUB H */
    /* 2c:5d63 */     gb_sub8(ctx, ctx->h);
    /* SBC A,A */
    /* 2c:5d64 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 2c:5d65 */     /* NOP */
    /* LD A,$11 */
    /* 2c:5d66 */     ctx->a = 0x11;
    /* LD A,(HL-) */
    /* 2c:5d68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:5d68 */     ctx->hl--;
    /* DEC D */
    /* 2c:5d69 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC SP */
    /* 2c:5d6a */     ctx->sp--;
    /* RLA */
    /* 2c:5d6b */     gb_rla(ctx);
    /* DAA */
    /* 2c:5d6c */     gb_daa(ctx);
    /* LD E,$3f */
    /* 2c:5d6d */     ctx->e = 0x3f;
    /* DEC C */
    /* 2c:5d6f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2c:5d70 */     gb_rra(ctx);
    /* RLCA */
    /* 2c:5d71 */     gb_rlca(ctx);
    /* RLA */
    /* 2c:5d72 */     gb_rla(ctx);
    /* LD ($0d12),SP */
    /* 2c:5d73 */     gb_write16(ctx, 0x0d12, ctx->sp);
    ctx->pc = 0x5d76;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5d76:
    /* INC DE */
    /* 2c:5d76 */     ctx->de++;
    /* DEC C */
    /* 2c:5d77 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,$01 */
    /* 2c:5d78 */     ctx->e = 0x01;
    /* CCF */
    /* 2c:5d7a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 2c:5d7b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,$0d */
    /* 2c:5d7c */     ctx->a = 0x0d;
    /* RRA */
    /* 2c:5d7e */     gb_rra(ctx);
    /* NOP */
    /* 2c:5d7f */     /* NOP */
    /* RRCA */
    /* 2c:5d80 */     gb_rrca(ctx);
    /* NOP */
    /* 2c:5d81 */     /* NOP */
    /* OR (HL) */
    /* 2c:5d82 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RRCA */
    /* 2c:5d83 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 2c:5d84 */     ctx->sp = ctx->hl;
    /* SCF */
    /* 2c:5d85 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CALL C,$ef3b */
    /* 2c:5d86 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5d89);
        ctx->pc = 0xef3b;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5d89;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5d89:
    /* INC E */
    /* 2c:5d89 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 2c:5d8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$29ff */
    /* 2c:5d8b */     ctx->bc = 0x29ff;
    /* RST $38 */
    /* 2c:5d8e */     gb_push16(ctx, 0x5d8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d8f:
    /* LD L,L */
    /* 2c:5d8f */     ctx->l = ctx->l;
    /* CP $1d */
    /* 2c:5d90 */     gb_cp8(ctx, 0x1d);
    /* EI */
    /* 2c:5d92 */     ctx->ime_pending = 1;
    /* LD H,H */
    /* 2c:5d93 */     ctx->h = ctx->h;
    /* PUSH AF */
    /* 2c:5d94 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD L,D */
    /* 2c:5d95 */     ctx->l = ctx->d;
    /* LD H,C */
    /* 2c:5d96 */     ctx->h = ctx->c;
    /* LD E,$13 */
    /* 2c:5d97 */     ctx->e = 0x13;
    /* INC C */
    /* 2c:5d99 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2c:5d9a */     gb_rrca(ctx);
    /* NOP */
    /* 2c:5d9b */     /* NOP */
    /* RRA */
    /* 2c:5d9c */     gb_rra(ctx);
    /* INC BC */
    /* 2c:5d9d */     ctx->bc++;
    /* RRA */
    /* 2c:5d9e */     gb_rra(ctx);
    /* NOP */
    /* 2c:5d9f */     /* NOP */
    /* ADD A,B */
    /* 2c:5da0 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:5da1 */     /* NOP */
    /* LD B,B */
    /* 2c:5da2 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2c:5da3 */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 2c:5da4 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:5da5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5da6;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5da6:
    /* SUB B */
    /* 2c:5da6 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:5da7 */     ctx->h = ctx->b;
    /* RET Z */
    /* 2c:5da8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5da9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5da9:
    /* OR B */
    /* 2c:5da9 */     gb_or8(ctx, ctx->b);
    /* RET Z */
    /* 2c:5daa */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5dab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dab:
    /* OR B */
    /* 2c:5dab */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 2c:5dac */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5dad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dad:
    /* AND B */
    /* 2c:5dad */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2c:5dae */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 2c:5daf */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:5db0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5db1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5db1:
    /* NOP */
    /* 2c:5db1 */     /* NOP */
    /* LD B,B */
    /* 2c:5db2 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2c:5db3 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 2c:5db4 */     if (!ctx->f_z) {
        ctx->pc = 0x5d76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5db6:
    /* LDH A,($FF00+$e0) */
    /* 2c:5db6 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* STOP */
    /* 2c:5db8 */     gb_stop(ctx);
    /* LDH ($FF00+$00),A */
    /* 2c:5dba */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$c0),A */
    /* 2c:5dbc */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2c:5dbe */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2c:5dc0 */     /* NOP */
    /* NOP */
    /* 2c:5dc1 */     /* NOP */
    /* NOP */
    /* 2c:5dc2 */     /* NOP */
    /* NOP */
    /* 2c:5dc3 */     /* NOP */
    /* INC BC */
    /* 2c:5dc4 */     ctx->bc++;
    /* NOP */
    /* 2c:5dc5 */     /* NOP */
    /* LD (BC),A */
    /* 2c:5dc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0306 */
    /* 2c:5dc7 */     ctx->bc = 0x0306;
    /* RRCA */
    /* 2c:5dca */     gb_rrca(ctx);
    /* LD B,$0f */
    /* 2c:5dcb */     ctx->b = 0x0f;
    /* INC BC */
    /* 2c:5dcd */     ctx->bc++;
    /* RRCA */
    /* 2c:5dce */     gb_rrca(ctx);
    /* DEC B */
    /* 2c:5dcf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,A */
    /* 2c:5dd0 */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:5dd1 */     /* NOP */
    /* POP AF */
    /* 2c:5dd2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,(HL) */
    /* 2c:5dd3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$6f) */
    /* 2c:5dd4 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD A,A */
    /* 2c:5dd6 */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:5dd7 */     /* NOP */
    ctx->pc = 0x5dd8;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5dd8 in bank 44 */
    return;
}

/* Function at 2c:5deb */
void func_2c_5deb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5deb: goto loc_5deb;
        case 0x5e15: goto loc_5e15;
        case 0x5e16: goto loc_5e16;
        case 0x5e1d: goto loc_5e1d;
        case 0x5e47: goto loc_5e47;
        case 0x5e86: goto loc_5e86;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e94: goto loc_5e94;
        case 0x5e95: goto loc_5e95;
        case 0x5e97: goto loc_5e97;
        case 0x5eca: goto loc_5eca;
        case 0x5ecc: goto loc_5ecc;
        case 0x5ecf: goto loc_5ecf;
        default: break;
    }

loc_5deb:
    /* LD (HL),$7b */
    /* 2c:5deb */     gb_write8(ctx, ctx->hl, 0x7b);
    /* OR (HL) */
    /* 2c:5ded */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* DI */
    /* 2c:5dee */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,$69 */
    /* 2c:5def */     ctx->c = 0x69;
    /* OR $bd */
    /* 2c:5df1 */     gb_or8(ctx, 0xbd);
    /* LD A,D */
    /* 2c:5df3 */     ctx->a = ctx->d;
    /* LD SP,HL */
    /* 2c:5df4 */     ctx->sp = ctx->hl;
    /* LD B,$42 */
    /* 2c:5df5 */     ctx->b = 0x42;
    /* CP H */
    /* 2c:5df7 */     gb_cp8(ctx, ctx->h);
    /* LD B,D */
    /* 2c:5df8 */     ctx->b = ctx->d;
    /* CP H */
    /* 2c:5df9 */     gb_cp8(ctx, ctx->h);
    /* AND H */
    /* 2c:5dfa */     gb_and8(ctx, ctx->h);
    /* JR 24 */
    /* 2c:5dfb */     gb_tick(ctx, 12);
    ctx->pc = 0x5e15; return;
loc_5e15:
    /* RLCA */
    /* 2c:5e15 */     gb_rlca(ctx);
    ctx->pc = 0x5e16;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5e16:
    /* INC E */
    /* 2c:5e16 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC BC */
    /* 2c:5e17 */     ctx->bc--;
    /* RRCA */
    /* 2c:5e18 */     gb_rrca(ctx);
    /* INC B */
    /* 2c:5e19 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:5e1a */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:5e1b */     ctx->bc++;
    /* RLCA */
    /* 2c:5e1c */     gb_rlca(ctx);
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5e1d:
    /* NOP */
    /* 2c:5e1d */     /* NOP */
    /* INC BC */
    /* 2c:5e1e */     ctx->bc++;
    /* NOP */
    /* 2c:5e1f */     /* NOP */
    /* LD B,$00 */
    /* 2c:5e20 */     ctx->b = 0x00;
    /* RRCA */
    /* 2c:5e22 */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 2c:5e23 */     ctx->b = 0x1f;
    /* LD B,$2f */
    /* 2c:5e25 */     ctx->b = 0x2f;
    /* LD D,$2f */
    /* 2c:5e27 */     ctx->d = 0x2f;
    /* STOP */
    /* 2c:5e29 */     gb_stop(ctx);
    /* LD D,$27 */
    /* 2c:5e2b */     ctx->d = 0x27;
    /* JR 24 */
    /* 2c:5e2d */     gb_tick(ctx, 12);
    ctx->pc = 0x5e47; return;
loc_5e47:
    /* INC B */
    /* 2c:5e47 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$11 */
    /* 2c:5e48 */     ctx->a = 0x11;
    /* CCF */
    /* 2c:5e4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC D */
    /* 2c:5e4b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CCF */
    /* 2c:5e4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 2c:5e4d */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e4e */     gb_daa(ctx);
    /* LD E,$17 */
    /* 2c:5e4f */     ctx->e = 0x17;
    /* RRCA */
    /* 2c:5e51 */     gb_rrca(ctx);
    /* DEC HL */
    /* 2c:5e52 */     ctx->hl--;
    /* RLA */
    /* 2c:5e53 */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e54 */     gb_daa(ctx);
    /* JR 47 */
    /* 2c:5e55 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e86; return;
loc_5e86:
    /* INC H */
    /* 2c:5e86 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD HL,SP+52 */
    /* 2c:5e87 */     gb_ld_hl_sp_n(ctx, 52);
    /* RET Z */
    /* 2c:5e89 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e8a:
    /* CALL Z,$c430 */
    /* 2c:5e8a */     if (ctx->f_z) {
        gb_push16(ctx, 0x5e8d);
        ctx->pc = 0xc430;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e8d:
    /* CP B */
    /* 2c:5e8d */     gb_cp8(ctx, ctx->b);
    /* ADD A,$b8 */
    /* 2c:5e8e */     gb_add8(ctx, 0xb8);
    /* OR A */
    /* 2c:5e90 */     gb_or8(ctx, ctx->a);
    /* JP Z,$b2ff */
    /* 2c:5e91 */     if (ctx->f_z) {
        ctx->pc = 0xb2ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e94:
    /* RST $38 */
    /* 2c:5e94 */     gb_push16(ctx, 0x5e95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e95:
    /* OR D */
    /* 2c:5e95 */     gb_or8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:5e96 */     gb_push16(ctx, 0x5e97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e97:
    /* ADD A,(HL) */
    /* 2c:5e97 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 2c:5e98 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 2c:5e99 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:5e9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2c:5e9b */     /* NOP */
    /* NOP */
    /* 2c:5e9c */     /* NOP */
    /* NOP */
    /* 2c:5e9d */     /* NOP */
    /* NOP */
    /* 2c:5e9e */     /* NOP */
    /* NOP */
    /* 2c:5e9f */     /* NOP */
    /* NOP */
    /* 2c:5ea0 */     /* NOP */
    /* NOP */
    /* 2c:5ea1 */     /* NOP */
    /* NOP */
    /* 2c:5ea2 */     /* NOP */
    /* NOP */
    /* 2c:5ea3 */     /* NOP */
    /* RLCA */
    /* 2c:5ea4 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5ea5 */     /* NOP */
    /* ADD HL,DE */
    /* 2c:5ea6 */     gb_add16(ctx, ctx->de);
    /* LD B,$12 */
    /* 2c:5ea7 */     ctx->b = 0x12;
    /* DEC C */
    /* 2c:5ea9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,$0d */
    /* 2c:5eaa */     ctx->e = 0x0d;
    /* LD DE,$090e */
    /* 2c:5eac */     ctx->de = 0x090e;
    /* LD B,$07 */
    /* 2c:5eaf */     ctx->b = 0x07;
    /* LD BC,$050b */
    /* 2c:5eb1 */     ctx->bc = 0x050b;
    /* DEC SP */
    /* 2c:5eb4 */     ctx->sp--;
    /* DEC B */
    /* 2c:5eb5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 2c:5eb6 */     ctx->hl++;
    /* DEC E */
    /* 2c:5eb7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD DE,$110e */
    /* 2c:5eb8 */     ctx->de = 0x110e;
    /* RRCA */
    /* 2c:5ebb */     gb_rrca(ctx);
    /* INC C */
    /* 2c:5ebc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2c:5ebd */     ctx->bc++;
    /* INC BC */
    /* 2c:5ebe */     ctx->bc++;
    /* NOP */
    /* 2c:5ebf */     /* NOP */
    /* LD A,$00 */
    /* 2c:5ec0 */     ctx->a = 0x00;
    /* LD A,A */
    /* 2c:5ec2 */     ctx->a = ctx->a;
    /* LD A,$fe */
    /* 2c:5ec3 */     ctx->a = 0xfe;
    /* INC B */
    /* 2c:5ec5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 2c:5ec6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH ($FF00+$3c),A */
    /* 2c:5ec7 */     gb_write8(ctx, 0xff3c, ctx->a);
    /* RET C */
    /* 2c:5ec9 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5eca;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_5eca:
    /* INC A */
    /* 2c:5eca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 2c:5ecb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5ecc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecc:
    /* CALL C,$fe20 */
    /* 2c:5ecc */     if (ctx->f_c) {
        gb_push16(ctx, 0x5ecf);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ecf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecf:
    goto loc_5ecf; /* fallthrough */
}

/* Function at 2c:5dfe */
void func_2c_5dfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dfe: goto loc_5dfe;
        case 0x5e16: goto loc_5e16;
        case 0x5e1d: goto loc_5e1d;
        case 0x5e47: goto loc_5e47;
        case 0x5e86: goto loc_5e86;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e94: goto loc_5e94;
        case 0x5e95: goto loc_5e95;
        case 0x5e97: goto loc_5e97;
        case 0x5eca: goto loc_5eca;
        case 0x5ecc: goto loc_5ecc;
        case 0x5ecf: goto loc_5ecf;
        default: break;
    }

loc_5dfe:
    /* ADD A,B */
    /* 2c:5dfe */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:5dff */     /* NOP */
    /* LD B,$00 */
    /* 2c:5e00 */     ctx->b = 0x00;
    /* RRCA */
    /* 2c:5e02 */     gb_rrca(ctx);
    /* LD B,$0e */
    /* 2c:5e03 */     ctx->b = 0x0e;
    /* LD BC,$0609 */
    /* 2c:5e05 */     ctx->bc = 0x0609;
    /* LD D,$0d */
    /* 2c:5e08 */     ctx->d = 0x0d;
    /* LD E,$09 */
    /* 2c:5e0a */     ctx->e = 0x09;
    /* INC E */
    /* 2c:5e0c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC BC */
    /* 2c:5e0d */     ctx->bc--;
    /* ADD HL,SP */
    /* 2c:5e0e */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:5e0f */     gb_rla(ctx);
    /* ADD HL,SP */
    /* 2c:5e10 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:5e11 */     gb_rla(ctx);
    /* ADD HL,SP */
    /* 2c:5e12 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:5e13 */     gb_rla(ctx);
    /* JR C,7 */
    /* 2c:5e14 */     if (ctx->f_c) {
        ctx->pc = 0x5e1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e16;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5e16:
    /* INC E */
    /* 2c:5e16 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC BC */
    /* 2c:5e17 */     ctx->bc--;
    /* RRCA */
    /* 2c:5e18 */     gb_rrca(ctx);
    /* INC B */
    /* 2c:5e19 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 2c:5e1a */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:5e1b */     ctx->bc++;
    /* RLCA */
    /* 2c:5e1c */     gb_rlca(ctx);
    ctx->pc = 0x5e1d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5e1d:
    /* NOP */
    /* 2c:5e1d */     /* NOP */
    /* INC BC */
    /* 2c:5e1e */     ctx->bc++;
    /* NOP */
    /* 2c:5e1f */     /* NOP */
    /* LD B,$00 */
    /* 2c:5e20 */     ctx->b = 0x00;
    /* RRCA */
    /* 2c:5e22 */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 2c:5e23 */     ctx->b = 0x1f;
    /* LD B,$2f */
    /* 2c:5e25 */     ctx->b = 0x2f;
    /* LD D,$2f */
    /* 2c:5e27 */     ctx->d = 0x2f;
    /* STOP */
    /* 2c:5e29 */     gb_stop(ctx);
    /* LD D,$27 */
    /* 2c:5e2b */     ctx->d = 0x27;
    /* JR 24 */
    /* 2c:5e2d */     gb_tick(ctx, 12);
    ctx->pc = 0x5e47; return;
loc_5e47:
    /* INC B */
    /* 2c:5e47 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$11 */
    /* 2c:5e48 */     ctx->a = 0x11;
    /* CCF */
    /* 2c:5e4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC D */
    /* 2c:5e4b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CCF */
    /* 2c:5e4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 2c:5e4d */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e4e */     gb_daa(ctx);
    /* LD E,$17 */
    /* 2c:5e4f */     ctx->e = 0x17;
    /* RRCA */
    /* 2c:5e51 */     gb_rrca(ctx);
    /* DEC HL */
    /* 2c:5e52 */     ctx->hl--;
    /* RLA */
    /* 2c:5e53 */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e54 */     gb_daa(ctx);
    /* JR 47 */
    /* 2c:5e55 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e86; return;
loc_5e86:
    /* INC H */
    /* 2c:5e86 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD HL,SP+52 */
    /* 2c:5e87 */     gb_ld_hl_sp_n(ctx, 52);
    /* RET Z */
    /* 2c:5e89 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e8a:
    /* CALL Z,$c430 */
    /* 2c:5e8a */     if (ctx->f_z) {
        gb_push16(ctx, 0x5e8d);
        ctx->pc = 0xc430;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e8d:
    /* CP B */
    /* 2c:5e8d */     gb_cp8(ctx, ctx->b);
    /* ADD A,$b8 */
    /* 2c:5e8e */     gb_add8(ctx, 0xb8);
    /* OR A */
    /* 2c:5e90 */     gb_or8(ctx, ctx->a);
    /* JP Z,$b2ff */
    /* 2c:5e91 */     if (ctx->f_z) {
        ctx->pc = 0xb2ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e94:
    /* RST $38 */
    /* 2c:5e94 */     gb_push16(ctx, 0x5e95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e95:
    /* OR D */
    /* 2c:5e95 */     gb_or8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:5e96 */     gb_push16(ctx, 0x5e97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e97:
    /* ADD A,(HL) */
    /* 2c:5e97 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 2c:5e98 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 2c:5e99 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:5e9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2c:5e9b */     /* NOP */
    /* NOP */
    /* 2c:5e9c */     /* NOP */
    /* NOP */
    /* 2c:5e9d */     /* NOP */
    /* NOP */
    /* 2c:5e9e */     /* NOP */
    /* NOP */
    /* 2c:5e9f */     /* NOP */
    /* NOP */
    /* 2c:5ea0 */     /* NOP */
    /* NOP */
    /* 2c:5ea1 */     /* NOP */
    /* NOP */
    /* 2c:5ea2 */     /* NOP */
    /* NOP */
    /* 2c:5ea3 */     /* NOP */
    /* RLCA */
    /* 2c:5ea4 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5ea5 */     /* NOP */
    /* ADD HL,DE */
    /* 2c:5ea6 */     gb_add16(ctx, ctx->de);
    /* LD B,$12 */
    /* 2c:5ea7 */     ctx->b = 0x12;
    /* DEC C */
    /* 2c:5ea9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,$0d */
    /* 2c:5eaa */     ctx->e = 0x0d;
    /* LD DE,$090e */
    /* 2c:5eac */     ctx->de = 0x090e;
    /* LD B,$07 */
    /* 2c:5eaf */     ctx->b = 0x07;
    /* LD BC,$050b */
    /* 2c:5eb1 */     ctx->bc = 0x050b;
    /* DEC SP */
    /* 2c:5eb4 */     ctx->sp--;
    /* DEC B */
    /* 2c:5eb5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 2c:5eb6 */     ctx->hl++;
    /* DEC E */
    /* 2c:5eb7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD DE,$110e */
    /* 2c:5eb8 */     ctx->de = 0x110e;
    /* RRCA */
    /* 2c:5ebb */     gb_rrca(ctx);
    /* INC C */
    /* 2c:5ebc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2c:5ebd */     ctx->bc++;
    /* INC BC */
    /* 2c:5ebe */     ctx->bc++;
    /* NOP */
    /* 2c:5ebf */     /* NOP */
    /* LD A,$00 */
    /* 2c:5ec0 */     ctx->a = 0x00;
    /* LD A,A */
    /* 2c:5ec2 */     ctx->a = ctx->a;
    /* LD A,$fe */
    /* 2c:5ec3 */     ctx->a = 0xfe;
    /* INC B */
    /* 2c:5ec5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 2c:5ec6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH ($FF00+$3c),A */
    /* 2c:5ec7 */     gb_write8(ctx, 0xff3c, ctx->a);
    /* RET C */
    /* 2c:5ec9 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5eca;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_5eca:
    /* INC A */
    /* 2c:5eca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 2c:5ecb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5ecc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecc:
    /* CALL C,$fe20 */
    /* 2c:5ecc */     if (ctx->f_c) {
        gb_push16(ctx, 0x5ecf);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ecf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecf:
    goto loc_5ecf; /* fallthrough */
}

/* Function at 2c:5e42 */
void func_2c_5e42(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e42: goto loc_5e42;
        case 0x5e47: goto loc_5e47;
        case 0x5e86: goto loc_5e86;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e8d: goto loc_5e8d;
        case 0x5e94: goto loc_5e94;
        case 0x5e95: goto loc_5e95;
        case 0x5e97: goto loc_5e97;
        case 0x5eca: goto loc_5eca;
        case 0x5ecc: goto loc_5ecc;
        case 0x5ecf: goto loc_5ecf;
        default: break;
    }

loc_5e42:
    /* RLCA */
    /* 2c:5e42 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5e43 */     /* NOP */
    /* DEC BC */
    /* 2c:5e44 */     ctx->bc--;
    /* LD B,$1f */
    /* 2c:5e45 */     ctx->b = 0x1f;
    ctx->pc = 0x5e47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e47:
    /* INC B */
    /* 2c:5e47 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$11 */
    /* 2c:5e48 */     ctx->a = 0x11;
    /* CCF */
    /* 2c:5e4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC D */
    /* 2c:5e4b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* CCF */
    /* 2c:5e4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 2c:5e4d */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e4e */     gb_daa(ctx);
    /* LD E,$17 */
    /* 2c:5e4f */     ctx->e = 0x17;
    /* RRCA */
    /* 2c:5e51 */     gb_rrca(ctx);
    /* DEC HL */
    /* 2c:5e52 */     ctx->hl--;
    /* RLA */
    /* 2c:5e53 */     gb_rla(ctx);
    /* DAA */
    /* 2c:5e54 */     gb_daa(ctx);
    /* JR 47 */
    /* 2c:5e55 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e86; return;
loc_5e86:
    /* INC H */
    /* 2c:5e86 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD HL,SP+52 */
    /* 2c:5e87 */     gb_ld_hl_sp_n(ctx, 52);
    /* RET Z */
    /* 2c:5e89 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e8a:
    /* CALL Z,$c430 */
    /* 2c:5e8a */     if (ctx->f_z) {
        gb_push16(ctx, 0x5e8d);
        ctx->pc = 0xc430;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e8d:
    /* CP B */
    /* 2c:5e8d */     gb_cp8(ctx, ctx->b);
    /* ADD A,$b8 */
    /* 2c:5e8e */     gb_add8(ctx, 0xb8);
    /* OR A */
    /* 2c:5e90 */     gb_or8(ctx, ctx->a);
    /* JP Z,$b2ff */
    /* 2c:5e91 */     if (ctx->f_z) {
        ctx->pc = 0xb2ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e94:
    /* RST $38 */
    /* 2c:5e94 */     gb_push16(ctx, 0x5e95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e95:
    /* OR D */
    /* 2c:5e95 */     gb_or8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:5e96 */     gb_push16(ctx, 0x5e97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e97:
    /* ADD A,(HL) */
    /* 2c:5e97 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 2c:5e98 */     gb_add8(ctx, ctx->a);
    /* LD (BC),A */
    /* 2c:5e99 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2c:5e9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2c:5e9b */     /* NOP */
    /* NOP */
    /* 2c:5e9c */     /* NOP */
    /* NOP */
    /* 2c:5e9d */     /* NOP */
    /* NOP */
    /* 2c:5e9e */     /* NOP */
    /* NOP */
    /* 2c:5e9f */     /* NOP */
    /* NOP */
    /* 2c:5ea0 */     /* NOP */
    /* NOP */
    /* 2c:5ea1 */     /* NOP */
    /* NOP */
    /* 2c:5ea2 */     /* NOP */
    /* NOP */
    /* 2c:5ea3 */     /* NOP */
    /* RLCA */
    /* 2c:5ea4 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:5ea5 */     /* NOP */
    /* ADD HL,DE */
    /* 2c:5ea6 */     gb_add16(ctx, ctx->de);
    /* LD B,$12 */
    /* 2c:5ea7 */     ctx->b = 0x12;
    /* DEC C */
    /* 2c:5ea9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,$0d */
    /* 2c:5eaa */     ctx->e = 0x0d;
    /* LD DE,$090e */
    /* 2c:5eac */     ctx->de = 0x090e;
    /* LD B,$07 */
    /* 2c:5eaf */     ctx->b = 0x07;
    /* LD BC,$050b */
    /* 2c:5eb1 */     ctx->bc = 0x050b;
    /* DEC SP */
    /* 2c:5eb4 */     ctx->sp--;
    /* DEC B */
    /* 2c:5eb5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 2c:5eb6 */     ctx->hl++;
    /* DEC E */
    /* 2c:5eb7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD DE,$110e */
    /* 2c:5eb8 */     ctx->de = 0x110e;
    /* RRCA */
    /* 2c:5ebb */     gb_rrca(ctx);
    /* INC C */
    /* 2c:5ebc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2c:5ebd */     ctx->bc++;
    /* INC BC */
    /* 2c:5ebe */     ctx->bc++;
    /* NOP */
    /* 2c:5ebf */     /* NOP */
    /* LD A,$00 */
    /* 2c:5ec0 */     ctx->a = 0x00;
    /* LD A,A */
    /* 2c:5ec2 */     ctx->a = ctx->a;
    /* LD A,$fe */
    /* 2c:5ec3 */     ctx->a = 0xfe;
    /* INC B */
    /* 2c:5ec5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 2c:5ec6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH ($FF00+$3c),A */
    /* 2c:5ec7 */     gb_write8(ctx, 0xff3c, ctx->a);
    /* RET C */
    /* 2c:5ec9 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5eca;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_5eca:
    /* INC A */
    /* 2c:5eca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 2c:5ecb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5ecc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecc:
    /* CALL C,$fe20 */
    /* 2c:5ecc */     if (ctx->f_c) {
        gb_push16(ctx, 0x5ecf);
        ctx->pc = 0xfe20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ecf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ecf:
    goto loc_5ecf; /* fallthrough */
}

/* Function at 2c:5edc */
void func_2c_5edc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5edc: goto loc_5edc;
        case 0x5ee2: goto loc_5ee2;
        case 0x5ee4: goto loc_5ee4;
        case 0x5f21: goto loc_5f21;
        case 0x5f23: goto loc_5f23;
        case 0x5f24: goto loc_5f24;
        default: break;
    }

loc_5edc:
    /* LD L,L */
    /* 2c:5edc */     ctx->l = ctx->l;
    /* LDH A,($FF00+$f0) */
    /* 2c:5edd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 2c:5edf */     /* NOP */
    /* JR 0 */
    /* 2c:5ee0 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ee2; return;
loc_5ee2:
    /* INC A */
    /* 2c:5ee2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 2c:5ee3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f21; return;
loc_5ee4:
    /* INC A */
    /* 2c:5ee4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 2c:5ee5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f23; return;
loc_5f21:
    /* NOP */
    /* 2c:5f21 */     /* NOP */
    /* JR C,-64 */
    /* 2c:5f22 */     if (ctx->f_c) {
        ctx->pc = 0x5ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f24;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5f24; /* fallthrough */
loc_5f23:
    /* RET NZ */
    /* 2c:5f23 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f24;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f24:
    /* LD A,H */
    /* 2c:5f24 */     ctx->a = ctx->h;
    /* SBC A,B */
    /* 2c:5f25 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x5f26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f26 in bank 44 */
    return;
}

/* Function at 2c:5f3d */
void func_2c_5f3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f3d: goto loc_5f3d;
        case 0x5f86: goto loc_5f86;
        case 0x5f8d: goto loc_5f8d;
        case 0x5fa3: goto loc_5fa3;
        case 0x5fa5: goto loc_5fa5;
        case 0x5fa6: goto loc_5fa6;
        default: break;
    }

loc_5f3d:
    /* LD (HL),B */
    /* 2c:5f3d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 2c:5f3e */     gb_ld_hl_sp_n(ctx, 0);
    /* INC BC */
    /* 2c:5f40 */     ctx->bc++;
    /* NOP */
    /* 2c:5f41 */     /* NOP */
    /* RRA */
    /* 2c:5f42 */     gb_rra(ctx);
    /* NOP */
    /* 2c:5f43 */     /* NOP */
    /* CCF */
    /* 2c:5f44 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 2c:5f45 */     ctx->de--;
    /* CCF */
    /* 2c:5f46 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 61 */
    /* 2c:5f47 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f86; return;
loc_5f86:
    /* LD (HL),A */
    /* 2c:5f86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 2c:5f87 */     ctx->c = 0x3b;
    /* LD B,$0f */
    /* 2c:5f89 */     ctx->b = 0x0f;
    /* NOP */
    /* 2c:5f8b */     /* NOP */
    /* CCF */
    /* 2c:5f8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x5f8d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f8d:
    /* LD A,(BC) */
    /* 2c:5f8d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2c:5f8e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(DE) */
    /* 2c:5f8f */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLA */
    /* 2c:5f90 */     gb_rla(ctx);
    /* LD C,$0b */
    /* 2c:5f91 */     ctx->c = 0x0b;
    /* INC B */
    /* 2c:5f93 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 2c:5f94 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2c:5f95 */     ctx->bc++;
    /* LD ($0f07),SP */
    /* 2c:5f96 */     gb_write16(ctx, 0x0f07, ctx->sp);
    /* RLCA */
    /* 2c:5f99 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 2c:5f9a */     gb_add16(ctx, ctx->bc);
    /* LD B,$0f */
    /* 2c:5f9b */     ctx->b = 0x0f;
    /* LD BC,$001f */
    /* 2c:5f9d */     ctx->bc = 0x001f;
    /* LDH ($FF00+$00),A */
    /* 2c:5fa0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NC */
    /* 2c:5fa2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5fa3;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5fa3:
    /* JR NZ,-24 */
    /* 2c:5fa3 */     if (!ctx->f_z) {
        ctx->pc = 0x5f8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fa5:
    /* RET NC */
    /* 2c:5fa5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5fa6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fa6:
    goto loc_5fa6; /* fallthrough */
}

/* Function at 2c:5f49 */
void func_2c_5f49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f49: goto loc_5f49;
        case 0x5f63: goto loc_5f63;
        default: break;
    }

loc_5f49:
    /* INC BC */
    /* 2c:5f49 */     ctx->bc++;
    /* ADD HL,HL */
    /* 2c:5f4a */     gb_add16(ctx, ctx->hl);
    /* RLA */
    /* 2c:5f4b */     gb_rla(ctx);
    /* LD A,(HL+) */
    /* 2c:5f4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:5f4c */     ctx->hl++;
    /* DEC D */
    /* 2c:5f4d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:5f4e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:5f4f */     ctx->de++;
    /* INC L */
    /* 2c:5f50 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:5f51 */     ctx->de++;
    /* INC L */
    /* 2c:5f52 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:5f53 */     ctx->de++;
    /* INC D */
    /* 2c:5f54 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 2c:5f55 */     ctx->bc--;
    /* INC DE */
    /* 2c:5f56 */     ctx->de++;
    /* INC C */
    /* 2c:5f57 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLA */
    /* 2c:5f58 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:5f59 */     gb_rrca(ctx);
    /* JR 7 */
    /* 2c:5f5a */     gb_tick(ctx, 12);
    ctx->pc = 0x5f63; return;
loc_5f63:
    /* NOP */
    /* 2c:5f63 */     /* NOP */
    ctx->pc = 0x5f64;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f64 in bank 44 */
    return;
}

/* Function at 2c:5ffe */
void func_2c_5ffe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ffe: goto loc_5ffe;
        case 0x600e: goto loc_600e;
        case 0x600f: goto loc_600f;
        case 0x6011: goto loc_6011;
        default: break;
    }

loc_5ffe:
    /* CP $00 */
    /* 2c:5ffe */     gb_cp8(ctx, 0x00);
    /* RLCA */
    /* 2c:6000 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6001 */     /* NOP */
    /* DEC BC */
    /* 2c:6002 */     ctx->bc--;
    /* RLCA */
    /* 2c:6003 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:6004 */     ctx->de--;
    /* INC B */
    /* 2c:6005 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2c:6006 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:6007 */     ctx->de++;
    /* CCF */
    /* 2c:6008 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:6009 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:600a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:600b */     gb_stop(ctx);
    /* JR -1 */
    /* 2c:600d */     gb_tick(ctx, 12);
    ctx->pc = 0x600e; return;
loc_600e:
    /* RST $38 */
    /* 2c:600e */     gb_push16(ctx, 0x600f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600f:
    /* LD C,L */
    /* 2c:600f */     ctx->c = ctx->l;
    /* RST $30 */
    /* 2c:6010 */     gb_push16(ctx, 0x6011);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6011:
    /* LD C,L */
    /* 2c:6011 */     ctx->c = ctx->l;
    ctx->pc = 0x6012;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6012 in bank 44 */
    return;
}

/* Function at 2c:6015 */
void func_2c_6015(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6015: goto loc_6015;
        case 0x6019: goto loc_6019;
        case 0x602d: goto loc_602d;
        case 0x602e: goto loc_602e;
        case 0x602f: goto loc_602f;
        case 0x6031: goto loc_6031;
        case 0x603c: goto loc_603c;
        case 0x603e: goto loc_603e;
        case 0x6048: goto loc_6048;
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60a7: goto loc_60a7;
        case 0x60a9: goto loc_60a9;
        case 0x60aa: goto loc_60aa;
        case 0x60c8: goto loc_60c8;
        case 0x60cd: goto loc_60cd;
        case 0x60d0: goto loc_60d0;
        case 0x60d1: goto loc_60d1;
        case 0x60e3: goto loc_60e3;
        case 0x60e6: goto loc_60e6;
        default: break;
    }

loc_6015:
    /* LD D,B */
    /* 2c:6015 */     ctx->d = ctx->b;
    /* LD HL,SP+87 */
    /* 2c:6016 */     gb_ld_hl_sp_n(ctx, 87);
    /* RST $30 */
    /* 2c:6018 */     gb_push16(ctx, 0x6019);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6019:
    /* LD C,A */
    /* 2c:6019 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 2c:601a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$0e37 */
    /* 2c:601b */     ctx->bc = 0x0e37;
    /* RRA */
    /* 2c:601e */     gb_rra(ctx);
    /* NOP */
    /* 2c:601f */     /* NOP */
    /* INC BC */
    /* 2c:6020 */     ctx->bc++;
    /* NOP */
    /* 2c:6021 */     /* NOP */
    /* INC B */
    /* 2c:6022 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:6023 */     ctx->bc++;
    /* JR 7 */
    /* 2c:6024 */     gb_tick(ctx, 12);
    ctx->pc = 0x602d; return;
loc_602d:
    /* JR -1 */
    /* 2c:602d */     gb_tick(ctx, 12);
    ctx->pc = 0x602e; return;
loc_602e:
    /* RST $38 */
    /* 2c:602e */     gb_push16(ctx, 0x602f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_602f:
    /* DEC C */
    /* 2c:602f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $30 */
    /* 2c:6030 */     gb_push16(ctx, 0x6031);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6031:
    /* LD L,L */
    /* 2c:6031 */     ctx->l = ctx->l;
    /* CP E */
    /* 2c:6032 */     gb_cp8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2c:6033 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,A */
    /* 2c:6034 */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2c:6035 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,(HL) */
    /* 2c:6036 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),L */
    /* 2c:6037 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* SBC A,A */
    /* 2c:6038 */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),L */
    /* 2c:6039 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,H */
    /* 2c:603a */     ctx->e = ctx->h;
    /* INC SP */
    /* 2c:603b */     ctx->sp++;
    ctx->pc = 0x603c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_603c:
    /* CCF */
    /* 2c:603c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:603d */     /* NOP */
    ctx->pc = 0x603e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_603e:
    /* RRCA */
    /* 2c:603e */     gb_rrca(ctx);
    /* NOP */
    /* 2c:603f */     /* NOP */
    /* NOP */
    /* 2c:6040 */     /* NOP */
    /* NOP */
    /* 2c:6041 */     /* NOP */
    /* RLCA */
    /* 2c:6042 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6043 */     /* NOP */
    /* DEC BC */
    /* 2c:6044 */     ctx->bc--;
    /* RLCA */
    /* 2c:6045 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:6046 */     ctx->de--;
    /* INC B */
    /* 2c:6047 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6048;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6048:
    /* CCF */
    /* 2c:6048 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:6049 */     ctx->de++;
    /* CCF */
    /* 2c:604a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:604b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:604c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:604d */     gb_stop(ctx);
    /* JR 127 */
    /* 2c:604f */     gb_tick(ctx, 12);
    ctx->pc = 0x60d0; return;
loc_60a5:
    /* LDH ($FF00+$d8),A */
    /* 2c:60a5 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x60a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60a7; /* fallthrough */
loc_60a6:
    /* RET C */
    /* 2c:60a6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x60a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a7:
    /* JR NZ,-4 */
    /* 2c:60a7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a9:
    /* RET Z */
    /* 2c:60a9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60aa:
    goto loc_60aa; /* fallthrough */
loc_60c8:
    /* CCF */
    /* 2c:60c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:60c9 */     ctx->de++;
    /* CCF */
    /* 2c:60ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:60cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:60cc */     gb_push16(ctx, 0x60cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cd:
    /* STOP */
    /* 2c:60cd */     gb_stop(ctx);
    /* LD B,B */
    /* 2c:60cf */     ctx->b = ctx->b;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60d0:
    /* RST $38 */
    /* 2c:60d0 */     gb_push16(ctx, 0x60d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d1:
    /* LD A,A */
    /* 2c:60d1 */     ctx->a = ctx->a;
    /* SBC A,$73 */
    /* 2c:60d2 */     gb_sbc8(ctx, 0x73);
    /* SBC A,$7f */
    /* 2c:60d4 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d6 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d8 */     gb_sbc8(ctx, 0x7f);
    /* POP HL */
    /* 2c:60da */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 2c:60db */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:60dc */     ctx->a = ctx->a;
    /* CCF */
    /* 2c:60dd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:60de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:60df */     /* NOP */
    /* NOP */
    /* 2c:60e0 */     /* NOP */
    /* NOP */
    /* 2c:60e1 */     /* NOP */
    /* RET NZ */
    /* 2c:60e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60e3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60e3:
    /* NOP */
    /* 2c:60e3 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:60e4 */     if (!ctx->f_z) {
        ctx->pc = 0x60a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60e6:
    /* JR -32 */
    /* 2c:60e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x60c8; return;
}

/* Function at 2c:6052 */
void func_2c_6052(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6026: goto loc_6026;
        case 0x602d: goto loc_602d;
        case 0x602e: goto loc_602e;
        case 0x602f: goto loc_602f;
        case 0x6031: goto loc_6031;
        case 0x603c: goto loc_603c;
        case 0x603e: goto loc_603e;
        case 0x6048: goto loc_6048;
        case 0x6052: goto loc_6052;
        case 0x6063: goto loc_6063;
        case 0x6066: goto loc_6066;
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60a7: goto loc_60a7;
        case 0x60a9: goto loc_60a9;
        case 0x60aa: goto loc_60aa;
        case 0x60c8: goto loc_60c8;
        case 0x60cd: goto loc_60cd;
        case 0x60d0: goto loc_60d0;
        case 0x60d1: goto loc_60d1;
        case 0x60e3: goto loc_60e3;
        case 0x60e6: goto loc_60e6;
        default: break;
    }

loc_6026:
    /* DEC SP */
    /* 2c:6026 */     ctx->sp--;
    /* RLA */
    /* 2c:6027 */     gb_rla(ctx);
    /* CCF */
    /* 2c:6028 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:6029 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:602a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:602b */     gb_stop(ctx);
loc_602d:
    /* JR -1 */
    /* 2c:602d */     gb_tick(ctx, 12);
    ctx->pc = 0x602e; return;
loc_602e:
    /* RST $38 */
    /* 2c:602e */     gb_push16(ctx, 0x602f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_602f:
    /* DEC C */
    /* 2c:602f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $30 */
    /* 2c:6030 */     gb_push16(ctx, 0x6031);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6031:
    /* LD L,L */
    /* 2c:6031 */     ctx->l = ctx->l;
    /* CP E */
    /* 2c:6032 */     gb_cp8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2c:6033 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,A */
    /* 2c:6034 */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2c:6035 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,(HL) */
    /* 2c:6036 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),L */
    /* 2c:6037 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* SBC A,A */
    /* 2c:6038 */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),L */
    /* 2c:6039 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,H */
    /* 2c:603a */     ctx->e = ctx->h;
    /* INC SP */
    /* 2c:603b */     ctx->sp++;
    ctx->pc = 0x603c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_603c:
    /* CCF */
    /* 2c:603c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:603d */     /* NOP */
    ctx->pc = 0x603e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_603e:
    /* RRCA */
    /* 2c:603e */     gb_rrca(ctx);
    /* NOP */
    /* 2c:603f */     /* NOP */
    /* NOP */
    /* 2c:6040 */     /* NOP */
    /* NOP */
    /* 2c:6041 */     /* NOP */
    /* RLCA */
    /* 2c:6042 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6043 */     /* NOP */
    /* DEC BC */
    /* 2c:6044 */     ctx->bc--;
    /* RLCA */
    /* 2c:6045 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:6046 */     ctx->de--;
    /* INC B */
    /* 2c:6047 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6048;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6048:
    /* CCF */
    /* 2c:6048 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:6049 */     ctx->de++;
    /* CCF */
    /* 2c:604a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:604b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:604c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:604d */     gb_stop(ctx);
    /* JR 127 */
    /* 2c:604f */     gb_tick(ctx, 12);
    ctx->pc = 0x60d0; return;
loc_6052:
    /* LD A,A */
    /* 2c:6052 */     ctx->a = ctx->a;
    /* LD (HL),$6b */
    /* 2c:6053 */     gb_write8(ctx, ctx->hl, 0x6b);
    /* LD A,$7f */
    /* 2c:6055 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 2c:6057 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:6057 */     ctx->hl++;
    /* LD H,E */
    /* 2c:6058 */     ctx->h = ctx->e;
    /* LD A,$63 */
    /* 2c:6059 */     ctx->a = 0x63;
    /* LD A,$3f */
    /* 2c:605b */     ctx->a = 0x3f;
    /* INC E */
    /* 2c:605d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 2c:605e */     gb_rra(ctx);
    /* NOP */
    /* 2c:605f */     /* NOP */
    /* NOP */
    /* 2c:6060 */     /* NOP */
    /* NOP */
    /* 2c:6061 */     /* NOP */
    /* RET NZ */
    /* 2c:6062 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6063;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6063:
    /* NOP */
    /* 2c:6063 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:6064 */     if (!ctx->f_z) {
        ctx->pc = 0x6026;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6066;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6066:
    /* JR -32 */
    /* 2c:6066 */     gb_tick(ctx, 12);
    ctx->pc = 0x6048; return;
loc_60a5:
    /* LDH ($FF00+$d8),A */
    /* 2c:60a5 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x60a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60a7; /* fallthrough */
loc_60a6:
    /* RET C */
    /* 2c:60a6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x60a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a7:
    /* JR NZ,-4 */
    /* 2c:60a7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a9:
    /* RET Z */
    /* 2c:60a9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60aa:
    goto loc_60aa; /* fallthrough */
loc_60c8:
    /* CCF */
    /* 2c:60c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:60c9 */     ctx->de++;
    /* CCF */
    /* 2c:60ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:60cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:60cc */     gb_push16(ctx, 0x60cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cd:
    /* STOP */
    /* 2c:60cd */     gb_stop(ctx);
    /* LD B,B */
    /* 2c:60cf */     ctx->b = ctx->b;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60d0:
    /* RST $38 */
    /* 2c:60d0 */     gb_push16(ctx, 0x60d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d1:
    /* LD A,A */
    /* 2c:60d1 */     ctx->a = ctx->a;
    /* SBC A,$73 */
    /* 2c:60d2 */     gb_sbc8(ctx, 0x73);
    /* SBC A,$7f */
    /* 2c:60d4 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d6 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d8 */     gb_sbc8(ctx, 0x7f);
    /* POP HL */
    /* 2c:60da */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 2c:60db */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:60dc */     ctx->a = ctx->a;
    /* CCF */
    /* 2c:60dd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:60de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:60df */     /* NOP */
    /* NOP */
    /* 2c:60e0 */     /* NOP */
    /* NOP */
    /* 2c:60e1 */     /* NOP */
    /* RET NZ */
    /* 2c:60e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60e3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60e3:
    /* NOP */
    /* 2c:60e3 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:60e4 */     if (!ctx->f_z) {
        ctx->pc = 0x60a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60e6:
    /* JR -32 */
    /* 2c:60e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x60c8; return;
}

/* Function at 2c:6077 */
void func_2c_6077(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x603c: goto loc_603c;
        case 0x603e: goto loc_603e;
        case 0x6048: goto loc_6048;
        case 0x6071: goto loc_6071;
        case 0x6077: goto loc_6077;
        case 0x6079: goto loc_6079;
        case 0x607c: goto loc_607c;
        case 0x608f: goto loc_608f;
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60a7: goto loc_60a7;
        case 0x60a9: goto loc_60a9;
        case 0x60aa: goto loc_60aa;
        case 0x60c8: goto loc_60c8;
        case 0x60cd: goto loc_60cd;
        case 0x60d0: goto loc_60d0;
        case 0x60d1: goto loc_60d1;
        case 0x60e3: goto loc_60e3;
        case 0x60e6: goto loc_60e6;
        default: break;
    }

loc_603c:
    /* CCF */
    /* 2c:603c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:603d */     /* NOP */
    ctx->pc = 0x603e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_603e:
    /* RRCA */
    /* 2c:603e */     gb_rrca(ctx);
    /* NOP */
    /* 2c:603f */     /* NOP */
    /* NOP */
    /* 2c:6040 */     /* NOP */
    /* NOP */
    /* 2c:6041 */     /* NOP */
    /* RLCA */
    /* 2c:6042 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6043 */     /* NOP */
    /* DEC BC */
    /* 2c:6044 */     ctx->bc--;
    /* RLCA */
    /* 2c:6045 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:6046 */     ctx->de--;
    /* INC B */
    /* 2c:6047 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6048;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6048:
    /* CCF */
    /* 2c:6048 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:6049 */     ctx->de++;
    /* CCF */
    /* 2c:604a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:604b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:604c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:604d */     gb_stop(ctx);
    /* JR 127 */
    /* 2c:604f */     gb_tick(ctx, 12);
    ctx->pc = 0x60d0; return;
loc_6071:
    /* OR B */
    /* 2c:6071 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x6072;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6072 in bank 44 */
    return;
loc_6077:
    /* JR C,-8 */
    /* 2c:6077 */     if (ctx->f_c) {
        ctx->pc = 0x6071;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6079;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6079:
    /* OR B */
    /* 2c:6079 */     gb_or8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 2c:607a */     if (!ctx->f_c) {
        ctx->pc = 0x603c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x607c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_607c:
    /* LD HL,SP+0 */
    /* 2c:607c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:607e */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2c:6080 */     /* NOP */
    /* NOP */
    /* 2c:6081 */     /* NOP */
    /* INC BC */
    /* 2c:6082 */     ctx->bc++;
    /* NOP */
    /* 2c:6083 */     /* NOP */
    /* INC B */
    /* 2c:6084 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:6085 */     ctx->bc++;
    /* JR 7 */
    /* 2c:6086 */     gb_tick(ctx, 12);
    ctx->pc = 0x608f; return;
loc_608f:
    /* NOP */
    /* 2c:608f */     /* NOP */
    /* LD A,A */
    /* 2c:6090 */     ctx->a = ctx->a;
    /* LD (HL),$6b */
    /* 2c:6091 */     gb_write8(ctx, ctx->hl, 0x6b);
    /* LD A,$7f */
    /* 2c:6093 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 2c:6095 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:6095 */     ctx->hl++;
    /* LD H,E */
    /* 2c:6096 */     ctx->h = ctx->e;
    /* LD A,$63 */
    /* 2c:6097 */     ctx->a = 0x63;
    /* LD A,$7f */
    /* 2c:6099 */     ctx->a = 0x7f;
    /* INC E */
    /* 2c:609b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2c:609c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:609d */     /* NOP */
    /* RRA */
    /* 2c:609e */     gb_rra(ctx);
    /* NOP */
    /* 2c:609f */     /* NOP */
    /* NOP */
    /* 2c:60a0 */     /* NOP */
    /* NOP */
    /* 2c:60a1 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:60a2 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NC */
    /* 2c:60a4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x60a5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_60a5:
    /* LDH ($FF00+$d8),A */
    /* 2c:60a5 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x60a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60a7; /* fallthrough */
loc_60a6:
    /* RET C */
    /* 2c:60a6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x60a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a7:
    /* JR NZ,-4 */
    /* 2c:60a7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a9:
    /* RET Z */
    /* 2c:60a9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60aa:
    goto loc_60aa; /* fallthrough */
loc_60c8:
    /* CCF */
    /* 2c:60c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:60c9 */     ctx->de++;
    /* CCF */
    /* 2c:60ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:60cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:60cc */     gb_push16(ctx, 0x60cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cd:
    /* STOP */
    /* 2c:60cd */     gb_stop(ctx);
    /* LD B,B */
    /* 2c:60cf */     ctx->b = ctx->b;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60d0:
    /* RST $38 */
    /* 2c:60d0 */     gb_push16(ctx, 0x60d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d1:
    /* LD A,A */
    /* 2c:60d1 */     ctx->a = ctx->a;
    /* SBC A,$73 */
    /* 2c:60d2 */     gb_sbc8(ctx, 0x73);
    /* SBC A,$7f */
    /* 2c:60d4 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d6 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d8 */     gb_sbc8(ctx, 0x7f);
    /* POP HL */
    /* 2c:60da */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 2c:60db */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:60dc */     ctx->a = ctx->a;
    /* CCF */
    /* 2c:60dd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:60de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:60df */     /* NOP */
    /* NOP */
    /* 2c:60e0 */     /* NOP */
    /* NOP */
    /* 2c:60e1 */     /* NOP */
    /* RET NZ */
    /* 2c:60e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60e3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60e3:
    /* NOP */
    /* 2c:60e3 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:60e4 */     if (!ctx->f_z) {
        ctx->pc = 0x60a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60e6:
    /* JR -32 */
    /* 2c:60e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x60c8; return;
}

/* Function at 2c:60c4 */
void func_2c_60c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60a7: goto loc_60a7;
        case 0x60a9: goto loc_60a9;
        case 0x60aa: goto loc_60aa;
        case 0x60c4: goto loc_60c4;
        case 0x60c8: goto loc_60c8;
        case 0x60cd: goto loc_60cd;
        case 0x60d0: goto loc_60d0;
        case 0x60d1: goto loc_60d1;
        case 0x60e3: goto loc_60e3;
        case 0x60e6: goto loc_60e6;
        default: break;
    }

loc_60a5:
    /* LDH ($FF00+$d8),A */
    /* 2c:60a5 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x60a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_60a7; /* fallthrough */
loc_60a6:
    /* RET C */
    /* 2c:60a6 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x60a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a7:
    /* JR NZ,-4 */
    /* 2c:60a7 */     if (!ctx->f_z) {
        ctx->pc = 0x60a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60a9:
    /* RET Z */
    /* 2c:60a9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60aa:
    goto loc_60aa; /* fallthrough */
loc_60c4:
    /* DEC BC */
    /* 2c:60c4 */     ctx->bc--;
    /* RLCA */
    /* 2c:60c5 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:60c6 */     ctx->de--;
    /* INC B */
    /* 2c:60c7 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x60c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60c8:
    /* CCF */
    /* 2c:60c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:60c9 */     ctx->de++;
    /* CCF */
    /* 2c:60ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:60cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:60cc */     gb_push16(ctx, 0x60cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cd:
    /* STOP */
    /* 2c:60cd */     gb_stop(ctx);
    /* LD B,B */
    /* 2c:60cf */     ctx->b = ctx->b;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60d0:
    /* RST $38 */
    /* 2c:60d0 */     gb_push16(ctx, 0x60d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d1:
    /* LD A,A */
    /* 2c:60d1 */     ctx->a = ctx->a;
    /* SBC A,$73 */
    /* 2c:60d2 */     gb_sbc8(ctx, 0x73);
    /* SBC A,$7f */
    /* 2c:60d4 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d6 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:60d8 */     gb_sbc8(ctx, 0x7f);
    /* POP HL */
    /* 2c:60da */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 2c:60db */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:60dc */     ctx->a = ctx->a;
    /* CCF */
    /* 2c:60dd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:60de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:60df */     /* NOP */
    /* NOP */
    /* 2c:60e0 */     /* NOP */
    /* NOP */
    /* 2c:60e1 */     /* NOP */
    /* RET NZ */
    /* 2c:60e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60e3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60e3:
    /* NOP */
    /* 2c:60e3 */     /* NOP */
    /* JR NZ,-64 */
    /* 2c:60e4 */     if (!ctx->f_z) {
        ctx->pc = 0x60a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60e6:
    /* JR -32 */
    /* 2c:60e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x60c8; return;
}

/* Function at 2c:60f7 */
void func_2c_60f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60f7: goto loc_60f7;
        case 0x610f: goto loc_610f;
        case 0x6125: goto loc_6125;
        case 0x6129: goto loc_6129;
        case 0x612a: goto loc_612a;
        default: break;
    }

loc_60f7:
    /* OR B */
    /* 2c:60f7 */     gb_or8(ctx, ctx->b);
    /* LD HL,SP+-80 */
    /* 2c:60f8 */     gb_ld_hl_sp_n(ctx, -80);
    /* LDH A,($FF00+$80) */
    /* 2c:60fa */     ctx->a = gb_read8(ctx, 0xff80);
    /* LD HL,SP+0 */
    /* 2c:60fc */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:60fe */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2c:6100 */     /* NOP */
    /* NOP */
    /* 2c:6101 */     /* NOP */
    /* INC BC */
    /* 2c:6102 */     ctx->bc++;
    /* NOP */
    /* 2c:6103 */     /* NOP */
    /* INC B */
    /* 2c:6104 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:6105 */     ctx->bc++;
    /* JR 7 */
    /* 2c:6106 */     gb_tick(ctx, 12);
    ctx->pc = 0x610f; return;
loc_610f:
    /* LD A,A */
    /* 2c:610f */     ctx->a = ctx->a;
    /* SBC A,$73 */
    /* 2c:6110 */     gb_sbc8(ctx, 0x73);
    /* SBC A,$7f */
    /* 2c:6112 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:6114 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 2c:6116 */     gb_sbc8(ctx, 0x7f);
    /* POP HL */
    /* 2c:6118 */     ctx->hl = gb_pop16(ctx);
    /* LD A,A */
    /* 2c:6119 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2c:611a */     ctx->a = ctx->a;
    /* CCF */
    /* 2c:611b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2c:611c */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:611d */     /* NOP */
    /* CCF */
    /* 2c:611e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:611f */     /* NOP */
    /* NOP */
    /* 2c:6120 */     /* NOP */
    /* NOP */
    /* 2c:6121 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:6122 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NC */
    /* 2c:6124 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6125;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6125:
    /* LDH ($FF00+$d8),A */
    /* 2c:6125 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* JR NZ,-4 */
    /* 2c:6127 */     if (!ctx->f_z) {
        ctx->pc = 0x6125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6129;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6129:
    /* RET Z */
    /* 2c:6129 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x612a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_612a:
    goto loc_612a; /* fallthrough */
}

/* Function at 2c:61fd */
void func_2c_61fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61fd: goto loc_61fd;
        case 0x6209: goto loc_6209;
        case 0x6250: goto loc_6250;
        case 0x6251: goto loc_6251;
        case 0x6255: goto loc_6255;
        case 0x6257: goto loc_6257;
        case 0x6259: goto loc_6259;
        case 0x625b: goto loc_625b;
        case 0x629a: goto loc_629a;
        case 0x62a1: goto loc_62a1;
        case 0x62a4: goto loc_62a4;
        case 0x62ab: goto loc_62ab;
        case 0x62b9: goto loc_62b9;
        case 0x62bc: goto loc_62bc;
        case 0x62cf: goto loc_62cf;
        case 0x62e3: goto loc_62e3;
        case 0x62e6: goto loc_62e6;
        case 0x634e: goto loc_634e;
        case 0x6352: goto loc_6352;
        case 0x635c: goto loc_635c;
        case 0x6363: goto loc_6363;
        case 0x6365: goto loc_6365;
        case 0x6367: goto loc_6367;
        case 0x6369: goto loc_6369;
        case 0x636e: goto loc_636e;
        case 0x6371: goto loc_6371;
        case 0x6374: goto loc_6374;
        case 0x6378: goto loc_6378;
        default: break;
    }

loc_61fd:
    /* ADD A,B */
    /* 2c:61fd */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2c:61fe */     gb_ld_hl_sp_n(ctx, 0);
    /* INC BC */
    /* 2c:6200 */     ctx->bc++;
    /* NOP */
    /* 2c:6201 */     /* NOP */
    /* RRCA */
    /* 2c:6202 */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:6203 */     ctx->bc++;
    /* LD DE,$230e */
    /* 2c:6204 */     ctx->de = 0x230e;
    /* DEC E */
    /* 2c:6207 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $30 */
    /* 2c:6208 */     gb_push16(ctx, 0x6209);
    ctx->pc = 0x30;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6209:
    /* LD A,(BC) */
    /* 2c:6209 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP A */
    /* 2c:620a */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 2c:620b */     ctx->d = ctx->b;
    /* CP A */
    /* 2c:620c */     gb_cp8(ctx, ctx->a);
    /* LD E,D */
    /* 2c:620d */     ctx->e = ctx->d;
    /* LD A,A */
    /* 2c:620e */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 2c:620f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 2c:6210 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 61 */
    /* 2c:6211 */     gb_tick(ctx, 12);
    ctx->pc = 0x6250; return;
loc_6250:
    /* RST $38 */
    /* 2c:6250 */     gb_push16(ctx, 0x6251);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6251:
    /* LD BC,$6dfe */
    /* 2c:6251 */     ctx->bc = 0x6dfe;
    /* RST $10 */
    /* 2c:6254 */     gb_push16(ctx, 0x6255);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6255:
    /* LD A,H */
    /* 2c:6255 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:6256 */     gb_push16(ctx, 0x6257);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6257:
    /* LD B,L */
    /* 2c:6257 */     ctx->b = ctx->l;
    /* RST $00 */
    /* 2c:6258 */     gb_push16(ctx, 0x6259);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6259:
    /* LD A,L */
    /* 2c:6259 */     ctx->a = ctx->l;
    /* RST $00 */
    /* 2c:625a */     gb_push16(ctx, 0x625b);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_625b:
    /* LD A,H */
    /* 2c:625b */     ctx->a = ctx->h;
    /* LD A,A */
    /* 2c:625c */     ctx->a = ctx->a;
    /* DEC SP */
    /* 2c:625d */     ctx->sp--;
    /* CCF */
    /* 2c:625e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:625f */     /* NOP */
    /* NOP */
    /* 2c:6260 */     /* NOP */
    /* NOP */
    /* 2c:6261 */     /* NOP */
    /* RRCA */
    /* 2c:6262 */     gb_rrca(ctx);
    /* NOP */
    /* 2c:6263 */     /* NOP */
    /* LD SP,$460f */
    /* 2c:6264 */     ctx->sp = 0x460f;
    /* CCF */
    /* 2c:6267 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,H */
    /* 2c:6268 */     ctx->b = ctx->h;
    /* DEC SP */
    /* 2c:6269 */     ctx->sp--;
    /* LD C,A */
    /* 2c:626a */     ctx->c = ctx->a;
    /* INC (HL) */
    /* 2c:626b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC L */
    /* 2c:626c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$2f */
    /* 2c:626d */     ctx->d = 0x2f;
    /* LD D,$7f */
    /* 2c:626f */     ctx->d = 0x7f;
    /* NOP */
    /* 2c:6271 */     /* NOP */
    /* LD A,A */
    /* 2c:6272 */     ctx->a = ctx->a;
    /* LD (HL),$6b */
    /* 2c:6273 */     gb_write8(ctx, ctx->hl, 0x6b);
    /* LD A,$7f */
    /* 2c:6275 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 2c:6277 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:6277 */     ctx->hl++;
    /* LD H,E */
    /* 2c:6278 */     ctx->h = ctx->e;
    /* LD A,$63 */
    /* 2c:6279 */     ctx->a = 0x63;
    /* LD A,$3f */
    /* 2c:627b */     ctx->a = 0x3f;
    /* INC E */
    /* 2c:627d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2c:627e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:627f */     /* NOP */
    /* RLCA */
    /* 2c:6280 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6281 */     /* NOP */
    /* LD ($1307),SP */
    /* 2c:6282 */     gb_write16(ctx, 0x1307, ctx->sp);
    /* RRCA */
    /* 2c:6285 */     gb_rrca(ctx);
    /* INC H */
    /* 2c:6286 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC DE */
    /* 2c:6287 */     ctx->de--;
    /* LD C,A */
    /* 2c:6288 */     ctx->c = ctx->a;
    /* INC (HL) */
    /* 2c:6289 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,L */
    /* 2c:628a */     ctx->a = ctx->l;
    /* LD B,$3f */
    /* 2c:628b */     ctx->b = 0x3f;
    /* STOP */
    /* 2c:628d */     gb_stop(ctx);
    /* RRA */
    /* 2c:628f */     gb_rra(ctx);
    /* SCF */
    /* 2c:6290 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2c:6291 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SCF */
    /* 2c:6292 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2c:6293 */     gb_rra(ctx);
    /* SCF */
    /* 2c:6294 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2c:6295 */     gb_rra(ctx);
    /* SCF */
    /* 2c:6296 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2c:6297 */     gb_rra(ctx);
    /* JR C,31 */
    /* 2c:6298 */     if (ctx->f_c) {
        ctx->pc = 0x62b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x629a;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_629a:
    /* RRA */
    /* 2c:629a */     gb_rra(ctx);
    /* RRCA */
    /* 2c:629b */     gb_rrca(ctx);
    /* RRCA */
    /* 2c:629c */     gb_rrca(ctx);
    /* NOP */
    /* 2c:629d */     /* NOP */
    /* RRA */
    /* 2c:629e */     gb_rra(ctx);
    /* NOP */
    /* 2c:629f */     /* NOP */
    /* RET NZ */
    /* 2c:62a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62a1:
    /* NOP */
    /* 2c:62a1 */     /* NOP */
    /* OR B */
    /* 2c:62a2 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2c:62a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62a4:
    /* LD A,B */
    /* 2c:62a4 */     ctx->a = ctx->b;
    /* OR B */
    /* 2c:62a5 */     gb_or8(ctx, ctx->b);
    /* XOR $70 */
    /* 2c:62a6 */     gb_xor8(ctx, 0x70);
    /* CALL C,$70e0 */
    /* 2c:62a8 */     if (ctx->f_c) {
        gb_push16(ctx, 0x62ab);
        ctx->pc = 0x70e0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x62ab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62ab:
    /* ADD A,B */
    /* 2c:62ab */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x62ac;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62ac in bank 44 */
    return;
loc_62b9:
    /* LDH ($FF00+$e0),A */
    /* 2c:62b9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2c:62bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62bc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_62bc:
    /* LDH ($FF00+$00),A */
    /* 2c:62bc */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2c:62be */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 2c:62c0 */     /* NOP */
    /* NOP */
    /* 2c:62c1 */     /* NOP */
    /* RRCA */
    /* 2c:62c2 */     gb_rrca(ctx);
    /* NOP */
    /* 2c:62c3 */     /* NOP */
    /* LD SP,$460f */
    /* 2c:62c4 */     ctx->sp = 0x460f;
    /* CCF */
    /* 2c:62c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,H */
    /* 2c:62c8 */     ctx->b = ctx->h;
    /* DEC SP */
    /* 2c:62c9 */     ctx->sp--;
    /* LD A,A */
    /* 2c:62ca */     ctx->a = ctx->a;
    /* INC B */
    /* 2c:62cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,A */
    /* 2c:62cc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2c:62cd */     if (!ctx->f_z) {
        ctx->pc = 0x634e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62cf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_62cf:
    /* CCF */
    /* 2c:62cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2c:62d0 */     ctx->l = ctx->a;
    /* ADD HL,SP */
    /* 2c:62d1 */     gb_add16(ctx, ctx->sp);
    /* LD L,A */
    /* 2c:62d2 */     ctx->l = ctx->a;
    /* CCF */
    /* 2c:62d3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2c:62d4 */     ctx->l = ctx->a;
    /* CCF */
    /* 2c:62d5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2c:62d6 */     ctx->l = ctx->a;
    /* CCF */
    /* 2c:62d7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),B */
    /* 2c:62d8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CCF */
    /* 2c:62d9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2c:62da */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2c:62db */     gb_rra(ctx);
    /* RRA */
    /* 2c:62dc */     gb_rra(ctx);
    /* NOP */
    /* 2c:62dd */     /* NOP */
    /* LD A,A */
    /* 2c:62de */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:62df */     /* NOP */
    /* NOP */
    /* 2c:62e0 */     /* NOP */
    /* NOP */
    /* 2c:62e1 */     /* NOP */
    /* RET NZ */
    /* 2c:62e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62e3;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_62e3:
    /* NOP */
    /* 2c:62e3 */     /* NOP */
    /* OR H */
    /* 2c:62e4 */     gb_or8(ctx, ctx->h);
    /* RET NZ */
    /* 2c:62e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62e6:
    /* LD A,H */
    /* 2c:62e6 */     ctx->a = ctx->h;
    /* OR B */
    /* 2c:62e7 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x62e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62e8 in bank 44 */
    return;
loc_634e:
    /* ADD HL,SP */
    /* 2c:634e */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:634f */     gb_rla(ctx);
    /* JR Z,23 */
    /* 2c:6350 */     if (ctx->f_z) {
        ctx->pc = 0x6369;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6352;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6352:
    /* INC A */
    /* 2c:6352 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2c:6353 */     ctx->bc++;
    /* LD A,(HL+) */
    /* 2c:6354 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:6354 */     ctx->hl++;
    /* DEC D */
    /* 2c:6355 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC (HL) */
    /* 2c:6356 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$13 */
    /* 2c:6357 */     ctx->c = 0x13;
    /* RRCA */
    /* 2c:6359 */     gb_rrca(ctx);
    /* INC E */
    /* 2c:635a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2c:635b */     ctx->bc++;
    ctx->pc = 0x635c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_635c:
    /* CCF */
    /* 2c:635c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 2c:635d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2c:635e */     gb_rra(ctx);
    /* NOP */
    /* 2c:635f */     /* NOP */
    /* NOP */
    /* 2c:6360 */     /* NOP */
    /* NOP */
    /* 2c:6361 */     /* NOP */
    /* RST $20 */
    /* 2c:6362 */     gb_push16(ctx, 0x6363);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6363:
    /* NOP */
    /* 2c:6363 */     /* NOP */
    /* RST $38 */
    /* 2c:6364 */     gb_push16(ctx, 0x6365);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6365:
    /* LD (BC),A */
    /* 2c:6365 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2c:6366 */     gb_push16(ctx, 0x6367);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6367:
    /* ADC A,$fb */
    /* 2c:6367 */     gb_adc8(ctx, 0xfb);
    ctx->pc = 0x6369;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6369:
    /* LD H,$bf */
    /* 2c:6369 */     ctx->h = 0xbf;
    /* JP Z,$ea1f */
    /* 2c:636b */     if (ctx->f_z) {
        ctx->pc = 0xea1f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_636e:
    /* LD E,A */
    /* 2c:636e */     ctx->e = ctx->a;
    /* XOR D */
    /* 2c:636f */     gb_xor8(ctx, ctx->d);
    /* SCF */
    /* 2c:6370 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x6371;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6371:
    /* JP Z,$c23d */
    /* 2c:6371 */     if (ctx->f_z) {
        ctx->pc = 0xc23d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6374;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6374:
    /* LD A,(HL-) */
    /* 2c:6374 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:6374 */     ctx->hl--;
    /* CALL NZ,$d02c */
    /* 2c:6375 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6378);
        ctx->pc = 0xd02c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6378;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6378:
    /* ADD SP,48 */
    /* 2c:6378 */     gb_add_sp(ctx, 48);
    /* JR -32 */
    /* 2c:637a */     gb_tick(ctx, 12);
    ctx->pc = 0x635c; return;
}

/* Function at 2c:62ef */
void func_2c_62ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62ef: goto loc_62ef;
        case 0x62f0: goto loc_62f0;
        case 0x62f2: goto loc_62f2;
        case 0x62f4: goto loc_62f4;
        case 0x62f6: goto loc_62f6;
        case 0x62f8: goto loc_62f8;
        case 0x630e: goto loc_630e;
        case 0x6323: goto loc_6323;
        case 0x6325: goto loc_6325;
        case 0x632e: goto loc_632e;
        case 0x6336: goto loc_6336;
        case 0x6339: goto loc_6339;
        case 0x633c: goto loc_633c;
        default: break;
    }

loc_62ef:
    /* RET NC */
    /* 2c:62ef */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62f0:
    /* LD A,H */
    /* 2c:62f0 */     ctx->a = ctx->h;
    /* RET C */
    /* 2c:62f1 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x62f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f2:
    /* LD L,B */
    /* 2c:62f2 */     ctx->l = ctx->b;
    /* RET NC */
    /* 2c:62f3 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62f4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f4:
    /* LD (HL),B */
    /* 2c:62f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 2c:62f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62f6:
    /* LD H,B */
    /* 2c:62f6 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 2c:62f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f8:
    /* LDH ($FF00+$c0),A */
    /* 2c:62f8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$80) */
    /* 2c:62fa */     ctx->a = gb_read8(ctx, 0xff80);
    /* LD HL,SP+112 */
    /* 2c:62fc */     gb_ld_hl_sp_n(ctx, 112);
    /* LD HL,SP+0 */
    /* 2c:62fe */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2c:6300 */     /* NOP */
    /* NOP */
    /* 2c:6301 */     /* NOP */
    /* INC BC */
    /* 2c:6302 */     ctx->bc++;
    /* NOP */
    /* 2c:6303 */     /* NOP */
    /* RLCA */
    /* 2c:6304 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6305 */     /* NOP */
    /* RRCA */
    /* 2c:6306 */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:6307 */     ctx->bc++;
    /* RRA */
    /* 2c:6308 */     gb_rra(ctx);
    /* INC B */
    /* 2c:6309 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:630a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:630b */     ctx->de++;
    /* JR C,23 */
    /* 2c:630c */     if (ctx->f_c) {
        ctx->pc = 0x6325;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x630e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_630e:
    /* LD A,(HL-) */
    /* 2c:630e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:630e */     ctx->hl--;
    /* DEC D */
    /* 2c:630f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:6310 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:6311 */     ctx->de++;
    /* INC (HL) */
    /* 2c:6312 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC BC */
    /* 2c:6313 */     ctx->bc--;
    /* INC L */
    /* 2c:6314 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:6315 */     ctx->de++;
    /* INC A */
    /* 2c:6316 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 2c:6317 */     ctx->bc--;
    /* RLA */
    /* 2c:6318 */     gb_rla(ctx);
    /* INC C */
    /* 2c:6319 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2c:631a */     gb_tick(ctx, 12);
    ctx->pc = 0x6323; return;
loc_6323:
    /* LD B,D */
    /* 2c:6323 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:6324 */     gb_push16(ctx, 0x6325);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6325:
    /* LD E,$f3 */
    /* 2c:6325 */     ctx->e = 0xf3;
    /* ADC A,$fb */
    /* 2c:6327 */     gb_adc8(ctx, 0xfb);
    /* LD H,$bf */
    /* 2c:6329 */     ctx->h = 0xbf;
    /* JP Z,$ea9f */
    /* 2c:632b */     if (ctx->f_z) {
        ctx->pc = 0xea9f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x632e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_632e:
    /* SBC A,A */
    /* 2c:632e */     gb_sbc8(ctx, ctx->a);
    /* LD ($ea15),A */
    /* 2c:632f */     gb_write8(ctx, 0xea15, ctx->a);
    /* LD A,(HL-) */
    /* 2c:6332 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:6332 */     ctx->hl--;
    /* CALL NZ,$a05c */
    /* 2c:6333 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6336);
        ctx->pc = 0xa05c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6336;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6336:
    /* XOR H */
    /* 2c:6336 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 2c:6337 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 2c:6338 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6339;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6339:
    /* LDH A,($FF00+$38) */
    /* 2c:6339 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 2c:633b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x633c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_633c:
    goto loc_633c; /* fallthrough */
}

/* Function at 2c:63c3 */
void func_2c_63c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63a3: goto loc_63a3;
        case 0x63a6: goto loc_63a6;
        case 0x63c3: goto loc_63c3;
        case 0x63df: goto loc_63df;
        case 0x63e1: goto loc_63e1;
        case 0x63e5: goto loc_63e5;
        case 0x63e7: goto loc_63e7;
        case 0x63e8: goto loc_63e8;
        case 0x63f0: goto loc_63f0;
        case 0x63f1: goto loc_63f1;
        case 0x63f3: goto loc_63f3;
        case 0x63f7: goto loc_63f7;
        case 0x63f8: goto loc_63f8;
        case 0x63f9: goto loc_63f9;
        case 0x63fb: goto loc_63fb;
        case 0x6403: goto loc_6403;
        case 0x640a: goto loc_640a;
        case 0x6414: goto loc_6414;
        case 0x6419: goto loc_6419;
        case 0x641b: goto loc_641b;
        case 0x641c: goto loc_641c;
        default: break;
    }

loc_63a3:
    /* ADD A,B */
    /* 2c:63a3 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2c:63a4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2c:63a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63a6:
    /* CP L */
    /* 2c:63a6 */     gb_cp8(ctx, ctx->l);
    /* SBC A,$e9 */
    /* 2c:63a7 */     gb_sbc8(ctx, 0xe9);
    /* LD D,(HL) */
    /* 2c:63a9 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63aa in bank 44 */
    return;
loc_63c3:
    /* DEC DE */
    /* 2c:63c3 */     ctx->de--;
    /* LD E,E */
    /* 2c:63c4 */     ctx->e = ctx->e;
    /* INC H */
    /* 2c:63c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* CP L */
    /* 2c:63c6 */     gb_cp8(ctx, ctx->l);
    /* LD D,E */
    /* 2c:63c7 */     ctx->d = ctx->e;
    /* LD SP,HL */
    /* 2c:63c8 */     ctx->sp = ctx->hl;
    /* RLA */
    /* 2c:63c9 */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 2c:63ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2c:63ca */     ctx->hl--;
    /* DEC D */
    /* 2c:63cb */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD L,H */
    /* 2c:63cc */     ctx->l = ctx->h;
    /* INC DE */
    /* 2c:63cd */     ctx->de++;
    /* LD E,H */
    /* 2c:63ce */     ctx->e = ctx->h;
    /* INC HL */
    /* 2c:63cf */     ctx->hl++;
    /* LD C,H */
    /* 2c:63d0 */     ctx->c = ctx->h;
    /* INC SP */
    /* 2c:63d1 */     ctx->sp++;
    /* DEC SP */
    /* 2c:63d2 */     ctx->sp--;
    /* INC B */
    /* 2c:63d3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLA */
    /* 2c:63d4 */     gb_rla(ctx);
    /* RRCA */
    /* 2c:63d5 */     gb_rrca(ctx);
    /* JR 7 */
    /* 2c:63d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x63df; return;
loc_63df:
    /* NOP */
    /* 2c:63df */     /* NOP */
    /* RET NZ */
    /* 2c:63e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63e1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63e1:
    /* NOP */
    /* 2c:63e1 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:63e2 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET C */
    /* 2c:63e4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x63e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63e5:
    /* JR NZ,-68 */
    /* 2c:63e5 */     if (!ctx->f_z) {
        ctx->pc = 0x63a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63e7:
    /* RET Z */
    /* 2c:63e7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63e8:
    /* SBC A,H */
    /* 2c:63e8 */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 2c:63e9 */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 2c:63eb */     gb_add_sp(ctx, -108);
    /* ADD SP,56 */
    /* 2c:63ed */     gb_add_sp(ctx, 56);
    /* RET NZ */
    /* 2c:63ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63f0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_63f0:
    /* RET C */
    /* 2c:63f0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x63f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f1:
    /* JR NC,40 */
    /* 2c:63f1 */     if (!ctx->f_c) {
        ctx->pc = 0x641b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f3:
    /* LDH A,($FF00+$c8) */
    /* 2c:63f3 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 2c:63f5 */     ctx->a = gb_read8(ctx, 0xff38);
    ctx->pc = 0x63f7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63f7:
    /* RET NZ */
    /* 2c:63f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f8:
    /* RET Z */
    /* 2c:63f8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f9:
    /* JR NC,-4 */
    /* 2c:63f9 */     if (!ctx->f_c) {
        ctx->pc = 0x63f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63fb:
    /* LD (HL),B */
    /* 2c:63fb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 2c:63fc */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2c:63fe */     /* NOP */
    /* NOP */
    /* 2c:63ff */     /* NOP */
    /* ADD A,B */
    /* 2c:6400 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6401 */     /* NOP */
    /* RET NZ */
    /* 2c:6402 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6403;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6403:
    /* NOP */
    /* 2c:6403 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:6404 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:6406 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:6408 */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:6409 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x640a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_640a:
    /* SBC A,A */
    /* 2c:640a */     gb_sbc8(ctx, ctx->a);
    /* ADD SP,-97 */
    /* 2c:640b */     gb_add_sp(ctx, -97);
    /* LD ($ea97),A */
    /* 2c:640d */     gb_write8(ctx, 0xea97, ctx->a);
    /* CCF */
    /* 2c:6410 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP NZ,$aa57 */
    /* 2c:6411 */     if (!ctx->f_z) {
        ctx->pc = 0xaa57;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6414;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6414:
    /* SUB A */
    /* 2c:6414 */     gb_sub8(ctx, ctx->a);
    /* LD L,D */
    /* 2c:6415 */     ctx->l = ctx->d;
    /* CPL */
    /* 2c:6416 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH A,(C) */
    /* 2c:6417 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $08 */
    /* 2c:6418 */     gb_push16(ctx, 0x6419);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6419:
    /* LDH A,(C) */
    /* 2c:6419 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,$c0 */
    /* 2c:641a */     ctx->a = 0xc0;
    ctx->pc = 0x641c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_641c; /* fallthrough */
loc_641b:
    /* RET NZ */
    /* 2c:641b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x641c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_641c:
    goto loc_641c; /* fallthrough */
}

/* Function at 2c:6446 */
void func_2c_6446(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6446: goto loc_6446;
        case 0x646a: goto loc_646a;
        case 0x648a: goto loc_648a;
        case 0x649b: goto loc_649b;
        case 0x64ae: goto loc_64ae;
        case 0x64ba: goto loc_64ba;
        case 0x64e7: goto loc_64e7;
        case 0x64ee: goto loc_64ee;
        case 0x6502: goto loc_6502;
        case 0x6532: goto loc_6532;
        case 0x6535: goto loc_6535;
        default: break;
    }

loc_6446:
    /* INC BC */
    /* 2c:6446 */     ctx->bc++;
    /* NOP */
    /* 2c:6447 */     /* NOP */
    /* INC B */
    /* 2c:6448 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:6449 */     ctx->bc++;
    /* LD A,(DE) */
    /* 2c:644a */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC B */
    /* 2c:644b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CCF */
    /* 2c:644c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:644d */     ctx->de++;
    /* CCF */
    /* 2c:644e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:644f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,A */
    /* 2c:6450 */     ctx->a = ctx->a;
    /* LD D,B */
    /* 2c:6451 */     ctx->d = ctx->b;
    /* LD H,A */
    /* 2c:6452 */     ctx->h = ctx->a;
    /* LD E,B */
    /* 2c:6453 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 2c:6454 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 2c:6455 */     ctx->l = ctx->l;
    /* CCF */
    /* 2c:6456 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC (HL) */
    /* 2c:6457 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 2c:6458 */     gb_rra(ctx);
    /* JR 15 */
    /* 2c:6459 */     gb_tick(ctx, 12);
    ctx->pc = 0x646a; return;
loc_646a:
    /* CCF */
    /* 2c:646a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:646b */     ctx->de++;
    /* CCF */
    /* 2c:646c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:646d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:646e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:646f */     gb_stop(ctx);
    /* LD E,B */
    /* 2c:6471 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 2c:6472 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 2c:6473 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 2c:6474 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 2c:6475 */     ctx->l = ctx->l;
    /* DEC SP */
    /* 2c:6476 */     ctx->sp--;
    /* SCF */
    /* 2c:6477 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2c:6478 */     gb_rra(ctx);
    /* JR 15 */
    /* 2c:6479 */     gb_tick(ctx, 12);
    ctx->pc = 0x648a; return;
loc_648a:
    /* LD E,$0d */
    /* 2c:648a */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 2c:648c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 2c:648d */     ctx->c = 0x3b;
    /* RLCA */
    /* 2c:648f */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 2c:6490 */     ctx->c = 0x01;
    /* CCF */
    /* 2c:6492 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2c:6493 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,A */
    /* 2c:6494 */     ctx->a = ctx->a;
    /* LD E,E */
    /* 2c:6495 */     ctx->e = ctx->e;
    /* LD (HL),A */
    /* 2c:6496 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,A */
    /* 2c:6497 */     ctx->l = ctx->a;
    /* CCF */
    /* 2c:6498 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 2c:6499 */     if (!ctx->f_c) {
        ctx->pc = 0x64ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x649b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_649b:
    /* RRA */
    /* 2c:649b */     gb_rra(ctx);
    /* NOP */
    /* 2c:649c */     /* NOP */
    /* NOP */
    /* 2c:649d */     /* NOP */
    /* NOP */
    /* 2c:649e */     /* NOP */
    /* NOP */
    /* 2c:649f */     /* NOP */
    /* NOP */
    /* 2c:64a0 */     /* NOP */
    /* NOP */
    /* 2c:64a1 */     /* NOP */
    /* NOP */
    /* 2c:64a2 */     /* NOP */
    /* NOP */
    /* 2c:64a3 */     /* NOP */
    /* NOP */
    /* 2c:64a4 */     /* NOP */
    /* NOP */
    /* 2c:64a5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:64a6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2c:64a8 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$68),A */
    /* 2c:64a9 */     gb_write8(ctx, 0xff68, ctx->a);
    /* LDH A,($FF00+$24) */
    /* 2c:64ab */     ctx->a = gb_read8(ctx, 0xff24);
    /* RET C */
    /* 2c:64ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x64ae;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_64ae:
    /* LDH A,(C) */
    /* 2c:64ae */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 2c:64af */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 2c:64b0 */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 2c:64b1 */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 2c:64b2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 2c:64b3 */     ctx->l = ctx->h;
    /* OR $6a */
    /* 2c:64b4 */     gb_or8(ctx, 0x6a);
    /* SBC A,$66 */
    /* 2c:64b6 */     gb_sbc8(ctx, 0x66);
    ctx->pc = 0x64b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64b8 in bank 44 */
    return;
loc_64ba:
    /* LD HL,SP+-8 */
    /* 2c:64ba */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 2c:64bc */     /* NOP */
    /* NOP */
    /* 2c:64bd */     /* NOP */
    /* NOP */
    /* 2c:64be */     /* NOP */
    /* NOP */
    /* 2c:64bf */     /* NOP */
    /* NOP */
    /* 2c:64c0 */     /* NOP */
    /* NOP */
    /* 2c:64c1 */     /* NOP */
    /* NOP */
    /* 2c:64c2 */     /* NOP */
    /* NOP */
    /* 2c:64c3 */     /* NOP */
    /* INC BC */
    /* 2c:64c4 */     ctx->bc++;
    /* NOP */
    /* 2c:64c5 */     /* NOP */
    /* RLCA */
    /* 2c:64c6 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:64c7 */     /* NOP */
    /* RRCA */
    /* 2c:64c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:64c9 */     ctx->bc++;
    /* RRA */
    /* 2c:64ca */     gb_rra(ctx);
    /* INC B */
    /* 2c:64cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:64cc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:64cd */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:64ce */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:64cf */     gb_rla(ctx);
    /* LD A,D */
    /* 2c:64d0 */     ctx->a = ctx->d;
    /* LD D,L */
    /* 2c:64d1 */     ctx->d = ctx->l;
    /* LD L,H */
    /* 2c:64d2 */     ctx->l = ctx->h;
    /* LD D,E */
    /* 2c:64d3 */     ctx->d = ctx->e;
    /* LD A,H */
    /* 2c:64d4 */     ctx->a = ctx->h;
    /* LD H,E */
    /* 2c:64d5 */     ctx->h = ctx->e;
    /* LD A,H */
    /* 2c:64d6 */     ctx->a = ctx->h;
    /* LD (HL),E */
    /* 2c:64d7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC A */
    /* 2c:64d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC SP */
    /* 2c:64d9 */     ctx->sp--;
    /* RRCA */
    /* 2c:64da */     gb_rrca(ctx);
    /* INC C */
    /* 2c:64db */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:64dc */     /* NOP */
    /* NOP */
    /* 2c:64dd */     /* NOP */
    /* NOP */
    /* 2c:64de */     /* NOP */
    /* NOP */
    /* 2c:64df */     /* NOP */
    /* NOP */
    /* 2c:64e0 */     /* NOP */
    /* NOP */
    /* 2c:64e1 */     /* NOP */
    /* NOP */
    /* 2c:64e2 */     /* NOP */
    /* NOP */
    /* 2c:64e3 */     /* NOP */
    /* ADD A,B */
    /* 2c:64e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:64e5 */     /* NOP */
    /* RET NZ */
    /* 2c:64e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64e7;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_64e7:
    /* NOP */
    /* 2c:64e7 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:64e8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:64ea */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:64ec */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:64ed */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ee:
    /* SBC A,H */
    /* 2c:64ee */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-98 */
    /* 2c:64ef */     gb_add_sp(ctx, -98);
    /* LD ($ea96),A */
    /* 2c:64f1 */     gb_write8(ctx, 0xea96, ctx->a);
    /* LD E,$e6 */
    /* 2c:64f4 */     ctx->e = 0xe6;
    /* LD A,$de */
    /* 2c:64f6 */     ctx->a = 0xde;
    /* LD A,H */
    /* 2c:64f8 */     ctx->a = ctx->h;
    /* CP H */
    /* 2c:64f9 */     gb_cp8(ctx, ctx->h);
    /* LDH A,($FF00+$70) */
    /* 2c:64fa */     ctx->a = gb_read8(ctx, 0xff70);
    /* NOP */
    /* 2c:64fc */     /* NOP */
    /* NOP */
    /* 2c:64fd */     /* NOP */
    /* NOP */
    /* 2c:64fe */     /* NOP */
    /* NOP */
    /* 2c:64ff */     /* NOP */
    /* NOP */
    /* 2c:6500 */     /* NOP */
    /* NOP */
    /* 2c:6501 */     /* NOP */
    ctx->pc = 0x6502;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6502:
    /* RLCA */
    /* 2c:6502 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6503 */     /* NOP */
    /* ADD HL,BC */
    /* 2c:6504 */     gb_add16(ctx, ctx->bc);
    /* LD B,$16 */
    /* 2c:6505 */     ctx->b = 0x16;
    /* RRCA */
    /* 2c:6507 */     gb_rrca(ctx);
    /* DAA */
    /* 2c:6508 */     gb_daa(ctx);
    /* JR 39 */
    /* 2c:6509 */     gb_tick(ctx, 12);
    ctx->pc = 0x6532; return;
loc_6532:
    /* CP (HL) */
    /* 2c:6532 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,H */
    /* 2c:6533 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 2c:6534 */     gb_push16(ctx, 0x6535);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6535:
    /* LD ($2add),SP */
    /* 2c:6535 */     gb_write16(ctx, 0x2add, ctx->sp);
    ctx->pc = 0x6538;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6538 in bank 44 */
    return;
}

/* Function at 2c:6464 */
void func_2c_6464(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6464: goto loc_6464;
        case 0x646a: goto loc_646a;
        case 0x648a: goto loc_648a;
        case 0x649b: goto loc_649b;
        case 0x64ae: goto loc_64ae;
        case 0x64ba: goto loc_64ba;
        case 0x64e7: goto loc_64e7;
        case 0x64ee: goto loc_64ee;
        case 0x6502: goto loc_6502;
        case 0x6532: goto loc_6532;
        case 0x6535: goto loc_6535;
        default: break;
    }

loc_6464:
    /* INC BC */
    /* 2c:6464 */     ctx->bc++;
    /* NOP */
    /* 2c:6465 */     /* NOP */
    /* INC B */
    /* 2c:6466 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:6467 */     ctx->bc++;
    /* LD A,(DE) */
    /* 2c:6468 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC B */
    /* 2c:6469 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x646a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_646a:
    /* CCF */
    /* 2c:646a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2c:646b */     ctx->de++;
    /* CCF */
    /* 2c:646c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2c:646d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2c:646e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2c:646f */     gb_stop(ctx);
    /* LD E,B */
    /* 2c:6471 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 2c:6472 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 2c:6473 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 2c:6474 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 2c:6475 */     ctx->l = ctx->l;
    /* DEC SP */
    /* 2c:6476 */     ctx->sp--;
    /* SCF */
    /* 2c:6477 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 2c:6478 */     gb_rra(ctx);
    /* JR 15 */
    /* 2c:6479 */     gb_tick(ctx, 12);
    ctx->pc = 0x648a; return;
loc_648a:
    /* LD E,$0d */
    /* 2c:648a */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 2c:648c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 2c:648d */     ctx->c = 0x3b;
    /* RLCA */
    /* 2c:648f */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 2c:6490 */     ctx->c = 0x01;
    /* CCF */
    /* 2c:6492 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2c:6493 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,A */
    /* 2c:6494 */     ctx->a = ctx->a;
    /* LD E,E */
    /* 2c:6495 */     ctx->e = ctx->e;
    /* LD (HL),A */
    /* 2c:6496 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,A */
    /* 2c:6497 */     ctx->l = ctx->a;
    /* CCF */
    /* 2c:6498 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 2c:6499 */     if (!ctx->f_c) {
        ctx->pc = 0x64ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x649b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_649b:
    /* RRA */
    /* 2c:649b */     gb_rra(ctx);
    /* NOP */
    /* 2c:649c */     /* NOP */
    /* NOP */
    /* 2c:649d */     /* NOP */
    /* NOP */
    /* 2c:649e */     /* NOP */
    /* NOP */
    /* 2c:649f */     /* NOP */
    /* NOP */
    /* 2c:64a0 */     /* NOP */
    /* NOP */
    /* 2c:64a1 */     /* NOP */
    /* NOP */
    /* 2c:64a2 */     /* NOP */
    /* NOP */
    /* 2c:64a3 */     /* NOP */
    /* NOP */
    /* 2c:64a4 */     /* NOP */
    /* NOP */
    /* 2c:64a5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:64a6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2c:64a8 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$68),A */
    /* 2c:64a9 */     gb_write8(ctx, 0xff68, ctx->a);
    /* LDH A,($FF00+$24) */
    /* 2c:64ab */     ctx->a = gb_read8(ctx, 0xff24);
    /* RET C */
    /* 2c:64ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x64ae;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_64ae:
    /* LDH A,(C) */
    /* 2c:64ae */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 2c:64af */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 2c:64b0 */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 2c:64b1 */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 2c:64b2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 2c:64b3 */     ctx->l = ctx->h;
    /* OR $6a */
    /* 2c:64b4 */     gb_or8(ctx, 0x6a);
    /* SBC A,$66 */
    /* 2c:64b6 */     gb_sbc8(ctx, 0x66);
    ctx->pc = 0x64b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64b8 in bank 44 */
    return;
loc_64ba:
    /* LD HL,SP+-8 */
    /* 2c:64ba */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 2c:64bc */     /* NOP */
    /* NOP */
    /* 2c:64bd */     /* NOP */
    /* NOP */
    /* 2c:64be */     /* NOP */
    /* NOP */
    /* 2c:64bf */     /* NOP */
    /* NOP */
    /* 2c:64c0 */     /* NOP */
    /* NOP */
    /* 2c:64c1 */     /* NOP */
    /* NOP */
    /* 2c:64c2 */     /* NOP */
    /* NOP */
    /* 2c:64c3 */     /* NOP */
    /* INC BC */
    /* 2c:64c4 */     ctx->bc++;
    /* NOP */
    /* 2c:64c5 */     /* NOP */
    /* RLCA */
    /* 2c:64c6 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:64c7 */     /* NOP */
    /* RRCA */
    /* 2c:64c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 2c:64c9 */     ctx->bc++;
    /* RRA */
    /* 2c:64ca */     gb_rra(ctx);
    /* INC B */
    /* 2c:64cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 2c:64cc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 2c:64cd */     ctx->de++;
    /* ADD HL,SP */
    /* 2c:64ce */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 2c:64cf */     gb_rla(ctx);
    /* LD A,D */
    /* 2c:64d0 */     ctx->a = ctx->d;
    /* LD D,L */
    /* 2c:64d1 */     ctx->d = ctx->l;
    /* LD L,H */
    /* 2c:64d2 */     ctx->l = ctx->h;
    /* LD D,E */
    /* 2c:64d3 */     ctx->d = ctx->e;
    /* LD A,H */
    /* 2c:64d4 */     ctx->a = ctx->h;
    /* LD H,E */
    /* 2c:64d5 */     ctx->h = ctx->e;
    /* LD A,H */
    /* 2c:64d6 */     ctx->a = ctx->h;
    /* LD (HL),E */
    /* 2c:64d7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC A */
    /* 2c:64d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC SP */
    /* 2c:64d9 */     ctx->sp--;
    /* RRCA */
    /* 2c:64da */     gb_rrca(ctx);
    /* INC C */
    /* 2c:64db */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:64dc */     /* NOP */
    /* NOP */
    /* 2c:64dd */     /* NOP */
    /* NOP */
    /* 2c:64de */     /* NOP */
    /* NOP */
    /* 2c:64df */     /* NOP */
    /* NOP */
    /* 2c:64e0 */     /* NOP */
    /* NOP */
    /* 2c:64e1 */     /* NOP */
    /* NOP */
    /* 2c:64e2 */     /* NOP */
    /* NOP */
    /* 2c:64e3 */     /* NOP */
    /* ADD A,B */
    /* 2c:64e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:64e5 */     /* NOP */
    /* RET NZ */
    /* 2c:64e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64e7;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_64e7:
    /* NOP */
    /* 2c:64e7 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:64e8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:64ea */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:64ec */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:64ed */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ee:
    /* SBC A,H */
    /* 2c:64ee */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-98 */
    /* 2c:64ef */     gb_add_sp(ctx, -98);
    /* LD ($ea96),A */
    /* 2c:64f1 */     gb_write8(ctx, 0xea96, ctx->a);
    /* LD E,$e6 */
    /* 2c:64f4 */     ctx->e = 0xe6;
    /* LD A,$de */
    /* 2c:64f6 */     ctx->a = 0xde;
    /* LD A,H */
    /* 2c:64f8 */     ctx->a = ctx->h;
    /* CP H */
    /* 2c:64f9 */     gb_cp8(ctx, ctx->h);
    /* LDH A,($FF00+$70) */
    /* 2c:64fa */     ctx->a = gb_read8(ctx, 0xff70);
    /* NOP */
    /* 2c:64fc */     /* NOP */
    /* NOP */
    /* 2c:64fd */     /* NOP */
    /* NOP */
    /* 2c:64fe */     /* NOP */
    /* NOP */
    /* 2c:64ff */     /* NOP */
    /* NOP */
    /* 2c:6500 */     /* NOP */
    /* NOP */
    /* 2c:6501 */     /* NOP */
    ctx->pc = 0x6502;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6502:
    /* RLCA */
    /* 2c:6502 */     gb_rlca(ctx);
    /* NOP */
    /* 2c:6503 */     /* NOP */
    /* ADD HL,BC */
    /* 2c:6504 */     gb_add16(ctx, ctx->bc);
    /* LD B,$16 */
    /* 2c:6505 */     ctx->b = 0x16;
    /* RRCA */
    /* 2c:6507 */     gb_rrca(ctx);
    /* DAA */
    /* 2c:6508 */     gb_daa(ctx);
    /* JR 39 */
    /* 2c:6509 */     gb_tick(ctx, 12);
    ctx->pc = 0x6532; return;
loc_6532:
    /* CP (HL) */
    /* 2c:6532 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,H */
    /* 2c:6533 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 2c:6534 */     gb_push16(ctx, 0x6535);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6535:
    /* LD ($2add),SP */
    /* 2c:6535 */     gb_write16(ctx, 0x2add, ctx->sp);
    ctx->pc = 0x6538;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6538 in bank 44 */
    return;
}

/* Function at 2c:6544 */
void func_2c_6544(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6544: goto loc_6544;
        case 0x6558: goto loc_6558;
        case 0x656a: goto loc_656a;
        case 0x656c: goto loc_656c;
        case 0x658f: goto loc_658f;
        case 0x65a5: goto loc_65a5;
        case 0x65ac: goto loc_65ac;
        default: break;
    }

loc_6544:
    /* INC BC */
    /* 2c:6544 */     ctx->bc++;
    /* NOP */
    /* 2c:6545 */     /* NOP */
    /* DEC C */
    /* 2c:6546 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 2c:6547 */     ctx->bc++;
    /* LD E,$0d */
    /* 2c:6548 */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 2c:654a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 2c:654b */     ctx->c = 0x3b;
    /* RLCA */
    /* 2c:654d */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 2c:654e */     ctx->c = 0x01;
    /* CCF */
    /* 2c:6550 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2c:6551 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2c:6552 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 2c:6553 */     ctx->de--;
    /* SCF */
    /* 2c:6554 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CPL */
    /* 2c:6555 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR C,55 */
    /* 2c:6556 */     if (ctx->f_c) {
        ctx->pc = 0x658f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6558;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6558:
    /* RRA */
    /* 2c:6558 */     gb_rra(ctx);
    /* JR 15 */
    /* 2c:6559 */     gb_tick(ctx, 12);
    ctx->pc = 0x656a; return;
loc_656a:
    /* INC H */
    /* 2c:656a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 2c:656b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x656c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_656c:
    /* LDH A,(C) */
    /* 2c:656c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 2c:656d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 2c:656e */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 2c:656f */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 2c:6570 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 2c:6571 */     ctx->l = ctx->h;
    ctx->pc = 0x6572;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6572 in bank 44 */
    return;
loc_658f:
    /* DEC D */
    /* 2c:658f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 2c:6590 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 2c:6591 */     ctx->de++;
    /* INC A */
    /* 2c:6592 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC HL */
    /* 2c:6593 */     ctx->hl++;
    /* INC A */
    /* 2c:6594 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC HL */
    /* 2c:6595 */     ctx->hl++;
    /* INC A */
    /* 2c:6596 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC SP */
    /* 2c:6597 */     ctx->sp++;
    /* RRA */
    /* 2c:6598 */     gb_rra(ctx);
    /* INC E */
    /* 2c:6599 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 2c:659a */     gb_rlca(ctx);
    /* RLCA */
    /* 2c:659b */     gb_rlca(ctx);
    /* NOP */
    /* 2c:659c */     /* NOP */
    /* NOP */
    /* 2c:659d */     /* NOP */
    /* NOP */
    /* 2c:659e */     /* NOP */
    /* NOP */
    /* 2c:659f */     /* NOP */
    /* NOP */
    /* 2c:65a0 */     /* NOP */
    /* NOP */
    /* 2c:65a1 */     /* NOP */
    /* ADD A,B */
    /* 2c:65a2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:65a3 */     /* NOP */
    /* RET NZ */
    /* 2c:65a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65a5;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_65a5:
    /* NOP */
    /* 2c:65a5 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2c:65a6 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 2c:65a8 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 2c:65aa */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 2c:65ab */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65ac;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_65ac:
    /* SBC A,H */
    /* 2c:65ac */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 2c:65ad */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 2c:65af */     gb_add_sp(ctx, -108);
    /* ADD SP,28 */
    /* 2c:65b1 */     gb_add_sp(ctx, 28);
    ctx->pc = 0x65b3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65b3 in bank 44 */
    return;
}

/* Function at 2c:65cb */
void func_2c_65cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65cb: goto loc_65cb;
        case 0x65d9: goto loc_65d9;
        case 0x65dd: goto loc_65dd;
        case 0x65df: goto loc_65df;
        case 0x65e4: goto loc_65e4;
        case 0x65e6: goto loc_65e6;
        case 0x65e9: goto loc_65e9;
        case 0x65eb: goto loc_65eb;
        case 0x65ee: goto loc_65ee;
        case 0x6608: goto loc_6608;
        case 0x6609: goto loc_6609;
        case 0x6616: goto loc_6616;
        case 0x6618: goto loc_6618;
        case 0x6622: goto loc_6622;
        case 0x6627: goto loc_6627;
        case 0x6629: goto loc_6629;
        case 0x6671: goto loc_6671;
        case 0x6675: goto loc_6675;
        case 0x66b5: goto loc_66b5;
        case 0x66b9: goto loc_66b9;
        case 0x66bf: goto loc_66bf;
        case 0x66c3: goto loc_66c3;
        case 0x66c4: goto loc_66c4;
        case 0x66f4: goto loc_66f4;
        case 0x66f7: goto loc_66f7;
        case 0x66f9: goto loc_66f9;
        case 0x6701: goto loc_6701;
        default: break;
    }

loc_65cb:
    /* LD B,B */
    /* 2c:65cb */     ctx->b = ctx->b;
    /* RRCA */
    /* 2c:65cc */     gb_rrca(ctx);
    /* LDH A,($FF00+$7f) */
    /* 2c:65cd */     ctx->a = gb_read8(ctx, 0xff7f);
    /* ADD A,B */
    /* 2c:65cf */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2c:65d0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2c:65d1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2c:65d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2c:65d3 */     ctx->b = ctx->b;
    /* LD BC,$1f3e */
    /* 2c:65d4 */     ctx->bc = 0x1f3e;
    /* JR NZ,63 */
    /* 2c:65d7 */     if (!ctx->f_z) {
        ctx->pc = 0x6618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65d9;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_65d9:
    /* LD B,B */
    /* 2c:65d9 */     ctx->b = ctx->b;
    /* RRA */
    /* 2c:65da */     gb_rra(ctx);
    /* JR NZ,7 */
    /* 2c:65db */     if (!ctx->f_z) {
        ctx->pc = 0x65e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65dd:
    /* JR 0 */
    /* 2c:65dd */     gb_tick(ctx, 12);
    ctx->pc = 0x65df; return;
loc_65df:
    /* RLCA */
    /* 2c:65df */     gb_rlca(ctx);
    /* NOP */
    /* 2c:65e0 */     /* NOP */
    /* NOP */
    /* 2c:65e1 */     /* NOP */
    /* NOP */
    /* 2c:65e2 */     /* NOP */
    /* INC BC */
    /* 2c:65e3 */     ctx->bc++;
    ctx->pc = 0x65e4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65e4:
    /* INC BC */
    /* 2c:65e4 */     ctx->bc++;
    /* INC E */
    /* 2c:65e5 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x65e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65e6:
    /* RRA */
    /* 2c:65e6 */     gb_rra(ctx);
    /* JR NZ,31 */
    /* 2c:65e7 */     if (!ctx->f_z) {
        ctx->pc = 0x6608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65e9:
    /* JR NZ,3 */
    /* 2c:65e9 */     if (!ctx->f_z) {
        ctx->pc = 0x65ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65eb:
    /* INC A */
    /* 2c:65eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 2c:65ec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2c:65ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65ee:
    /* LD A,A */
    /* 2c:65ee */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:65ef */     /* NOP */
    /* LD A,A */
    /* 2c:65f0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2c:65f1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2c:65f2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2c:65f3 */     ctx->b = ctx->b;
    /* RLCA */
    /* 2c:65f4 */     gb_rlca(ctx);
    /* JR 31 */
    /* 2c:65f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6616; return;
loc_6608:
    /* RST $38 */
    /* 2c:6608 */     gb_push16(ctx, 0x6609);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6609:
    /* LD C,A */
    /* 2c:6609 */     ctx->c = ctx->a;
    /* CP A */
    /* 2c:660a */     gb_cp8(ctx, ctx->a);
    /* LD C,H */
    /* 2c:660b */     ctx->c = ctx->h;
    /* CP $19 */
    /* 2c:660c */     gb_cp8(ctx, 0x19);
    ctx->pc = 0x660e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x660e in bank 44 */
    return;
loc_6616:
    /* DI */
    /* 2c:6616 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 2c:6617 */     ctx->l = ctx->h;
    ctx->pc = 0x6618;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6618:
    /* LD A,A */
    /* 2c:6618 */     ctx->a = ctx->a;
    /* INC BC */
    /* 2c:6619 */     ctx->bc++;
    /* RLCA */
    /* 2c:661a */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:661b */     ctx->bc++;
    /* INC BC */
    /* 2c:661c */     ctx->bc++;
    /* NOP */
    /* 2c:661d */     /* NOP */
    /* NOP */
    /* 2c:661e */     /* NOP */
    /* NOP */
    /* 2c:661f */     /* NOP */
    /* JR NC,0 */
    /* 2c:6620 */     if (!ctx->f_c) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6622;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6622:
    /* LD HL,SP+48 */
    /* 2c:6622 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+-112 */
    /* 2c:6624 */     gb_ld_hl_sp_n(ctx, -112);
    /* RET C */
    /* 2c:6626 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6627;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6627:
    /* JR NZ,72 */
    /* 2c:6627 */     if (!ctx->f_z) {
        ctx->pc = 0x6671;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6629:
    /* OR B */
    /* 2c:6629 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x662a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x662a in bank 44 */
    return;
loc_6671:
    /* AND B */
    /* 2c:6671 */     gb_and8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 2c:6672 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 2c:6674 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6675;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6675:
    /* ADD A,B */
    /* 2c:6675 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:6676 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6677 */     /* NOP */
    /* NOP */
    /* 2c:6678 */     /* NOP */
    /* NOP */
    /* 2c:6679 */     /* NOP */
    /* NOP */
    /* 2c:667a */     /* NOP */
    /* NOP */
    /* 2c:667b */     /* NOP */
    /* NOP */
    /* 2c:667c */     /* NOP */
    /* NOP */
    /* 2c:667d */     /* NOP */
    /* NOP */
    /* 2c:667e */     /* NOP */
    /* NOP */
    /* 2c:667f */     /* NOP */
    /* NOP */
    /* 2c:6680 */     /* NOP */
    /* NOP */
    /* 2c:6681 */     /* NOP */
    /* NOP */
    /* 2c:6682 */     /* NOP */
    /* NOP */
    /* 2c:6683 */     /* NOP */
    /* NOP */
    /* 2c:6684 */     /* NOP */
    /* NOP */
    /* 2c:6685 */     /* NOP */
    /* NOP */
    /* 2c:6686 */     /* NOP */
    /* NOP */
    /* 2c:6687 */     /* NOP */
    /* NOP */
    /* 2c:6688 */     /* NOP */
    /* NOP */
    /* 2c:6689 */     /* NOP */
    /* NOP */
    /* 2c:668a */     /* NOP */
    /* NOP */
    /* 2c:668b */     /* NOP */
    /* LD BC,$0300 */
    /* 2c:668c */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2c:668f */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 2c:6692 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2c:6695 */     /* NOP */
    /* NOP */
    /* 2c:6696 */     /* NOP */
    /* NOP */
    /* 2c:6697 */     /* NOP */
    /* NOP */
    /* 2c:6698 */     /* NOP */
    /* NOP */
    /* 2c:6699 */     /* NOP */
    /* NOP */
    /* 2c:669a */     /* NOP */
    /* NOP */
    /* 2c:669b */     /* NOP */
    /* NOP */
    /* 2c:669c */     /* NOP */
    /* NOP */
    /* 2c:669d */     /* NOP */
    /* NOP */
    /* 2c:669e */     /* NOP */
    /* NOP */
    /* 2c:669f */     /* NOP */
    /* ADC A,A */
    /* 2c:66a0 */     gb_adc8(ctx, ctx->a);
    /* LD ($179b),SP */
    /* 2c:66a1 */     gb_write16(ctx, 0x179b, ctx->sp);
    /* CP E */
    /* 2c:66a4 */     gb_cp8(ctx, ctx->e);
    /* INC H */
    /* 2c:66a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* CP A */
    /* 2c:66a6 */     gb_cp8(ctx, ctx->a);
    /* LD D,E */
    /* 2c:66a7 */     ctx->d = ctx->e;
    /* CP A */
    /* 2c:66a8 */     gb_cp8(ctx, ctx->a);
    /* LD D,H */
    /* 2c:66a9 */     ctx->d = ctx->h;
    /* CP A */
    /* 2c:66aa */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 2c:66ab */     ctx->d = ctx->b;
    /* AND A */
    /* 2c:66ac */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 2c:66ad */     ctx->e = ctx->b;
    /* SBC A,A */
    /* 2c:66ae */     gb_sbc8(ctx, ctx->a);
    /* LD L,L */
    /* 2c:66af */     ctx->l = ctx->l;
    /* OR A */
    /* 2c:66b0 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 2c:66b1 */     ctx->c = ctx->l;
    /* SWAP r */
    /* 2c:66b2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RST $08 */
    /* 2c:66b4 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x08;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b5:
    /* LD (HL),B */
    /* 2c:66b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+103 */
    /* 2c:66b6 */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $30 */
    /* 2c:66b8 */     gb_push16(ctx, 0x66b9);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b9:
    /* RRCA */
    /* 2c:66b9 */     gb_rrca(ctx);
    /* SBC A,H */
    /* 2c:66ba */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 2c:66bb */     ctx->h = ctx->e;
    /* XOR A */
    /* 2c:66bc */     gb_xor8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66bd */     ctx->e = ctx->h;
    /* RST $38 */
    /* 2c:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* NOP */
    /* 2c:66bf */     /* NOP */
    /* POP HL */
    /* 2c:66c0 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,49 */
    /* 2c:66c1 */     if (!ctx->f_z) {
        ctx->pc = 0x66f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66c3:
    /* RET NC */
    /* 2c:66c3 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x66c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66c4:
    /* DEC E */
    /* 2c:66c4 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x66c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x66c5 in bank 44 */
    return;
loc_66f4:
    /* CP $1d */
    /* 2c:66f4 */     gb_cp8(ctx, 0x1d);
    /* RST $38 */
    /* 2c:66f6 */     gb_push16(ctx, 0x66f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f7:
    /* DEC E */
    /* 2c:66f7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $38 */
    /* 2c:66f8 */     gb_push16(ctx, 0x66f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f9:
    /* DEC E */
    /* 2c:66f9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 2c:66fa */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66fb */     ctx->e = ctx->h;
    /* CP A */
    /* 2c:66fc */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66fd */     ctx->e = ctx->h;
    /* CP A */
    /* 2c:66fe */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2c:66ff */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2c:6700 */     gb_push16(ctx, 0x6701);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6701:
    /* NOP */
    /* 2c:6701 */     /* NOP */
    /* CPL */
    /* 2c:6702 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH A,($FF00+$5f) */
    /* 2c:6703 */     ctx->a = gb_read8(ctx, 0xff5f);
    ctx->pc = 0x6705;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6705 in bank 44 */
    return;
}

/* Function at 2c:6600 */
void func_2c_6600(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c5: goto loc_65c5;
        case 0x65e6: goto loc_65e6;
        case 0x65e9: goto loc_65e9;
        case 0x65eb: goto loc_65eb;
        case 0x65ee: goto loc_65ee;
        case 0x6600: goto loc_6600;
        case 0x6607: goto loc_6607;
        case 0x6608: goto loc_6608;
        case 0x6609: goto loc_6609;
        case 0x6616: goto loc_6616;
        case 0x6618: goto loc_6618;
        case 0x6622: goto loc_6622;
        case 0x6627: goto loc_6627;
        case 0x6629: goto loc_6629;
        case 0x6671: goto loc_6671;
        case 0x6675: goto loc_6675;
        case 0x66b5: goto loc_66b5;
        case 0x66b9: goto loc_66b9;
        case 0x66bf: goto loc_66bf;
        case 0x66c3: goto loc_66c3;
        case 0x66c4: goto loc_66c4;
        case 0x66f4: goto loc_66f4;
        case 0x66f7: goto loc_66f7;
        case 0x66f9: goto loc_66f9;
        case 0x6701: goto loc_6701;
        default: break;
    }

loc_65c5:
    /* JR 31 */
    /* 2c:65c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x65e6; return;
loc_65e6:
    /* RRA */
    /* 2c:65e6 */     gb_rra(ctx);
    /* JR NZ,31 */
    /* 2c:65e7 */     if (!ctx->f_z) {
        ctx->pc = 0x6608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65e9:
    /* JR NZ,3 */
    /* 2c:65e9 */     if (!ctx->f_z) {
        ctx->pc = 0x65ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65eb:
    /* INC A */
    /* 2c:65eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 2c:65ec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2c:65ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65ee:
    /* LD A,A */
    /* 2c:65ee */     ctx->a = ctx->a;
    /* NOP */
    /* 2c:65ef */     /* NOP */
    /* LD A,A */
    /* 2c:65f0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2c:65f1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2c:65f2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2c:65f3 */     ctx->b = ctx->b;
    /* RLCA */
    /* 2c:65f4 */     gb_rlca(ctx);
    /* JR 31 */
    /* 2c:65f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6616; return;
loc_6600:
    /* RRA */
    /* 2c:6600 */     gb_rra(ctx);
    /* NOP */
    /* 2c:6601 */     /* NOP */
    /* DEC HL */
    /* 2c:6602 */     ctx->hl--;
    /* DEC E */
    /* 2c:6603 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,A */
    /* 2c:6604 */     ctx->e = ctx->a;
    /* JR NC,-66 */
    /* 2c:6605 */     if (!ctx->f_c) {
        ctx->pc = 0x65c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6607;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6607:
    /* LD H,E */
    /* 2c:6607 */     ctx->h = ctx->e;
    ctx->pc = 0x6608;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6608:
    /* RST $38 */
    /* 2c:6608 */     gb_push16(ctx, 0x6609);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6609:
    /* LD C,A */
    /* 2c:6609 */     ctx->c = ctx->a;
    /* CP A */
    /* 2c:660a */     gb_cp8(ctx, ctx->a);
    /* LD C,H */
    /* 2c:660b */     ctx->c = ctx->h;
    /* CP $19 */
    /* 2c:660c */     gb_cp8(ctx, 0x19);
    ctx->pc = 0x660e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x660e in bank 44 */
    return;
loc_6616:
    /* DI */
    /* 2c:6616 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 2c:6617 */     ctx->l = ctx->h;
    ctx->pc = 0x6618;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6618:
    /* LD A,A */
    /* 2c:6618 */     ctx->a = ctx->a;
    /* INC BC */
    /* 2c:6619 */     ctx->bc++;
    /* RLCA */
    /* 2c:661a */     gb_rlca(ctx);
    /* INC BC */
    /* 2c:661b */     ctx->bc++;
    /* INC BC */
    /* 2c:661c */     ctx->bc++;
    /* NOP */
    /* 2c:661d */     /* NOP */
    /* NOP */
    /* 2c:661e */     /* NOP */
    /* NOP */
    /* 2c:661f */     /* NOP */
    /* JR NC,0 */
    /* 2c:6620 */     if (!ctx->f_c) {
        ctx->pc = 0x6622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6622;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6622:
    /* LD HL,SP+48 */
    /* 2c:6622 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+-112 */
    /* 2c:6624 */     gb_ld_hl_sp_n(ctx, -112);
    /* RET C */
    /* 2c:6626 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6627;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6627:
    /* JR NZ,72 */
    /* 2c:6627 */     if (!ctx->f_z) {
        ctx->pc = 0x6671;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6629:
    /* OR B */
    /* 2c:6629 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x662a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x662a in bank 44 */
    return;
loc_6671:
    /* AND B */
    /* 2c:6671 */     gb_and8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 2c:6672 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 2c:6674 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6675;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6675:
    /* ADD A,B */
    /* 2c:6675 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:6676 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6677 */     /* NOP */
    /* NOP */
    /* 2c:6678 */     /* NOP */
    /* NOP */
    /* 2c:6679 */     /* NOP */
    /* NOP */
    /* 2c:667a */     /* NOP */
    /* NOP */
    /* 2c:667b */     /* NOP */
    /* NOP */
    /* 2c:667c */     /* NOP */
    /* NOP */
    /* 2c:667d */     /* NOP */
    /* NOP */
    /* 2c:667e */     /* NOP */
    /* NOP */
    /* 2c:667f */     /* NOP */
    /* NOP */
    /* 2c:6680 */     /* NOP */
    /* NOP */
    /* 2c:6681 */     /* NOP */
    /* NOP */
    /* 2c:6682 */     /* NOP */
    /* NOP */
    /* 2c:6683 */     /* NOP */
    /* NOP */
    /* 2c:6684 */     /* NOP */
    /* NOP */
    /* 2c:6685 */     /* NOP */
    /* NOP */
    /* 2c:6686 */     /* NOP */
    /* NOP */
    /* 2c:6687 */     /* NOP */
    /* NOP */
    /* 2c:6688 */     /* NOP */
    /* NOP */
    /* 2c:6689 */     /* NOP */
    /* NOP */
    /* 2c:668a */     /* NOP */
    /* NOP */
    /* 2c:668b */     /* NOP */
    /* LD BC,$0300 */
    /* 2c:668c */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2c:668f */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 2c:6692 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2c:6695 */     /* NOP */
    /* NOP */
    /* 2c:6696 */     /* NOP */
    /* NOP */
    /* 2c:6697 */     /* NOP */
    /* NOP */
    /* 2c:6698 */     /* NOP */
    /* NOP */
    /* 2c:6699 */     /* NOP */
    /* NOP */
    /* 2c:669a */     /* NOP */
    /* NOP */
    /* 2c:669b */     /* NOP */
    /* NOP */
    /* 2c:669c */     /* NOP */
    /* NOP */
    /* 2c:669d */     /* NOP */
    /* NOP */
    /* 2c:669e */     /* NOP */
    /* NOP */
    /* 2c:669f */     /* NOP */
    /* ADC A,A */
    /* 2c:66a0 */     gb_adc8(ctx, ctx->a);
    /* LD ($179b),SP */
    /* 2c:66a1 */     gb_write16(ctx, 0x179b, ctx->sp);
    /* CP E */
    /* 2c:66a4 */     gb_cp8(ctx, ctx->e);
    /* INC H */
    /* 2c:66a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* CP A */
    /* 2c:66a6 */     gb_cp8(ctx, ctx->a);
    /* LD D,E */
    /* 2c:66a7 */     ctx->d = ctx->e;
    /* CP A */
    /* 2c:66a8 */     gb_cp8(ctx, ctx->a);
    /* LD D,H */
    /* 2c:66a9 */     ctx->d = ctx->h;
    /* CP A */
    /* 2c:66aa */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 2c:66ab */     ctx->d = ctx->b;
    /* AND A */
    /* 2c:66ac */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 2c:66ad */     ctx->e = ctx->b;
    /* SBC A,A */
    /* 2c:66ae */     gb_sbc8(ctx, ctx->a);
    /* LD L,L */
    /* 2c:66af */     ctx->l = ctx->l;
    /* OR A */
    /* 2c:66b0 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 2c:66b1 */     ctx->c = ctx->l;
    /* SWAP r */
    /* 2c:66b2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RST $08 */
    /* 2c:66b4 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x08;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b5:
    /* LD (HL),B */
    /* 2c:66b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+103 */
    /* 2c:66b6 */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $30 */
    /* 2c:66b8 */     gb_push16(ctx, 0x66b9);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b9:
    /* RRCA */
    /* 2c:66b9 */     gb_rrca(ctx);
    /* SBC A,H */
    /* 2c:66ba */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 2c:66bb */     ctx->h = ctx->e;
    /* XOR A */
    /* 2c:66bc */     gb_xor8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66bd */     ctx->e = ctx->h;
    /* RST $38 */
    /* 2c:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* NOP */
    /* 2c:66bf */     /* NOP */
    /* POP HL */
    /* 2c:66c0 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,49 */
    /* 2c:66c1 */     if (!ctx->f_z) {
        ctx->pc = 0x66f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66c3:
    /* RET NC */
    /* 2c:66c3 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x66c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66c4:
    /* DEC E */
    /* 2c:66c4 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x66c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x66c5 in bank 44 */
    return;
loc_66f4:
    /* CP $1d */
    /* 2c:66f4 */     gb_cp8(ctx, 0x1d);
    /* RST $38 */
    /* 2c:66f6 */     gb_push16(ctx, 0x66f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f7:
    /* DEC E */
    /* 2c:66f7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $38 */
    /* 2c:66f8 */     gb_push16(ctx, 0x66f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f9:
    /* DEC E */
    /* 2c:66f9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 2c:66fa */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66fb */     ctx->e = ctx->h;
    /* CP A */
    /* 2c:66fc */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 2c:66fd */     ctx->e = ctx->h;
    /* CP A */
    /* 2c:66fe */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2c:66ff */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2c:6700 */     gb_push16(ctx, 0x6701);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6701:
    /* NOP */
    /* 2c:6701 */     /* NOP */
    /* CPL */
    /* 2c:6702 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH A,($FF00+$5f) */
    /* 2c:6703 */     ctx->a = gb_read8(ctx, 0xff5f);
    ctx->pc = 0x6705;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6705 in bank 44 */
    return;
}

/* Function at 2c:6706 */
void func_2c_6706(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6706: goto loc_6706;
        case 0x6709: goto loc_6709;
        case 0x670b: goto loc_670b;
        case 0x670e: goto loc_670e;
        case 0x6712: goto loc_6712;
        case 0x6718: goto loc_6718;
        default: break;
    }

loc_6706:
    /* CP E */
    /* 2c:6706 */     gb_cp8(ctx, ctx->e);
    /* LD E,H */
    /* 2c:6707 */     ctx->e = ctx->h;
    /* RST $30 */
    /* 2c:6708 */     gb_push16(ctx, 0x6709);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6709:
    /* CP B */
    /* 2c:6709 */     gb_cp8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:670a */     gb_push16(ctx, 0x670b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_670b:
    /* CALL NZ,$d6ff */
    /* 2c:670b */     if (!ctx->f_z) {
        gb_push16(ctx, 0x670e);
        ctx->pc = 0xd6ff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x670e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_670e:
    /* LD A,E */
    /* 2c:670e */     ctx->a = ctx->e;
    /* CALL C,$58a7 */
    /* 2c:670f */     if (ctx->f_c) {
        gb_push16(ctx, 0x6712);
        ctx->pc = 0x58a7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6712;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6712:
    /* LD E,A */
    /* 2c:6712 */     ctx->e = ctx->a;
    /* AND B */
    /* 2c:6713 */     gb_and8(ctx, ctx->b);
    /* INC HL */
    /* 2c:6714 */     ctx->hl++;
    /* CALL C,$9cff */
    /* 2c:6715 */     if (ctx->f_c) {
        gb_push16(ctx, 0x6718);
        ctx->pc = 0x9cff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6718;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6718:
    /* JP $ffbc */
    /* 2c:6718 */     gb_tick(ctx, 16);
    ctx->pc = 0xffbc; return;
}

/* Function at 2c:675f */
void func_2c_675f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x675f: goto loc_675f;
        case 0x6767: goto loc_6767;
        case 0x6769: goto loc_6769;
        case 0x676b: goto loc_676b;
        case 0x676d: goto loc_676d;
        case 0x676f: goto loc_676f;
        case 0x6771: goto loc_6771;
        case 0x6775: goto loc_6775;
        case 0x6777: goto loc_6777;
        default: break;
    }

loc_675f:
    /* LD (BC),A */
    /* 2c:675f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 2c:6760 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6761 */     /* NOP */
    /* ADD A,B */
    /* 2c:6762 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6763 */     /* NOP */
    /* ADD A,B */
    /* 2c:6764 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:6765 */     /* NOP */
    /* RST $38 */
    /* 2c:6766 */     gb_push16(ctx, 0x6767);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6767:
    /* LD A,A */
    /* 2c:6767 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2c:6768 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6769;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6769:
    /* LD A,A */
    /* 2c:6769 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2c:676a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x676b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_676b:
    /* LD A,A */
    /* 2c:676b */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2c:676c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x676d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_676d:
    /* LD A,A */
    /* 2c:676d */     ctx->a = ctx->a;
    /* RET NZ */
    /* 2c:676e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x676f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_676f:
    /* LD A,A */
    /* 2c:676f */     ctx->a = ctx->a;
    /* RET Z */
    /* 2c:6770 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6771;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6771:
    /* LD A,A */
    /* 2c:6771 */     ctx->a = ctx->a;
    /* CALL Z,$ce7f */
    /* 2c:6772 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6775);
        ctx->pc = 0xce7f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6775;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6775:
    /* LD A,A */
    /* 2c:6775 */     ctx->a = ctx->a;
    /* RST $00 */
    /* 2c:6776 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6777:
    /* LD A,A */
    /* 2c:6777 */     ctx->a = ctx->a;
    /* JP $c17f */
    /* 2c:6778 */     gb_tick(ctx, 16);
    ctx->pc = 0xc17f; return;
}

/* Function at 2c:67e0 */
void func_2c_67e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67e0: goto loc_67e0;
        case 0x6826: goto loc_6826;
        case 0x6827: goto loc_6827;
        case 0x682d: goto loc_682d;
        case 0x682f: goto loc_682f;
        default: break;
    }

loc_67e0:
    /* DEC DE */
    /* 2c:67e0 */     ctx->de--;
    /* NOP */
    /* 2c:67e1 */     /* NOP */
    /* DEC A */
    /* 2c:67e2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC DE */
    /* 2c:67e3 */     ctx->de--;
    /* CCF */
    /* 2c:67e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2c:67e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6826; return;
loc_6826:
    /* RST $28 */
    /* 2c:6826 */     gb_push16(ctx, 0x6827);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6827:
    /* STOP */
    /* 2c:6827 */     gb_stop(ctx);
    /* STOP */
    /* 2c:6829 */     gb_stop(ctx);
    /* RRA */
    /* 2c:682b */     gb_rra(ctx);
    /* RST $38 */
    /* 2c:682c */     gb_push16(ctx, 0x682d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_682d:
    /* NOP */
    /* 2c:682d */     /* NOP */
    /* RST $38 */
    /* 2c:682e */     gb_push16(ctx, 0x682f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_682f:
    /* NOP */
    /* 2c:682f */     /* NOP */
    /* EI */
    /* 2c:6830 */     ctx->ime_pending = 1;
    /* INC B */
    /* 2c:6831 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2c:6832 */     ctx->ime_pending = 1;
    /* INC B */
    /* 2c:6833 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2c:6834 */     ctx->ime_pending = 1;
    /* INC B */
    /* 2c:6835 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2c:6836 */     ctx->ime_pending = 1;
    /* INC B */
    /* 2c:6837 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2c:6838 */     ctx->ime_pending = 1;
    /* INC B */
    /* 2c:6839 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2c:683a */     ctx->bc++;
    ctx->pc = 0x683b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x683b in bank 44 */
    return;
}

/* Function at 2c:67ed */
void func_2c_67ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67ed: goto loc_67ed;
        case 0x6807: goto loc_6807;
        case 0x680b: goto loc_680b;
        case 0x6813: goto loc_6813;
        case 0x6815: goto loc_6815;
        case 0x6817: goto loc_6817;
        default: break;
    }

loc_67ed:
    /* RLA */
    /* 2c:67ed */     gb_rla(ctx);
    /* DEC HL */
    /* 2c:67ee */     ctx->hl--;
    /* LD D,$2b */
    /* 2c:67ef */     ctx->d = 0x2b;
    /* LD D,$15 */
    /* 2c:67f1 */     ctx->d = 0x15;
    /* DEC BC */
    /* 2c:67f3 */     ctx->bc--;
    /* DEC DE */
    /* 2c:67f4 */     ctx->de--;
    /* INC B */
    /* 2c:67f5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 15 */
    /* 2c:67f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6807; return;
loc_6807:
    /* NOP */
    /* 2c:6807 */     /* NOP */
    /* LDH ($FF00+$1f),A */
    /* 2c:6808 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $28 */
    /* 2c:680a */     gb_push16(ctx, 0x680b);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_680b:
    /* STOP */
    /* 2c:680b */     gb_stop(ctx);
    /* STOP */
    /* 2c:680d */     gb_stop(ctx);
    /* STOP */
    /* 2c:680f */     gb_stop(ctx);
    /* NOP */
    /* 2c:6811 */     /* NOP */
    /* RST $38 */
    /* 2c:6812 */     gb_push16(ctx, 0x6813);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6813:
    /* NOP */
    /* 2c:6813 */     /* NOP */
    /* RST $38 */
    /* 2c:6814 */     gb_push16(ctx, 0x6815);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6815:
    /* NOP */
    /* 2c:6815 */     /* NOP */
    /* RST $38 */
    /* 2c:6816 */     gb_push16(ctx, 0x6817);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6817:
    /* NOP */
    /* 2c:6817 */     /* NOP */
    /* INC BC */
    /* 2c:6818 */     ctx->bc++;
    ctx->pc = 0x6819;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6819 in bank 44 */
    return;
}

/* Function at 2c:68c6 */
void func_2c_68c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68c6: goto loc_68c6;
        case 0x68cc: goto loc_68cc;
        case 0x68ce: goto loc_68ce;
        case 0x68d0: goto loc_68d0;
        case 0x68f4: goto loc_68f4;
        case 0x6901: goto loc_6901;
        case 0x6902: goto loc_6902;
        case 0x6903: goto loc_6903;
        case 0x6904: goto loc_6904;
        default: break;
    }

loc_68c6:
    /* INC A */
    /* 2c:68c6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:68c7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 2c:68c8 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 2c:68c9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 2c:68ca */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2c:68cb */     gb_push16(ctx, 0x68cc);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68cc:
    /* ADD A,C */
    /* 2c:68cc */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:68cd */     gb_push16(ctx, 0x68ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ce:
    /* ADD A,C */
    /* 2c:68ce */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:68cf */     gb_push16(ctx, 0x68d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d0:
    /* LD A,(HL) */
    /* 2c:68d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2c:68d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:68d2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:68d3 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:68d4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:68d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:68d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:68d7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2c:68d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2c:68d9 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2c:68da */     gb_tick(ctx, 12);
    ctx->pc = 0x68f4; return;
loc_68f4:
    /* INC A */
    /* 2c:68f4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2c:68f5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC E */
    /* 2c:68f6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 2c:68f7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,H */
    /* 2c:68f8 */     ctx->a = ctx->h;
    /* LD (HL),H */
    /* 2c:68f9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,H */
    /* 2c:68fa */     ctx->a = ctx->h;
    /* LD D,H */
    /* 2c:68fb */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2c:68fc */     ctx->a = ctx->h;
    /* LD B,H */
    /* 2c:68fd */     ctx->b = ctx->h;
    /* LD A,H */
    /* 2c:68fe */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:68ff */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:6900 */     gb_push16(ctx, 0x6901);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6901:
    /* RST $38 */
    /* 2c:6901 */     gb_push16(ctx, 0x6902);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6902:
    /* RST $38 */
    /* 2c:6902 */     gb_push16(ctx, 0x6903);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6903:
    /* RST $38 */
    /* 2c:6903 */     gb_push16(ctx, 0x6904);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6904:
    goto loc_6904; /* fallthrough */
}

/* Function at 2c:6d12 */
void func_2c_6d12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d0f: goto loc_6d0f;
        case 0x6d12: goto loc_6d12;
        case 0x6d15: goto loc_6d15;
        case 0x6d24: goto loc_6d24;
        case 0x6d26: goto loc_6d26;
        default: break;
    }

loc_6d0f:
    /* ADC A,C */
    /* 2c:6d0f */     gb_adc8(ctx, ctx->c);
    ctx->pc = 0x6d10;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d10 in bank 44 */
    return;
loc_6d12:
    /* JP NZ,$b1c3 */
    /* 2c:6d12 */     if (!ctx->f_z) {
        ctx->pc = 0xb1c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d15;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d15:
    /* AND C */
    /* 2c:6d15 */     gb_and8(ctx, ctx->c);
    /* SBC A,C */
    /* 2c:6d16 */     gb_sbc8(ctx, ctx->c);
    /* SUB C */
    /* 2c:6d17 */     gb_sub8(ctx, ctx->c);
    /* LD E,C */
    /* 2c:6d18 */     ctx->e = ctx->c;
    /* LD DE,$11d9 */
    /* 2c:6d19 */     ctx->de = 0x11d9;
    /* LD E,C */
    /* 2c:6d1c */     ctx->e = ctx->c;
    /* SUB C */
    /* 2c:6d1d */     gb_sub8(ctx, ctx->c);
    /* OR C */
    /* 2c:6d1e */     gb_or8(ctx, ctx->c);
    /* AND C */
    /* 2c:6d1f */     gb_and8(ctx, ctx->c);
    /* ADD A,C */
    /* 2c:6d20 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:6d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:6d22 */     /* NOP */
    /* RST $38 */
    /* 2c:6d23 */     gb_push16(ctx, 0x6d24);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d24:
    /* NOP */
    /* 2c:6d24 */     /* NOP */
    /* RST $38 */
    /* 2c:6d25 */     gb_push16(ctx, 0x6d26);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d26:
    /* JR -25 */
    /* 2c:6d26 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0f; return;
}

/* Function at 2c:6d2e */
void func_2c_6d2e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d2e: goto loc_6d2e;
        case 0x6d31: goto loc_6d31;
        case 0x6d33: goto loc_6d33;
        case 0x6d35: goto loc_6d35;
        case 0x6d37: goto loc_6d37;
        case 0x6d39: goto loc_6d39;
        case 0x6d3b: goto loc_6d3b;
        case 0x6d3d: goto loc_6d3d;
        case 0x6d3f: goto loc_6d3f;
        default: break;
    }

loc_6d2e:
    /* ADD A,C */
    /* 2c:6d2e */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:6d2f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2c:6d30 */     gb_push16(ctx, 0x6d31);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d31:
    /* NOP */
    /* 2c:6d31 */     /* NOP */
    /* RST $38 */
    /* 2c:6d32 */     gb_push16(ctx, 0x6d33);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d33:
    /* NOP */
    /* 2c:6d33 */     /* NOP */
    /* RST $38 */
    /* 2c:6d34 */     gb_push16(ctx, 0x6d35);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d35:
    /* NOP */
    /* 2c:6d35 */     /* NOP */
    /* RST $38 */
    /* 2c:6d36 */     gb_push16(ctx, 0x6d37);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d37:
    /* LD A,H */
    /* 2c:6d37 */     ctx->a = ctx->h;
    /* RST $28 */
    /* 2c:6d38 */     gb_push16(ctx, 0x6d39);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d39:
    /* LD L,H */
    /* 2c:6d39 */     ctx->l = ctx->h;
    /* RST $28 */
    /* 2c:6d3a */     gb_push16(ctx, 0x6d3b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3b:
    /* LD L,H */
    /* 2c:6d3b */     ctx->l = ctx->h;
    /* RST $38 */
    /* 2c:6d3c */     gb_push16(ctx, 0x6d3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3d:
    /* LD A,H */
    /* 2c:6d3d */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:6d3e */     gb_push16(ctx, 0x6d3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3f:
    /* NOP */
    /* 2c:6d3f */     /* NOP */
    /* CCF */
    /* 2c:6d40 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2c:6d41 */     ctx->a = ctx->a;
    /* LD B,E */
    /* 2c:6d42 */     ctx->b = ctx->e;
    /* JP $858d */
    /* 2c:6d43 */     gb_tick(ctx, 16);
    ctx->pc = 0x858d; return;
}

/* Function at 2c:6d46 */
void func_2c_6d46(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d46: goto loc_6d46;
        case 0x6d4d: goto loc_6d4d;
        case 0x6d64: goto loc_6d64;
        default: break;
    }

loc_6d46:
    /* SBC A,B */
    /* 2c:6d46 */     gb_sbc8(ctx, ctx->b);
    /* ADC A,B */
    /* 2c:6d47 */     gb_adc8(ctx, ctx->b);
    /* SBC A,C */
    /* 2c:6d48 */     gb_sbc8(ctx, ctx->c);
    /* ADC A,B */
    /* 2c:6d49 */     gb_adc8(ctx, ctx->b);
    /* SBC A,E */
    /* 2c:6d4a */     gb_sbc8(ctx, ctx->e);
    /* ADC A,B */
    /* 2c:6d4b */     gb_adc8(ctx, ctx->b);
    /* SBC A,D */
    /* 2c:6d4c */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x6d4d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d4d:
    /* ADC A,C */
    /* 2c:6d4d */     gb_adc8(ctx, ctx->c);
    /* ADC A,L */
    /* 2c:6d4e */     gb_adc8(ctx, ctx->l);
    /* ADD A,L */
    /* 2c:6d4f */     gb_add8(ctx, ctx->l);
    /* LD A,H */
    /* 2c:6d50 */     ctx->a = ctx->h;
    /* LD A,(HL) */
    /* 2c:6d51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 2c:6d52 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2c:6d52 */     ctx->hl++;
    /* INC HL */
    /* 2c:6d53 */     ctx->hl++;
    /* LD DE,$5111 */
    /* 2c:6d54 */     ctx->de = 0x5111;
    /* LD DE,$09c9 */
    /* 2c:6d57 */     ctx->de = 0x09c9;
    /* LD L,C */
    /* 2c:6d5a */     ctx->l = ctx->c;
    /* ADC A,C */
    /* 2c:6d5b */     gb_adc8(ctx, ctx->c);
    /* LD L,C */
    /* 2c:6d5c */     ctx->l = ctx->c;
    /* ADC A,C */
    /* 2c:6d5d */     gb_adc8(ctx, ctx->c);
    /* POP DE */
    /* 2c:6d5e */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 2c:6d5f */     gb_sub8(ctx, ctx->c);
    /* ADD A,C */
    /* 2c:6d60 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:6d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:6d62 */     /* NOP */
    /* RST $38 */
    /* 2c:6d63 */     gb_push16(ctx, 0x6d64);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d64:
    /* JR -25 */
    /* 2c:6d64 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d4d; return;
}

/* Function at 2c:6d91 */
void func_2c_6d91(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d91: goto loc_6d91;
        default: break;
    }

loc_6d91:
    /* CP $02 */
    /* 2c:6d91 */     gb_cp8(ctx, 0x02);
    /* INC BC */
    /* 2c:6d93 */     ctx->bc++;
    /* LD SP,HL */
    /* 2c:6d94 */     ctx->sp = ctx->hl;
    /* POP BC */
    /* 2c:6d95 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2c:6d96 */     gb_cp8(ctx, ctx->l);
    /* AND C */
    /* 2c:6d97 */     gb_and8(ctx, ctx->c);
    /* DEC E */
    /* 2c:6d98 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD DE,$119d */
    /* 2c:6d99 */     ctx->de = 0x119d;
    /* DEC E */
    /* 2c:6d9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* SUB C */
    /* 2c:6d9d */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 2c:6d9e */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2c:6d9f */     gb_and8(ctx, ctx->c);
    /* ADD A,C */
    /* 2c:6da0 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:6da1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:6da2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 2c:6da3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 2c:6da6 */
void func_2c_6da6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da6: goto loc_6da6;
        case 0x7e81: goto loc_7e81;
        case 0x7e82: goto loc_7e82;
        case 0x7e91: goto loc_7e91;
        case 0x7e92: goto loc_7e92;
        case 0x7ea1: goto loc_7ea1;
        case 0x7ea2: goto loc_7ea2;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eb2: goto loc_7eb2;
        case 0x7eb8: goto loc_7eb8;
        case 0x7eba: goto loc_7eba;
        default: break;
    }

loc_6da6:
    /* LD B,D */
    /* 2c:6da6 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:6da7 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2c:6da8 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:6da9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 2c:6daa */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:6dab */     gb_add8(ctx, ctx->c);
    /* INC A */
    /* 2c:6dac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $7e81 */
    /* 2c:6dad */     gb_tick(ctx, 16);
    ctx->pc = 0x7e81; return;
loc_7e81:
    /* RST $38 */
    /* 2c:7e81 */     gb_push16(ctx, 0x7e82);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e82:
    /* ADD A,(HL) */
    /* 2c:7e82 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e83 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e84 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e85 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e86 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e87 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e88 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e89 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e8a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e8b */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e8c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e8d */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7e8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7e8f */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* RST $38 */
    /* 2c:7e91 */     gb_push16(ctx, 0x7e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e92:
    /* ADD A,B */
    /* 2c:7e92 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7e93 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7e94 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7e95 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7e96 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 2c:7e97 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2c:7e98 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 2c:7e99 */     gb_and8(ctx, ctx->b);
    /* SBC A,B */
    /* 2c:7e9a */     gb_sbc8(ctx, ctx->b);
    /* AND A */
    /* 2c:7e9b */     gb_and8(ctx, ctx->a);
    /* SBC A,B */
    /* 2c:7e9c */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 2c:7e9d */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 2c:7e9e */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 2c:7e9f */     gb_and8(ctx, ctx->h);
    /* RST $38 */
    /* 2c:7ea0 */     gb_push16(ctx, 0x7ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea1:
    /* RST $38 */
    /* 2c:7ea1 */     gb_push16(ctx, 0x7ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea2:
    /* ADD A,(HL) */
    /* 2c:7ea2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ea3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ea4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ea5 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ea6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD SP,HL */
    /* 2c:7ea7 */     ctx->sp = ctx->hl;
    /* CP $81 */
    /* 2c:7ea8 */     gb_cp8(ctx, 0x81);
    /* ADD A,B */
    /* 2c:7eaa */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 2c:7eab */     gb_cp8(ctx, 0x80);
    /* ADD A,B */
    /* 2c:7ead */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7eae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7eaf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* RST $38 */
    /* 2c:7eb1 */     gb_push16(ctx, 0x7eb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb2:
    /* SBC A,B */
    /* 2c:7eb2 */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 2c:7eb3 */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 2c:7eb4 */     gb_sbc8(ctx, ctx->b);
    /* AND $98 */
    /* 2c:7eb5 */     gb_and8(ctx, 0x98);
    /* RST $20 */
    /* 2c:7eb7 */     gb_push16(ctx, 0x7eb8);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb8:
    /* SBC A,B */
    /* 2c:7eb8 */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 2c:7eb9 */     gb_push16(ctx, 0x7eba);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eba:
    /* SBC A,$81 */
    /* 2c:7eba */     gb_sbc8(ctx, 0x81);
    ctx->pc = 0x7ebc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ebc in bank 44 */
    return;
}

/* Function at 2c:6dd8 */
void func_2c_6dd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd8: goto loc_6dd8;
        case 0x6de4: goto loc_6de4;
        default: break;
    }

loc_6dd8:
    /* SBC A,L */
    /* 2c:6dd8 */     gb_sbc8(ctx, ctx->l);
    /* LD DE,$11dd */
    /* 2c:6dd9 */     ctx->de = 0x11dd;
    /* LD E,L */
    /* 2c:6ddc */     ctx->e = ctx->l;
    /* SUB C */
    /* 2c:6ddd */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 2c:6dde */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2c:6ddf */     gb_and8(ctx, ctx->c);
    /* CP L */
    /* 2c:6de0 */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 2c:6de1 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 2c:6de2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:6de3 */     gb_add8(ctx, ctx->c);
    ctx->pc = 0x6de4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6de4:
    /* JP $8100 */
    /* 2c:6de4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2c:6dec */
