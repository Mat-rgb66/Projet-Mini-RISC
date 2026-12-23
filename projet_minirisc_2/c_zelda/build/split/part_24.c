#include "prototypes.h"
#include "fast_wait.h"
void func_13_7400(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7400: goto loc_7400;
        case 0x740a: goto loc_740a;
        case 0x7413: goto loc_7413;
        case 0x7417: goto loc_7417;
        case 0x741a: goto loc_741a;
        case 0x741b: goto loc_741b;
        case 0x7429: goto loc_7429;
        case 0x744a: goto loc_744a;
        case 0x744c: goto loc_744c;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x746e: goto loc_746e;
        case 0x7470: goto loc_7470;
        case 0x74aa: goto loc_74aa;
        default: break;
    }

loc_7400:
    /* RLCA */
    /* 13:7400 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7401 */     /* NOP */
    /* RRCA */
    /* 13:7402 */     gb_rrca(ctx);
    /* RLCA */
    /* 13:7403 */     gb_rlca(ctx);
    /* RRCA */
    /* 13:7404 */     gb_rrca(ctx);
    /* NOP */
    /* 13:7405 */     /* NOP */
    /* RRA */
    /* 13:7406 */     gb_rra(ctx);
    /* RRCA */
    /* 13:7407 */     gb_rrca(ctx);
    /* JR NC,31 */
    /* 13:7408 */     if (!ctx->f_c) {
        ctx->pc = 0x7429;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x740a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_740a:
    /* JR 7 */
    /* 13:740a */     gb_tick(ctx, 12);
    ctx->pc = 0x7413; return;
loc_7413:
    /* INC BC */
    /* 13:7413 */     ctx->bc++;
    /* ADD A,E */
    /* 13:7414 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 13:7415 */     /* NOP */
    /* RET Z */
    /* 13:7416 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7417;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7417:
    /* NOP */
    /* 13:7417 */     /* NOP */
    /* CP A */
    /* 13:7418 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 13:7419 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x741a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_741a:
    /* RST $38 */
    /* 13:741a */     gb_push16(ctx, 0x741b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_741b:
    /* ADD A,B */
    /* 13:741b */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 13:741c */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 13:741d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 13:741e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 13:741f */     /* NOP */
    /* NOP */
    /* 13:7420 */     /* NOP */
    /* NOP */
    /* 13:7421 */     /* NOP */
    /* NOP */
    /* 13:7422 */     /* NOP */
    /* NOP */
    /* 13:7423 */     /* NOP */
    /* NOP */
    /* 13:7424 */     /* NOP */
    /* NOP */
    /* 13:7425 */     /* NOP */
    /* LD BC,$0200 */
    /* 13:7426 */     ctx->bc = 0x0200;
    ctx->pc = 0x7429;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7429:
    /* LD BC,$0304 */
    /* 13:7429 */     ctx->bc = 0x0304;
    /* INC B */
    /* 13:742c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 13:742d */     ctx->bc++;
    /* INC B */
    /* 13:742e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 13:742f */     ctx->bc++;
    /* INC B */
    /* 13:7430 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 13:7431 */     ctx->bc++;
    /* DEC B */
    /* 13:7432 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 13:7433 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 13:7434 */     ctx->bc++;
    /* NOP */
    /* 13:7435 */     /* NOP */
    /* LD BC,$0000 */
    /* 13:7436 */     ctx->bc = 0x0000;
    /* NOP */
    /* 13:7439 */     /* NOP */
    /* NOP */
    /* 13:743a */     /* NOP */
    /* NOP */
    /* 13:743b */     /* NOP */
    /* NOP */
    /* 13:743c */     /* NOP */
    /* NOP */
    /* 13:743d */     /* NOP */
    /* NOP */
    /* 13:743e */     /* NOP */
    /* NOP */
    /* 13:743f */     /* NOP */
    /* NOP */
    /* 13:7440 */     /* NOP */
    /* NOP */
    /* 13:7441 */     /* NOP */
    /* NOP */
    /* 13:7442 */     /* NOP */
    /* NOP */
    /* 13:7443 */     /* NOP */
    /* CP $00 */
    /* 13:7444 */     gb_cp8(ctx, 0x00);
    /* LD BC,$00fe */
    /* 13:7446 */     ctx->bc = 0x00fe;
    /* RST $38 */
    /* 13:7449 */     gb_push16(ctx, 0x744a);
    ctx->pc = 0x38;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744a:
    /* NOP */
    /* 13:744a */     /* NOP */
    /* RST $38 */
    /* 13:744b */     gb_push16(ctx, 0x744c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744c:
    /* INC B */
    /* 13:744c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 13:744d */     ctx->ime_pending = 1;
    /* LD ($7ef7),SP */
    /* 13:744e */     gb_write16(ctx, 0x7ef7, ctx->sp);
    /* ADD A,C */
    /* 13:7451 */     gb_add8(ctx, ctx->c);
    /* ADD A,E */
    /* 13:7452 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 13:7453 */     /* NOP */
    /* RLCA */
    /* 13:7454 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7455 */     /* NOP */
    /* LD A,L */
    /* 13:7456 */     ctx->a = ctx->l;
    /* LD B,$7f */
    /* 13:7457 */     ctx->b = 0x7f;
    /* LD A,$5f */
    /* 13:7459 */     ctx->a = 0x5f;
    /* CCF */
    /* 13:745b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 13:745c */     ctx->l = ctx->a;
    /* RRA */
    /* 13:745d */     gb_rra(ctx);
    /* CPL */
    /* 13:745e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 13:745f */     gb_rra(ctx);
    /* NOP */
    /* 13:7460 */     /* NOP */
    /* NOP */
    /* 13:7461 */     /* NOP */
    /* NOP */
    /* 13:7462 */     /* NOP */
    /* NOP */
    /* 13:7463 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 13:7464 */     gb_write8(ctx, 0xff00, ctx->a);
    /* CP B */
    /* 13:7466 */     gb_cp8(ctx, ctx->b);
    /* LD B,B */
    /* 13:7467 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 13:7468 */     gb_push16(ctx, 0x7469);
    ctx->pc = 0x38;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7469:
    /* JR C,63 */
    /* 13:7469 */     if (ctx->f_c) {
        ctx->pc = 0x74aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* ADC A,$13 */
    /* 13:746b */     gb_adc8(ctx, 0x13);
    /* RST $28 */
    /* 13:746d */     gb_push16(ctx, 0x746e);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_746e:
    /* DEC C */
    /* 13:746e */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $30 */
    /* 13:746f */     gb_push16(ctx, 0x7470);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7470:
    /* ADD A,A */
    /* 13:7470 */     gb_add8(ctx, ctx->a);
    /* LD A,E */
    /* 13:7471 */     ctx->a = ctx->e;
    /* RLCA */
    /* 13:7472 */     gb_rlca(ctx);
    /* EI */
    /* 13:7473 */     ctx->ime_pending = 1;
    /* DEC SP */
    /* 13:7474 */     ctx->sp--;
    /* PUSH BC */
    /* 13:7475 */     gb_push16(ctx, ctx->bc);
    /* SWAP r */
    /* 13:7476 */     ctx->l = gb_swap(ctx, ctx->l);
    ctx->pc = 0x7478;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7478 in bank 19 */
    return;
loc_74aa:
    /* INC E */
    /* 13:74aa */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 13:74ab */     ctx->bc++;
    /* INC BC */
    /* 13:74ac */     ctx->bc++;
    /* NOP */
    /* 13:74ad */     /* NOP */
    /* NOP */
    /* 13:74ae */     /* NOP */
    /* NOP */
    /* 13:74af */     /* NOP */
    /* LD BC,$0200 */
    /* 13:74b0 */     ctx->bc = 0x0200;
    /* NOP */
    /* 13:74b3 */     /* NOP */
    /* INC B */
    /* 13:74b4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 13:74b5 */     /* NOP */
    /* INC B */
    /* 13:74b6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 13:74b7 */     /* NOP */
    /* INC B */
    /* 13:74b8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 13:74b9 */     /* NOP */
    /* LD ($0800),SP */
    /* 13:74ba */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 13:74bd */     /* NOP */
    /* LD ($af00),SP */
    /* 13:74be */     gb_write16(ctx, 0xaf00, ctx->sp);
    ctx->pc = 0x74c1;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74c1 in bank 19 */
    return;
}

/* Function at 13:74e7 */
void func_13_74e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e7: goto loc_74e7;
        case 0x74f2: goto loc_74f2;
        case 0x750a: goto loc_750a;
        case 0x7513: goto loc_7513;
        case 0x7519: goto loc_7519;
        case 0x751c: goto loc_751c;
        case 0x7529: goto loc_7529;
        case 0x7548: goto loc_7548;
        case 0x754a: goto loc_754a;
        case 0x7550: goto loc_7550;
        case 0x755f: goto loc_755f;
        default: break;
    }

loc_74e7:
    /* LD B,$e5 */
    /* 13:74e7 */     ctx->b = 0xe5;
    /* SBC A,(HL) */
    /* 13:74e9 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* PUSH BC */
    /* 13:74ea */     gb_push16(ctx, ctx->bc);
    /* CP (HL) */
    /* 13:74eb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,E */
    /* 13:74ec */     gb_sbc8(ctx, ctx->e);
    /* LD A,L */
    /* 13:74ed */     ctx->a = ctx->l;
    /* LD H,A */
    /* 13:74ee */     ctx->h = ctx->a;
    /* EI */
    /* 13:74ef */     ctx->ime_pending = 1;
    /* SBC A,A */
    /* 13:74f0 */     gb_sbc8(ctx, ctx->a);
    /* RST $20 */
    /* 13:74f1 */     gb_push16(ctx, 0x74f2);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74f2:
    /* LD A,(HL) */
    /* 13:74f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 13:74f3 */     gb_sbc8(ctx, ctx->a);
    /* CP H */
    /* 13:74f4 */     gb_cp8(ctx, ctx->h);
    /* RRA */
    /* 13:74f5 */     gb_rra(ctx);
    /* LDH A,($FF00+$1f) */
    /* 13:74f6 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* POP AF */
    /* 13:74f8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$ff */
    /* 13:74f9 */     ctx->c = 0xff;
    /* NOP */
    /* 13:74fb */     /* NOP */
    /* LD BC,$0100 */
    /* 13:74fc */     ctx->bc = 0x0100;
    /* NOP */
    /* 13:74ff */     /* NOP */
    /* RLCA */
    /* 13:7500 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7501 */     /* NOP */
    /* RRCA */
    /* 13:7502 */     gb_rrca(ctx);
    /* RLCA */
    /* 13:7503 */     gb_rlca(ctx);
    /* RRCA */
    /* 13:7504 */     gb_rrca(ctx);
    /* NOP */
    /* 13:7505 */     /* NOP */
    /* RRA */
    /* 13:7506 */     gb_rra(ctx);
    /* RRCA */
    /* 13:7507 */     gb_rrca(ctx);
    /* JR NC,31 */
    /* 13:7508 */     if (!ctx->f_c) {
        ctx->pc = 0x7529;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x750a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_750a:
    /* JR 7 */
    /* 13:750a */     gb_tick(ctx, 12);
    ctx->pc = 0x7513; return;
loc_7513:
    /* INC BC */
    /* 13:7513 */     ctx->bc++;
    /* LD B,E */
    /* 13:7514 */     ctx->b = ctx->e;
    /* NOP */
    /* 13:7515 */     /* NOP */
    /* ADD A,B */
    /* 13:7516 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 13:7517 */     /* NOP */
    /* RST $08 */
    /* 13:7518 */     gb_push16(ctx, 0x7519);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7519:
    /* ADD A,B */
    /* 13:7519 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 13:751a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 13:751b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x751c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_751c:
    /* LD A,A */
    /* 13:751c */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:751d */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$00) */
    /* 13:751e */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 13:7520 */     /* NOP */
    /* NOP */
    /* 13:7521 */     /* NOP */
    /* NOP */
    /* 13:7522 */     /* NOP */
    /* NOP */
    /* 13:7523 */     /* NOP */
    /* NOP */
    /* 13:7524 */     /* NOP */
    /* NOP */
    /* 13:7525 */     /* NOP */
    /* LD BC,$0100 */
    /* 13:7526 */     ctx->bc = 0x0100;
    ctx->pc = 0x7529;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7529:
    /* NOP */
    /* 13:7529 */     /* NOP */
    /* LD (BC),A */
    /* 13:752a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 13:752b */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 13:752e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 13:752f */     ctx->bc = 0x0001;
    /* NOP */
    /* 13:7532 */     /* NOP */
    /* NOP */
    /* 13:7533 */     /* NOP */
    /* NOP */
    /* 13:7534 */     /* NOP */
    /* NOP */
    /* 13:7535 */     /* NOP */
    /* NOP */
    /* 13:7536 */     /* NOP */
    /* NOP */
    /* 13:7537 */     /* NOP */
    /* NOP */
    /* 13:7538 */     /* NOP */
    /* NOP */
    /* 13:7539 */     /* NOP */
    /* NOP */
    /* 13:753a */     /* NOP */
    /* NOP */
    /* 13:753b */     /* NOP */
    /* NOP */
    /* 13:753c */     /* NOP */
    /* NOP */
    /* 13:753d */     /* NOP */
    /* NOP */
    /* 13:753e */     /* NOP */
    /* NOP */
    /* 13:753f */     /* NOP */
    /* RRCA */
    /* 13:7540 */     gb_rrca(ctx);
    /* NOP */
    /* 13:7541 */     /* NOP */
    /* LD (HL),B */
    /* 13:7542 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 13:7543 */     gb_rrca(ctx);
    /* ADD A,B */
    /* 13:7544 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7545 */     ctx->a = ctx->a;
    /* NOP */
    /* 13:7546 */     /* NOP */
    /* RST $38 */
    /* 13:7547 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x38;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7548:
    /* NOP */
    /* 13:7548 */     /* NOP */
    /* RST $38 */
    /* 13:7549 */     gb_push16(ctx, 0x754a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_754a:
    /* LD BC,$0ffe */
    /* 13:754a */     ctx->bc = 0x0ffe;
    /* LDH A,($FF00+$31) */
    /* 13:754d */     ctx->a = gb_read8(ctx, 0xff31);
    /* RET NZ */
    /* 13:754f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7550;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7550:
    /* LD B,B */
    /* 13:7550 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 13:7551 */     gb_add8(ctx, ctx->b);
    /* DI */
    /* 13:7552 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7553 */     /* NOP */
    /* LD A,(HL) */
    /* 13:7554 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC SP */
    /* 13:7555 */     ctx->sp++;
    /* LD A,A */
    /* 13:7556 */     ctx->a = ctx->a;
    /* LD A,$5f */
    /* 13:7557 */     ctx->a = 0x5f;
    /* CCF */
    /* 13:7559 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,A */
    /* 13:755a */     ctx->c = ctx->a;
    /* CCF */
    /* 13:755b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 13:755c */     ctx->a = ctx->a;
    /* CCF */
    /* 13:755d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 13:755e */     gb_push16(ctx, 0x755f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_755f:
    /* LD A,A */
    /* 13:755f */     ctx->a = ctx->a;
    /* NOP */
    /* 13:7560 */     /* NOP */
    /* NOP */
    /* 13:7561 */     /* NOP */
    /* ADD A,$00 */
    /* 13:7562 */     gb_add8(ctx, 0x00);
    /* ADD HL,SP */
    /* 13:7564 */     gb_add16(ctx, ctx->sp);
    /* ADD A,$0a */
    /* 13:7565 */     gb_add8(ctx, 0x0a);
    ctx->pc = 0x7567;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7567 in bank 19 */
    return;
}

/* Function at 13:75c2 */
void func_13_75c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75c2: goto loc_75c2;
        case 0x75d3: goto loc_75d3;
        case 0x75d5: goto loc_75d5;
        case 0x75ff: goto loc_75ff;
        case 0x7603: goto loc_7603;
        case 0x7604: goto loc_7604;
        case 0x7605: goto loc_7605;
        case 0x7606: goto loc_7606;
        case 0x7607: goto loc_7607;
        case 0x7608: goto loc_7608;
        case 0x760a: goto loc_760a;
        case 0x760c: goto loc_760c;
        case 0x760e: goto loc_760e;
        case 0x7610: goto loc_7610;
        case 0x7616: goto loc_7616;
        case 0x7618: goto loc_7618;
        case 0x761a: goto loc_761a;
        case 0x761c: goto loc_761c;
        case 0x761e: goto loc_761e;
        case 0x761f: goto loc_761f;
        case 0x7620: goto loc_7620;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x764d: goto loc_764d;
        case 0x764e: goto loc_764e;
        case 0x7667: goto loc_7667;
        case 0x7668: goto loc_7668;
        case 0x766e: goto loc_766e;
        case 0x7670: goto loc_7670;
        case 0x7677: goto loc_7677;
        case 0x7678: goto loc_7678;
        case 0x767a: goto loc_767a;
        case 0x767c: goto loc_767c;
        case 0x767d: goto loc_767d;
        case 0x767e: goto loc_767e;
        case 0x7680: goto loc_7680;
        case 0x7681: goto loc_7681;
        case 0x7682: goto loc_7682;
        case 0x7683: goto loc_7683;
        case 0x7684: goto loc_7684;
        case 0x7686: goto loc_7686;
        case 0x768a: goto loc_768a;
        case 0x768e: goto loc_768e;
        case 0x7690: goto loc_7690;
        case 0x7695: goto loc_7695;
        case 0x7696: goto loc_7696;
        case 0x7697: goto loc_7697;
        case 0x7698: goto loc_7698;
        case 0x769a: goto loc_769a;
        case 0x769c: goto loc_769c;
        case 0x769e: goto loc_769e;
        case 0x76a0: goto loc_76a0;
        case 0x76a7: goto loc_76a7;
        case 0x76ad: goto loc_76ad;
        case 0x76b0: goto loc_76b0;
        default: break;
    }

loc_75c2:
    /* LD C,A */
    /* 13:75c2 */     ctx->c = ctx->a;
    /* OR H */
    /* 13:75c3 */     gb_or8(ctx, ctx->h);
    /* LD C,A */
    /* 13:75c4 */     ctx->c = ctx->a;
    /* OR A */
    /* 13:75c5 */     gb_or8(ctx, ctx->a);
    /* ADC A,A */
    /* 13:75c6 */     gb_adc8(ctx, ctx->a);
    /* HALT */
    /* 13:75c7 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x75c8;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x75c8;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,(HL) */
    /* 13:75c8 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),C */
    /* 13:75c9 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,(HL) */
    /* 13:75ca */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),L */
    /* 13:75cb */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADD A,(HL) */
    /* 13:75cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 13:75cd */     ctx->a = ctx->c;
    /* ADD A,H */
    /* 13:75ce */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 13:75cf */     ctx->a = ctx->e;
    /* LD C,A */
    /* 13:75d0 */     ctx->c = ctx->a;
    /* JR NC,76 */
    /* 13:75d1 */     if (!ctx->f_c) {
        ctx->pc = 0x761f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75d3;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_75d3:
    /* JR NC,42 */
    /* 13:75d3 */     if (!ctx->f_c) {
        ctx->pc = 0x75ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d5:
    /* INC D */
    /* 13:75d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD HL,SP */
    /* 13:75d6 */     gb_add16(ctx, ctx->sp);
    /* LD B,$69 */
    /* 13:75d7 */     ctx->b = 0x69;
    /* LD D,$81 */
    /* 13:75d9 */     ctx->d = 0x81;
    /* LD A,(HL) */
    /* 13:75db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 13:75dc */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:75dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 13:75de */     gb_add8(ctx, ctx->c);
    /* LD A,H */
    /* 13:75df */     ctx->a = ctx->h;
    /* RLCA */
    /* 13:75e0 */     gb_rlca(ctx);
    /* NOP */
    /* 13:75e1 */     /* NOP */
    /* LD A,B */
    /* 13:75e2 */     ctx->a = ctx->b;
    /* RLCA */
    /* 13:75e3 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 13:75e4 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:75e5 */     ctx->a = ctx->a;
    /* JP $ff3c */
    /* 13:75e6 */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
loc_75ff:
    /* NOP */
    /* 13:75ff */     /* NOP */
    /* LD A,H */
    /* 13:7600 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 13:7601 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 13:7602 */     gb_push16(ctx, 0x7603);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7603:
    /* RST $38 */
    /* 13:7603 */     gb_push16(ctx, 0x7604);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7604:
    /* RST $38 */
    /* 13:7604 */     gb_push16(ctx, 0x7605);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7605:
    /* RST $38 */
    /* 13:7605 */     gb_push16(ctx, 0x7606);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7606:
    /* RST $28 */
    /* 13:7606 */     gb_push16(ctx, 0x7607);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7607:
    /* RST $38 */
    /* 13:7607 */     gb_push16(ctx, 0x7608);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7608:
    /* NOP */
    /* 13:7608 */     /* NOP */
    /* RST $38 */
    /* 13:7609 */     gb_push16(ctx, 0x760a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760a:
    /* NOP */
    /* 13:760a */     /* NOP */
    /* RST $38 */
    /* 13:760b */     gb_push16(ctx, 0x760c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760c:
    /* INC BC */
    /* 13:760c */     ctx->bc++;
    /* RST $38 */
    /* 13:760d */     gb_push16(ctx, 0x760e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760e:
    /* NOP */
    /* 13:760e */     /* NOP */
    /* RST $38 */
    /* 13:760f */     gb_push16(ctx, 0x7610);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7610:
    /* LDH ($FF00+$e0),A */
    /* 13:7610 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 13:7612 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD A,A */
    /* 13:7614 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 13:7615 */     gb_push16(ctx, 0x7616);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7616:
    /* LD A,A */
    /* 13:7616 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 13:7617 */     gb_push16(ctx, 0x7618);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7618:
    /* ADD HL,DE */
    /* 13:7618 */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 13:7619 */     gb_push16(ctx, 0x761a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_761a:
    /* LD A,A */
    /* 13:761a */     ctx->a = ctx->a;
    /* RST $38 */
    /* 13:761b */     gb_push16(ctx, 0x761c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_761c:
    /* SBC A,A */
    /* 13:761c */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 13:761d */     gb_push16(ctx, 0x761e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_761e:
    /* RST $08 */
    /* 13:761e */     gb_push16(ctx, 0x761f);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_761f:
    /* RST $38 */
    /* 13:761f */     gb_push16(ctx, 0x7620);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7620:
    /* NOP */
    /* 13:7620 */     /* NOP */
    /* NOP */
    /* 13:7621 */     /* NOP */
    /* NOP */
    /* 13:7622 */     /* NOP */
    /* NOP */
    /* 13:7623 */     /* NOP */
    /* NOP */
    /* 13:7624 */     /* NOP */
    /* NOP */
    /* 13:7625 */     /* NOP */
    /* RET NZ */
    /* 13:7626 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7627;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7627:
    /* RET NZ */
    /* 13:7627 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7628;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7628:
    /* LDH ($FF00+$e0),A */
    /* 13:7628 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH ($FF00+$e0),A */
    /* 13:762a */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 13:762c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LDH A,($FF00+$f0) */
    /* 13:762e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 13:7630 */     /* NOP */
    /* NOP */
    /* 13:7631 */     /* NOP */
    /* NOP */
    /* 13:7632 */     /* NOP */
    /* NOP */
    /* 13:7633 */     /* NOP */
    /* NOP */
    /* 13:7634 */     /* NOP */
    /* NOP */
    /* 13:7635 */     /* NOP */
    /* LD BC,$0701 */
    /* 13:7636 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 13:7639 */     gb_rlca(ctx);
    /* RRCA */
    /* 13:763a */     gb_rrca(ctx);
    /* RRCA */
    /* 13:763b */     gb_rrca(ctx);
    /* RRA */
    /* 13:763c */     gb_rra(ctx);
    /* RRA */
    /* 13:763d */     gb_rra(ctx);
    /* INC E */
    /* 13:763e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 13:763f */     gb_rra(ctx);
    /* RRCA */
    /* 13:7640 */     gb_rrca(ctx);
    /* RRCA */
    /* 13:7641 */     gb_rrca(ctx);
    /* RRA */
    /* 13:7642 */     gb_rra(ctx);
    /* RRA */
    /* 13:7643 */     gb_rra(ctx);
    /* LD A,$3f */
    /* 13:7644 */     ctx->a = 0x3f;
    /* LD HL,SP+-1 */
    /* 13:7646 */     gb_ld_hl_sp_n(ctx, -1);
    /* LDH A,($FF00+$ff) */
    /* 13:7648 */     ctx->a = gb_read8(ctx, 0xffff);
    /* CP $ff */
    /* 13:764a */     gb_cp8(ctx, 0xff);
    /* RST $28 */
    /* 13:764c */     gb_push16(ctx, 0x764d);
    ctx->pc = 0x28;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764d:
    /* RST $38 */
    /* 13:764d */     gb_push16(ctx, 0x764e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764e:
    /* LD E,$ff */
    /* 13:764e */     ctx->e = 0xff;
    /* NOP */
    /* 13:7650 */     /* NOP */
    /* NOP */
    /* 13:7651 */     /* NOP */
    /* NOP */
    /* 13:7652 */     /* NOP */
    /* NOP */
    /* 13:7653 */     /* NOP */
    /* NOP */
    /* 13:7654 */     /* NOP */
    /* NOP */
    /* 13:7655 */     /* NOP */
    /* LD BC,$0701 */
    /* 13:7656 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 13:7659 */     gb_rlca(ctx);
    /* RRCA */
    /* 13:765a */     gb_rrca(ctx);
    /* RRCA */
    /* 13:765b */     gb_rrca(ctx);
    /* RRA */
    /* 13:765c */     gb_rra(ctx);
    /* RRA */
    /* 13:765d */     gb_rra(ctx);
    /* RRA */
    /* 13:765e */     gb_rra(ctx);
    /* RRA */
    /* 13:765f */     gb_rra(ctx);
    /* RRCA */
    /* 13:7660 */     gb_rrca(ctx);
    /* RRCA */
    /* 13:7661 */     gb_rrca(ctx);
    /* RRA */
    /* 13:7662 */     gb_rra(ctx);
    /* RRA */
    /* 13:7663 */     gb_rra(ctx);
    /* INC E */
    /* 13:7664 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 13:7665 */     gb_rra(ctx);
    /* RET C */
    /* 13:7666 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7667;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7667:
    /* RST $18 */
    /* 13:7667 */     gb_push16(ctx, 0x7668);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7668:
    /* LDH A,($FF00+$ff) */
    /* 13:7668 */     ctx->a = gb_read8(ctx, 0xffff);
    /* CP $ff */
    /* 13:766a */     gb_cp8(ctx, 0xff);
    /* ADC A,A */
    /* 13:766c */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 13:766d */     gb_push16(ctx, 0x766e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_766e:
    /* RRA */
    /* 13:766e */     gb_rra(ctx);
    /* RST $38 */
    /* 13:766f */     gb_push16(ctx, 0x7670);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7670:
    /* ADD A,$ff */
    /* 13:7670 */     gb_add8(ctx, 0xff);
    /* ADC A,$ff */
    /* 13:7672 */     gb_adc8(ctx, 0xff);
    /* CALL Z,$dcff */
    /* 13:7674 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7677);
        ctx->pc = 0xdcff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7677;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7677:
    /* RST $38 */
    /* 13:7677 */     gb_push16(ctx, 0x7678);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7678:
    /* LD (HL),H */
    /* 13:7678 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RST $38 */
    /* 13:7679 */     gb_push16(ctx, 0x767a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767a:
    /* LD H,A */
    /* 13:767a */     ctx->h = ctx->a;
    /* RST $38 */
    /* 13:767b */     gb_push16(ctx, 0x767c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767c:
    /* RST $00 */
    /* 13:767c */     gb_push16(ctx, 0x767d);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767d:
    /* RST $38 */
    /* 13:767d */     gb_push16(ctx, 0x767e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767e:
    /* ADC A,A */
    /* 13:767e */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 13:767f */     gb_push16(ctx, 0x7680);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7680:
    /* JR NZ,-1 */
    /* 13:7680 */     if (!ctx->f_z) {
        ctx->pc = 0x7681;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7682;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7682; /* fallthrough */
loc_7681:
    /* RST $38 */
    /* 13:7681 */     gb_push16(ctx, 0x7682);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7682:
    /* JR NZ,-1 */
    /* 13:7682 */     if (!ctx->f_z) {
        ctx->pc = 0x7683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7684;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7684; /* fallthrough */
loc_7683:
    /* RST $38 */
    /* 13:7683 */     gb_push16(ctx, 0x7684);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7684:
    /* NOP */
    /* 13:7684 */     /* NOP */
    /* RST $38 */
    /* 13:7685 */     gb_push16(ctx, 0x7686);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7686:
    /* LD BC,$01ff */
    /* 13:7686 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 13:7689 */     gb_push16(ctx, 0x768a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768a:
    /* LDH ($FF00+$ff),A */
    /* 13:768a */     gb_write8(ctx, 0xffff, ctx->a);
    /* ADD A,B */
    /* 13:768c */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 13:768d */     gb_push16(ctx, 0x768e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768e:
    /* NOP */
    /* 13:768e */     /* NOP */
    /* RST $38 */
    /* 13:768f */     gb_push16(ctx, 0x7690);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7690:
    /* NOP */
    /* 13:7690 */     /* NOP */
    /* NOP */
    /* 13:7691 */     /* NOP */
    /* ADD A,B */
    /* 13:7692 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 13:7693 */     gb_add8(ctx, ctx->b);
    /* RST $08 */
    /* 13:7694 */     gb_push16(ctx, 0x7695);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7695:
    /* RST $08 */
    /* 13:7695 */     gb_push16(ctx, 0x7696);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7696:
    /* RST $38 */
    /* 13:7696 */     gb_push16(ctx, 0x7697);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7697:
    /* RST $38 */
    /* 13:7697 */     gb_push16(ctx, 0x7698);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7698:
    /* LD A,A */
    /* 13:7698 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 13:7699 */     gb_push16(ctx, 0x769a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769a:
    /* ADD HL,DE */
    /* 13:769a */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 13:769b */     gb_push16(ctx, 0x769c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769c:
    /* LD A,H */
    /* 13:769c */     ctx->a = ctx->h;
    /* RST $38 */
    /* 13:769d */     gb_push16(ctx, 0x769e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769e:
    /* ADD A,D */
    /* 13:769e */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 13:769f */     gb_push16(ctx, 0x76a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76a0:
    /* LDH A,($FF00+$00) */
    /* 13:76a0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,H */
    /* 13:76a2 */     ctx->a = ctx->h;
    /* OR B */
    /* 13:76a3 */     gb_or8(ctx, ctx->b);
    /* CP $7c */
    /* 13:76a4 */     gb_cp8(ctx, 0x7c);
    /* RST $38 */
    /* 13:76a6 */     gb_push16(ctx, 0x76a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76a7:
    /* LDH (C),A */
    /* 13:76a7 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,($e45c) */
    /* 13:76a8 */     ctx->a = gb_read8(ctx, 0xe45c);
    /* CP B */
    /* 13:76ab */     gb_cp8(ctx, ctx->b);
    /* RET Z */
    /* 13:76ac */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x76ad;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_76ad:
    /* LD (HL),B */
    /* 13:76ad */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,-64 */
    /* 13:76ae */     if (!ctx->f_c) {
        ctx->pc = 0x7670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76b0:
    /* LD B,B */
    /* 13:76b0 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 13:76b1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 13:76b2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 13:76b3 */     /* NOP */
    /* NOP */
    /* 13:76b4 */     /* NOP */
    /* NOP */
    /* 13:76b5 */     /* NOP */
    /* NOP */
    /* 13:76b6 */     /* NOP */
    /* NOP */
    /* 13:76b7 */     /* NOP */
    /* NOP */
    /* 13:76b8 */     /* NOP */
    /* NOP */
    /* 13:76b9 */     /* NOP */
    /* NOP */
    /* 13:76ba */     /* NOP */
    /* NOP */
    /* 13:76bb */     /* NOP */
    /* NOP */
    /* 13:76bc */     /* NOP */
    /* NOP */
    /* 13:76bd */     /* NOP */
    /* NOP */
    /* 13:76be */     /* NOP */
    /* NOP */
    /* 13:76bf */     /* NOP */
    /* NOP */
    /* 13:76c0 */     /* NOP */
    /* NOP */
    /* 13:76c1 */     /* NOP */
    /* LD HL,SP+0 */
    /* 13:76c2 */     gb_ld_hl_sp_n(ctx, 0);
    /* SBC A,(HL) */
    /* 13:76c4 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 13:76c5 */     ctx->a = ctx->b;
    /* LD L,A */
    /* 13:76c6 */     ctx->l = ctx->a;
    /* LD E,$1f */
    /* 13:76c7 */     ctx->e = 0x1f;
    /* RLCA */
    /* 13:76c9 */     gb_rlca(ctx);
    /* CCF */
    /* 13:76ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 13:76cb */     gb_rra(ctx);
    ctx->pc = 0x76cc;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x76cc in bank 19 */
    return;
}

/* Function at 13:7728 */
void func_13_7728(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7728: goto loc_7728;
        case 0x772c: goto loc_772c;
        case 0x772d: goto loc_772d;
        case 0x772e: goto loc_772e;
        default: break;
    }

loc_7728:
    /* CP $fe */
    /* 13:7728 */     gb_cp8(ctx, 0xfe);
    /* CP A */
    /* 13:772a */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 13:772b */     gb_push16(ctx, 0x772c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_772c:
    /* RST $08 */
    /* 13:772c */     gb_push16(ctx, 0x772d);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_772d:
    /* RST $38 */
    /* 13:772d */     gb_push16(ctx, 0x772e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_772e:
    /* JP $08ff */
    /* 13:772e */     gb_tick(ctx, 16);
    ctx->pc = 0x08ff; return;
}

/* Function at 13:774c */
void func_13_774c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x774c: goto loc_774c;
        case 0x7750: goto loc_7750;
        case 0x7799: goto loc_7799;
        case 0x779b: goto loc_779b;
        case 0x779c: goto loc_779c;
        case 0x779e: goto loc_779e;
        case 0x77a0: goto loc_77a0;
        case 0x77a2: goto loc_77a2;
        case 0x77a4: goto loc_77a4;
        case 0x77a6: goto loc_77a6;
        case 0x77ae: goto loc_77ae;
        case 0x77bb: goto loc_77bb;
        case 0x77bc: goto loc_77bc;
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        default: break;
    }

loc_774c:
    /* LDH A,($FF00+$ff) */
    /* 13:774c */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD H,B */
    /* 13:774e */     ctx->h = ctx->b;
    /* RST $38 */
    /* 13:774f */     gb_push16(ctx, 0x7750);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7750:
    /* LD (BC),A */
    /* 13:7750 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 13:7751 */     gb_rra(ctx);
    /* RLCA */
    /* 13:7752 */     gb_rlca(ctx);
    /* RRA */
    /* 13:7753 */     gb_rra(ctx);
    /* LD B,$1f */
    /* 13:7754 */     ctx->b = 0x1f;
    /* INC C */
    /* 13:7756 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 13:7757 */     gb_rra(ctx);
    /* JR 63 */
    /* 13:7758 */     gb_tick(ctx, 12);
    ctx->pc = 0x7799; return;
loc_7799:
    /* LDH A,($FF00+$ff) */
    /* 13:7799 */     ctx->a = gb_read8(ctx, 0xffff);
    ctx->pc = 0x779b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_779b:
    /* RST $38 */
    /* 13:779b */     gb_push16(ctx, 0x779c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779c:
    /* LD B,A */
    /* 13:779c */     ctx->b = ctx->a;
    /* RST $38 */
    /* 13:779d */     gb_push16(ctx, 0x779e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779e:
    /* ADD HL,SP */
    /* 13:779e */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 13:779f */     gb_push16(ctx, 0x77a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a0:
    /* CP A */
    /* 13:77a0 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 13:77a1 */     gb_push16(ctx, 0x77a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a2:
    /* SBC A,A */
    /* 13:77a2 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 13:77a3 */     gb_push16(ctx, 0x77a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a4:
    /* CPL */
    /* 13:77a4 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 13:77a5 */     gb_push16(ctx, 0x77a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a6:
    /* RRA */
    /* 13:77a6 */     gb_rra(ctx);
    /* LD A,A */
    /* 13:77a7 */     ctx->a = ctx->a;
    /* DAA */
    /* 13:77a8 */     gb_daa(ctx);
    /* CP A */
    /* 13:77a9 */     gb_cp8(ctx, ctx->a);
    /* LD D,$7f */
    /* 13:77aa */     ctx->d = 0x7f;
    /* JR NZ,127 */
    /* 13:77ac */     if (!ctx->f_z) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77ae:
    /* INC DE */
    /* 13:77ae */     ctx->de++;
    /* CCF */
    /* 13:77af */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 13:77b0 */     /* NOP */
    /* NOP */
    /* 13:77b1 */     /* NOP */
    /* NOP */
    /* 13:77b2 */     /* NOP */
    /* NOP */
    /* 13:77b3 */     /* NOP */
    /* NOP */
    /* 13:77b4 */     /* NOP */
    /* NOP */
    /* 13:77b5 */     /* NOP */
    /* NOP */
    /* 13:77b6 */     /* NOP */
    /* NOP */
    /* 13:77b7 */     /* NOP */
    /* NOP */
    /* 13:77b8 */     /* NOP */
    /* NOP */
    /* 13:77b9 */     /* NOP */
    /* RET NZ */
    /* 13:77ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77bb;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_77bb:
    /* RET NZ */
    /* 13:77bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77bc:
    /* LDH ($FF00+$e0),A */
    /* 13:77bc */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 13:77be */     ctx->a = gb_read8(ctx, 0xfff0);
    ctx->pc = 0x77c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77c0 in bank 19 */
    return;
loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
}

/* Function at 13:776c */
void func_13_776c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x776c: goto loc_776c;
        case 0x7770: goto loc_7770;
        case 0x7772: goto loc_7772;
        case 0x7774: goto loc_7774;
        case 0x7775: goto loc_7775;
        case 0x7776: goto loc_7776;
        case 0x7777: goto loc_7777;
        case 0x7778: goto loc_7778;
        case 0x777c: goto loc_777c;
        case 0x777e: goto loc_777e;
        case 0x7780: goto loc_7780;
        case 0x779b: goto loc_779b;
        case 0x779c: goto loc_779c;
        case 0x779e: goto loc_779e;
        case 0x77a0: goto loc_77a0;
        case 0x77a2: goto loc_77a2;
        case 0x77a4: goto loc_77a4;
        case 0x77a6: goto loc_77a6;
        case 0x77ae: goto loc_77ae;
        case 0x77bb: goto loc_77bb;
        case 0x77bc: goto loc_77bc;
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        default: break;
    }

loc_776c:
    /* LDH A,($FF00+$ff) */
    /* 13:776c */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD H,B */
    /* 13:776e */     ctx->h = ctx->b;
    /* RST $38 */
    /* 13:776f */     gb_push16(ctx, 0x7770);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7770:
    /* SBC A,H */
    /* 13:7770 */     gb_sbc8(ctx, ctx->h);
    /* RST $38 */
    /* 13:7771 */     gb_push16(ctx, 0x7772);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7772:
    /* INC E */
    /* 13:7772 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 13:7773 */     gb_push16(ctx, 0x7774);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7774:
    /* JR -1 */
    /* 13:7774 */     gb_tick(ctx, 12);
    ctx->pc = 0x7775; return;
loc_7775:
    /* RST $38 */
    /* 13:7775 */     gb_push16(ctx, 0x7776);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7776:
    /* JR -1 */
    /* 13:7776 */     gb_tick(ctx, 12);
    ctx->pc = 0x7777; return;
loc_7777:
    /* RST $38 */
    /* 13:7777 */     gb_push16(ctx, 0x7778);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7778:
    /* STOP */
    /* 13:7778 */     gb_stop(ctx);
    /* NOP */
    /* 13:777a */     /* NOP */
    /* RST $38 */
    /* 13:777b */     gb_push16(ctx, 0x777c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_777c:
    /* NOP */
    /* 13:777c */     /* NOP */
    /* RST $38 */
    /* 13:777d */     gb_push16(ctx, 0x777e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_777e:
    /* NOP */
    /* 13:777e */     /* NOP */
    /* RST $38 */
    /* 13:777f */     gb_push16(ctx, 0x7780);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7780:
    /* LD (BC),A */
    /* 13:7780 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 13:7781 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 13:7782 */     /* NOP */
    /* SUB E */
    /* 13:7783 */     gb_sub8(ctx, ctx->e);
    /* NOP */
    /* 13:7784 */     /* NOP */
    /* LD D,$00 */
    /* 13:7785 */     ctx->d = 0x00;
    /* INC DE */
    /* 13:7787 */     ctx->de++;
    /* NOP */
    /* 13:7788 */     /* NOP */
    /* LD C,D */
    /* 13:7789 */     ctx->c = ctx->d;
    /* NOP */
    /* 13:778a */     /* NOP */
    /* LD C,C */
    /* 13:778b */     ctx->c = ctx->c;
    /* NOP */
    /* 13:778c */     /* NOP */
    /* INC H */
    /* 13:778d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 13:778e */     /* NOP */
    /* STOP */
    /* 13:778f */     gb_stop(ctx);
    /* NOP */
    /* 13:7791 */     /* NOP */
    /* NOP */
    /* 13:7792 */     /* NOP */
    /* NOP */
    /* 13:7793 */     /* NOP */
    /* NOP */
    /* 13:7794 */     /* NOP */
    /* NOP */
    /* 13:7795 */     /* NOP */
    /* ADD A,B */
    /* 13:7796 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 13:7797 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 13:7798 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $38 */
    /* 13:779a */     gb_push16(ctx, 0x779b);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779b:
    /* RST $38 */
    /* 13:779b */     gb_push16(ctx, 0x779c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779c:
    /* LD B,A */
    /* 13:779c */     ctx->b = ctx->a;
    /* RST $38 */
    /* 13:779d */     gb_push16(ctx, 0x779e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779e:
    /* ADD HL,SP */
    /* 13:779e */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 13:779f */     gb_push16(ctx, 0x77a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a0:
    /* CP A */
    /* 13:77a0 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 13:77a1 */     gb_push16(ctx, 0x77a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a2:
    /* SBC A,A */
    /* 13:77a2 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 13:77a3 */     gb_push16(ctx, 0x77a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a4:
    /* CPL */
    /* 13:77a4 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 13:77a5 */     gb_push16(ctx, 0x77a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a6:
    /* RRA */
    /* 13:77a6 */     gb_rra(ctx);
    /* LD A,A */
    /* 13:77a7 */     ctx->a = ctx->a;
    /* DAA */
    /* 13:77a8 */     gb_daa(ctx);
    /* CP A */
    /* 13:77a9 */     gb_cp8(ctx, ctx->a);
    /* LD D,$7f */
    /* 13:77aa */     ctx->d = 0x7f;
    /* JR NZ,127 */
    /* 13:77ac */     if (!ctx->f_z) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77ae:
    /* INC DE */
    /* 13:77ae */     ctx->de++;
    /* CCF */
    /* 13:77af */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 13:77b0 */     /* NOP */
    /* NOP */
    /* 13:77b1 */     /* NOP */
    /* NOP */
    /* 13:77b2 */     /* NOP */
    /* NOP */
    /* 13:77b3 */     /* NOP */
    /* NOP */
    /* 13:77b4 */     /* NOP */
    /* NOP */
    /* 13:77b5 */     /* NOP */
    /* NOP */
    /* 13:77b6 */     /* NOP */
    /* NOP */
    /* 13:77b7 */     /* NOP */
    /* NOP */
    /* 13:77b8 */     /* NOP */
    /* NOP */
    /* 13:77b9 */     /* NOP */
    /* RET NZ */
    /* 13:77ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77bb;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_77bb:
    /* RET NZ */
    /* 13:77bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77bc:
    /* LDH ($FF00+$e0),A */
    /* 13:77bc */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 13:77be */     ctx->a = gb_read8(ctx, 0xfff0);
    ctx->pc = 0x77c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77c0 in bank 19 */
    return;
loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
}

/* Function at 13:7808 */
void func_13_7808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7808: goto loc_7808;
        case 0x7819: goto loc_7819;
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        default: break;
    }

loc_7808:
    /* LD BC,$0200 */
    /* 13:7808 */     ctx->bc = 0x0200;
    /* LD BC,$0007 */
    /* 13:780b */     ctx->bc = 0x0007;
    /* LD C,$01 */
    /* 13:780e */     ctx->c = 0x01;
    /* JR 7 */
    /* 13:7810 */     gb_tick(ctx, 12);
    ctx->pc = 0x7819; return;
loc_7819:
    /* CCF */
    /* 13:7819 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 13:781a */     ctx->b = ctx->b;
    /* CCF */
    /* 13:781b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 13:781c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x781d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
}

/* Function at 13:7879 */
void func_13_7879(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        case 0x7879: goto loc_7879;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        default: break;
    }

loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
loc_7879:
    /* CP $00 */
    /* 13:7879 */     gb_cp8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 13:787b */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 13:787d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x787e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_787e:
    /* NOP */
    /* 13:787e */     /* NOP */
    /* NOP */
    /* 13:787f */     /* NOP */
    /* RET NZ */
    /* 13:7880 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7881;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7881:
    /* NOP */
    /* 13:7881 */     /* NOP */
    /* JR NC,-64 */
    /* 13:7882 */     if (!ctx->f_c) {
        ctx->pc = 0x7844;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7884;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7884:
    /* JR -64 */
    /* 13:7884 */     gb_tick(ctx, 12);
    ctx->pc = 0x7846; return;
}

/* Function at 13:78b8 */
void func_13_78b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7841: goto loc_7841;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        case 0x78b8: goto loc_78b8;
        case 0x78bb: goto loc_78bb;
        default: break;
    }

loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7844; /* fallthrough */
loc_7841:
    /* NOP */
    /* 13:7841 */     /* NOP */
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
loc_78b8:
    /* ADD A,B */
    /* 13:78b8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 13:78b9 */     /* NOP */
    /* RET NZ */
    /* 13:78ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78bb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78bb:
    /* NOP */
    /* 13:78bb */     /* NOP */
    /* CP B */
    /* 13:78bc */     gb_cp8(ctx, ctx->b);
    /* NOP */
    /* 13:78bd */     /* NOP */
    /* CP H */
    /* 13:78be */     gb_cp8(ctx, ctx->h);
    /* JR -128 */
    /* 13:78bf */     gb_tick(ctx, 12);
    ctx->pc = 0x7841; return;
}

/* Function at 13:78c1 */
void func_13_78c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x781d: goto loc_781d;
        case 0x7826: goto loc_7826;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7832: goto loc_7832;
        case 0x7834: goto loc_7834;
        case 0x7836: goto loc_7836;
        case 0x7838: goto loc_7838;
        case 0x783a: goto loc_783a;
        case 0x783c: goto loc_783c;
        case 0x783e: goto loc_783e;
        case 0x7844: goto loc_7844;
        case 0x7846: goto loc_7846;
        case 0x784a: goto loc_784a;
        case 0x784c: goto loc_784c;
        case 0x784e: goto loc_784e;
        case 0x7850: goto loc_7850;
        case 0x7852: goto loc_7852;
        case 0x7854: goto loc_7854;
        case 0x7856: goto loc_7856;
        case 0x7858: goto loc_7858;
        case 0x785a: goto loc_785a;
        case 0x785c: goto loc_785c;
        case 0x786b: goto loc_786b;
        case 0x786c: goto loc_786c;
        case 0x786e: goto loc_786e;
        case 0x7870: goto loc_7870;
        case 0x7872: goto loc_7872;
        case 0x7874: goto loc_7874;
        case 0x7876: goto loc_7876;
        case 0x7878: goto loc_7878;
        case 0x7879: goto loc_7879;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        case 0x78c1: goto loc_78c1;
        default: break;
    }

loc_781d:
    /* LD A,A */
    /* 13:781d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 13:781e */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 13:781f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 13:7820 */     /* NOP */
    /* NOP */
    /* 13:7821 */     /* NOP */
    /* RLCA */
    /* 13:7822 */     gb_rlca(ctx);
    /* NOP */
    /* 13:7823 */     /* NOP */
    /* JR C,7 */
    /* 13:7824 */     if (ctx->f_c) {
        ctx->pc = 0x782d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7826;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7826:
    /* LD H,B */
    /* 13:7826 */     ctx->h = ctx->b;
    ctx->pc = 0x7827;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7827:
    /* RRA */
    /* 13:7827 */     gb_rra(ctx);
    /* ADD A,B */
    /* 13:7828 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 13:7829 */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 13:782a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:782b */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 13:782c */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x782d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_782d:
    /* LD A,A */
    /* 13:782d */     ctx->a = ctx->a;
    /* NOP */
    /* 13:782e */     /* NOP */
    /* RST $38 */
    /* 13:782f */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7830:
    /* NOP */
    /* 13:7830 */     /* NOP */
    /* RST $38 */
    /* 13:7831 */     gb_push16(ctx, 0x7832);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7832:
    /* NOP */
    /* 13:7832 */     /* NOP */
    /* RST $38 */
    /* 13:7833 */     gb_push16(ctx, 0x7834);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7834:
    /* NOP */
    /* 13:7834 */     /* NOP */
    /* RST $38 */
    /* 13:7835 */     gb_push16(ctx, 0x7836);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7836:
    /* NOP */
    /* 13:7836 */     /* NOP */
    /* RST $38 */
    /* 13:7837 */     gb_push16(ctx, 0x7838);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7838:
    /* NOP */
    /* 13:7838 */     /* NOP */
    /* RST $38 */
    /* 13:7839 */     gb_push16(ctx, 0x783a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783a:
    /* NOP */
    /* 13:783a */     /* NOP */
    /* RST $38 */
    /* 13:783b */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783c:
    /* JR NZ,-33 */
    /* 13:783c */     if (!ctx->f_z) {
        ctx->pc = 0x781d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x783e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783e:
    /* LD B,B */
    /* 13:783e */     ctx->b = ctx->b;
    /* CCF */
    /* 13:783f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP $00 */
    /* 13:7840 */     gb_cp8(ctx, 0x00);
    /* ADD A,C */
    /* 13:7842 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 13:7843 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7844;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7844:
    /* LD (HL),B */
    /* 13:7844 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 13:7845 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x7846;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7846:
    /* INC C */
    /* 13:7846 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 13:7847 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 13:7848 */     /* NOP */
    /* RST $38 */
    /* 13:7849 */     gb_push16(ctx, 0x784a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784a:
    /* NOP */
    /* 13:784a */     /* NOP */
    /* RST $38 */
    /* 13:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* NOP */
    /* 13:784c */     /* NOP */
    /* RST $38 */
    /* 13:784d */     gb_push16(ctx, 0x784e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784e:
    /* NOP */
    /* 13:784e */     /* NOP */
    /* RST $38 */
    /* 13:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* NOP */
    /* 13:7850 */     /* NOP */
    /* RST $38 */
    /* 13:7851 */     gb_push16(ctx, 0x7852);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7852:
    /* NOP */
    /* 13:7852 */     /* NOP */
    /* RST $38 */
    /* 13:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* NOP */
    /* 13:7854 */     /* NOP */
    /* RST $38 */
    /* 13:7855 */     gb_push16(ctx, 0x7856);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7856:
    /* NOP */
    /* 13:7856 */     /* NOP */
    /* RST $38 */
    /* 13:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* NOP */
    /* 13:7858 */     /* NOP */
    /* RST $38 */
    /* 13:7859 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785a:
    /* NOP */
    /* 13:785a */     /* NOP */
    /* RST $38 */
    /* 13:785b */     gb_push16(ctx, 0x785c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_785c:
    /* NOP */
    /* 13:785c */     /* NOP */
    /* DI */
    /* 13:785d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -57 */
    /* 13:785e */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
loc_786b:
    /* RST $38 */
    /* 13:786b */     gb_push16(ctx, 0x786c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_786c:
    /* NOP */
    /* 13:786c */     /* NOP */
    /* RST $38 */
    /* 13:786d */     gb_push16(ctx, 0x786e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_786e:
    /* NOP */
    /* 13:786e */     /* NOP */
    /* RST $38 */
    /* 13:786f */     gb_push16(ctx, 0x7870);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7870:
    /* NOP */
    /* 13:7870 */     /* NOP */
    /* RST $38 */
    /* 13:7871 */     gb_push16(ctx, 0x7872);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7872:
    /* NOP */
    /* 13:7872 */     /* NOP */
    /* RST $38 */
    /* 13:7873 */     gb_push16(ctx, 0x7874);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7874:
    /* NOP */
    /* 13:7874 */     /* NOP */
    /* RST $38 */
    /* 13:7875 */     gb_push16(ctx, 0x7876);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7876:
    /* NOP */
    /* 13:7876 */     /* NOP */
    /* RST $38 */
    /* 13:7877 */     gb_push16(ctx, 0x7878);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7878:
    /* NOP */
    /* 13:7878 */     /* NOP */
    ctx->pc = 0x7879;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7879:
    /* CP $00 */
    /* 13:7879 */     gb_cp8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 13:787b */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 13:787d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x787e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_787e:
    /* NOP */
    /* 13:787e */     /* NOP */
    /* NOP */
    /* 13:787f */     /* NOP */
    /* RET NZ */
    /* 13:7880 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7881;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7881:
    /* NOP */
    /* 13:7881 */     /* NOP */
    /* JR NC,-64 */
    /* 13:7882 */     if (!ctx->f_c) {
        ctx->pc = 0x7844;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7884;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7884:
    /* JR -64 */
    /* 13:7884 */     gb_tick(ctx, 12);
    ctx->pc = 0x7846; return;
loc_78c1:
    /* LD L,(HL) */
    /* 13:78c1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SUB C */
    /* 13:78c2 */     gb_sub8(ctx, ctx->c);
    /* LD C,H */
    /* 13:78c3 */     ctx->c = ctx->h;
    /* SUB C */
    /* 13:78c4 */     gb_sub8(ctx, ctx->c);
    /* LD C,B */
    /* 13:78c5 */     ctx->c = ctx->b;
    /* AND C */
    /* 13:78c6 */     gb_and8(ctx, ctx->c);
    /* JR -94 */
    /* 13:78c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x786b; return;
}

/* Function at 13:7940 */
void func_13_7940(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7940: goto loc_7940;
        case 0x7956: goto loc_7956;
        default: break;
    }

loc_7940:
    /* AND E */
    /* 13:7940 */     gb_and8(ctx, ctx->e);
    /* LD B,C */
    /* 13:7941 */     ctx->b = ctx->c;
    /* LD B,C */
    /* 13:7942 */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 13:7943 */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 13:7944 */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 13:7945 */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 13:7946 */     ctx->b = ctx->c;
    /* AND B */
    /* 13:7947 */     gb_and8(ctx, ctx->b);
    /* LD B,E */
    /* 13:7948 */     ctx->b = ctx->e;
    /* OR C */
    /* 13:7949 */     gb_or8(ctx, ctx->c);
    /* LD B,E */
    /* 13:794a */     ctx->b = ctx->e;
    /* OR C */
    /* 13:794b */     gb_or8(ctx, ctx->c);
    /* LD B,E */
    /* 13:794c */     ctx->b = ctx->e;
    /* OR C */
    /* 13:794d */     gb_or8(ctx, ctx->c);
    /* LD B,A */
    /* 13:794e */     ctx->b = ctx->a;
    /* OR D */
    /* 13:794f */     gb_or8(ctx, ctx->d);
    /* LD B,A */
    /* 13:7950 */     ctx->b = ctx->a;
    /* OR D */
    /* 13:7951 */     gb_or8(ctx, ctx->d);
    /* DAA */
    /* 13:7952 */     gb_daa(ctx);
    /* JP C,$da26 */
    /* 13:7953 */     if (ctx->f_c) {
        ctx->pc = 0xda26;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7956;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7956:
    /* LD D,$ea */
    /* 13:7956 */     ctx->d = 0xea;
    /* LD D,$eb */
    /* 13:7958 */     ctx->d = 0xeb;
    /* INC DE */
    /* 13:795a */     ctx->de++;
    /* JP HL */
    /* 13:795b */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 13:7965 */
void func_13_7965(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x790a: goto loc_790a;
        case 0x790b: goto loc_790b;
        case 0x790d: goto loc_790d;
        case 0x7965: goto loc_7965;
        case 0x7966: goto loc_7966;
        case 0x7969: goto loc_7969;
        case 0x796d: goto loc_796d;
        case 0x7979: goto loc_7979;
        case 0x797c: goto loc_797c;
        case 0x797e: goto loc_797e;
        case 0x7980: goto loc_7980;
        case 0x7993: goto loc_7993;
        case 0x7995: goto loc_7995;
        case 0x7997: goto loc_7997;
        case 0x7999: goto loc_7999;
        case 0x799b: goto loc_799b;
        case 0x79b9: goto loc_79b9;
        case 0x79bb: goto loc_79bb;
        case 0x79bd: goto loc_79bd;
        case 0x79d3: goto loc_79d3;
        case 0x79d5: goto loc_79d5;
        case 0x79d6: goto loc_79d6;
        case 0x79d7: goto loc_79d7;
        case 0x79d8: goto loc_79d8;
        case 0x79d9: goto loc_79d9;
        case 0x79da: goto loc_79da;
        case 0x79db: goto loc_79db;
        case 0x79de: goto loc_79de;
        case 0x79e0: goto loc_79e0;
        case 0x79f9: goto loc_79f9;
        case 0x79fb: goto loc_79fb;
        case 0x7a03: goto loc_7a03;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a49: goto loc_7a49;
        case 0x7a4b: goto loc_7a4b;
        case 0x7a4d: goto loc_7a4d;
        case 0x7a62: goto loc_7a62;
        default: break;
    }

loc_790a:
    /* RST $38 */
    /* 13:790a */     gb_push16(ctx, 0x790b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790b:
    /* CP (HL) */
    /* 13:790b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 13:790c */     gb_push16(ctx, 0x790d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790d:
    goto loc_790d; /* fallthrough */
loc_7965:
    /* RET C */
    /* 13:7965 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7966;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7966:
    /* CALL Z,$ce98 */
    /* 13:7966 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7969);
        ctx->pc = 0xce98;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7969;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7969:
    /* CP B */
    /* 13:7969 */     gb_cp8(ctx, ctx->b);
    /* SBC A,(HL) */
    /* 13:796a */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,-99 */
    /* 13:796b */     if (ctx->f_c) {
        ctx->pc = 0x790a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x796d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_796d:
    /* LD A,B */
    /* 13:796d */     ctx->a = ctx->b;
    /* ADD HL,SP */
    /* 13:796e */     gb_add16(ctx, ctx->sp);
    /* LD (HL),B */
    /* 13:796f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD HL,SP */
    /* 13:7970 */     gb_add16(ctx, ctx->sp);
    /* LDH A,($FF00+$39) */
    /* 13:7971 */     ctx->a = gb_read8(ctx, 0xff39);
    /* LDH A,($FF00+$79) */
    /* 13:7973 */     ctx->a = gb_read8(ctx, 0xff79);
    /* LDH A,($FF00+$79) */
    /* 13:7975 */     ctx->a = gb_read8(ctx, 0xff79);
    /* LDH ($FF00+$f2),A */
    /* 13:7977 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7979;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7979:
    /* LDH ($FF00+$e2),A */
    /* 13:7979 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* RET NZ */
    /* 13:797b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x797c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_797c:
    /* LDH (C),A */
    /* 13:797c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RET NZ */
    /* 13:797d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x797e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_797e:
    /* LDH (C),A */
    /* 13:797e */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RET NZ */
    /* 13:797f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7980;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7980:
    /* CPL */
    /* 13:7980 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLA */
    /* 13:7981 */     gb_rla(ctx);
    /* CPL */
    /* 13:7982 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLA */
    /* 13:7983 */     gb_rla(ctx);
    /* CPL */
    /* 13:7984 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RLA */
    /* 13:7985 */     gb_rla(ctx);
    /* LD C,A */
    /* 13:7986 */     ctx->c = ctx->a;
    /* SCF */
    /* 13:7987 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,A */
    /* 13:7988 */     ctx->c = ctx->a;
    /* SCF */
    /* 13:7989 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,A */
    /* 13:798a */     ctx->b = ctx->a;
    /* DEC SP */
    /* 13:798b */     ctx->sp--;
    /* LD B,A */
    /* 13:798c */     ctx->b = ctx->a;
    /* DEC SP */
    /* 13:798d */     ctx->sp--;
    /* LD B,E */
    /* 13:798e */     ctx->b = ctx->e;
    /* ADD HL,SP */
    /* 13:798f */     gb_add16(ctx, ctx->sp);
    /* LD B,C */
    /* 13:7990 */     ctx->b = ctx->c;
    /* JR C,64 */
    /* 13:7991 */     if (ctx->f_c) {
        ctx->pc = 0x79d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7993;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7993:
    /* JR C,64 */
    /* 13:7993 */     if (ctx->f_c) {
        ctx->pc = 0x79d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7995;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7995:
    /* JR C,64 */
    /* 13:7995 */     if (ctx->f_c) {
        ctx->pc = 0x79d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7997;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7997:
    /* JR C,64 */
    /* 13:7997 */     if (ctx->f_c) {
        ctx->pc = 0x79d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7999;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7999:
    /* JR C,32 */
    /* 13:7999 */     if (ctx->f_c) {
        ctx->pc = 0x79bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x799b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_799b:
    /* JR 32 */
    /* 13:799b */     gb_tick(ctx, 12);
    ctx->pc = 0x79bd; return;
loc_79b9:
    /* RRA */
    /* 13:79b9 */     gb_rra(ctx);
    /* SUB B */
    /* 13:79ba */     gb_sub8(ctx, ctx->b);
    ctx->pc = 0x79bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79bb:
    /* RRCA */
    /* 13:79bb */     gb_rrca(ctx);
    /* ADC A,A */
    /* 13:79bc */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x79bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79bd:
    /* NOP */
    /* 13:79bd */     /* NOP */
    /* ADD A,H */
    /* 13:79be */     gb_add8(ctx, ctx->h);
    /* INC BC */
    /* 13:79bf */     ctx->bc++;
    ctx->pc = 0x79c0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x79c0 in bank 19 */
    return;
loc_79d3:
    /* EI */
    /* 13:79d3 */     ctx->ime_pending = 1;
    /* ADC A,B */
    /* 13:79d4 */     gb_adc8(ctx, ctx->b);
    ctx->pc = 0x79d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79d5:
    /* RST $30 */
    /* 13:79d5 */     gb_push16(ctx, 0x79d6);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d6:
    /* STOP */
    /* 13:79d6 */     gb_stop(ctx);
    goto loc_79d8; /* fallthrough */
loc_79d7:
    /* RST $28 */
    /* 13:79d7 */     gb_push16(ctx, 0x79d8);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d8:
    /* JR NZ,-33 */
    /* 13:79d8 */     if (!ctx->f_z) {
        ctx->pc = 0x79b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_79da; /* fallthrough */
loc_79d9:
    /* RST $18 */
    /* 13:79d9 */     gb_push16(ctx, 0x79da);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79da:
    /* RET NZ */
    /* 13:79da */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79db:
    /* CCF */
    /* 13:79db */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 13:79dc */     /* NOP */
    /* RST $38 */
    /* 13:79dd */     gb_push16(ctx, 0x79de);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79de:
    /* NOP */
    /* 13:79de */     /* NOP */
    /* RST $38 */
    /* 13:79df */     gb_push16(ctx, 0x79e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79e0:
    /* LD HL,$41de */
    /* 13:79e0 */     ctx->hl = 0x41de;
    /* CP (HL) */
    /* 13:79e3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 13:79e4 */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 13:79e5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 13:79e6 */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 13:79e7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 13:79e8 */     ctx->b = ctx->b;
    /* CP (HL) */
    /* 13:79e9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 13:79ea */     ctx->b = ctx->b;
    /* CP (HL) */
    /* 13:79eb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 13:79ec */     ctx->b = ctx->b;
    /* CP (HL) */
    /* 13:79ed */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 13:79ee */     gb_add8(ctx, ctx->b);
    /* LD A,H */
    /* 13:79ef */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 13:79f0 */     gb_add8(ctx, ctx->b);
    /* LD A,H */
    /* 13:79f1 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 13:79f2 */     gb_add8(ctx, ctx->b);
    /* LD A,H */
    /* 13:79f3 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 13:79f4 */     gb_add8(ctx, ctx->b);
    /* LD A,H */
    /* 13:79f5 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 13:79f6 */     gb_add8(ctx, ctx->b);
    /* JR C,-128 */
    /* 13:79f7 */     if (ctx->f_c) {
        ctx->pc = 0x7979;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x79f9;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_79f9:
    /* JR C,64 */
    /* 13:79f9 */     if (ctx->f_c) {
        ctx->pc = 0x7a3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x79fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79fb:
    /* SUB B */
    /* 13:79fb */     gb_sub8(ctx, ctx->b);
    /* LD B,C */
    /* 13:79fc */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 13:79fd */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 13:79fe */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 13:79ff */     gb_add8(ctx, ctx->b);
    /* JP NZ,$c280 */
    /* 13:7a00 */     if (!ctx->f_z) {
        ctx->pc = 0xc280;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a03:
    /* NOP */
    /* 13:7a03 */     /* NOP */
    /* AND D */
    /* 13:7a04 */     gb_and8(ctx, ctx->d);
    /* LD B,B */
    /* 13:7a05 */     ctx->b = ctx->b;
    /* SUB C */
    /* 13:7a06 */     gb_sub8(ctx, ctx->c);
    /* LD H,B */
    /* 13:7a07 */     ctx->h = ctx->b;
    /* SUB C */
    /* 13:7a08 */     gb_sub8(ctx, ctx->c);
    /* LD H,B */
    /* 13:7a09 */     ctx->h = ctx->b;
    /* ADC A,C */
    /* 13:7a0a */     gb_adc8(ctx, ctx->c);
    /* LD (HL),B */
    /* 13:7a0b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,E */
    /* 13:7a0c */     gb_adc8(ctx, ctx->e);
    /* LD H,B */
    /* 13:7a0d */     ctx->h = ctx->b;
    /* ADC A,E */
    /* 13:7a0e */     gb_adc8(ctx, ctx->e);
    /* LD H,B */
    /* 13:7a0f */     ctx->h = ctx->b;
    /* ADC A,D */
    /* 13:7a10 */     gb_adc8(ctx, ctx->d);
    /* LD B,B */
    /* 13:7a11 */     ctx->b = ctx->b;
    /* SUB D */
    /* 13:7a12 */     gb_sub8(ctx, ctx->d);
    /* LD B,B */
    /* 13:7a13 */     ctx->b = ctx->b;
    /* SUB D */
    /* 13:7a14 */     gb_sub8(ctx, ctx->d);
    /* NOP */
    /* 13:7a15 */     /* NOP */
    /* OR D */
    /* 13:7a16 */     gb_or8(ctx, ctx->d);
    /* NOP */
    /* 13:7a17 */     /* NOP */
    /* OR (HL) */
    /* 13:7a18 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 13:7a19 */     /* NOP */
    /* OR $00 */
    /* 13:7a1a */     gb_or8(ctx, 0x00);
    /* CP $00 */
    /* 13:7a1c */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 13:7a1e */     gb_cp8(ctx, 0x00);
    /* STOP */
    /* 13:7a20 */     gb_stop(ctx);
    /* STOP */
    /* 13:7a22 */     gb_stop(ctx);
    /* STOP */
    /* 13:7a24 */     gb_stop(ctx);
    /* LD ($0800),SP */
    /* 13:7a26 */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 13:7a29 */     /* NOP */
    /* INC B */
    /* 13:7a2a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 13:7a2b */     /* NOP */
    /* INC B */
    /* 13:7a2c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 13:7a2d */     /* NOP */
    /* INC C */
    /* 13:7a2e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 13:7a2f */     /* NOP */
    /* DEC D */
    /* 13:7a30 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 13:7a31 */     /* NOP */
    /* LD H,L */
    /* 13:7a32 */     ctx->h = ctx->l;
    /* NOP */
    /* 13:7a33 */     /* NOP */
    /* ADD A,L */
    /* 13:7a34 */     gb_add8(ctx, ctx->l);
    /* NOP */
    /* 13:7a35 */     /* NOP */
    /* LD (BC),A */
    /* 13:7a36 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 13:7a37 */     /* NOP */
    /* NOP */
    /* 13:7a38 */     /* NOP */
    /* NOP */
    /* 13:7a39 */     /* NOP */
    /* NOP */
    /* 13:7a3a */     /* NOP */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_7a3b:
    /* NOP */
    /* 13:7a3b */     /* NOP */
    /* NOP */
    /* 13:7a3c */     /* NOP */
    /* NOP */
    /* 13:7a3d */     /* NOP */
    /* NOP */
    /* 13:7a3e */     /* NOP */
    /* NOP */
    /* 13:7a3f */     /* NOP */
    /* ADD A,(HL) */
    /* 13:7a40 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC BC */
    /* 13:7a41 */     ctx->bc++;
    /* ADD A,A */
    /* 13:7a42 */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 13:7a43 */     ctx->bc++;
    /* ADC A,A */
    /* 13:7a44 */     gb_adc8(ctx, ctx->a);
    /* RLCA */
    /* 13:7a45 */     gb_rlca(ctx);
    /* CP A */
    /* 13:7a46 */     gb_cp8(ctx, ctx->a);
    /* RRCA */
    /* 13:7a47 */     gb_rrca(ctx);
    /* RST $38 */
    /* 13:7a48 */     gb_push16(ctx, 0x7a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a49:
    /* CCF */
    /* 13:7a49 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 13:7a4a */     gb_push16(ctx, 0x7a4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a4b:
    /* LD A,A */
    /* 13:7a4b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 13:7a4c */     gb_push16(ctx, 0x7a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a4d:
    /* CCF */
    /* 13:7a4d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 13:7a4e */     gb_cp8(ctx, ctx->a);
    /* RRA */
    /* 13:7a4f */     gb_rra(ctx);
    /* SBC A,A */
    /* 13:7a50 */     gb_sbc8(ctx, ctx->a);
    /* RLCA */
    /* 13:7a51 */     gb_rlca(ctx);
    /* RLCA */
    /* 13:7a52 */     gb_rlca(ctx);
    /* LD BC,$0102 */
    /* 13:7a53 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 13:7a56 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$000f */
    /* 13:7a57 */     ctx->bc = 0x000f;
    /* ADD HL,BC */
    /* 13:7a5a */     gb_add16(ctx, ctx->bc);
    /* LD B,$06 */
    /* 13:7a5b */     ctx->b = 0x06;
    /* LD BC,$0205 */
    /* 13:7a5d */     ctx->bc = 0x0205;
    /* NOP */
    /* 13:7a60 */     /* NOP */
    /* RST $38 */
    /* 13:7a61 */     gb_push16(ctx, 0x7a62);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a62:
    goto loc_7a62; /* fallthrough */
}

/* Function at 13:7d16 */
void func_13_7d16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d16: goto loc_7d16;
        case 0x7d21: goto loc_7d21;
        case 0x7d34: goto loc_7d34;
        case 0x7d42: goto loc_7d42;
        case 0x7d45: goto loc_7d45;
        case 0x7d47: goto loc_7d47;
        case 0x7d4b: goto loc_7d4b;
        case 0x7d4c: goto loc_7d4c;
        case 0x7d4d: goto loc_7d4d;
        case 0x7d4e: goto loc_7d4e;
        case 0x7d4f: goto loc_7d4f;
        case 0x7d51: goto loc_7d51;
        case 0x7d53: goto loc_7d53;
        case 0x7d55: goto loc_7d55;
        case 0x7d57: goto loc_7d57;
        case 0x7d59: goto loc_7d59;
        case 0x7d5a: goto loc_7d5a;
        case 0x7d5b: goto loc_7d5b;
        case 0x7d5c: goto loc_7d5c;
        default: break;
    }

loc_7d16:
    /* LD BC,$0300 */
    /* 13:7d16 */     ctx->bc = 0x0300;
    /* NOP */
    /* 13:7d19 */     /* NOP */
    /* INC BC */
    /* 13:7d1a */     ctx->bc++;
    /* NOP */
    /* 13:7d1b */     /* NOP */
    /* INC BC */
    /* 13:7d1c */     ctx->bc++;
    /* NOP */
    /* 13:7d1d */     /* NOP */
    /* DEC B */
    /* 13:7d1e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 13:7d1f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET NZ */
    /* 13:7d20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d21;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7d21:
    /* CCF */
    /* 13:7d21 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 13:7d22 */     ctx->b = ctx->b;
    /* INC A */
    /* 13:7d23 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,C */
    /* 13:7d24 */     gb_add8(ctx, ctx->c);
    /* LD A,B */
    /* 13:7d25 */     ctx->a = ctx->b;
    /* ADD A,E */
    /* 13:7d26 */     gb_add8(ctx, ctx->e);
    /* LD (HL),B */
    /* 13:7d27 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,A */
    /* 13:7d28 */     gb_add8(ctx, ctx->a);
    /* LD H,C */
    /* 13:7d29 */     ctx->h = ctx->c;
    /* ADD A,A */
    /* 13:7d2a */     gb_add8(ctx, ctx->a);
    /* LD H,C */
    /* 13:7d2b */     ctx->h = ctx->c;
    /* ADD A,A */
    /* 13:7d2c */     gb_add8(ctx, ctx->a);
    /* LD B,D */
    /* 13:7d2d */     ctx->b = ctx->d;
    /* LD C,A */
    /* 13:7d2e */     ctx->c = ctx->a;
    /* NOP */
    /* 13:7d2f */     /* NOP */
    /* LD C,A */
    /* 13:7d30 */     ctx->c = ctx->a;
    /* DEC B */
    /* 13:7d31 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CPL */
    /* 13:7d32 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC B */
    /* 13:7d33 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x7d34;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7d34:
    /* CPL */
    /* 13:7d34 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD B,$3f */
    /* 13:7d35 */     ctx->b = 0x3f;
    /* LD B,$9f */
    /* 13:7d37 */     ctx->b = 0x9f;
    /* LD B,$1f */
    /* 13:7d39 */     ctx->b = 0x1f;
    /* LD B,$1f */
    /* 13:7d3b */     ctx->b = 0x1f;
    /* RLCA */
    /* 13:7d3d */     gb_rlca(ctx);
    /* RRA */
    /* 13:7d3e */     gb_rra(ctx);
    /* RLCA */
    /* 13:7d3f */     gb_rlca(ctx);
    /* JR NC,12 */
    /* 13:7d40 */     if (!ctx->f_c) {
        ctx->pc = 0x7d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d42;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d42:
    /* LD D,E */
    /* 13:7d42 */     ctx->d = ctx->e;
    /* JR Z,-17 */
    /* 13:7d43 */     if (ctx->f_z) {
        ctx->pc = 0x7d34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d45:
    /* LD D,E */
    /* 13:7d45 */     ctx->d = ctx->e;
    /* RST $38 */
    /* 13:7d46 */     gb_push16(ctx, 0x7d47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d47:
    /* LD C,$ff */
    /* 13:7d47 */     ctx->c = 0xff;
    /* SBC A,(HL) */
    /* 13:7d49 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 13:7d4a */     gb_push16(ctx, 0x7d4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d4b:
    /* RST $18 */
    /* 13:7d4b */     gb_push16(ctx, 0x7d4c);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d4c:
    /* RST $38 */
    /* 13:7d4c */     gb_push16(ctx, 0x7d4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d4d:
    /* CCF */
    /* 13:7d4d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x7d4e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d4e:
    /* RST $38 */
    /* 13:7d4e */     gb_push16(ctx, 0x7d4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d4f:
    /* RRA */
    /* 13:7d4f */     gb_rra(ctx);
    /* RST $38 */
    /* 13:7d50 */     gb_push16(ctx, 0x7d51);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d51:
    /* RRA */
    /* 13:7d51 */     gb_rra(ctx);
    /* RST $38 */
    /* 13:7d52 */     gb_push16(ctx, 0x7d53);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d53:
    /* CCF */
    /* 13:7d53 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 13:7d54 */     gb_push16(ctx, 0x7d55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d55:
    /* LD L,A */
    /* 13:7d55 */     ctx->l = ctx->a;
    /* RST $38 */
    /* 13:7d56 */     gb_push16(ctx, 0x7d57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d57:
    /* RRCA */
    /* 13:7d57 */     gb_rrca(ctx);
    /* RST $38 */
    /* 13:7d58 */     gb_push16(ctx, 0x7d59);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d59:
    /* RST $38 */
    /* 13:7d59 */     gb_push16(ctx, 0x7d5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5a:
    /* RST $38 */
    /* 13:7d5a */     gb_push16(ctx, 0x7d5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5b:
    /* RST $38 */
    /* 13:7d5b */     gb_push16(ctx, 0x7d5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d5c:
    /* ADD A,A */
    /* 13:7d5c */     gb_add8(ctx, ctx->a);
    /* LD A,A */
    /* 13:7d5d */     ctx->a = ctx->a;
    /* JP $ffbf */
    /* 13:7d5e */     gb_tick(ctx, 16);
    ctx->pc = 0xffbf; return;
}

/* Function at 13b4 */
void func_13b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c1c: goto loc_0c1c;
        case 0x0c1e: goto loc_0c1e;
        case 0x13b4: goto loc_13b4;
        case 0x13b7: goto loc_13b7;
        case 0x13b9: goto loc_13b9;
        case 0x13bb: goto loc_13bb;
        case 0x13bc: goto loc_13bc;
        case 0x13c1: goto loc_13c1;
        case 0x13c8: goto loc_13c8;
        case 0x13ca: goto loc_13ca;
        case 0x13d4: goto loc_13d4;
        case 0x13dd: goto loc_13dd;
        case 0x13e2: goto loc_13e2;
        case 0x13e3: goto loc_13e3;
        case 0x13ea: goto loc_13ea;
        case 0x13ed: goto loc_13ed;
        case 0x13f1: goto loc_13f1;
        case 0x13f5: goto loc_13f5;
        case 0x1400: goto loc_1400;
        case 0x1402: goto loc_1402;
        case 0x1406: goto loc_1406;
        case 0x140e: goto loc_140e;
        case 0x1415: goto loc_1415;
        case 0x1418: goto loc_1418;
        case 0x1419: goto loc_1419;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_0c1c:
    /* LD A,$1d */
    /* 0c1c */     ctx->a = 0x1d;
    ctx->pc = 0xc1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0c1e:
    /* LDH ($FF00+$f2),A */
    /* 0c1e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 0c20 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_13b4:
    /* NOP */
    /* 13b4 */     /* NOP */
    /* NOP */
    /* 13b5 */     /* NOP */
    /* RET NC */
    /* 13b6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x13b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_13b7:
    /* JR NC,0 */
    /* 13b7 */     if (!ctx->f_c) {
        ctx->pc = 0x13b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x13b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13b9:
    /* NOP */
    /* 13b9 */     /* NOP */
    /* RET NZ */
    /* 13ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x13bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_13bb:
    /* LD B,B */
    /* 13bb */     ctx->b = ctx->b;
    ctx->pc = 0x13bc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_13bc:
    /* LD A,($c14c) */
    /* 13bc */     ctx->a = gb_read8(ctx, 0xc14c);
    /* AND A */
    /* 13bf */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 13c0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x13c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_13c1:
    /* LD A,($c14d) */
    /* 13c1 */     ctx->a = gb_read8(ctx, 0xc14d);
    /* CP $02 */
    /* 13c4 */     gb_cp8(ctx, 0x02);
    /* JR NC,101 */
    /* 13c6 */     if (!ctx->f_c) {
        ctx->pc = 0x142d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x13c8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_13c8:
    /* LD A,$10 */
    /* 13c8 */     ctx->a = 0x10;
    ctx->pc = 0x13ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13ca:
    /* LD ($c14c),A */
    /* 13ca */     gb_write8(ctx, 0xc14c, ctx->a);
    /* LD A,($db45) */
    /* 13cd */     ctx->a = gb_read8(ctx, 0xdb45);
    /* AND A */
    /* 13d0 */     gb_and8(ctx, ctx->a);
    /* JP Z,$0c1c */
    /* 13d1 */     if (ctx->f_z) {
        ctx->pc = 0xc1c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13d4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_13d4:
    /* SUB $01 */
    /* 13d4 */     gb_sub8(ctx, 0x01);
    /* DAA */
    /* 13d6 */     gb_daa(ctx);
    /* LD ($db45),A */
    /* 13d7 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* CALL $157b */
    /* 13da */     gb_push16(ctx, 0x13dd);
    ctx->pc = 0x157b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_13dd:
    /* LD A,$00 */
    /* 13dd */     ctx->a = 0x00;
    /* CALL $142e */
    /* 13df */     gb_push16(ctx, 0x13e2);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_13e2:
    /* RET C */
    /* 13e2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x13e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13e3:
    /* LD A,E */
    /* 13e3 */     ctx->a = ctx->e;
    /* LD ($c1c2),A */
    /* 13e4 */     gb_write8(ctx, 0xc1c2, ctx->a);
    /* LD A,($c1c0) */
    /* 13e7 */     ctx->a = gb_read8(ctx, 0xc1c0);
    ctx->pc = 0x13ea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_13ea:
    /* AND A */
    /* 13ea */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 13eb */     if (ctx->f_z) {
        ctx->pc = 0x1400;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_13ed:
    /* LD A,($c1c1) */
    /* 13ed */     ctx->a = gb_read8(ctx, 0xc1c1);
    /* LD C,A */
    /* 13f0 */     ctx->c = ctx->a;
    ctx->pc = 0x13f1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_13f1:
    /* LD B,D */
    /* 13f1 */     ctx->b = ctx->d;
    /* LD HL,$c280 */
    /* 13f2 */     ctx->hl = 0xc280;
    ctx->pc = 0x13f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_13f5:
    /* ADD HL,BC */
    /* 13f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 13f6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c290 */
    /* 13f7 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 13fa */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 13fb */     gb_write8(ctx, ctx->hl, 0x01);
    /* XOR A */
    /* 13fd */     gb_xor8(ctx, ctx->a);
    /* JR 6 */
    /* 13fe */     gb_tick(ctx, 12);
    ctx->pc = 0x1406; return;
loc_1400:
    /* LD A,$0a */
    /* 1400 */     ctx->a = 0x0a;
    ctx->pc = 0x1402;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1402:
    /* LDH ($FF00+$f4),A */
    /* 1402 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$06 */
    /* 1404 */     ctx->a = 0x06;
    ctx->pc = 0x1406;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1406:
    /* LD ($c1c0),A */
    /* 1406 */     gb_write8(ctx, 0xc1c0, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1409 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 140b */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 140c */     ctx->b = 0x00;
    ctx->pc = 0x140e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_140e:
    /* LD A,($d47c) */
    /* 140e */     ctx->a = gb_read8(ctx, 0xd47c);
    /* CP $01 */
    /* 1411 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1413 */     if (!ctx->f_z) {
        ctx->pc = 0x1419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1415;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1415:
    /* LD A,C */
    /* 1415 */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 1416 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x1418;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1418:
    /* LD C,A */
    /* 1418 */     ctx->c = ctx->a;
    ctx->pc = 0x1419;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1419:
    /* LD HL,$13ac */
    /* 1419 */     ctx->hl = 0x13ac;
    /* ADD HL,BC */
    /* 141c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 141d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 141e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1421 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1422 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1423;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 13bd */
void func_13bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c1c: goto loc_0c1c;
        case 0x0c1e: goto loc_0c1e;
        case 0x13bd: goto loc_13bd;
        case 0x13c1: goto loc_13c1;
        case 0x13c8: goto loc_13c8;
        case 0x13ca: goto loc_13ca;
        case 0x13d4: goto loc_13d4;
        case 0x13dd: goto loc_13dd;
        case 0x13e2: goto loc_13e2;
        case 0x13e3: goto loc_13e3;
        case 0x13ea: goto loc_13ea;
        case 0x13ed: goto loc_13ed;
        case 0x13f1: goto loc_13f1;
        case 0x13f5: goto loc_13f5;
        case 0x1400: goto loc_1400;
        case 0x1402: goto loc_1402;
        case 0x1406: goto loc_1406;
        case 0x140e: goto loc_140e;
        case 0x1415: goto loc_1415;
        case 0x1418: goto loc_1418;
        case 0x1419: goto loc_1419;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_0c1c:
    /* LD A,$1d */
    /* 0c1c */     ctx->a = 0x1d;
    ctx->pc = 0xc1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0c1e:
    /* LDH ($FF00+$f2),A */
    /* 0c1e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 0c20 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_13bd:
    /* LD C,H */
    /* 13bd */     ctx->c = ctx->h;
    /* POP BC */
    /* 13be */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 13bf */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 13c0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x13c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_13c1:
    /* LD A,($c14d) */
    /* 13c1 */     ctx->a = gb_read8(ctx, 0xc14d);
    /* CP $02 */
    /* 13c4 */     gb_cp8(ctx, 0x02);
    /* JR NC,101 */
    /* 13c6 */     if (!ctx->f_c) {
        ctx->pc = 0x142d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x13c8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_13c8:
    /* LD A,$10 */
    /* 13c8 */     ctx->a = 0x10;
    ctx->pc = 0x13ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13ca:
    /* LD ($c14c),A */
    /* 13ca */     gb_write8(ctx, 0xc14c, ctx->a);
    /* LD A,($db45) */
    /* 13cd */     ctx->a = gb_read8(ctx, 0xdb45);
    /* AND A */
    /* 13d0 */     gb_and8(ctx, ctx->a);
    /* JP Z,$0c1c */
    /* 13d1 */     if (ctx->f_z) {
        ctx->pc = 0xc1c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13d4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_13d4:
    /* SUB $01 */
    /* 13d4 */     gb_sub8(ctx, 0x01);
    /* DAA */
    /* 13d6 */     gb_daa(ctx);
    /* LD ($db45),A */
    /* 13d7 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* CALL $157b */
    /* 13da */     gb_push16(ctx, 0x13dd);
    ctx->pc = 0x157b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_13dd:
    /* LD A,$00 */
    /* 13dd */     ctx->a = 0x00;
    /* CALL $142e */
    /* 13df */     gb_push16(ctx, 0x13e2);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_13e2:
    /* RET C */
    /* 13e2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x13e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13e3:
    /* LD A,E */
    /* 13e3 */     ctx->a = ctx->e;
    /* LD ($c1c2),A */
    /* 13e4 */     gb_write8(ctx, 0xc1c2, ctx->a);
    /* LD A,($c1c0) */
    /* 13e7 */     ctx->a = gb_read8(ctx, 0xc1c0);
    ctx->pc = 0x13ea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_13ea:
    /* AND A */
    /* 13ea */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 13eb */     if (ctx->f_z) {
        ctx->pc = 0x1400;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_13ed:
    /* LD A,($c1c1) */
    /* 13ed */     ctx->a = gb_read8(ctx, 0xc1c1);
    /* LD C,A */
    /* 13f0 */     ctx->c = ctx->a;
    ctx->pc = 0x13f1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_13f1:
    /* LD B,D */
    /* 13f1 */     ctx->b = ctx->d;
    /* LD HL,$c280 */
    /* 13f2 */     ctx->hl = 0xc280;
    ctx->pc = 0x13f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_13f5:
    /* ADD HL,BC */
    /* 13f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 13f6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c290 */
    /* 13f7 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 13fa */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 13fb */     gb_write8(ctx, ctx->hl, 0x01);
    /* XOR A */
    /* 13fd */     gb_xor8(ctx, ctx->a);
    /* JR 6 */
    /* 13fe */     gb_tick(ctx, 12);
    ctx->pc = 0x1406; return;
loc_1400:
    /* LD A,$0a */
    /* 1400 */     ctx->a = 0x0a;
    ctx->pc = 0x1402;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1402:
    /* LDH ($FF00+$f4),A */
    /* 1402 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$06 */
    /* 1404 */     ctx->a = 0x06;
    ctx->pc = 0x1406;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1406:
    /* LD ($c1c0),A */
    /* 1406 */     gb_write8(ctx, 0xc1c0, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1409 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 140b */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 140c */     ctx->b = 0x00;
    ctx->pc = 0x140e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_140e:
    /* LD A,($d47c) */
    /* 140e */     ctx->a = gb_read8(ctx, 0xd47c);
    /* CP $01 */
    /* 1411 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1413 */     if (!ctx->f_z) {
        ctx->pc = 0x1419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1415;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1415:
    /* LD A,C */
    /* 1415 */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 1416 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x1418;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1418:
    /* LD C,A */
    /* 1418 */     ctx->c = ctx->a;
    ctx->pc = 0x1419;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1419:
    /* LD HL,$13ac */
    /* 1419 */     ctx->hl = 0x13ac;
    /* ADD HL,BC */
    /* 141c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 141d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 141e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1421 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1422 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1423;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 13c9 */
void func_13c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c1c: goto loc_0c1c;
        case 0x0c1e: goto loc_0c1e;
        case 0x13c9: goto loc_13c9;
        case 0x13d4: goto loc_13d4;
        case 0x13dd: goto loc_13dd;
        case 0x13e2: goto loc_13e2;
        case 0x13e3: goto loc_13e3;
        case 0x13ea: goto loc_13ea;
        case 0x13ed: goto loc_13ed;
        case 0x13f1: goto loc_13f1;
        case 0x13f5: goto loc_13f5;
        case 0x1400: goto loc_1400;
        case 0x1402: goto loc_1402;
        case 0x1406: goto loc_1406;
        case 0x140e: goto loc_140e;
        case 0x1415: goto loc_1415;
        case 0x1418: goto loc_1418;
        case 0x1419: goto loc_1419;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_0c1c:
    /* LD A,$1d */
    /* 0c1c */     ctx->a = 0x1d;
    ctx->pc = 0xc1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0c1e:
    /* LDH ($FF00+$f2),A */
    /* 0c1e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 0c20 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_13c9:
    /* STOP */
    /* 13c9 */     gb_stop(ctx);
    /* LD C,H */
    /* 13cb */     ctx->c = ctx->h;
    /* POP BC */
    /* 13cc */     ctx->bc = gb_pop16(ctx);
    /* LD A,($db45) */
    /* 13cd */     ctx->a = gb_read8(ctx, 0xdb45);
    /* AND A */
    /* 13d0 */     gb_and8(ctx, ctx->a);
    /* JP Z,$0c1c */
    /* 13d1 */     if (ctx->f_z) {
        ctx->pc = 0xc1c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13d4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_13d4:
    /* SUB $01 */
    /* 13d4 */     gb_sub8(ctx, 0x01);
    /* DAA */
    /* 13d6 */     gb_daa(ctx);
    /* LD ($db45),A */
    /* 13d7 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* CALL $157b */
    /* 13da */     gb_push16(ctx, 0x13dd);
    ctx->pc = 0x157b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_13dd:
    /* LD A,$00 */
    /* 13dd */     ctx->a = 0x00;
    /* CALL $142e */
    /* 13df */     gb_push16(ctx, 0x13e2);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_13e2:
    /* RET C */
    /* 13e2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x13e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_13e3:
    /* LD A,E */
    /* 13e3 */     ctx->a = ctx->e;
    /* LD ($c1c2),A */
    /* 13e4 */     gb_write8(ctx, 0xc1c2, ctx->a);
    /* LD A,($c1c0) */
    /* 13e7 */     ctx->a = gb_read8(ctx, 0xc1c0);
    ctx->pc = 0x13ea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_13ea:
    /* AND A */
    /* 13ea */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 13eb */     if (ctx->f_z) {
        ctx->pc = 0x1400;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x13ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_13ed:
    /* LD A,($c1c1) */
    /* 13ed */     ctx->a = gb_read8(ctx, 0xc1c1);
    /* LD C,A */
    /* 13f0 */     ctx->c = ctx->a;
    ctx->pc = 0x13f1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_13f1:
    /* LD B,D */
    /* 13f1 */     ctx->b = ctx->d;
    /* LD HL,$c280 */
    /* 13f2 */     ctx->hl = 0xc280;
    ctx->pc = 0x13f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_13f5:
    /* ADD HL,BC */
    /* 13f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 13f6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c290 */
    /* 13f7 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 13fa */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 13fb */     gb_write8(ctx, ctx->hl, 0x01);
    /* XOR A */
    /* 13fd */     gb_xor8(ctx, ctx->a);
    /* JR 6 */
    /* 13fe */     gb_tick(ctx, 12);
    ctx->pc = 0x1406; return;
loc_1400:
    /* LD A,$0a */
    /* 1400 */     ctx->a = 0x0a;
    ctx->pc = 0x1402;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1402:
    /* LDH ($FF00+$f4),A */
    /* 1402 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$06 */
    /* 1404 */     ctx->a = 0x06;
    ctx->pc = 0x1406;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1406:
    /* LD ($c1c0),A */
    /* 1406 */     gb_write8(ctx, 0xc1c0, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1409 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 140b */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 140c */     ctx->b = 0x00;
    ctx->pc = 0x140e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_140e:
    /* LD A,($d47c) */
    /* 140e */     ctx->a = gb_read8(ctx, 0xd47c);
    /* CP $01 */
    /* 1411 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1413 */     if (!ctx->f_z) {
        ctx->pc = 0x1419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1415;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1415:
    /* LD A,C */
    /* 1415 */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 1416 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x1418;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1418:
    /* LD C,A */
    /* 1418 */     ctx->c = ctx->a;
    ctx->pc = 0x1419;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1419:
    /* LD HL,$13ac */
    /* 1419 */     ctx->hl = 0x13ac;
    /* ADD HL,BC */
    /* 141c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 141d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 141e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1421 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1422 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1423;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1401 */
void func_1401(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1401: goto loc_1401;
        case 0x1402: goto loc_1402;
        case 0x1406: goto loc_1406;
        case 0x140e: goto loc_140e;
        case 0x1415: goto loc_1415;
        case 0x1418: goto loc_1418;
        case 0x1419: goto loc_1419;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_1401:
    /* LD A,(BC) */
    /* 1401 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x1402;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1402:
    /* LDH ($FF00+$f4),A */
    /* 1402 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$06 */
    /* 1404 */     ctx->a = 0x06;
    ctx->pc = 0x1406;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1406:
    /* LD ($c1c0),A */
    /* 1406 */     gb_write8(ctx, 0xc1c0, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1409 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 140b */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 140c */     ctx->b = 0x00;
    ctx->pc = 0x140e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_140e:
    /* LD A,($d47c) */
    /* 140e */     ctx->a = gb_read8(ctx, 0xd47c);
    /* CP $01 */
    /* 1411 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1413 */     if (!ctx->f_z) {
        ctx->pc = 0x1419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1415;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1415:
    /* LD A,C */
    /* 1415 */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 1416 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x1418;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1418:
    /* LD C,A */
    /* 1418 */     ctx->c = ctx->a;
    ctx->pc = 0x1419;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1419:
    /* LD HL,$13ac */
    /* 1419 */     ctx->hl = 0x13ac;
    /* ADD HL,BC */
    /* 141c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 141d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 141e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1421 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1422 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1423;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1405 */
void func_1405(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1405: goto loc_1405;
        case 0x1408: goto loc_1408;
        case 0x140e: goto loc_140e;
        case 0x1415: goto loc_1415;
        case 0x1418: goto loc_1418;
        case 0x1419: goto loc_1419;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_1405:
    /* LD B,$ea */
    /* 1405 */     ctx->b = 0xea;
    /* RET NZ */
    /* 1407 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1408;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1408:
    /* POP BC */
    /* 1408 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$9e) */
    /* 1409 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 140b */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 140c */     ctx->b = 0x00;
    ctx->pc = 0x140e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_140e:
    /* LD A,($d47c) */
    /* 140e */     ctx->a = gb_read8(ctx, 0xd47c);
    /* CP $01 */
    /* 1411 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 1413 */     if (!ctx->f_z) {
        ctx->pc = 0x1419;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1415;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1415:
    /* LD A,C */
    /* 1415 */     ctx->a = ctx->c;
    /* ADD A,$04 */
    /* 1416 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x1418;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1418:
    /* LD C,A */
    /* 1418 */     ctx->c = ctx->a;
    ctx->pc = 0x1419;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1419:
    /* LD HL,$13ac */
    /* 1419 */     ctx->hl = 0x13ac;
    /* ADD HL,BC */
    /* 141c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 141d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 141e */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1421 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1422 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1423;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1420 */
void func_1420(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1420: goto loc_1420;
        case 0x1423: goto loc_1423;
        case 0x1428: goto loc_1428;
        case 0x142d: goto loc_142d;
        default: break;
    }

loc_1420:
    /* JP NZ,$7719 */
    /* 1420 */     if (!ctx->f_z) {
        ctx->pc = 0x7719;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1423;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1423:
    /* LD HL,$13b4 */
    /* 1423 */     ctx->hl = 0x13b4;
    /* ADD HL,BC */
    /* 1426 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1427 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x1428;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1428:
    /* LD HL,$c250 */
    /* 1428 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 142b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 142c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x142d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_142d:
    /* RET */
    /* 142d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 142e */
void func_142e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x142e: goto loc_142e;
        case 0x1431: goto loc_1431;
        case 0x1432: goto loc_1432;
        case 0x1467: goto loc_1467;
        case 0x146f: goto loc_146f;
        default: break;
    }

loc_142e:
    /* CALL $3b7d */
    /* 142e */     gb_push16(ctx, 0x1431);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1431:
    /* RET C */
    /* 1431 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1432:
    /* LD A,$0c */
    /* 1432 */     ctx->a = 0x0c;
    /* LD ($c19b),A */
    /* 1434 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* PUSH BC */
    /* 1437 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$9e) */
    /* 1438 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 143a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 143b */     ctx->b = 0x00;
    /* LD HL,$139c */
    /* 143d */     ctx->hl = 0x139c;
    /* ADD HL,BC */
    /* 1440 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 1441 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 1443 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 1444 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1447 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1448 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a0 */
    /* 1449 */     ctx->hl = 0x13a0;
    /* ADD HL,BC */
    /* 144c */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 144d */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 144f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 1450 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1453 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1454 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 1455 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* INC A */
    /* 1457 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c310 */
    /* 1458 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 145b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 145c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a4 */
    /* 145d */     ctx->hl = 0x13a4;
    /* ADD HL,BC */
    /* 1460 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1461 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 1462 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1465 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1466 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1467;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_1467:
    /* LD HL,$13a8 */
    /* 1467 */     ctx->hl = 0x13a8;
    /* ADD HL,BC */
    /* 146a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 146b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 146c */     ctx->hl = 0xc250;
    ctx->pc = 0x146f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_146f:
    /* ADD HL,DE */
    /* 146f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1470 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1471 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$c3b0 */
    /* 1473 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1476 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1477 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 1478 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 147b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 147c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c5d0 */
    /* 147d */     ctx->hl = 0xc5d0;
    /* ADD HL,DE */
    /* 1480 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1481 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c4f0 */
    /* 1482 */     ctx->hl = 0xc4f0;
    /* ADD HL,DE */
    /* 1485 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 1486 */     gb_write8(ctx, ctx->hl, 0x01);
    /* POP BC */
    /* 1488 */     ctx->bc = gb_pop16(ctx);
    /* SCF */
    /* 1489 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 148a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 148b */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 142f */
void func_142f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x142f: goto loc_142f;
        case 0x1431: goto loc_1431;
        case 0x1432: goto loc_1432;
        case 0x1467: goto loc_1467;
        case 0x146f: goto loc_146f;
        default: break;
    }

loc_142f:
    /* LD A,L */
    /* 142f */     ctx->a = ctx->l;
    /* DEC SP */
    /* 1430 */     ctx->sp--;
    ctx->pc = 0x1431;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1431:
    /* RET C */
    /* 1431 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1432:
    /* LD A,$0c */
    /* 1432 */     ctx->a = 0x0c;
    /* LD ($c19b),A */
    /* 1434 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* PUSH BC */
    /* 1437 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$9e) */
    /* 1438 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD C,A */
    /* 143a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 143b */     ctx->b = 0x00;
    /* LD HL,$139c */
    /* 143d */     ctx->hl = 0x139c;
    /* ADD HL,BC */
    /* 1440 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 1441 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 1443 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 1444 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1447 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1448 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a0 */
    /* 1449 */     ctx->hl = 0x13a0;
    /* ADD HL,BC */
    /* 144c */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 144d */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 144f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 1450 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1453 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1454 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 1455 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* INC A */
    /* 1457 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c310 */
    /* 1458 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 145b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 145c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a4 */
    /* 145d */     ctx->hl = 0x13a4;
    /* ADD HL,BC */
    /* 1460 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1461 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 1462 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1465 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1466 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1467;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_1467:
    /* LD HL,$13a8 */
    /* 1467 */     ctx->hl = 0x13a8;
    /* ADD HL,BC */
    /* 146a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 146b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 146c */     ctx->hl = 0xc250;
    ctx->pc = 0x146f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_146f:
    /* ADD HL,DE */
    /* 146f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1470 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1471 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$c3b0 */
    /* 1473 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1476 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1477 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 1478 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 147b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 147c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c5d0 */
    /* 147d */     ctx->hl = 0xc5d0;
    /* ADD HL,DE */
    /* 1480 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1481 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c4f0 */
    /* 1482 */     ctx->hl = 0xc4f0;
    /* ADD HL,DE */
    /* 1485 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 1486 */     gb_write8(ctx, ctx->hl, 0x01);
    /* POP BC */
    /* 1488 */     ctx->bc = gb_pop16(ctx);
    /* SCF */
    /* 1489 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 148a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 148b */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 143e */
void func_143e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x143e: goto loc_143e;
        case 0x1467: goto loc_1467;
        case 0x146f: goto loc_146f;
        default: break;
    }

loc_143e:
    /* SBC A,H */
    /* 143e */     gb_sbc8(ctx, ctx->h);
    /* INC DE */
    /* 143f */     ctx->de++;
    /* ADD HL,BC */
    /* 1440 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 1441 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 1443 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 1444 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1447 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1448 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a0 */
    /* 1449 */     ctx->hl = 0x13a0;
    /* ADD HL,BC */
    /* 144c */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 144d */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 144f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 1450 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1453 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1454 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 1455 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* INC A */
    /* 1457 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c310 */
    /* 1458 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 145b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 145c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$13a4 */
    /* 145d */     ctx->hl = 0x13a4;
    /* ADD HL,BC */
    /* 1460 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 1461 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 1462 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 1465 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1466 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1467;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
loc_1467:
    /* LD HL,$13a8 */
    /* 1467 */     ctx->hl = 0x13a8;
    /* ADD HL,BC */
    /* 146a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 146b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 146c */     ctx->hl = 0xc250;
    ctx->pc = 0x146f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_146f:
    /* ADD HL,DE */
    /* 146f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1470 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 1471 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$c3b0 */
    /* 1473 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1476 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1477 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 1478 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 147b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 147c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c5d0 */
    /* 147d */     ctx->hl = 0xc5d0;
    /* ADD HL,DE */
    /* 1480 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 1481 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c4f0 */
    /* 1482 */     ctx->hl = 0xc4f0;
    /* ADD HL,DE */
    /* 1485 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 1486 */     gb_write8(ctx, ctx->hl, 0x01);
    /* POP BC */
    /* 1488 */     ctx->bc = gb_pop16(ctx);
    /* SCF */
    /* 1489 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 148a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 148b */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 148d */
void func_148d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c1c: goto loc_0c1c;
        case 0x0c1e: goto loc_0c1e;
        case 0x148d: goto loc_148d;
        case 0x1491: goto loc_1491;
        case 0x1497: goto loc_1497;
        case 0x149b: goto loc_149b;
        case 0x14a6: goto loc_14a6;
        case 0x14ad: goto loc_14ad;
        case 0x14b2: goto loc_14b2;
        case 0x14b3: goto loc_14b3;
        case 0x14bb: goto loc_14bb;
        default: break;
    }

loc_0c1c:
    /* LD A,$1d */
    /* 0c1c */     ctx->a = 0x1d;
    ctx->pc = 0xc1e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0c1e:
    /* LDH ($FF00+$f2),A */
    /* 0c1e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 0c20 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_148d:
    /* SBC A,E */
    /* 148d */     gb_sbc8(ctx, ctx->e);
    /* POP BC */
    /* 148e */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 148f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1490 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1491;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1491:
    /* LD A,($db4b) */
    /* 1491 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 1494 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 1495 */     if (ctx->f_z) {
        ctx->pc = 0x14a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1497;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1497:
    /* LDH A,($FF00+$a2) */
    /* 1497 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* AND A */
    /* 1499 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 149a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x149b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_149b:
    /* LD A,$02 */
    /* 149b */     ctx->a = 0x02;
    /* LD ($c1a9),A */
    /* 149d */     gb_write8(ctx, 0xc1a9, ctx->a);
    /* LD A,$2a */
    /* 14a0 */     ctx->a = 0x2a;
    /* LD ($c1aa),A */
    /* 14a2 */     gb_write8(ctx, 0xc1aa, ctx->a);
    /* RET */
    /* 14a5 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_14a6:
    /* LD A,($db4c) */
    /* 14a6 */     ctx->a = gb_read8(ctx, 0xdb4c);
    /* AND A */
    /* 14a9 */     gb_and8(ctx, ctx->a);
    /* JP Z,$0c1c */
    /* 14aa */     if (ctx->f_z) {
        ctx->pc = 0xc1c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x14ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_14ad:
    /* LD A,$08 */
    /* 14ad */     ctx->a = 0x08;
    /* CALL $3b7d */
    /* 14af */     gb_push16(ctx, 0x14b2);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_14b2:
    /* RET C */
    /* 14b2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x14b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_14b3:
    /* LD A,$20 */
    /* 14b3 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 14b5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4c53 */
    /* 14b8 */     gb_push16(ctx, 0x14bb);
    ctx->pc = 0x4c53;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_14bb:
    /* LD A,($dbaf) */
    /* 14bb */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 14be */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 14c1 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 14:4353 */
void func_14_4353(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4353: goto loc_4353;
        case 0x4361: goto loc_4361;
        default: break;
    }

loc_4353:
    /* SBC A,E */
    /* 14:4353 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 14:4354 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 14:4355 */     gb_sbc8(ctx, ctx->l);
    /* NOP */
    /* 14:4356 */     /* NOP */
    /* NOP */
    /* 14:4357 */     /* NOP */
    /* XOR B */
    /* 14:4358 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 14:4359 */     gb_xor8(ctx, ctx->c);
    /* NOP */
    /* 14:435a */     /* NOP */
    /* NOP */
    /* 14:435b */     /* NOP */
    /* SBC A,(HL) */
    /* 14:435c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 14:435d */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 14:435e */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 14:435f */     gb_and8(ctx, ctx->c);
    /* RET C */
    /* 14:4360 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4361;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4361:
    /* RETI */
    /* 14:4361 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4362 in bank 20 */
    return;
}

/* Function at 14:436f */
void func_14_436f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x436f: goto loc_436f;
        case 0x4381: goto loc_4381;
        case 0x4385: goto loc_4385;
        case 0x438a: goto loc_438a;
        default: break;
    }

loc_436f:
    /* OR C */
    /* 14:436f */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 14:4370 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 14:4371 */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 14:4372 */     /* NOP */
    /* OR H */
    /* 14:4373 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 14:4374 */     gb_or8(ctx, ctx->l);
    /* NOP */
    /* 14:4375 */     /* NOP */
    /* OR (HL) */
    /* 14:4376 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 14:4377 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 14:4378 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 14:4379 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 14:437a */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 14:437b */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 14:437c */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 14:437d */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 14:437e */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 14:437f */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 14:4380 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4381;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4381:
    /* POP BC */
    /* 14:4381 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 14:4382 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4385;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4385:
    /* PUSH BC */
    /* 14:4385 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 14:4386 */     gb_add8(ctx, 0xc7);
    /* NOP */
    /* 14:4388 */     /* NOP */
    /* RET Z */
    /* 14:4389 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x438a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_438a:
    /* RET */
    /* 14:438a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:43a1 */
void func_14_43a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43a1: goto loc_43a1;
        case 0x43cc: goto loc_43cc;
        case 0x43d9: goto loc_43d9;
        case 0x43e5: goto loc_43e5;
        case 0x43e6: goto loc_43e6;
        case 0x43f2: goto loc_43f2;
        case 0x4416: goto loc_4416;
        case 0x442b: goto loc_442b;
        default: break;
    }

loc_43a1:
    /* LD DE,$0012 */
    /* 14:43a1 */     ctx->de = 0x0012;
    /* NOP */
    /* 14:43a4 */     /* NOP */
    /* NOP */
    /* 14:43a5 */     /* NOP */
    /* NOP */
    /* 14:43a6 */     /* NOP */
    /* ADD SP,19 */
    /* 14:43a7 */     gb_add_sp(ctx, 19);
    /* INC D */
    /* 14:43a9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 14:43aa */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$00 */
    /* 14:43ab */     ctx->d = 0x00;
    /* DEC HL */
    /* 14:43ad */     ctx->hl--;
    /* INC L */
    /* 14:43ae */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,SP+23 */
    /* 14:43af */     gb_ld_hl_sp_n(ctx, 23);
    /* JR 25 */
    /* 14:43b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x43cc; return;
loc_43cc:
    /* LD HL,$2322 */
    /* 14:43cc */     ctx->hl = 0x2322;
    /* INC H */
    /* 14:43cf */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD HL,BC */
    /* 14:43d0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 14:43d1 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 14:43d2 */     ctx->bc--;
    /* INC C */
    /* 14:43d3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC H */
    /* 14:43d4 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 14:43d5 */     ctx->h = 0x27;
    /* JR Z,13 */
    /* 14:43d7 */     if (ctx->f_z) {
        ctx->pc = 0x43e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43d9:
    /* LD C,$0f */
    /* 14:43d9 */     ctx->c = 0x0f;
    /* STOP */
    /* 14:43db */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 14:43dd */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 14:43de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 14:43de */     ctx->hl++;
    /* NOP */
    /* 14:43df */     /* NOP */
    /* LD H,B */
    /* 14:43e0 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 14:43e1 */     ctx->h = ctx->c;
    /* NOP */
    /* 14:43e2 */     /* NOP */
    /* JR NC,49 */
    /* 14:43e3 */     if (!ctx->f_c) {
        ctx->pc = 0x4416;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_43e5:
    /* NOP */
    /* 14:43e5 */     /* NOP */
    ctx->pc = 0x43e6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43e6:
    /* LD H,D */
    /* 14:43e6 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 14:43e7 */     ctx->h = ctx->e;
    /* LD (HL-),A */
    /* 14:43e8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:43e8 */     ctx->hl--;
    /* LD H,H */
    /* 14:43e9 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 14:43ea */     ctx->h = ctx->l;
    /* INC (HL) */
    /* 14:43eb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 14:43ec */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD H,(HL) */
    /* 14:43ed */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 14:43ee */     ctx->h = ctx->a;
    /* SCF */
    /* 14:43ef */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,57 */
    /* 14:43f0 */     if (ctx->f_c) {
        ctx->pc = 0x442b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43f2;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_43f2:
    /* LD A,(HL-) */
    /* 14:43f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 14:43f2 */     ctx->hl--;
    /* DEC SP */
    /* 14:43f3 */     ctx->sp--;
    /* INC A */
    /* 14:43f4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 14:43f5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 14:43f6 */     ctx->a = 0x3f;
    /* NOP */
    /* 14:43f8 */     /* NOP */
    /* LD B,B */
    /* 14:43f9 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 14:43fa */     ctx->b = ctx->c;
    /* LD B,D */
    /* 14:43fb */     ctx->b = ctx->d;
    /* LD B,E */
    /* 14:43fc */     ctx->b = ctx->e;
    /* LD B,H */
    /* 14:43fd */     ctx->b = ctx->h;
    /* LD B,L */
    /* 14:43fe */     ctx->b = ctx->l;
    /* NOP */
    /* 14:43ff */     /* NOP */
    /* NOP */
    /* 14:4400 */     /* NOP */
    /* LD B,(HL) */
    /* 14:4401 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 14:4402 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 14:4403 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 14:4404 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 14:4405 */     ctx->c = ctx->d;
    /* LD C,E */
    /* 14:4406 */     ctx->c = ctx->e;
    /* NOP */
    /* 14:4407 */     /* NOP */
    /* LD C,H */
    /* 14:4408 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 14:4409 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 14:440a */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 14:440b */     ctx->c = ctx->a;
    /* LD D,B */
    /* 14:440c */     ctx->d = ctx->b;
    /* LD D,C */
    /* 14:440d */     ctx->d = ctx->c;
    /* LD D,D */
    /* 14:440e */     ctx->d = ctx->d;
    /* LD D,E */
    /* 14:440f */     ctx->d = ctx->e;
    /* LD D,H */
    /* 14:4410 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 14:4411 */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 14:4412 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 14:4413 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 14:4414 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 14:4415 */     ctx->e = ctx->c;
    ctx->pc = 0x4416;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4416:
    /* LD E,D */
    /* 14:4416 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 14:4417 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 14:4418 */     ctx->e = ctx->h;
    /* LD L,B */
    /* 14:4419 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 14:441a */     ctx->l = ctx->c;
    /* LD E,L */
    /* 14:441b */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 14:441c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 14:441d */     ctx->l = ctx->d;
    /* LD L,E */
    /* 14:441e */     ctx->l = ctx->e;
    /* LD E,A */
    /* 14:441f */     ctx->e = ctx->a;
    /* NOP */
    /* 14:4420 */     /* NOP */
    /* NOP */
    /* 14:4421 */     /* NOP */
    /* NOP */
    /* 14:4422 */     /* NOP */
    /* NOP */
    /* 14:4423 */     /* NOP */
    /* NOP */
    /* 14:4424 */     /* NOP */
    /* NOP */
    /* 14:4425 */     /* NOP */
    /* NOP */
    /* 14:4426 */     /* NOP */
    /* NOP */
    /* 14:4427 */     /* NOP */
    /* NOP */
    /* 14:4428 */     /* NOP */
    /* NOP */
    /* 14:4429 */     /* NOP */
    /* NOP */
    /* 14:442a */     /* NOP */
    ctx->pc = 0x442b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_442b:
    /* LD (HL),H */
    /* 14:442b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 14:442c */     /* NOP */
    /* NOP */
    /* 14:442d */     /* NOP */
    /* NOP */
    /* 14:442e */     /* NOP */
    /* NOP */
    /* 14:442f */     /* NOP */
    /* NOP */
    /* 14:4430 */     /* NOP */
    /* NOP */
    /* 14:4431 */     /* NOP */
    /* NOP */
    /* 14:4432 */     /* NOP */
    /* LD (HL),E */
    /* 14:4433 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 14:4434 */     /* NOP */
    /* NOP */
    /* 14:4435 */     /* NOP */
    /* NOP */
    /* 14:4436 */     /* NOP */
    /* NOP */
    /* 14:4437 */     /* NOP */
    /* NOP */
    /* 14:4438 */     /* NOP */
    /* NOP */
    /* 14:4439 */     /* NOP */
    /* NOP */
    /* 14:443a */     /* NOP */
    /* LD (HL),C */
    /* 14:443b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 14:443c */     /* NOP */
    /* NOP */
    /* 14:443d */     /* NOP */
    /* NOP */
    /* 14:443e */     /* NOP */
    /* NOP */
    /* 14:443f */     /* NOP */
    /* NOP */
    /* 14:4440 */     /* NOP */
    /* NOP */
    /* 14:4441 */     /* NOP */
    /* NOP */
    /* 14:4442 */     /* NOP */
    /* LD (HL),D */
    /* 14:4443 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 14:4444 */     /* NOP */
    /* NOP */
    /* 14:4445 */     /* NOP */
    /* NOP */
    /* 14:4446 */     /* NOP */
    /* NOP */
    /* 14:4447 */     /* NOP */
    /* NOP */
    /* 14:4448 */     /* NOP */
    /* NOP */
    /* 14:4449 */     /* NOP */
    /* NOP */
    /* 14:444a */     /* NOP */
    /* HALT */
    /* 14:444b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x444c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x444c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 14:444c */     /* NOP */
    /* NOP */
    /* 14:444d */     /* NOP */
    /* NOP */
    /* 14:444e */     /* NOP */
    /* NOP */
    /* 14:444f */     /* NOP */
    /* NOP */
    /* 14:4450 */     /* NOP */
    /* NOP */
    /* 14:4451 */     /* NOP */
    /* NOP */
    /* 14:4452 */     /* NOP */
    /* LD (HL),L */
    /* 14:4453 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* NOP */
    /* 14:4454 */     /* NOP */
    /* NOP */
    /* 14:4455 */     /* NOP */
    /* NOP */
    /* 14:4456 */     /* NOP */
    /* NOP */
    /* 14:4457 */     /* NOP */
    /* NOP */
    /* 14:4458 */     /* NOP */
    /* NOP */
    /* 14:4459 */     /* NOP */
    /* NOP */
    /* 14:445a */     /* NOP */
    /* LD (HL),B */
    /* 14:445b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 14:445c */     /* NOP */
    /* NOP */
    /* 14:445d */     /* NOP */
    /* NOP */
    /* 14:445e */     /* NOP */
    /* NOP */
    /* 14:445f */     /* NOP */
    /* NOP */
    /* 14:4460 */     /* NOP */
    /* NOP */
    /* 14:4461 */     /* NOP */
    /* NOP */
    /* 14:4462 */     /* NOP */
    /* NOP */
    /* 14:4463 */     /* NOP */
    /* NOP */
    /* 14:4464 */     /* NOP */
    /* NOP */
    /* 14:4465 */     /* NOP */
    /* NOP */
    /* 14:4466 */     /* NOP */
    /* NOP */
    /* 14:4467 */     /* NOP */
    /* NOP */
    /* 14:4468 */     /* NOP */
    /* NOP */
    /* 14:4469 */     /* NOP */
    /* NOP */
    /* 14:446a */     /* NOP */
    /* NOP */
    /* 14:446b */     /* NOP */
    /* NOP */
    /* 14:446c */     /* NOP */
    /* NOP */
    /* 14:446d */     /* NOP */
    /* NOP */
    /* 14:446e */     /* NOP */
    /* NOP */
    /* 14:446f */     /* NOP */
    /* NOP */
    /* 14:4470 */     /* NOP */
    /* NOP */
    /* 14:4471 */     /* NOP */
    /* NOP */
    /* 14:4472 */     /* NOP */
    /* NOP */
    /* 14:4473 */     /* NOP */
    /* NOP */
    /* 14:4474 */     /* NOP */
    /* NOP */
    /* 14:4475 */     /* NOP */
    /* NOP */
    /* 14:4476 */     /* NOP */
    /* NOP */
    /* 14:4477 */     /* NOP */
    /* NOP */
    /* 14:4478 */     /* NOP */
    /* NOP */
    /* 14:4479 */     /* NOP */
    /* NOP */
    /* 14:447a */     /* NOP */
    /* NOP */
    /* 14:447b */     /* NOP */
    /* NOP */
    /* 14:447c */     /* NOP */
    /* NOP */
    /* 14:447d */     /* NOP */
    /* NOP */
    /* 14:447e */     /* NOP */
    /* NOP */
    /* 14:447f */     /* NOP */
    /* NOP */
    /* 14:4480 */     /* NOP */
    /* NOP */
    /* 14:4481 */     /* NOP */
    /* NOP */
    /* 14:4482 */     /* NOP */
    /* NOP */
    /* 14:4483 */     /* NOP */
    /* NOP */
    /* 14:4484 */     /* NOP */
    /* NOP */
    /* 14:4485 */     /* NOP */
    /* NOP */
    /* 14:4486 */     /* NOP */
    /* NOP */
    /* 14:4487 */     /* NOP */
    /* NOP */
    /* 14:4488 */     /* NOP */
    /* NOP */
    /* 14:4489 */     /* NOP */
    /* NOP */
    /* 14:448a */     /* NOP */
    /* NOP */
    /* 14:448b */     /* NOP */
    /* NOP */
    /* 14:448c */     /* NOP */
    /* NOP */
    /* 14:448d */     /* NOP */
    /* NOP */
    /* 14:448e */     /* NOP */
    /* NOP */
    /* 14:448f */     /* NOP */
    /* NOP */
    /* 14:4490 */     /* NOP */
    /* NOP */
    /* 14:4491 */     /* NOP */
    /* NOP */
    /* 14:4492 */     /* NOP */
    /* NOP */
    /* 14:4493 */     /* NOP */
    /* NOP */
    /* 14:4494 */     /* NOP */
    /* NOP */
    /* 14:4495 */     /* NOP */
    /* NOP */
    /* 14:4496 */     /* NOP */
    /* NOP */
    /* 14:4497 */     /* NOP */
    /* NOP */
    /* 14:4498 */     /* NOP */
    /* NOP */
    /* 14:4499 */     /* NOP */
    /* NOP */
    /* 14:449a */     /* NOP */
    /* NOP */
    /* 14:449b */     /* NOP */
    /* NOP */
    /* 14:449c */     /* NOP */
    /* NOP */
    /* 14:449d */     /* NOP */
    /* NOP */
    /* 14:449e */     /* NOP */
    /* NOP */
    /* 14:449f */     /* NOP */
    /* OR (HL) */
    /* 14:44a0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 14:44a1 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 14:44a2 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 14:44a3 */     gb_cp8(ctx, ctx->c);
    /* ADD A,L */
    /* 14:44a4 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 14:44a5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x44a6;
    gb_tick(ctx, 524);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44a6 in bank 20 */
    return;
}

/* Function at 14:4527 */
void func_14_4527(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4527: goto loc_4527;
        case 0x454c: goto loc_454c;
        case 0x457f: goto loc_457f;
        case 0x45ce: goto loc_45ce;
        case 0x45d3: goto loc_45d3;
        case 0x466c: goto loc_466c;
        case 0x466e: goto loc_466e;
        case 0x468a: goto loc_468a;
        case 0x4690: goto loc_4690;
        case 0x46a6: goto loc_46a6;
        case 0x46ae: goto loc_46ae;
        case 0x46d1: goto loc_46d1;
        case 0x46db: goto loc_46db;
        case 0x46fd: goto loc_46fd;
        case 0x471b: goto loc_471b;
        case 0x4763: goto loc_4763;
        case 0x476b: goto loc_476b;
        case 0x47c1: goto loc_47c1;
        case 0x482a: goto loc_482a;
        case 0x485e: goto loc_485e;
        case 0x4873: goto loc_4873;
        case 0x4881: goto loc_4881;
        case 0x4888: goto loc_4888;
        case 0x488e: goto loc_488e;
        default: break;
    }

loc_4527:
    /* ADD SP,19 */
    /* 14:4527 */     gb_add_sp(ctx, 19);
    /* INC D */
    /* 14:4529 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 14:452a */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$00 */
    /* 14:452b */     ctx->d = 0x00;
    /* NOP */
    /* 14:452d */     /* NOP */
    /* NOP */
    /* 14:452e */     /* NOP */
    /* LD HL,SP+23 */
    /* 14:452f */     gb_ld_hl_sp_n(ctx, 23);
    /* JR 25 */
    /* 14:4531 */     gb_tick(ctx, 12);
    ctx->pc = 0x454c; return;
loc_454c:
    /* LD HL,$2c2b */
    /* 14:454c */     ctx->hl = 0x2c2b;
    /* INC H */
    /* 14:454f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD HL,BC */
    /* 14:4550 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 14:4551 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 14:4552 */     ctx->bc--;
    /* INC C */
    /* 14:4553 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC H */
    /* 14:4554 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC L */
    /* 14:4555 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$28 */
    /* 14:4556 */     ctx->l = 0x28;
    /* DEC C */
    /* 14:4558 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 14:4559 */     ctx->c = 0x0f;
    /* STOP */
    /* 14:455b */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 14:455d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 14:455e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 14:455e */     ctx->hl++;
    /* NOP */
    /* 14:455f */     /* NOP */
    /* NOP */
    /* 14:4560 */     /* NOP */
    /* NOP */
    /* 14:4561 */     /* NOP */
    /* NOP */
    /* 14:4562 */     /* NOP */
    /* NOP */
    /* 14:4563 */     /* NOP */
    /* DEC DE */
    /* 14:4564 */     ctx->de--;
    /* NOP */
    /* 14:4565 */     /* NOP */
    /* NOP */
    /* 14:4566 */     /* NOP */
    /* DEC DE */
    /* 14:4567 */     ctx->de--;
    /* NOP */
    /* 14:4568 */     /* NOP */
    /* NOP */
    /* 14:4569 */     /* NOP */
    /* NOP */
    /* 14:456a */     /* NOP */
    /* NOP */
    /* 14:456b */     /* NOP */
    /* NOP */
    /* 14:456c */     /* NOP */
    /* NOP */
    /* 14:456d */     /* NOP */
    /* NOP */
    /* 14:456e */     /* NOP */
    /* NOP */
    /* 14:456f */     /* NOP */
    /* NOP */
    /* 14:4570 */     /* NOP */
    /* NOP */
    /* 14:4571 */     /* NOP */
    /* NOP */
    /* 14:4572 */     /* NOP */
    /* NOP */
    /* 14:4573 */     /* NOP */
    /* NOP */
    /* 14:4574 */     /* NOP */
    /* NOP */
    /* 14:4575 */     /* NOP */
    /* NOP */
    /* 14:4576 */     /* NOP */
    /* NOP */
    /* 14:4577 */     /* NOP */
    /* DEC DE */
    /* 14:4578 */     ctx->de--;
    /* DEC E */
    /* 14:4579 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* NOP */
    /* 14:457a */     /* NOP */
    /* NOP */
    /* 14:457b */     /* NOP */
    /* NOP */
    /* 14:457c */     /* NOP */
    /* JR NZ,0 */
    /* 14:457d */     if (!ctx->f_z) {
        ctx->pc = 0x457f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x457f;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_457f:
    /* NOP */
    /* 14:457f */     /* NOP */
    /* NOP */
    /* 14:4580 */     /* NOP */
    /* NOP */
    /* 14:4581 */     /* NOP */
    /* NOP */
    /* 14:4582 */     /* NOP */
    /* NOP */
    /* 14:4583 */     /* NOP */
    /* NOP */
    /* 14:4584 */     /* NOP */
    /* NOP */
    /* 14:4585 */     /* NOP */
    /* NOP */
    /* 14:4586 */     /* NOP */
    /* NOP */
    /* 14:4587 */     /* NOP */
    /* NOP */
    /* 14:4588 */     /* NOP */
    /* NOP */
    /* 14:4589 */     /* NOP */
    /* NOP */
    /* 14:458a */     /* NOP */
    /* NOP */
    /* 14:458b */     /* NOP */
    /* NOP */
    /* 14:458c */     /* NOP */
    /* NOP */
    /* 14:458d */     /* NOP */
    /* NOP */
    /* 14:458e */     /* NOP */
    /* NOP */
    /* 14:458f */     /* NOP */
    /* NOP */
    /* 14:4590 */     /* NOP */
    /* NOP */
    /* 14:4591 */     /* NOP */
    /* NOP */
    /* 14:4592 */     /* NOP */
    /* NOP */
    /* 14:4593 */     /* NOP */
    /* DEC DE */
    /* 14:4594 */     ctx->de--;
    /* NOP */
    /* 14:4595 */     /* NOP */
    /* NOP */
    /* 14:4596 */     /* NOP */
    /* NOP */
    /* 14:4597 */     /* NOP */
    /* NOP */
    /* 14:4598 */     /* NOP */
    /* NOP */
    /* 14:4599 */     /* NOP */
    /* NOP */
    /* 14:459a */     /* NOP */
    /* NOP */
    /* 14:459b */     /* NOP */
    /* NOP */
    /* 14:459c */     /* NOP */
    /* NOP */
    /* 14:459d */     /* NOP */
    /* NOP */
    /* 14:459e */     /* NOP */
    /* NOP */
    /* 14:459f */     /* NOP */
    /* NOP */
    /* 14:45a0 */     /* NOP */
    /* LD DE,$0000 */
    /* 14:45a1 */     ctx->de = 0x0000;
    /* NOP */
    /* 14:45a4 */     /* NOP */
    /* NOP */
    /* 14:45a5 */     /* NOP */
    /* NOP */
    /* 14:45a6 */     /* NOP */
    /* NOP */
    /* 14:45a7 */     /* NOP */
    /* NOP */
    /* 14:45a8 */     /* NOP */
    /* NOP */
    /* 14:45a9 */     /* NOP */
    /* NOP */
    /* 14:45aa */     /* NOP */
    /* NOP */
    /* 14:45ab */     /* NOP */
    /* NOP */
    /* 14:45ac */     /* NOP */
    /* NOP */
    /* 14:45ad */     /* NOP */
    /* NOP */
    /* 14:45ae */     /* NOP */
    /* NOP */
    /* 14:45af */     /* NOP */
    /* NOP */
    /* 14:45b0 */     /* NOP */
    /* NOP */
    /* 14:45b1 */     /* NOP */
    /* NOP */
    /* 14:45b2 */     /* NOP */
    /* NOP */
    /* 14:45b3 */     /* NOP */
    /* NOP */
    /* 14:45b4 */     /* NOP */
    /* NOP */
    /* 14:45b5 */     /* NOP */
    /* NOP */
    /* 14:45b6 */     /* NOP */
    /* NOP */
    /* 14:45b7 */     /* NOP */
    /* NOP */
    /* 14:45b8 */     /* NOP */
    /* NOP */
    /* 14:45b9 */     /* NOP */
    /* NOP */
    /* 14:45ba */     /* NOP */
    /* NOP */
    /* 14:45bb */     /* NOP */
    /* INC E */
    /* 14:45bc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 14:45bd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 14:45be */     /* NOP */
    /* NOP */
    /* 14:45bf */     /* NOP */
    /* NOP */
    /* 14:45c0 */     /* NOP */
    /* NOP */
    /* 14:45c1 */     /* NOP */
    /* NOP */
    /* 14:45c2 */     /* NOP */
    /* NOP */
    /* 14:45c3 */     /* NOP */
    /* NOP */
    /* 14:45c4 */     /* NOP */
    /* NOP */
    /* 14:45c5 */     /* NOP */
    /* NOP */
    /* 14:45c6 */     /* NOP */
    /* NOP */
    /* 14:45c7 */     /* NOP */
    /* NOP */
    /* 14:45c8 */     /* NOP */
    /* NOP */
    /* 14:45c9 */     /* NOP */
    /* NOP */
    /* 14:45ca */     /* NOP */
    /* NOP */
    /* 14:45cb */     /* NOP */
    /* JR NZ,0 */
    /* 14:45cc */     if (!ctx->f_z) {
        ctx->pc = 0x45ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45ce;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
loc_45ce:
    /* NOP */
    /* 14:45ce */     /* NOP */
    /* NOP */
    /* 14:45cf */     /* NOP */
    /* NOP */
    /* 14:45d0 */     /* NOP */
    /* JR NZ,0 */
    /* 14:45d1 */     if (!ctx->f_z) {
        ctx->pc = 0x45d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_45d3:
    /* NOP */
    /* 14:45d3 */     /* NOP */
    /* NOP */
    /* 14:45d4 */     /* NOP */
    /* NOP */
    /* 14:45d5 */     /* NOP */
    /* NOP */
    /* 14:45d6 */     /* NOP */
    /* NOP */
    /* 14:45d7 */     /* NOP */
    /* NOP */
    /* 14:45d8 */     /* NOP */
    /* NOP */
    /* 14:45d9 */     /* NOP */
    /* NOP */
    /* 14:45da */     /* NOP */
    /* NOP */
    /* 14:45db */     /* NOP */
    /* NOP */
    /* 14:45dc */     /* NOP */
    /* NOP */
    /* 14:45dd */     /* NOP */
    /* NOP */
    /* 14:45de */     /* NOP */
    /* NOP */
    /* 14:45df */     /* NOP */
    /* NOP */
    /* 14:45e0 */     /* NOP */
    /* NOP */
    /* 14:45e1 */     /* NOP */
    /* NOP */
    /* 14:45e2 */     /* NOP */
    /* NOP */
    /* 14:45e3 */     /* NOP */
    /* NOP */
    /* 14:45e4 */     /* NOP */
    /* NOP */
    /* 14:45e5 */     /* NOP */
    /* NOP */
    /* 14:45e6 */     /* NOP */
    /* NOP */
    /* 14:45e7 */     /* NOP */
    /* NOP */
    /* 14:45e8 */     /* NOP */
    /* NOP */
    /* 14:45e9 */     /* NOP */
    /* NOP */
    /* 14:45ea */     /* NOP */
    /* NOP */
    /* 14:45eb */     /* NOP */
    /* NOP */
    /* 14:45ec */     /* NOP */
    /* NOP */
    /* 14:45ed */     /* NOP */
    /* NOP */
    /* 14:45ee */     /* NOP */
    /* NOP */
    /* 14:45ef */     /* NOP */
    /* NOP */
    /* 14:45f0 */     /* NOP */
    /* NOP */
    /* 14:45f1 */     /* NOP */
    /* NOP */
    /* 14:45f2 */     /* NOP */
    /* NOP */
    /* 14:45f3 */     /* NOP */
    /* NOP */
    /* 14:45f4 */     /* NOP */
    /* NOP */
    /* 14:45f5 */     /* NOP */
    /* NOP */
    /* 14:45f6 */     /* NOP */
    /* NOP */
    /* 14:45f7 */     /* NOP */
    /* NOP */
    /* 14:45f8 */     /* NOP */
    /* NOP */
    /* 14:45f9 */     /* NOP */
    /* NOP */
    /* 14:45fa */     /* NOP */
    /* NOP */
    /* 14:45fb */     /* NOP */
    /* NOP */
    /* 14:45fc */     /* NOP */
    /* NOP */
    /* 14:45fd */     /* NOP */
    /* NOP */
    /* 14:45fe */     /* NOP */
    /* NOP */
    /* 14:45ff */     /* NOP */
    /* NOP */
    /* 14:4600 */     /* NOP */
    /* NOP */
    /* 14:4601 */     /* NOP */
    /* NOP */
    /* 14:4602 */     /* NOP */
    /* NOP */
    /* 14:4603 */     /* NOP */
    /* NOP */
    /* 14:4604 */     /* NOP */
    /* NOP */
    /* 14:4605 */     /* NOP */
    /* NOP */
    /* 14:4606 */     /* NOP */
    /* NOP */
    /* 14:4607 */     /* NOP */
    /* NOP */
    /* 14:4608 */     /* NOP */
    /* NOP */
    /* 14:4609 */     /* NOP */
    /* NOP */
    /* 14:460a */     /* NOP */
    /* NOP */
    /* 14:460b */     /* NOP */
    /* NOP */
    /* 14:460c */     /* NOP */
    /* NOP */
    /* 14:460d */     /* NOP */
    /* NOP */
    /* 14:460e */     /* NOP */
    /* NOP */
    /* 14:460f */     /* NOP */
    /* NOP */
    /* 14:4610 */     /* NOP */
    /* NOP */
    /* 14:4611 */     /* NOP */
    /* NOP */
    /* 14:4612 */     /* NOP */
    /* NOP */
    /* 14:4613 */     /* NOP */
    /* NOP */
    /* 14:4614 */     /* NOP */
    /* NOP */
    /* 14:4615 */     /* NOP */
    /* NOP */
    /* 14:4616 */     /* NOP */
    /* NOP */
    /* 14:4617 */     /* NOP */
    /* NOP */
    /* 14:4618 */     /* NOP */
    /* NOP */
    /* 14:4619 */     /* NOP */
    /* NOP */
    /* 14:461a */     /* NOP */
    /* NOP */
    /* 14:461b */     /* NOP */
    /* NOP */
    /* 14:461c */     /* NOP */
    /* NOP */
    /* 14:461d */     /* NOP */
    /* NOP */
    /* 14:461e */     /* NOP */
    /* NOP */
    /* 14:461f */     /* NOP */
    /* NOP */
    /* 14:4620 */     /* NOP */
    /* NOP */
    /* 14:4621 */     /* NOP */
    /* NOP */
    /* 14:4622 */     /* NOP */
    /* NOP */
    /* 14:4623 */     /* NOP */
    /* NOP */
    /* 14:4624 */     /* NOP */
    /* NOP */
    /* 14:4625 */     /* NOP */
    /* NOP */
    /* 14:4626 */     /* NOP */
    /* NOP */
    /* 14:4627 */     /* NOP */
    /* NOP */
    /* 14:4628 */     /* NOP */
    /* NOP */
    /* 14:4629 */     /* NOP */
    /* NOP */
    /* 14:462a */     /* NOP */
    /* NOP */
    /* 14:462b */     /* NOP */
    /* NOP */
    /* 14:462c */     /* NOP */
    /* NOP */
    /* 14:462d */     /* NOP */
    /* NOP */
    /* 14:462e */     /* NOP */
    /* NOP */
    /* 14:462f */     /* NOP */
    /* NOP */
    /* 14:4630 */     /* NOP */
    /* NOP */
    /* 14:4631 */     /* NOP */
    /* NOP */
    /* 14:4632 */     /* NOP */
    /* NOP */
    /* 14:4633 */     /* NOP */
    /* NOP */
    /* 14:4634 */     /* NOP */
    /* NOP */
    /* 14:4635 */     /* NOP */
    /* NOP */
    /* 14:4636 */     /* NOP */
    /* NOP */
    /* 14:4637 */     /* NOP */
    /* NOP */
    /* 14:4638 */     /* NOP */
    /* NOP */
    /* 14:4639 */     /* NOP */
    /* NOP */
    /* 14:463a */     /* NOP */
    /* NOP */
    /* 14:463b */     /* NOP */
    /* NOP */
    /* 14:463c */     /* NOP */
    /* NOP */
    /* 14:463d */     /* NOP */
    /* NOP */
    /* 14:463e */     /* NOP */
    /* NOP */
    /* 14:463f */     /* NOP */
    /* NOP */
    /* 14:4640 */     /* NOP */
    /* NOP */
    /* 14:4641 */     /* NOP */
    /* NOP */
    /* 14:4642 */     /* NOP */
    /* NOP */
    /* 14:4643 */     /* NOP */
    /* NOP */
    /* 14:4644 */     /* NOP */
    /* DEC DE */
    /* 14:4645 */     ctx->de--;
    /* NOP */
    /* 14:4646 */     /* NOP */
    /* NOP */
    /* 14:4647 */     /* NOP */
    /* NOP */
    /* 14:4648 */     /* NOP */
    /* NOP */
    /* 14:4649 */     /* NOP */
    /* NOP */
    /* 14:464a */     /* NOP */
    /* NOP */
    /* 14:464b */     /* NOP */
    /* NOP */
    /* 14:464c */     /* NOP */
    /* NOP */
    /* 14:464d */     /* NOP */
    /* NOP */
    /* 14:464e */     /* NOP */
    /* NOP */
    /* 14:464f */     /* NOP */
    /* NOP */
    /* 14:4650 */     /* NOP */
    /* NOP */
    /* 14:4651 */     /* NOP */
    /* NOP */
    /* 14:4652 */     /* NOP */
    /* NOP */
    /* 14:4653 */     /* NOP */
    /* NOP */
    /* 14:4654 */     /* NOP */
    /* NOP */
    /* 14:4655 */     /* NOP */
    /* NOP */
    /* 14:4656 */     /* NOP */
    /* NOP */
    /* 14:4657 */     /* NOP */
    /* NOP */
    /* 14:4658 */     /* NOP */
    /* NOP */
    /* 14:4659 */     /* NOP */
    /* NOP */
    /* 14:465a */     /* NOP */
    /* NOP */
    /* 14:465b */     /* NOP */
    /* NOP */
    /* 14:465c */     /* NOP */
    /* NOP */
    /* 14:465d */     /* NOP */
    /* NOP */
    /* 14:465e */     /* NOP */
    /* NOP */
    /* 14:465f */     /* NOP */
    /* NOP */
    /* 14:4660 */     /* NOP */
    /* NOP */
    /* 14:4661 */     /* NOP */
    /* NOP */
    /* 14:4662 */     /* NOP */
    /* NOP */
    /* 14:4663 */     /* NOP */
    /* NOP */
    /* 14:4664 */     /* NOP */
    /* NOP */
    /* 14:4665 */     /* NOP */
    /* NOP */
    /* 14:4666 */     /* NOP */
    /* NOP */
    /* 14:4667 */     /* NOP */
    /* ADD HL,DE */
    /* 14:4668 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:4669 */     /* NOP */
    /* JR 0 */
    /* 14:466a */     gb_tick(ctx, 12);
    ctx->pc = 0x466c; return;
loc_466c:
    /* JR NZ,28 */
    /* 14:466c */     if (!ctx->f_z) {
        ctx->pc = 0x468a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x466e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_466e:
    /* LD A,(DE) */
    /* 14:466e */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:466f */     /* NOP */
    /* NOP */
    /* 14:4670 */     /* NOP */
    /* NOP */
    /* 14:4671 */     /* NOP */
    /* NOP */
    /* 14:4672 */     /* NOP */
    /* LD A,(DE) */
    /* 14:4673 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,$17 */
    /* 14:4674 */     ctx->d = 0x17;
    /* LD A,(DE) */
    /* 14:4676 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:4677 */     /* NOP */
    /* NOP */
    /* 14:4678 */     /* NOP */
    /* NOP */
    /* 14:4679 */     /* NOP */
    /* NOP */
    /* 14:467a */     /* NOP */
    /* NOP */
    /* 14:467b */     /* NOP */
    /* NOP */
    /* 14:467c */     /* NOP */
    /* RLCA */
    /* 14:467d */     gb_rlca(ctx);
    /* NOP */
    /* 14:467e */     /* NOP */
    /* NOP */
    /* 14:467f */     /* NOP */
    /* NOP */
    /* 14:4680 */     /* NOP */
    /* INC E */
    /* 14:4681 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(DE) */
    /* 14:4682 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:4683 */     /* NOP */
    /* NOP */
    /* 14:4684 */     /* NOP */
    /* NOP */
    /* 14:4685 */     /* NOP */
    /* LD D,$19 */
    /* 14:4686 */     ctx->d = 0x19;
    /* NOP */
    /* 14:4688 */     /* NOP */
    /* NOP */
    /* 14:4689 */     /* NOP */
    ctx->pc = 0x468a;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_468a:
    /* NOP */
    /* 14:468a */     /* NOP */
    /* NOP */
    /* 14:468b */     /* NOP */
    /* NOP */
    /* 14:468c */     /* NOP */
    /* NOP */
    /* 14:468d */     /* NOP */
    /* JR 0 */
    /* 14:468e */     gb_tick(ctx, 12);
    ctx->pc = 0x4690; return;
loc_4690:
    /* NOP */
    /* 14:4690 */     /* NOP */
    /* NOP */
    /* 14:4691 */     /* NOP */
    /* NOP */
    /* 14:4692 */     /* NOP */
    /* NOP */
    /* 14:4693 */     /* NOP */
    /* NOP */
    /* 14:4694 */     /* NOP */
    /* NOP */
    /* 14:4695 */     /* NOP */
    /* DEC DE */
    /* 14:4696 */     ctx->de--;
    /* RLA */
    /* 14:4697 */     gb_rla(ctx);
    /* LD A,(DE) */
    /* 14:4698 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 14:4699 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:469a */     /* NOP */
    /* NOP */
    /* 14:469b */     /* NOP */
    /* NOP */
    /* 14:469c */     /* NOP */
    /* NOP */
    /* 14:469d */     /* NOP */
    /* NOP */
    /* 14:469e */     /* NOP */
    /* NOP */
    /* 14:469f */     /* NOP */
    /* NOP */
    /* 14:46a0 */     /* NOP */
    /* NOP */
    /* 14:46a1 */     /* NOP */
    /* RLA */
    /* 14:46a2 */     gb_rla(ctx);
    /* NOP */
    /* 14:46a3 */     /* NOP */
    /* DEC DE */
    /* 14:46a4 */     ctx->de--;
    /* NOP */
    /* 14:46a5 */     /* NOP */
    ctx->pc = 0x46a6;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_46a6:
    /* DEC B */
    /* 14:46a6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 14:46a7 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:46a8 */     /* NOP */
    /* NOP */
    /* 14:46a9 */     /* NOP */
    /* NOP */
    /* 14:46aa */     /* NOP */
    /* NOP */
    /* 14:46ab */     /* NOP */
    /* JR 0 */
    /* 14:46ac */     gb_tick(ctx, 12);
    ctx->pc = 0x46ae; return;
loc_46ae:
    /* LD E,$22 */
    /* 14:46ae */     ctx->e = 0x22;
    /* LD D,$1a */
    /* 14:46b0 */     ctx->d = 0x1a;
    /* NOP */
    /* 14:46b2 */     /* NOP */
    /* LD A,(DE) */
    /* 14:46b3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 14:46b4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 14:46b5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:46b6 */     /* NOP */
    /* NOP */
    /* 14:46b7 */     /* NOP */
    /* NOP */
    /* 14:46b8 */     /* NOP */
    /* NOP */
    /* 14:46b9 */     /* NOP */
    /* NOP */
    /* 14:46ba */     /* NOP */
    /* NOP */
    /* 14:46bb */     /* NOP */
    /* NOP */
    /* 14:46bc */     /* NOP */
    /* NOP */
    /* 14:46bd */     /* NOP */
    /* NOP */
    /* 14:46be */     /* NOP */
    /* NOP */
    /* 14:46bf */     /* NOP */
    /* INC C */
    /* 14:46c0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 14:46c1 */     /* NOP */
    /* NOP */
    /* 14:46c2 */     /* NOP */
    /* NOP */
    /* 14:46c3 */     /* NOP */
    /* NOP */
    /* 14:46c4 */     /* NOP */
    /* LD A,(DE) */
    /* 14:46c5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:46c6 */     /* NOP */
    /* NOP */
    /* 14:46c7 */     /* NOP */
    /* LD A,(DE) */
    /* 14:46c8 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 14:46c9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,$00 */
    /* 14:46ca */     ctx->d = 0x00;
    /* NOP */
    /* 14:46cc */     /* NOP */
    /* LD (HL+),A */
    /* 14:46cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:46cd */     ctx->hl++;
    /* DEC DE */
    /* 14:46ce */     ctx->de--;
    /* NOP */
    /* 14:46cf */     /* NOP */
    /* NOP */
    /* 14:46d0 */     /* NOP */
    ctx->pc = 0x46d1;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_46d1:
    /* LD A,(DE) */
    /* 14:46d1 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:46d2 */     /* NOP */
    /* NOP */
    /* 14:46d3 */     /* NOP */
    /* NOP */
    /* 14:46d4 */     /* NOP */
    /* DEC DE */
    /* 14:46d5 */     ctx->de--;
    /* ADD HL,DE */
    /* 14:46d6 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:46d7 */     /* NOP */
    /* RLA */
    /* 14:46d8 */     gb_rla(ctx);
    /* JR 0 */
    /* 14:46d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x46db; return;
loc_46db:
    /* LD A,(DE) */
    /* 14:46db */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:46dc */     /* NOP */
    /* NOP */
    /* 14:46dd */     /* NOP */
    /* NOP */
    /* 14:46de */     /* NOP */
    /* NOP */
    /* 14:46df */     /* NOP */
    /* NOP */
    /* 14:46e0 */     /* NOP */
    /* NOP */
    /* 14:46e1 */     /* NOP */
    /* NOP */
    /* 14:46e2 */     /* NOP */
    /* LD D,$00 */
    /* 14:46e3 */     ctx->d = 0x00;
    /* NOP */
    /* 14:46e5 */     /* NOP */
    /* ADD HL,DE */
    /* 14:46e6 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:46e7 */     /* NOP */
    /* DEC DE */
    /* 14:46e8 */     ctx->de--;
    /* NOP */
    /* 14:46e9 */     /* NOP */
    /* NOP */
    /* 14:46ea */     /* NOP */
    /* NOP */
    /* 14:46eb */     /* NOP */
    /* NOP */
    /* 14:46ec */     /* NOP */
    /* NOP */
    /* 14:46ed */     /* NOP */
    /* DEC DE */
    /* 14:46ee */     ctx->de--;
    /* LD A,(DE) */
    /* 14:46ef */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:46f0 */     /* NOP */
    /* NOP */
    /* 14:46f1 */     /* NOP */
    /* NOP */
    /* 14:46f2 */     /* NOP */
    /* NOP */
    /* 14:46f3 */     /* NOP */
    /* NOP */
    /* 14:46f4 */     /* NOP */
    /* NOP */
    /* 14:46f5 */     /* NOP */
    /* LD HL,$001a */
    /* 14:46f6 */     ctx->hl = 0x001a;
    /* NOP */
    /* 14:46f9 */     /* NOP */
    /* NOP */
    /* 14:46fa */     /* NOP */
    /* JR 0 */
    /* 14:46fb */     gb_tick(ctx, 12);
    ctx->pc = 0x46fd; return;
loc_46fd:
    /* NOP */
    /* 14:46fd */     /* NOP */
    /* RLA */
    /* 14:46fe */     gb_rla(ctx);
    /* NOP */
    /* 14:46ff */     /* NOP */
    /* LD E,$00 */
    /* 14:4700 */     ctx->e = 0x00;
    /* NOP */
    /* 14:4702 */     /* NOP */
    /* NOP */
    /* 14:4703 */     /* NOP */
    /* NOP */
    /* 14:4704 */     /* NOP */
    /* NOP */
    /* 14:4705 */     /* NOP */
    /* NOP */
    /* 14:4706 */     /* NOP */
    /* NOP */
    /* 14:4707 */     /* NOP */
    /* NOP */
    /* 14:4708 */     /* NOP */
    /* NOP */
    /* 14:4709 */     /* NOP */
    /* NOP */
    /* 14:470a */     /* NOP */
    /* NOP */
    /* 14:470b */     /* NOP */
    /* NOP */
    /* 14:470c */     /* NOP */
    /* NOP */
    /* 14:470d */     /* NOP */
    /* NOP */
    /* 14:470e */     /* NOP */
    /* NOP */
    /* 14:470f */     /* NOP */
    /* DEC E */
    /* 14:4710 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$00 */
    /* 14:4711 */     ctx->e = 0x00;
    /* RLA */
    /* 14:4713 */     gb_rla(ctx);
    /* NOP */
    /* 14:4714 */     /* NOP */
    /* NOP */
    /* 14:4715 */     /* NOP */
    /* ADD HL,DE */
    /* 14:4716 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:4717 */     /* NOP */
    /* NOP */
    /* 14:4718 */     /* NOP */
    /* JR 0 */
    /* 14:4719 */     gb_tick(ctx, 12);
    ctx->pc = 0x471b; return;
loc_471b:
    /* NOP */
    /* 14:471b */     /* NOP */
    /* NOP */
    /* 14:471c */     /* NOP */
    /* NOP */
    /* 14:471d */     /* NOP */
    /* LD A,(DE) */
    /* 14:471e */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:471f */     /* NOP */
    /* LD D,$00 */
    /* 14:4720 */     ctx->d = 0x00;
    /* NOP */
    /* 14:4722 */     /* NOP */
    /* NOP */
    /* 14:4723 */     /* NOP */
    /* NOP */
    /* 14:4724 */     /* NOP */
    /* NOP */
    /* 14:4725 */     /* NOP */
    /* NOP */
    /* 14:4726 */     /* NOP */
    /* NOP */
    /* 14:4727 */     /* NOP */
    /* NOP */
    /* 14:4728 */     /* NOP */
    /* DEC E */
    /* 14:4729 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* NOP */
    /* 14:472a */     /* NOP */
    /* NOP */
    /* 14:472b */     /* NOP */
    /* NOP */
    /* 14:472c */     /* NOP */
    /* NOP */
    /* 14:472d */     /* NOP */
    /* NOP */
    /* 14:472e */     /* NOP */
    /* DEC DE */
    /* 14:472f */     ctx->de--;
    /* NOP */
    /* 14:4730 */     /* NOP */
    /* STOP */
    /* 14:4731 */     gb_stop(ctx);
    /* NOP */
    /* 14:4733 */     /* NOP */
    /* NOP */
    /* 14:4734 */     /* NOP */
    /* NOP */
    /* 14:4735 */     /* NOP */
    /* NOP */
    /* 14:4736 */     /* NOP */
    /* DEC DE */
    /* 14:4737 */     ctx->de--;
    /* NOP */
    /* 14:4738 */     /* NOP */
    /* NOP */
    /* 14:4739 */     /* NOP */
    /* NOP */
    /* 14:473a */     /* NOP */
    /* NOP */
    /* 14:473b */     /* NOP */
    /* NOP */
    /* 14:473c */     /* NOP */
    /* NOP */
    /* 14:473d */     /* NOP */
    /* NOP */
    /* 14:473e */     /* NOP */
    /* NOP */
    /* 14:473f */     /* NOP */
    /* NOP */
    /* 14:4740 */     /* NOP */
    /* NOP */
    /* 14:4741 */     /* NOP */
    /* NOP */
    /* 14:4742 */     /* NOP */
    /* NOP */
    /* 14:4743 */     /* NOP */
    /* NOP */
    /* 14:4744 */     /* NOP */
    /* NOP */
    /* 14:4745 */     /* NOP */
    /* NOP */
    /* 14:4746 */     /* NOP */
    /* NOP */
    /* 14:4747 */     /* NOP */
    /* NOP */
    /* 14:4748 */     /* NOP */
    /* NOP */
    /* 14:4749 */     /* NOP */
    /* NOP */
    /* 14:474a */     /* NOP */
    /* NOP */
    /* 14:474b */     /* NOP */
    /* NOP */
    /* 14:474c */     /* NOP */
    /* NOP */
    /* 14:474d */     /* NOP */
    /* NOP */
    /* 14:474e */     /* NOP */
    /* NOP */
    /* 14:474f */     /* NOP */
    /* NOP */
    /* 14:4750 */     /* NOP */
    /* NOP */
    /* 14:4751 */     /* NOP */
    /* NOP */
    /* 14:4752 */     /* NOP */
    /* NOP */
    /* 14:4753 */     /* NOP */
    /* NOP */
    /* 14:4754 */     /* NOP */
    /* NOP */
    /* 14:4755 */     /* NOP */
    /* NOP */
    /* 14:4756 */     /* NOP */
    /* NOP */
    /* 14:4757 */     /* NOP */
    /* NOP */
    /* 14:4758 */     /* NOP */
    /* NOP */
    /* 14:4759 */     /* NOP */
    /* NOP */
    /* 14:475a */     /* NOP */
    /* NOP */
    /* 14:475b */     /* NOP */
    /* LD E,$20 */
    /* 14:475c */     ctx->e = 0x20;
    /* NOP */
    /* 14:475e */     /* NOP */
    /* NOP */
    /* 14:475f */     /* NOP */
    /* NOP */
    /* 14:4760 */     /* NOP */
    /* JR NZ,0 */
    /* 14:4761 */     if (!ctx->f_z) {
        ctx->pc = 0x4763;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4763;
    gb_tick(ctx, 296);
    if (ctx->stopped) return;
loc_4763:
    /* NOP */
    /* 14:4763 */     /* NOP */
    /* LD A,(DE) */
    /* 14:4764 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:4765 */     /* NOP */
    /* NOP */
    /* 14:4766 */     /* NOP */
    /* NOP */
    /* 14:4767 */     /* NOP */
    /* NOP */
    /* 14:4768 */     /* NOP */
    /* JR 0 */
    /* 14:4769 */     gb_tick(ctx, 12);
    ctx->pc = 0x476b; return;
loc_476b:
    /* NOP */
    /* 14:476b */     /* NOP */
    /* NOP */
    /* 14:476c */     /* NOP */
    /* NOP */
    /* 14:476d */     /* NOP */
    /* NOP */
    /* 14:476e */     /* NOP */
    /* NOP */
    /* 14:476f */     /* NOP */
    /* NOP */
    /* 14:4770 */     /* NOP */
    /* RLA */
    /* 14:4771 */     gb_rla(ctx);
    /* LD D,$00 */
    /* 14:4772 */     ctx->d = 0x00;
    /* NOP */
    /* 14:4774 */     /* NOP */
    /* NOP */
    /* 14:4775 */     /* NOP */
    /* NOP */
    /* 14:4776 */     /* NOP */
    /* NOP */
    /* 14:4777 */     /* NOP */
    /* NOP */
    /* 14:4778 */     /* NOP */
    /* NOP */
    /* 14:4779 */     /* NOP */
    /* LD BC,$0a00 */
    /* 14:477a */     ctx->bc = 0x0a00;
    /* NOP */
    /* 14:477d */     /* NOP */
    /* NOP */
    /* 14:477e */     /* NOP */
    /* NOP */
    /* 14:477f */     /* NOP */
    /* STOP */
    /* 14:4780 */     gb_stop(ctx);
    /* NOP */
    /* 14:4782 */     /* NOP */
    /* NOP */
    /* 14:4783 */     /* NOP */
    /* ADD HL,DE */
    /* 14:4784 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:4785 */     /* NOP */
    /* NOP */
    /* 14:4786 */     /* NOP */
    /* NOP */
    /* 14:4787 */     /* NOP */
    /* NOP */
    /* 14:4788 */     /* NOP */
    /* NOP */
    /* 14:4789 */     /* NOP */
    /* NOP */
    /* 14:478a */     /* NOP */
    /* NOP */
    /* 14:478b */     /* NOP */
    /* NOP */
    /* 14:478c */     /* NOP */
    /* NOP */
    /* 14:478d */     /* NOP */
    /* NOP */
    /* 14:478e */     /* NOP */
    /* NOP */
    /* 14:478f */     /* NOP */
    /* NOP */
    /* 14:4790 */     /* NOP */
    /* NOP */
    /* 14:4791 */     /* NOP */
    /* ADD HL,DE */
    /* 14:4792 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:4793 */     /* NOP */
    /* NOP */
    /* 14:4794 */     /* NOP */
    /* STOP */
    /* 14:4795 */     gb_stop(ctx);
    /* INC B */
    /* 14:4797 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 14:4798 */     /* NOP */
    /* NOP */
    /* 14:4799 */     /* NOP */
    /* DEC DE */
    /* 14:479a */     ctx->de--;
    /* NOP */
    /* 14:479b */     /* NOP */
    /* NOP */
    /* 14:479c */     /* NOP */
    /* LD A,(DE) */
    /* 14:479d */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:479e */     /* NOP */
    /* NOP */
    /* 14:479f */     /* NOP */
    /* LD A,(DE) */
    /* 14:47a0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:47a1 */     /* NOP */
    /* NOP */
    /* 14:47a2 */     /* NOP */
    /* NOP */
    /* 14:47a3 */     /* NOP */
    /* NOP */
    /* 14:47a4 */     /* NOP */
    /* NOP */
    /* 14:47a5 */     /* NOP */
    /* LD A,(DE) */
    /* 14:47a6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:47a7 */     /* NOP */
    /* NOP */
    /* 14:47a8 */     /* NOP */
    /* NOP */
    /* 14:47a9 */     /* NOP */
    /* NOP */
    /* 14:47aa */     /* NOP */
    /* NOP */
    /* 14:47ab */     /* NOP */
    /* NOP */
    /* 14:47ac */     /* NOP */
    /* INC E */
    /* 14:47ad */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 14:47ae */     /* NOP */
    /* LD D,$00 */
    /* 14:47af */     ctx->d = 0x00;
    /* NOP */
    /* 14:47b1 */     /* NOP */
    /* NOP */
    /* 14:47b2 */     /* NOP */
    /* NOP */
    /* 14:47b3 */     /* NOP */
    /* NOP */
    /* 14:47b4 */     /* NOP */
    /* DEC DE */
    /* 14:47b5 */     ctx->de--;
    /* NOP */
    /* 14:47b6 */     /* NOP */
    /* NOP */
    /* 14:47b7 */     /* NOP */
    /* NOP */
    /* 14:47b8 */     /* NOP */
    /* LD (HL+),A */
    /* 14:47b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:47b9 */     ctx->hl++;
    /* NOP */
    /* 14:47ba */     /* NOP */
    /* NOP */
    /* 14:47bb */     /* NOP */
    /* RLA */
    /* 14:47bc */     gb_rla(ctx);
    /* NOP */
    /* 14:47bd */     /* NOP */
    /* NOP */
    /* 14:47be */     /* NOP */
    /* JR 0 */
    /* 14:47bf */     gb_tick(ctx, 12);
    ctx->pc = 0x47c1; return;
loc_47c1:
    /* NOP */
    /* 14:47c1 */     /* NOP */
    /* NOP */
    /* 14:47c2 */     /* NOP */
    /* NOP */
    /* 14:47c3 */     /* NOP */
    /* NOP */
    /* 14:47c4 */     /* NOP */
    /* NOP */
    /* 14:47c5 */     /* NOP */
    /* NOP */
    /* 14:47c6 */     /* NOP */
    /* NOP */
    /* 14:47c7 */     /* NOP */
    /* NOP */
    /* 14:47c8 */     /* NOP */
    /* NOP */
    /* 14:47c9 */     /* NOP */
    /* NOP */
    /* 14:47ca */     /* NOP */
    /* NOP */
    /* 14:47cb */     /* NOP */
    /* NOP */
    /* 14:47cc */     /* NOP */
    /* NOP */
    /* 14:47cd */     /* NOP */
    /* NOP */
    /* 14:47ce */     /* NOP */
    /* NOP */
    /* 14:47cf */     /* NOP */
    /* NOP */
    /* 14:47d0 */     /* NOP */
    /* NOP */
    /* 14:47d1 */     /* NOP */
    /* NOP */
    /* 14:47d2 */     /* NOP */
    /* NOP */
    /* 14:47d3 */     /* NOP */
    /* NOP */
    /* 14:47d4 */     /* NOP */
    /* NOP */
    /* 14:47d5 */     /* NOP */
    /* NOP */
    /* 14:47d6 */     /* NOP */
    /* NOP */
    /* 14:47d7 */     /* NOP */
    /* NOP */
    /* 14:47d8 */     /* NOP */
    /* NOP */
    /* 14:47d9 */     /* NOP */
    /* NOP */
    /* 14:47da */     /* NOP */
    /* NOP */
    /* 14:47db */     /* NOP */
    /* NOP */
    /* 14:47dc */     /* NOP */
    /* NOP */
    /* 14:47dd */     /* NOP */
    /* NOP */
    /* 14:47de */     /* NOP */
    /* NOP */
    /* 14:47df */     /* NOP */
    /* NOP */
    /* 14:47e0 */     /* NOP */
    /* NOP */
    /* 14:47e1 */     /* NOP */
    /* NOP */
    /* 14:47e2 */     /* NOP */
    /* NOP */
    /* 14:47e3 */     /* NOP */
    /* NOP */
    /* 14:47e4 */     /* NOP */
    /* NOP */
    /* 14:47e5 */     /* NOP */
    /* NOP */
    /* 14:47e6 */     /* NOP */
    /* NOP */
    /* 14:47e7 */     /* NOP */
    /* NOP */
    /* 14:47e8 */     /* NOP */
    /* NOP */
    /* 14:47e9 */     /* NOP */
    /* LD (HL+),A */
    /* 14:47ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:47ea */     ctx->hl++;
    /* NOP */
    /* 14:47eb */     /* NOP */
    /* NOP */
    /* 14:47ec */     /* NOP */
    /* NOP */
    /* 14:47ed */     /* NOP */
    /* NOP */
    /* 14:47ee */     /* NOP */
    /* NOP */
    /* 14:47ef */     /* NOP */
    /* NOP */
    /* 14:47f0 */     /* NOP */
    /* NOP */
    /* 14:47f1 */     /* NOP */
    /* NOP */
    /* 14:47f2 */     /* NOP */
    /* NOP */
    /* 14:47f3 */     /* NOP */
    /* NOP */
    /* 14:47f4 */     /* NOP */
    /* NOP */
    /* 14:47f5 */     /* NOP */
    /* NOP */
    /* 14:47f6 */     /* NOP */
    /* NOP */
    /* 14:47f7 */     /* NOP */
    /* NOP */
    /* 14:47f8 */     /* NOP */
    /* NOP */
    /* 14:47f9 */     /* NOP */
    /* NOP */
    /* 14:47fa */     /* NOP */
    /* NOP */
    /* 14:47fb */     /* NOP */
    /* NOP */
    /* 14:47fc */     /* NOP */
    /* NOP */
    /* 14:47fd */     /* NOP */
    /* NOP */
    /* 14:47fe */     /* NOP */
    /* NOP */
    /* 14:47ff */     /* NOP */
    /* NOP */
    /* 14:4800 */     /* NOP */
    /* NOP */
    /* 14:4801 */     /* NOP */
    /* NOP */
    /* 14:4802 */     /* NOP */
    /* NOP */
    /* 14:4803 */     /* NOP */
    /* LD (BC),A */
    /* 14:4804 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 14:4805 */     /* NOP */
    /* NOP */
    /* 14:4806 */     /* NOP */
    /* NOP */
    /* 14:4807 */     /* NOP */
    /* NOP */
    /* 14:4808 */     /* NOP */
    /* NOP */
    /* 14:4809 */     /* NOP */
    /* NOP */
    /* 14:480a */     /* NOP */
    /* INC E */
    /* 14:480b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 14:480c */     /* NOP */
    /* NOP */
    /* 14:480d */     /* NOP */
    /* INC E */
    /* 14:480e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC DE */
    /* 14:480f */     ctx->de--;
    /* NOP */
    /* 14:4810 */     /* NOP */
    /* NOP */
    /* 14:4811 */     /* NOP */
    /* NOP */
    /* 14:4812 */     /* NOP */
    /* DEC DE */
    /* 14:4813 */     ctx->de--;
    /* NOP */
    /* 14:4814 */     /* NOP */
    /* NOP */
    /* 14:4815 */     /* NOP */
    /* NOP */
    /* 14:4816 */     /* NOP */
    /* NOP */
    /* 14:4817 */     /* NOP */
    /* NOP */
    /* 14:4818 */     /* NOP */
    /* NOP */
    /* 14:4819 */     /* NOP */
    /* DEC DE */
    /* 14:481a */     ctx->de--;
    /* DEC DE */
    /* 14:481b */     ctx->de--;
    /* NOP */
    /* 14:481c */     /* NOP */
    /* DEC DE */
    /* 14:481d */     ctx->de--;
    /* LD B,$1d */
    /* 14:481e */     ctx->b = 0x1d;
    /* NOP */
    /* 14:4820 */     /* NOP */
    /* NOP */
    /* 14:4821 */     /* NOP */
    /* NOP */
    /* 14:4822 */     /* NOP */
    /* NOP */
    /* 14:4823 */     /* NOP */
    /* NOP */
    /* 14:4824 */     /* NOP */
    /* NOP */
    /* 14:4825 */     /* NOP */
    /* NOP */
    /* 14:4826 */     /* NOP */
    /* NOP */
    /* 14:4827 */     /* NOP */
    /* JR NZ,0 */
    /* 14:4828 */     if (!ctx->f_z) {
        ctx->pc = 0x482a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x482a;
    gb_tick(ctx, 448);
    if (ctx->stopped) return;
loc_482a:
    /* NOP */
    /* 14:482a */     /* NOP */
    /* NOP */
    /* 14:482b */     /* NOP */
    /* NOP */
    /* 14:482c */     /* NOP */
    /* DEC DE */
    /* 14:482d */     ctx->de--;
    /* NOP */
    /* 14:482e */     /* NOP */
    /* NOP */
    /* 14:482f */     /* NOP */
    /* NOP */
    /* 14:4830 */     /* NOP */
    /* NOP */
    /* 14:4831 */     /* NOP */
    /* NOP */
    /* 14:4832 */     /* NOP */
    /* NOP */
    /* 14:4833 */     /* NOP */
    /* NOP */
    /* 14:4834 */     /* NOP */
    /* NOP */
    /* 14:4835 */     /* NOP */
    /* NOP */
    /* 14:4836 */     /* NOP */
    /* NOP */
    /* 14:4837 */     /* NOP */
    /* NOP */
    /* 14:4838 */     /* NOP */
    /* NOP */
    /* 14:4839 */     /* NOP */
    /* NOP */
    /* 14:483a */     /* NOP */
    /* NOP */
    /* 14:483b */     /* NOP */
    /* NOP */
    /* 14:483c */     /* NOP */
    /* NOP */
    /* 14:483d */     /* NOP */
    /* NOP */
    /* 14:483e */     /* NOP */
    /* NOP */
    /* 14:483f */     /* NOP */
    /* NOP */
    /* 14:4840 */     /* NOP */
    /* NOP */
    /* 14:4841 */     /* NOP */
    /* NOP */
    /* 14:4842 */     /* NOP */
    /* NOP */
    /* 14:4843 */     /* NOP */
    /* NOP */
    /* 14:4844 */     /* NOP */
    /* NOP */
    /* 14:4845 */     /* NOP */
    /* NOP */
    /* 14:4846 */     /* NOP */
    /* NOP */
    /* 14:4847 */     /* NOP */
    /* NOP */
    /* 14:4848 */     /* NOP */
    /* DEC DE */
    /* 14:4849 */     ctx->de--;
    /* NOP */
    /* 14:484a */     /* NOP */
    /* NOP */
    /* 14:484b */     /* NOP */
    /* NOP */
    /* 14:484c */     /* NOP */
    /* NOP */
    /* 14:484d */     /* NOP */
    /* NOP */
    /* 14:484e */     /* NOP */
    /* NOP */
    /* 14:484f */     /* NOP */
    /* NOP */
    /* 14:4850 */     /* NOP */
    /* NOP */
    /* 14:4851 */     /* NOP */
    /* INC E */
    /* 14:4852 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 14:4853 */     /* NOP */
    /* DEC DE */
    /* 14:4854 */     ctx->de--;
    /* NOP */
    /* 14:4855 */     /* NOP */
    /* LD ($0000),SP */
    /* 14:4856 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 14:4859 */     /* NOP */
    /* NOP */
    /* 14:485a */     /* NOP */
    /* NOP */
    /* 14:485b */     /* NOP */
    /* JR NZ,0 */
    /* 14:485c */     if (!ctx->f_z) {
        ctx->pc = 0x485e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x485e;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_485e:
    /* NOP */
    /* 14:485e */     /* NOP */
    /* NOP */
    /* 14:485f */     /* NOP */
    /* NOP */
    /* 14:4860 */     /* NOP */
    /* NOP */
    /* 14:4861 */     /* NOP */
    /* ADD HL,DE */
    /* 14:4862 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 14:4863 */     /* NOP */
    /* NOP */
    /* 14:4864 */     /* NOP */
    /* NOP */
    /* 14:4865 */     /* NOP */
    /* LD D,$00 */
    /* 14:4866 */     ctx->d = 0x00;
    /* NOP */
    /* 14:4868 */     /* NOP */
    /* NOP */
    /* 14:4869 */     /* NOP */
    /* NOP */
    /* 14:486a */     /* NOP */
    /* NOP */
    /* 14:486b */     /* NOP */
    /* NOP */
    /* 14:486c */     /* NOP */
    /* NOP */
    /* 14:486d */     /* NOP */
    /* NOP */
    /* 14:486e */     /* NOP */
    /* RLA */
    /* 14:486f */     gb_rla(ctx);
    /* NOP */
    /* 14:4870 */     /* NOP */
    /* JR 0 */
    /* 14:4871 */     gb_tick(ctx, 12);
    ctx->pc = 0x4873; return;
loc_4873:
    /* NOP */
    /* 14:4873 */     /* NOP */
    /* LD A,(DE) */
    /* 14:4874 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 14:4875 */     /* NOP */
    /* NOP */
    /* 14:4876 */     /* NOP */
    /* NOP */
    /* 14:4877 */     /* NOP */
    /* NOP */
    /* 14:4878 */     /* NOP */
    /* NOP */
    /* 14:4879 */     /* NOP */
    /* NOP */
    /* 14:487a */     /* NOP */
    /* NOP */
    /* 14:487b */     /* NOP */
    /* NOP */
    /* 14:487c */     /* NOP */
    /* NOP */
    /* 14:487d */     /* NOP */
    /* NOP */
    /* 14:487e */     /* NOP */
    /* NOP */
    /* 14:487f */     /* NOP */
    /* RST $00 */
    /* 14:4880 */     gb_push16(ctx, 0x4881);
    ctx->pc = 0x00;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4881:
    /* AND C */
    /* 14:4881 */     gb_and8(ctx, ctx->c);
    /* LD C,B */
    /* 14:4882 */     ctx->c = ctx->b;
    /* XOR (HL) */
    /* 14:4883 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,B */
    /* 14:4884 */     ctx->c = ctx->b;
    /* CP E */
    /* 14:4885 */     gb_cp8(ctx, ctx->e);
    /* LD C,B */
    /* 14:4886 */     ctx->c = ctx->b;
    /* RET Z */
    /* 14:4887 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4888;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4888:
    /* LD C,B */
    /* 14:4888 */     ctx->c = ctx->b;
    /* PUSH DE */
    /* 14:4889 */     gb_push16(ctx, ctx->de);
    /* LD C,B */
    /* 14:488a */     ctx->c = ctx->b;
    /* LDH (C),A */
    /* 14:488b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD C,B */
    /* 14:488c */     ctx->c = ctx->b;
    /* RST $28 */
    /* 14:488d */     gb_push16(ctx, 0x488e);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_488e:
    /* LD C,B */
    /* 14:488e */     ctx->c = ctx->b;
    ctx->pc = 0x488f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x488f in bank 20 */
    return;
}

/* Function at 14:4890 */
void func_14_4890(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4890: goto loc_4890;
        default: break;
    }

loc_4890:
    /* LD C,B */
    /* 14:4890 */     ctx->c = ctx->b;
    /* ADD HL,BC */
    /* 14:4891 */     gb_add16(ctx, ctx->bc);
    /* LD C,C */
    /* 14:4892 */     ctx->c = ctx->c;
    /* LD D,$49 */
    /* 14:4893 */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:4895 */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:4897 */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:4899 */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:489b */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:489d */     ctx->d = 0x49;
    /* LD D,$49 */
    /* 14:489f */     ctx->d = 0x49;
    /* PUSH BC */
    /* 14:48a1 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48a2 */     ctx->hl = 0xd711;
    /* LD BC,$4917 */
    /* 14:48a5 */     ctx->bc = 0x4917;
    /* LD DE,$4938 */
    /* 14:48a8 */     ctx->de = 0x4938;
    /* JP $3542 */
    /* 14:48ab */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48ae */
void func_14_48ae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48ae: goto loc_48ae;
        default: break;
    }

loc_48ae:
    /* PUSH BC */
    /* 14:48ae */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48af */     ctx->hl = 0xd711;
    /* LD BC,$4958 */
    /* 14:48b2 */     ctx->bc = 0x4958;
    /* LD DE,$4971 */
    /* 14:48b5 */     ctx->de = 0x4971;
    /* JP $3542 */
    /* 14:48b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48bb */
void func_14_48bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48bb: goto loc_48bb;
        default: break;
    }

loc_48bb:
    /* PUSH BC */
    /* 14:48bb */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48bc */     ctx->hl = 0xd711;
    /* LD BC,$4989 */
    /* 14:48bf */     ctx->bc = 0x4989;
    /* LD DE,$49a4 */
    /* 14:48c2 */     ctx->de = 0x49a4;
    /* JP $3542 */
    /* 14:48c5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48c8 */
void func_14_48c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48c8: goto loc_48c8;
        default: break;
    }

loc_48c8:
    /* PUSH BC */
    /* 14:48c8 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48c9 */     ctx->hl = 0xd711;
    /* LD BC,$49be */
    /* 14:48cc */     ctx->bc = 0x49be;
    /* LD DE,$49d7 */
    /* 14:48cf */     ctx->de = 0x49d7;
    /* JP $3542 */
    /* 14:48d2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48d5 */
void func_14_48d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48d5: goto loc_48d5;
        default: break;
    }

loc_48d5:
    /* PUSH BC */
    /* 14:48d5 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48d6 */     ctx->hl = 0xd711;
    /* LD BC,$49ef */
    /* 14:48d9 */     ctx->bc = 0x49ef;
    /* LD DE,$4a0a */
    /* 14:48dc */     ctx->de = 0x4a0a;
    /* JP $3542 */
    /* 14:48df */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48e2 */
void func_14_48e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48e2: goto loc_48e2;
        default: break;
    }

loc_48e2:
    /* PUSH BC */
    /* 14:48e2 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48e3 */     ctx->hl = 0xd711;
    /* LD BC,$4a24 */
    /* 14:48e6 */     ctx->bc = 0x4a24;
    /* LD DE,$4a36 */
    /* 14:48e9 */     ctx->de = 0x4a36;
    /* JP $3542 */
    /* 14:48ec */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48ef */
void func_14_48ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48ef: goto loc_48ef;
        default: break;
    }

loc_48ef:
    /* PUSH BC */
    /* 14:48ef */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48f0 */     ctx->hl = 0xd711;
    /* LD BC,$4a47 */
    /* 14:48f3 */     ctx->bc = 0x4a47;
    /* LD DE,$4a59 */
    /* 14:48f6 */     ctx->de = 0x4a59;
    /* JP $3542 */
    /* 14:48f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:48fc */
void func_14_48fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48fc: goto loc_48fc;
        default: break;
    }

loc_48fc:
    /* PUSH BC */
    /* 14:48fc */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:48fd */     ctx->hl = 0xd711;
    /* LD BC,$4a6a */
    /* 14:4900 */     ctx->bc = 0x4a6a;
    /* LD DE,$4a7c */
    /* 14:4903 */     ctx->de = 0x4a7c;
    /* JP $3542 */
    /* 14:4906 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:4909 */
void func_14_4909(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4909: goto loc_4909;
        default: break;
    }

loc_4909:
    /* PUSH BC */
    /* 14:4909 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$d711 */
    /* 14:490a */     ctx->hl = 0xd711;
    /* LD BC,$4a8d */
    /* 14:490d */     ctx->bc = 0x4a8d;
    /* LD DE,$4a9f */
    /* 14:4910 */     ctx->de = 0x4a9f;
    /* JP $3542 */
    /* 14:4913 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 14:4a59 */
void func_14_4a59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a59: goto loc_4a59;
        case 0x4a6b: goto loc_4a6b;
        case 0x4a7c: goto loc_4a7c;
        case 0x4a9a: goto loc_4a9a;
        case 0x4a9f: goto loc_4a9f;
        case 0x4aca: goto loc_4aca;
        case 0x4acc: goto loc_4acc;
        case 0x4ad2: goto loc_4ad2;
        case 0x4ad6: goto loc_4ad6;
        case 0x4adc: goto loc_4adc;
        case 0x4ae2: goto loc_4ae2;
        case 0x4ae7: goto loc_4ae7;
        case 0x4aed: goto loc_4aed;
        case 0x4af8: goto loc_4af8;
        case 0x4afc: goto loc_4afc;
        case 0x4b04: goto loc_4b04;
        case 0x4b09: goto loc_4b09;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b1d: goto loc_4b1d;
        case 0x4b1e: goto loc_4b1e;
        case 0x4b29: goto loc_4b29;
        case 0x4b2a: goto loc_4b2a;
        case 0x4b33: goto loc_4b33;
        case 0x4b3a: goto loc_4b3a;
        case 0x4b3e: goto loc_4b3e;
        case 0x4b43: goto loc_4b43;
        case 0x4b48: goto loc_4b48;
        case 0x4b4b: goto loc_4b4b;
        case 0x4b4d: goto loc_4b4d;
        case 0x4b5a: goto loc_4b5a;
        case 0x4b5f: goto loc_4b5f;
        case 0x4b68: goto loc_4b68;
        case 0x4b78: goto loc_4b78;
        case 0x4b7b: goto loc_4b7b;
        case 0x4b7d: goto loc_4b7d;
        case 0x4b8a: goto loc_4b8a;
        case 0x4b8e: goto loc_4b8e;
        default: break;
    }

loc_4a59:
    /* INC H */
    /* 14:4a59 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a5f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 14:4a60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a60 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a61 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a62 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a62 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a63 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a64 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a64 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a65 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a66 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a67 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:4a68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4a68 */     ctx->hl++;
    /* JR Z,0 */
    /* 14:4a69 */     if (ctx->f_z) {
        ctx->pc = 0x4a6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a6b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4a6b:
    /* LD BC,$0302 */
    /* 14:4a6b */     ctx->bc = 0x0302;
    /* INC B */
    /* 14:4a6e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 14:4a6f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 14:4a70 */     ctx->b = 0x07;
    /* LD ($1909),SP */
    /* 14:4a72 */     gb_write16(ctx, 0x1909, ctx->sp);
    /* ADD HL,HL */
    /* 14:4a75 */     gb_add16(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 14:4a76 */     gb_add16(ctx, ctx->sp);
    /* LD C,C */
    /* 14:4a77 */     ctx->c = ctx->c;
    /* LD E,C */
    /* 14:4a78 */     ctx->e = ctx->c;
    /* LD L,C */
    /* 14:4a79 */     ctx->l = ctx->c;
    /* LD A,C */
    /* 14:4a7a */     ctx->a = ctx->c;
    /* RST $38 */
    /* 14:4a7b */     gb_push16(ctx, 0x4a7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a7c:
    /* LD HL,$2121 */
    /* 14:4a7c */     ctx->hl = 0x2121;
    /* LD HL,$2121 */
    /* 14:4a7f */     ctx->hl = 0x2121;
    /* LD HL,$2121 */
    /* 14:4a82 */     ctx->hl = 0x2121;
    /* LD H,$24 */
    /* 14:4a85 */     ctx->h = 0x24;
    /* INC H */
    /* 14:4a87 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a88 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a89 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a8a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a8b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 14:4a8c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 14:4a8d */     /* NOP */
    /* LD BC,$0302 */
    /* 14:4a8e */     ctx->bc = 0x0302;
    /* INC B */
    /* 14:4a91 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 14:4a92 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 14:4a93 */     ctx->b = 0x07;
    /* LD ($1009),SP */
    /* 14:4a95 */     gb_write16(ctx, 0x1009, ctx->sp);
    /* JR NZ,48 */
    /* 14:4a98 */     if (!ctx->f_z) {
        ctx->pc = 0x4aca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a9a;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4a9a:
    /* LD B,B */
    /* 14:4a9a */     ctx->b = ctx->b;
    /* LD D,B */
    /* 14:4a9b */     ctx->d = ctx->b;
    /* LD H,B */
    /* 14:4a9c */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 14:4a9d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 14:4a9e */     gb_push16(ctx, 0x4a9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9f:
    /* DEC H */
    /* 14:4a9f */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD HL,$2121 */
    /* 14:4aa0 */     ctx->hl = 0x2121;
    /* LD HL,$2121 */
    /* 14:4aa3 */     ctx->hl = 0x2121;
    /* LD HL,$2121 */
    /* 14:4aa6 */     ctx->hl = 0x2121;
    /* INC HL */
    /* 14:4aa9 */     ctx->hl++;
    /* INC HL */
    /* 14:4aaa */     ctx->hl++;
    /* INC HL */
    /* 14:4aab */     ctx->hl++;
    /* INC HL */
    /* 14:4aac */     ctx->hl++;
    /* INC HL */
    /* 14:4aad */     ctx->hl++;
    /* INC HL */
    /* 14:4aae */     ctx->hl++;
    /* INC HL */
    /* 14:4aaf */     ctx->hl++;
    /* JR 32 */
    /* 14:4ab0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ad2; return;
loc_4aca:
    /* LDH ($FF00+$f3),A */
    /* 14:4aca */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x4acc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4acc:
    /* LD A,($c502) */
    /* 14:4acc */     ctx->a = gb_read8(ctx, 0xc502);
    /* AND A */
    /* 14:4acf */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 14:4ad0 */     if (ctx->f_z) {
        ctx->pc = 0x4ad6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ad2:
    /* DEC A */
    /* 14:4ad2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c502),A */
    /* 14:4ad3 */     gb_write8(ctx, 0xc502, ctx->a);
    ctx->pc = 0x4ad6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4ad6:
    /* LD A,($c5af) */
    /* 14:4ad6 */     ctx->a = gb_read8(ctx, 0xc5af);
    /* AND A */
    /* 14:4ad9 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 14:4ada */     if (ctx->f_z) {
        ctx->pc = 0x4ae7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4adc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4adc:
    /* DEC A */
    /* 14:4adc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c5af),A */
    /* 14:4add */     gb_write8(ctx, 0xc5af, ctx->a);
    /* JR NZ,5 */
    /* 14:4ae0 */     if (!ctx->f_z) {
        ctx->pc = 0x4ae7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ae2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ae2:
    /* LDH A,($FF00+$bf) */
    /* 14:4ae2 */     ctx->a = gb_read8(ctx, 0xffbf);
    /* LD ($d368),A */
    /* 14:4ae4 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x4ae7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ae7:
    /* LD A,($dba5) */
    /* 14:4ae7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 14:4aea */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 14:4aeb */     if (!ctx->f_z) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aed;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4aed:
    /* LDH A,($FF00+$f6) */
    /* 14:4aed */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD ($db54),A */
    /* 14:4aef */     gb_write8(ctx, 0xdb54, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 14:4af2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f0 */
    /* 14:4af4 */     gb_cp8(ctx, 0xf0);
    /* JR C,20 */
    /* 14:4af6 */     if (ctx->f_c) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4af8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4af8:
    /* CP $f6 */
    /* 14:4af8 */     gb_cp8(ctx, 0xf6);
    /* JR NC,16 */
    /* 14:4afa */     if (!ctx->f_c) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4afc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4afc:
    /* LD A,($c114) */
    /* 14:4afc */     ctx->a = gb_read8(ctx, 0xc114);
    /* INC A */
    /* 14:4aff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $a0 */
    /* 14:4b00 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 14:4b02 */     if (!ctx->f_z) {
        ctx->pc = 0x4b09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b04;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4b04:
    /* LD A,$0f */
    /* 14:4b04 */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 14:4b06 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 14:4b08 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b09:
    /* LD ($c114),A */
    /* 14:4b09 */     gb_write8(ctx, 0xc114, ctx->a);
    ctx->pc = 0x4b0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b0c:
    /* LD A,($db5b) */
    /* 14:4b0c */     ctx->a = gb_read8(ctx, 0xdb5b);
    /* LD E,A */
    /* 14:4b0f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 14:4b10 */     ctx->d = ctx->b;
    /* LD HL,$4aad */
    /* 14:4b11 */     ctx->hl = 0x4aad;
    /* ADD HL,DE */
    /* 14:4b14 */     gb_add16(ctx, ctx->de);
    /* LD A,($db5a) */
    /* 14:4b15 */     ctx->a = gb_read8(ctx, 0xdb5a);
    /* CP (HL) */
    /* 14:4b18 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,$00 */
    /* 14:4b19 */     ctx->a = 0x00;
    /* JR NZ,1 */
    /* 14:4b1b */     if (!ctx->f_z) {
        ctx->pc = 0x4b1e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b1d;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4b1d:
    /* INC A */
    /* 14:4b1d */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x4b1e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b1e:
    /* LD ($c5a9),A */
    /* 14:4b1e */     gb_write8(ctx, 0xc5a9, ctx->a);
    /* LD A,($c5ac) */
    /* 14:4b21 */     ctx->a = gb_read8(ctx, 0xc5ac);
    /* INC A */
    /* 14:4b24 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $1a */
    /* 14:4b25 */     gb_cp8(ctx, 0x1a);
    /* JR NZ,1 */
    /* 14:4b27 */     if (!ctx->f_z) {
        ctx->pc = 0x4b2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b29;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4b29:
    /* XOR A */
    /* 14:4b29 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4b2a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b2a:
    /* LD ($c5ac),A */
    /* 14:4b2a */     gb_write8(ctx, 0xc5ac, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 14:4b2d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 14:4b2f */     gb_and8(ctx, 0x3f);
    /* JR NZ,11 */
    /* 14:4b31 */     if (!ctx->f_z) {
        ctx->pc = 0x4b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b33;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4b33:
    /* LD A,($db47) */
    /* 14:4b33 */     ctx->a = gb_read8(ctx, 0xdb47);
    /* CP $ff */
    /* 14:4b36 */     gb_cp8(ctx, 0xff);
    /* JR Z,4 */
    /* 14:4b38 */     if (ctx->f_z) {
        ctx->pc = 0x4b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b3a:
    /* INC A */
    /* 14:4b3a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($db47),A */
    /* 14:4b3b */     gb_write8(ctx, 0xdb47, ctx->a);
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4b3e:
    /* LD A,($d464) */
    /* 14:4b3e */     ctx->a = gb_read8(ctx, 0xd464);
    /* AND A */
    /* 14:4b41 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 14:4b42 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b43;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b43:
    /* LDH A,($FF00+$fe) */
    /* 14:4b43 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:4b45 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 14:4b46 */     if (ctx->f_z) {
        ctx->pc = 0x4b4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b48;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b48:
    /* CALL $4bef */
    /* 14:4b48 */     gb_push16(ctx, 0x4b4b);
    ctx->pc = 0x4bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b4b:
    /* JR 13 */
    /* 14:4b4b */     gb_tick(ctx, 12);
    ctx->pc = 0x4b5a; return;
loc_4b4d:
    /* LD A,$e4 */
    /* 14:4b4d */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 14:4b4f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:4b52 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$1c */
    /* 14:4b55 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 14:4b57 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x4b5a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4b5a:
    /* LD HL,$d464 */
    /* 14:4b5a */     ctx->hl = 0xd464;
    /* DEC (HL) */
    /* 14:4b5d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 14:4b5e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b5f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b5f:
    /* LD A,(HL) */
    /* 14:4b5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c155 */
    /* 14:4b60 */     ctx->hl = 0xc155;
    /* LD (HL),B */
    /* 14:4b63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $20 */
    /* 14:4b64 */     gb_cp8(ctx, 0x20);
    /* JR C,38 */
    /* 14:4b66 */     if (ctx->f_c) {
        ctx->pc = 0x4b8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b68;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4b68:
    /* RLA */
    /* 14:4b68 */     gb_rla(ctx);
    /* NOP */
    /* 14:4b69 */     /* NOP */
    /* NOP */
    /* 14:4b6a */     /* NOP */
    /* NOP */
    /* 14:4b6b */     /* NOP */
    /* AND $04 */
    /* 14:4b6c */     gb_and8(ctx, 0x04);
    /* SUB $02 */
    /* 14:4b6e */     gb_sub8(ctx, 0x02);
    /* LD ($c155),A */
    /* 14:4b70 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 14:4b73 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:4b75 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 14:4b76 */     if (ctx->f_z) {
        ctx->pc = 0x4b7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b78;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4b78:
    /* CALL $4ba7 */
    /* 14:4b78 */     gb_push16(ctx, 0x4b7b);
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b7b:
    /* JR 13 */
    /* 14:4b7b */     gb_tick(ctx, 12);
    ctx->pc = 0x4b8a; return;
loc_4b7d:
    /* LD A,$cc */
    /* 14:4b7d */     ctx->a = 0xcc;
    /* LD ($db97),A */
    /* 14:4b7f */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:4b82 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$0c */
    /* 14:4b85 */     ctx->a = 0x0c;
    /* LD ($db98),A */
    /* 14:4b87 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x4b8a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4b8a:
    /* LD A,$02 */
    /* 14:4b8a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 14:4b8c */     gb_write8(ctx, 0xffa1, ctx->a);
    ctx->pc = 0x4b8e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4b8e:
    /* RET */
    /* 14:4b8e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:4b97 */
void func_14_4b97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b97: goto loc_4b97;
        case 0x4b9c: goto loc_4b9c;
        case 0x4b9e: goto loc_4b9e;
        case 0x4ba2: goto loc_4ba2;
        case 0x4ba4: goto loc_4ba4;
        case 0x4ba7: goto loc_4ba7;
        case 0x4bad: goto loc_4bad;
        case 0x4baf: goto loc_4baf;
        case 0x4bba: goto loc_4bba;
        case 0x4bbe: goto loc_4bbe;
        case 0x4bc9: goto loc_4bc9;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        default: break;
    }

loc_4b97:
    /* LDH ($FF00+$7f),A */
    /* 14:4b97 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 14:4b99 */     /* NOP */
    /* NOP */
    /* 14:4b9a */     /* NOP */
    /* RST $38 */
    /* 14:4b9b */     gb_push16(ctx, 0x4b9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b9c:
    /* CCF */
    /* 14:4b9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 14:4b9d */     gb_push16(ctx, 0x4b9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b9e:
    /* LD A,A */
    /* 14:4b9e */     ctx->a = ctx->a;
    /* LDH ($FF00+$7f),A */
    /* 14:4b9f */     gb_write8(ctx, 0xff7f, ctx->a);
    /* RST $38 */
    /* 14:4ba1 */     gb_push16(ctx, 0x4ba2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba2:
    /* LD A,A */
    /* 14:4ba2 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 14:4ba3 */     gb_push16(ctx, 0x4ba4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba4:
    /* CCF */
    /* 14:4ba4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 14:4ba5 */     /* NOP */
    /* NOP */
    /* 14:4ba6 */     /* NOP */
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ba7:
    /* LD A,($d464) */
    /* 14:4ba7 */     ctx->a = gb_read8(ctx, 0xd464);
    /* CP $3e */
    /* 14:4baa */     gb_cp8(ctx, 0x3e);
    /* RET C */
    /* 14:4bac */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4bad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bad:
    /* JR Z,15 */
    /* 14:4bad */     if (ctx->f_z) {
        ctx->pc = 0x4bbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4baf:
    /* LD DE,$4b8f */
    /* 14:4baf */     ctx->de = 0x4b8f;
    /* LD HL,$dc10 */
    /* 14:4bb2 */     ctx->hl = 0xdc10;
    /* LD B,$40 */
    /* 14:4bb5 */     ctx->b = 0x40;
    /* CALL $4bda */
    /* 14:4bb7 */     gb_push16(ctx, 0x4bba);
    ctx->pc = 0x4bda;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4bba:
    /* LD A,$01 */
    /* 14:4bba */     ctx->a = 0x01;
    /* JR 24 */
    /* 14:4bbc */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd6; return;
loc_4bbe:
    /* LD DE,$4b97 */
    /* 14:4bbe */     ctx->de = 0x4b97;
    /* LD HL,$dc50 */
    /* 14:4bc1 */     ctx->hl = 0xdc50;
    /* LD B,$20 */
    /* 14:4bc4 */     ctx->b = 0x20;
    /* CALL $4bda */
    /* 14:4bc6 */     gb_push16(ctx, 0x4bc9);
    ctx->pc = 0x4bda;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4bc9:
    /* LD DE,$4b9f */
    /* 14:4bc9 */     ctx->de = 0x4b9f;
    /* LD HL,$dc70 */
    /* 14:4bcc */     ctx->hl = 0xdc70;
    /* LD B,$20 */
    /* 14:4bcf */     ctx->b = 0x20;
    /* CALL $4bda */
    /* 14:4bd1 */     gb_push16(ctx, 0x4bd4);
    ctx->pc = 0x4bda;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4bd4:
    /* LD A,$02 */
    /* 14:4bd4 */     ctx->a = 0x02;
    ctx->pc = 0x4bd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd6:
    /* LD ($ddd1),A */
    /* 14:4bd6 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 14:4bd9 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:4bda */
void func_14_4bda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bda: goto loc_4bda;
        case 0x4be1: goto loc_4be1;
        case 0x4be5: goto loc_4be5;
        default: break;
    }

loc_4bda:
    /* LD A,(DE) */
    /* 14:4bda */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 14:4bdb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4bdb */     ctx->hl++;
    /* INC DE */
    /* 14:4bdc */     ctx->de++;
    /* DEC B */
    /* 14:4bdd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,B */
    /* 14:4bde */     ctx->a = ctx->b;
    /* AND A */
    /* 14:4bdf */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 14:4be0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4be1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4be1:
    /* AND $07 */
    /* 14:4be1 */     gb_and8(ctx, 0x07);
    /* JR NZ,-11 */
    /* 14:4be3 */     if (!ctx->f_z) {
        ctx->pc = 0x4bda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_4bda;
    } /* NZ */
    ctx->pc = 0x4be5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4be5:
    /* LD A,E */
    /* 14:4be5 */     ctx->a = ctx->e;
    /* SUB $08 */
    /* 14:4be6 */     gb_sub8(ctx, 0x08);
    /* LD E,A */
    /* 14:4be8 */     ctx->e = ctx->a;
    /* LD A,D */
    /* 14:4be9 */     ctx->a = ctx->d;
    /* SBC A,$00 */
    /* 14:4bea */     gb_sbc8(ctx, 0x00);
    /* LD D,A */
    /* 14:4bec */     ctx->d = ctx->a;
    /* JR -21 */
    /* 14:4bed */     ctx->pc = 0x4bda;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_4bda;
}

/* Function at 14:4bef */
void func_14_4bef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bd6: goto loc_4bd6;
        case 0x4bef: goto loc_4bef;
        case 0x4bf5: goto loc_4bf5;
        case 0x4bf8: goto loc_4bf8;
        case 0x4bfa: goto loc_4bfa;
        case 0x4c00: goto loc_4c00;
        case 0x4c04: goto loc_4c04;
        case 0x4c0a: goto loc_4c0a;
        default: break;
    }

loc_4bd6:
    /* LD ($ddd1),A */
    /* 14:4bd6 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 14:4bd9 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_4bef:
    /* LD A,($d464) */
    /* 14:4bef */     ctx->a = gb_read8(ctx, 0xd464);
    /* CP $20 */
    /* 14:4bf2 */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 14:4bf4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4bf5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bf5:
    /* CP $1e */
    /* 14:4bf5 */     gb_cp8(ctx, 0x1e);
    /* RET C */
    /* 14:4bf7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4bf8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bf8:
    /* JR Z,10 */
    /* 14:4bf8 */     if (ctx->f_z) {
        ctx->pc = 0x4c04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bfa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bfa:
    /* LD HL,$dc10 */
    /* 14:4bfa */     ctx->hl = 0xdc10;
    /* CALL $4c10 */
    /* 14:4bfd */     gb_push16(ctx, 0x4c00);
    ctx->pc = 0x4c10;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c00:
    /* LD A,$01 */
    /* 14:4c00 */     ctx->a = 0x01;
    /* JR -46 */
    /* 14:4c02 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd6; return;
loc_4c04:
    /* LD HL,$dc50 */
    /* 14:4c04 */     ctx->hl = 0xdc50;
    /* CALL $4c10 */
    /* 14:4c07 */     gb_push16(ctx, 0x4c0a);
    ctx->pc = 0x4c10;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c0a:
    /* LD A,$02 */
    /* 14:4c0a */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 14:4c0c */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 14:4c0f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 14:4c10 */
void func_14_4c10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c10: goto loc_4c10;
        case 0x4c12: goto loc_4c12;
        case 0x4c1f: goto loc_4c1f;
        default: break;
    }

loc_4c10:
    /* LD B,$40 */
    /* 14:4c10 */     ctx->b = 0x40;
    ctx->pc = 0x4c12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c12:
    /* LD A,$02 */
    /* 14:4c12 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 14:4c14 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 14:4c16 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 14:4c17 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 14:4c18 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),C */
    /* 14:4c1a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC HL */
    /* 14:4c1b */     ctx->hl++;
    /* DEC B */
    /* 14:4c1c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-13 */
    /* 14:4c1d */     if (!ctx->f_z) {
        ctx->pc = 0x4c12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4c1f:
    /* RET */
    /* 14:4c1f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:4c44 */
void func_14_4c44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c44: goto loc_4c44;
        case 0x4c51: goto loc_4c51;
        case 0x4c57: goto loc_4c57;
        case 0x4c5d: goto loc_4c5d;
        case 0x4c6d: goto loc_4c6d;
        case 0x4c74: goto loc_4c74;
        case 0x4c7d: goto loc_4c7d;
        case 0x4c82: goto loc_4c82;
        case 0x4c9c: goto loc_4c9c;
        case 0x4ca2: goto loc_4ca2;
        case 0x4caa: goto loc_4caa;
        case 0x4cae: goto loc_4cae;
        case 0x4cb0: goto loc_4cb0;
        case 0x4cb1: goto loc_4cb1;
        case 0x4cb2: goto loc_4cb2;
        case 0x4cba: goto loc_4cba;
        case 0x4cc2: goto loc_4cc2;
        case 0x4cc7: goto loc_4cc7;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cd4: goto loc_4cd4;
        case 0x4cdf: goto loc_4cdf;
        case 0x4ce8: goto loc_4ce8;
        case 0x4ceb: goto loc_4ceb;
        case 0x4cf2: goto loc_4cf2;
        case 0x4cf8: goto loc_4cf8;
        case 0x4cfd: goto loc_4cfd;
        case 0x4d01: goto loc_4d01;
        case 0x4d0b: goto loc_4d0b;
        case 0x4d11: goto loc_4d11;
        case 0x4d16: goto loc_4d16;
        case 0x4d1a: goto loc_4d1a;
        case 0x4d22: goto loc_4d22;
        case 0x4d28: goto loc_4d28;
        case 0x4d2e: goto loc_4d2e;
        case 0x4d32: goto loc_4d32;
        case 0x4d38: goto loc_4d38;
        case 0x4d4a: goto loc_4d4a;
        case 0x4d63: goto loc_4d63;
        case 0x4d69: goto loc_4d69;
        case 0x4d6d: goto loc_4d6d;
        case 0x4d6f: goto loc_4d6f;
        default: break;
    }

loc_4c44:
    /* LD BC,$0000 */
    /* 14:4c44 */     ctx->bc = 0x0000;
    /* NOP */
    /* 14:4c47 */     /* NOP */
    /* NOP */
    /* 14:4c48 */     /* NOP */
    /* NOP */
    /* 14:4c49 */     /* NOP */
    /* NOP */
    /* 14:4c4a */     /* NOP */
    /* LD A,($db96) */
    /* 14:4c4b */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 14:4c4e */     gb_cp8(ctx, 0x07);
    /* RET NZ */
    /* 14:4c50 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c51;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4c51:
    /* LD A,($c16b) */
    /* 14:4c51 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 14:4c54 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 14:4c56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c57:
    /* LD A,($c3cb) */
    /* 14:4c57 */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 14:4c5a */     gb_and8(ctx, ctx->a);
    /* JR Z,84 */
    /* 14:4c5b */     if (ctx->f_z) {
        ctx->pc = 0x4cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c5d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c5d:
    /* XOR A */
    /* 14:4c5d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 14:4c5e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD D,A */
    /* 14:4c60 */     ctx->d = ctx->a;
    /* LD A,($c11c) */
    /* 14:4c61 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* LD E,A */
    /* 14:4c64 */     ctx->e = ctx->a;
    /* LD HL,$4c40 */
    /* 14:4c65 */     ctx->hl = 0x4c40;
    /* ADD HL,DE */
    /* 14:4c68 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:4c69 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4c6a */     gb_and8(ctx, ctx->a);
    /* JR NZ,68 */
    /* 14:4c6b */     if (!ctx->f_z) {
        ctx->pc = 0x4cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c6d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4c6d:
    /* LD A,($db9a) */
    /* 14:4c6d */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $00 */
    /* 14:4c70 */     gb_cp8(ctx, 0x00);
    /* JR Z,14 */
    /* 14:4c72 */     if (ctx->f_z) {
        ctx->pc = 0x4c82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c74;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c74:
    /* LD HL,$c17f */
    /* 14:4c74 */     ctx->hl = 0xc17f;
    /* LD A,($c19f) */
    /* 14:4c77 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 14:4c7a */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,5 */
    /* 14:4c7b */     if (!ctx->f_z) {
        ctx->pc = 0x4c82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c7d:
    /* LD A,($c3cd) */
    /* 14:4c7d */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* LDH ($FF00+$d7),A */
    /* 14:4c80 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x4c82;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c82:
    /* LD A,($c3cc) */
    /* 14:4c82 */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* LD E,A */
    /* 14:4c85 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 14:4c86 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 14:4c88 */     gb_and8(ctx, 0x03);
    /* ADD A,E */
    /* 14:4c8a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 14:4c8b */     ctx->e = ctx->a;
    /* LD HL,$4c20 */
    /* 14:4c8c */     ctx->hl = 0x4c20;
    /* ADD HL,DE */
    /* 14:4c8f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:4c90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 14:4c91 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($c5ad),A */
    /* 14:4c94 */     gb_write8(ctx, 0xc5ad, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 14:4c97 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:4c99 */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 14:4c9a */     if (!ctx->f_z) {
        ctx->pc = 0x4cb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c9c;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4c9c:
    /* LDH A,($FF00+$e7) */
    /* 14:4c9c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 14:4c9e */     gb_and8(ctx, 0x01);
    /* JR NZ,15 */
    /* 14:4ca0 */     if (!ctx->f_z) {
        ctx->pc = 0x4cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ca2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ca2:
    /* LDH A,($FF00+$d7) */
    /* 14:4ca2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c3cc */
    /* 14:4ca4 */     ctx->hl = 0xc3cc;
    /* SUB (HL) */
    /* 14:4ca7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 14:4ca8 */     if (ctx->f_z) {
        ctx->pc = 0x4cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4caa;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4caa:
    /* AND $80 */
    /* 14:4caa */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 14:4cac */     if (!ctx->f_z) {
        ctx->pc = 0x4cb0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cae:
    /* INC (HL) */
    /* 14:4cae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 14:4caf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4cb0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cb0:
    /* DEC (HL) */
    /* 14:4cb0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4cb1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cb1:
    /* RET */
    /* 14:4cb1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4cb2:
    /* LD HL,$c17f */
    /* 14:4cb2 */     ctx->hl = 0xc17f;
    /* LD A,($c19f) */
    /* 14:4cb5 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 14:4cb8 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 14:4cb9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cba;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4cba:
    /* LDH A,($FF00+$d7) */
    /* 14:4cba */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c3cc */
    /* 14:4cbc */     ctx->hl = 0xc3cc;
    /* SUB (HL) */
    /* 14:4cbf */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,5 */
    /* 14:4cc0 */     if (!ctx->f_z) {
        ctx->pc = 0x4cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cc2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4cc2:
    /* LD A,($ddd6) */
    /* 14:4cc2 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND A */
    /* 14:4cc5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 14:4cc6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4cc7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cc7:
    /* LD A,($c11c) */
    /* 14:4cc7 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 14:4cca */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 14:4ccc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ccd:
    /* LD A,($c125) */
    /* 14:4ccd */     ctx->a = gb_read8(ctx, 0xc125);
    /* CP $04 */
    /* 14:4cd0 */     gb_cp8(ctx, 0x04);
    /* JR NZ,11 */
    /* 14:4cd2 */     if (!ctx->f_z) {
        ctx->pc = 0x4cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cd4:
    /* LD A,($c3cd) */
    /* 14:4cd4 */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* LD ($c3cc),A */
    /* 14:4cd7 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* XOR A */
    /* 14:4cda */     gb_xor8(ctx, ctx->a);
    /* LD ($c125),A */
    /* 14:4cdb */     gb_write8(ctx, 0xc125, ctx->a);
    /* RET */
    /* 14:4cde */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
loc_4cdf:
    /* LD A,($ddd7) */
    /* 14:4cdf */     ctx->a = gb_read8(ctx, 0xddd7);
    /* DEC A */
    /* 14:4ce2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($ddd7),A */
    /* 14:4ce3 */     gb_write8(ctx, 0xddd7, ctx->a);
    /* JR Z,3 */
    /* 14:4ce6 */     if (ctx->f_z) {
        ctx->pc = 0x4ceb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ce8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ce8:
    /* CP $01 */
    /* 14:4ce8 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 14:4cea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ceb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ceb:
    /* LD A,($ddd6) */
    /* 14:4ceb */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND $80 */
    /* 14:4cee */     gb_and8(ctx, 0x80);
    /* JR NZ,25 */
    /* 14:4cf0 */     if (!ctx->f_z) {
        ctx->pc = 0x4d0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cf2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cf2:
    /* LD A,($ddd7) */
    /* 14:4cf2 */     ctx->a = gb_read8(ctx, 0xddd7);
    /* AND A */
    /* 14:4cf5 */     gb_and8(ctx, ctx->a);
    /* JR Z,42 */
    /* 14:4cf6 */     if (ctx->f_z) {
        ctx->pc = 0x4d22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cf8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cf8:
    /* LD A,(HL) */
    /* 14:4cf8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $06 */
    /* 14:4cf9 */     gb_and8(ctx, 0x06);
    /* JR Z,4 */
    /* 14:4cfb */     if (ctx->f_z) {
        ctx->pc = 0x4d01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cfd:
    /* DEC (HL) */
    /* 14:4cfd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 14:4cfe */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 33 */
    /* 14:4cff */     gb_tick(ctx, 12);
    ctx->pc = 0x4d22; return;
loc_4d01:
    /* LD A,($c3cc) */
    /* 14:4d01 */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* SUB $04 */
    /* 14:4d04 */     gb_sub8(ctx, 0x04);
    /* LD ($c3cc),A */
    /* 14:4d06 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* JR 23 */
    /* 14:4d09 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d22; return;
loc_4d0b:
    /* LD A,($ddd7) */
    /* 14:4d0b */     ctx->a = gb_read8(ctx, 0xddd7);
    /* AND A */
    /* 14:4d0e */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 14:4d0f */     if (ctx->f_z) {
        ctx->pc = 0x4d22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d11;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d11:
    /* LD A,(HL) */
    /* 14:4d11 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 14:4d12 */     gb_and8(ctx, 0x04);
    /* JR NZ,4 */
    /* 14:4d14 */     if (!ctx->f_z) {
        ctx->pc = 0x4d1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d16;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d16:
    /* INC (HL) */
    /* 14:4d16 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 14:4d17 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 8 */
    /* 14:4d18 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d22; return;
loc_4d1a:
    /* LD A,($c3cc) */
    /* 14:4d1a */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* ADD A,$04 */
    /* 14:4d1d */     gb_add8(ctx, 0x04);
    /* LD ($c3cc),A */
    /* 14:4d1f */     gb_write8(ctx, 0xc3cc, ctx->a);
    ctx->pc = 0x4d22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d22:
    /* LD A,($c3cd) */
    /* 14:4d22 */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* CP (HL) */
    /* 14:4d25 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,10 */
    /* 14:4d26 */     if (!ctx->f_z) {
        ctx->pc = 0x4d32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d28:
    /* LD A,($ddd7) */
    /* 14:4d28 */     ctx->a = gb_read8(ctx, 0xddd7);
    /* AND A */
    /* 14:4d2b */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 14:4d2c */     if (!ctx->f_z) {
        ctx->pc = 0x4d32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d2e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d2e:
    /* XOR A */
    /* 14:4d2e */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 14:4d2f */     gb_write8(ctx, 0xddd6, ctx->a);
    ctx->pc = 0x4d32;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d32:
    /* LD A,($ddd7) */
    /* 14:4d32 */     ctx->a = gb_read8(ctx, 0xddd7);
    /* AND A */
    /* 14:4d35 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 14:4d36 */     if (ctx->f_z) {
        ctx->pc = 0x4d4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d38:
    /* LD HL,$de01 */
    /* 14:4d38 */     ctx->hl = 0xde01;
    /* LD A,$21 */
    /* 14:4d3b */     ctx->a = 0x21;
    /* LD (HL+),A */
    /* 14:4d3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4d3d */     ctx->hl++;
    /* LD A,$53 */
    /* 14:4d3e */     ctx->a = 0x53;
    /* LD (HL+),A */
    /* 14:4d40 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4d40 */     ctx->hl++;
    /* LD A,$55 */
    /* 14:4d41 */     ctx->a = 0x55;
    /* LD (HL+),A */
    /* 14:4d43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:4d43 */     ctx->hl++;
    /* LD A,$14 */
    /* 14:4d44 */     ctx->a = 0x14;
    /* LD (HL),A */
    /* 14:4d46 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bd3 */
    /* 14:4d47 */     gb_push16(ctx, 0x4d4a);
    ctx->pc = 0xbd3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4d4a:
    /* LD A,($ddd7) */
    /* 14:4d4a */     ctx->a = gb_read8(ctx, 0xddd7);
    /* XOR $01 */
    /* 14:4d4d */     gb_xor8(ctx, 0x01);
    /* SWAP r */
    /* 14:4d4f */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 14:4d51 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$10 */
    /* 14:4d54 */     ctx->a = 0x10;
    /* LD ($ddd4),A */
    /* 14:4d56 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 14:4d59 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 14:4d5b */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,($ddd7) */
    /* 14:4d5e */     ctx->a = gb_read8(ctx, 0xddd7);
    /* AND A */
    /* 14:4d61 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 14:4d62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d63;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_4d63:
    /* LDH A,($FF00+$f7) */
    /* 14:4d63 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 14:4d65 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 14:4d67 */     if (!ctx->f_z) {
        ctx->pc = 0x4d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d69;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d69:
    /* LD A,$0a */
    /* 14:4d69 */     ctx->a = 0x0a;
    /* JR 2 */
    /* 14:4d6b */     gb_tick(ctx, 12);
    ctx->pc = 0x4d6f; return;
loc_4d6d:
    /* LD A,$0b */
    /* 14:4d6d */     ctx->a = 0x0b;
    ctx->pc = 0x4d6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d6f:
    /* LD ($ddd7),A */
    /* 14:4d6f */     gb_write8(ctx, 0xddd7, ctx->a);
    /* RET */
    /* 14:4d72 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:4d7f */
void func_14_4d7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d7f: goto loc_4d7f;
        case 0x4d83: goto loc_4d83;
        case 0x4d87: goto loc_4d87;
        case 0x4d8e: goto loc_4d8e;
        case 0x4d97: goto loc_4d97;
        case 0x4da8: goto loc_4da8;
        case 0x4db0: goto loc_4db0;
        case 0x4db1: goto loc_4db1;
        case 0x4db9: goto loc_4db9;
        case 0x4dba: goto loc_4dba;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc3: goto loc_4dc3;
        case 0x4dcb: goto loc_4dcb;
        case 0x4dcc: goto loc_4dcc;
        case 0x4dd2: goto loc_4dd2;
        case 0x4dda: goto loc_4dda;
        case 0x4ddb: goto loc_4ddb;
        case 0x4de3: goto loc_4de3;
        case 0x4de4: goto loc_4de4;
        case 0x4ded: goto loc_4ded;
        default: break;
    }

loc_4d7f:
    /* CP $01 */
    /* 14:4d7f */     gb_cp8(ctx, 0x01);
    /* JR Z,20 */
    /* 14:4d81 */     if (ctx->f_z) {
        ctx->pc = 0x4d97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d83;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d83:
    /* CP $0b */
    /* 14:4d83 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,102 */
    /* 14:4d85 */     if (!ctx->f_z) {
        ctx->pc = 0x4ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d87;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d87:
    /* LD A,($c16b) */
    /* 14:4d87 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 14:4d8a */     gb_cp8(ctx, 0x04);
    /* JR Z,9 */
    /* 14:4d8c */     if (ctx->f_z) {
        ctx->pc = 0x4d97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d8e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d8e:
    /* LD HL,$c3a0 */
    /* 14:4d8e */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 14:4d91 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4d92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $83 */
    /* 14:4d93 */     gb_cp8(ctx, 0x83);
    /* JR NZ,86 */
    /* 14:4d95 */     if (!ctx->f_z) {
        ctx->pc = 0x4ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d97;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d97:
    /* LD A,($c124) */
    /* 14:4d97 */     ctx->a = gb_read8(ctx, 0xc124);
    /* LD HL,$c14f */
    /* 14:4d9a */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 14:4d9d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c19f */
    /* 14:4d9e */     ctx->hl = 0xc19f;
    /* OR (HL) */
    /* 14:4da1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c166 */
    /* 14:4da2 */     ctx->hl = 0xc166;
    /* OR (HL) */
    /* 14:4da5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,69 */
    /* 14:4da6 */     if (!ctx->f_z) {
        ctx->pc = 0x4ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4da8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4da8:
    /* LD HL,$c2e0 */
    /* 14:4da8 */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 14:4dab */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4dac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4dad */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4dae */     if (ctx->f_z) {
        ctx->pc = 0x4db1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4db0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4db0:
    /* DEC (HL) */
    /* 14:4db0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4db1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4db1:
    /* LD HL,$c2f0 */
    /* 14:4db1 */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 14:4db4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4db5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4db6 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4db7 */     if (ctx->f_z) {
        ctx->pc = 0x4dba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4db9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4db9:
    /* DEC (HL) */
    /* 14:4db9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4dba;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4dba:
    /* LD HL,$c300 */
    /* 14:4dba */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 14:4dbd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4dbe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4dbf */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4dc0 */     if (ctx->f_z) {
        ctx->pc = 0x4dc3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dc2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4dc2:
    /* DEC (HL) */
    /* 14:4dc2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4dc3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4dc3:
    /* LD HL,$c480 */
    /* 14:4dc3 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 14:4dc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4dc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4dc8 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4dc9 */     if (ctx->f_z) {
        ctx->pc = 0x4dcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4dcb:
    /* DEC (HL) */
    /* 14:4dcb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4dcc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4dcc:
    /* LDH A,($FF00+$e7) */
    /* 14:4dcc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 14:4dce */     gb_and8(ctx, 0x03);
    /* JR NZ,9 */
    /* 14:4dd0 */     if (!ctx->f_z) {
        ctx->pc = 0x4ddb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dd2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dd2:
    /* LD HL,$c450 */
    /* 14:4dd2 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 14:4dd5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4dd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4dd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4dd8 */     if (ctx->f_z) {
        ctx->pc = 0x4ddb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dda;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4dda:
    /* DEC (HL) */
    /* 14:4dda */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ddb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ddb:
    /* LD HL,$c420 */
    /* 14:4ddb */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 14:4dde */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:4ddf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 14:4de0 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 14:4de1 */     if (ctx->f_z) {
        ctx->pc = 0x4de4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4de3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4de3:
    /* DEC (HL) */
    /* 14:4de3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4de4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4de4:
    /* SLA r */
    /* 14:4de4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 14:4de6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* AND $10 */
    /* 14:4de8 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 14:4dea */     gb_write8(ctx, 0xffed, ctx->a);
    /* RET */
    /* 14:4dec */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_4ded:
    /* XOR A */
    /* 14:4ded */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ed),A */
    /* 14:4dee */     gb_write8(ctx, 0xffed, ctx->a);
    /* RET */
    /* 14:4df0 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:4e51 */
void func_14_4e51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e51: goto loc_4e51;
        case 0x4e61: goto loc_4e61;
        case 0x4e67: goto loc_4e67;
        case 0x4e6b: goto loc_4e6b;
        case 0x4e6f: goto loc_4e6f;
        case 0x4e81: goto loc_4e81;
        case 0x4e87: goto loc_4e87;
        case 0x4e88: goto loc_4e88;
        default: break;
    }

loc_4e51:
    /* LD A,$01 */
    /* 14:4e51 */     ctx->a = 0x01;
    /* LD ($d474),A */
    /* 14:4e53 */     gb_write8(ctx, 0xd474, ctx->a);
    /* LD A,$03 */
    /* 14:4e56 */     ctx->a = 0x03;
    /* LD ($c11c),A */
    /* 14:4e58 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* LD A,($dba5) */
    /* 14:4e5b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 14:4e5e */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 14:4e5f */     if (ctx->f_z) {
        ctx->pc = 0x4e88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e61;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4e61:
    /* LDH A,($FF00+$f7) */
    /* 14:4e61 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:4e63 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 14:4e65 */     if (!ctx->f_z) {
        ctx->pc = 0x4e6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e67;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e67:
    /* AND $0f */
    /* 14:4e67 */     gb_and8(ctx, 0x0f);
    /* JR 4 */
    /* 14:4e69 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e6f; return;
loc_4e6b:
    /* CP $0a */
    /* 14:4e6b */     gb_cp8(ctx, 0x0a);
    /* JR NC,25 */
    /* 14:4e6d */     if (!ctx->f_c) {
        ctx->pc = 0x4e88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e6f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e6f:
    /* LD E,A */
    /* 14:4e6f */     ctx->e = ctx->a;
    /* SLA r */
    /* 14:4e70 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 14:4e72 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 14:4e74 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 14:4e75 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:4e76 */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 14:4e78 */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 14:4e7b */     gb_add16(ctx, ctx->de);
    /* LD E,$05 */
    /* 14:4e7c */     ctx->e = 0x05;
    /* LD BC,$d401 */
    /* 14:4e7e */     ctx->bc = 0xd401;
    ctx->pc = 0x4e81;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4e81:
    /* LD A,(HL+) */
    /* 14:4e81 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 14:4e81 */     ctx->hl++;
    /* LD (BC),A */
    /* 14:4e82 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 14:4e83 */     ctx->bc++;
    /* DEC E */
    /* 14:4e84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 14:4e85 */     if (!ctx->f_z) {
        ctx->pc = 0x4e81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e87;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e87:
    /* RET */
    /* 14:4e87 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4e88:
    /* XOR A */
    /* 14:4e88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d401),A */
    /* 14:4e89 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 14:4e8c */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,$45 */
    /* 14:4e8f */     ctx->a = 0x45;
    /* LD ($d403),A */
    /* 14:4e91 */     gb_write8(ctx, 0xd403, ctx->a);
    /* LD A,$38 */
    /* 14:4e94 */     ctx->a = 0x38;
    /* LD ($d404),A */
    /* 14:4e96 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:4e99 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$60 */
    /* 14:4e9b */     ctx->a = 0x60;
    /* LD ($d405),A */
    /* 14:4e9d */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 14:4ea0 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$53 */
    /* 14:4ea2 */     ctx->a = 0x53;
    /* LD ($d416),A */
    /* 14:4ea4 */     gb_write8(ctx, 0xd416, ctx->a);
    /* RET */
    /* 14:4ea7 */     gb_ret(ctx);
    gb_tick(ctx, 172);
    return;
}

/* Function at 14:4eac */
void func_14_4eac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eac: goto loc_4eac;
        case 0x4ed6: goto loc_4ed6;
        default: break;
    }

loc_4eac:
    /* SUB H */
    /* 14:4eac */     gb_sub8(ctx, ctx->h);
    /* SUB H */
    /* 14:4ead */     gb_sub8(ctx, ctx->h);
    /* SUB H */
    /* 14:4eae */     gb_sub8(ctx, ctx->h);
    /* SUB H */
    /* 14:4eaf */     gb_sub8(ctx, ctx->h);
    /* LD B,B */
    /* 14:4eb0 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 14:4eb1 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 14:4eb2 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 14:4eb3 */     ctx->b = ctx->b;
    /* NOP */
    /* 14:4eb4 */     /* NOP */
    /* NOP */
    /* 14:4eb5 */     /* NOP */
    /* NOP */
    /* 14:4eb6 */     /* NOP */
    /* NOP */
    /* 14:4eb7 */     /* NOP */
    /* INC E */
    /* 14:4eb8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 14:4eb9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 14:4eba */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 14:4ebb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR 24 */
    /* 14:4ebc */     gb_tick(ctx, 12);
    ctx->pc = 0x4ed6; return;
loc_4ed6:
    /* warning: fallthrough to unanalyzed code at 0x4ebe in bank 20 */
    return;
}

/* Function at 14:4fe8 */
void func_14_4fe8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fe8: goto loc_4fe8;
        case 0x4ff0: goto loc_4ff0;
        case 0x4ff7: goto loc_4ff7;
        case 0x4ffb: goto loc_4ffb;
        case 0x500e: goto loc_500e;
        case 0x5023: goto loc_5023;
        case 0x5036: goto loc_5036;
        default: break;
    }

loc_4fe8:
    /* LD A,($c180) */
    /* 14:4fe8 */     ctx->a = gb_read8(ctx, 0xc180);
    /* PUSH AF */
    /* 14:4feb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $07 */
    /* 14:4fec */     gb_and8(ctx, 0x07);
    /* JR NZ,11 */
    /* 14:4fee */     if (!ctx->f_z) {
        ctx->pc = 0x4ffb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4ff0:
    /* LD A,($c3ca) */
    /* 14:4ff0 */     ctx->a = gb_read8(ctx, 0xc3ca);
    /* CP $0c */
    /* 14:4ff3 */     gb_cp8(ctx, 0x0c);
    /* JR Z,63 */
    /* 14:4ff5 */     if (ctx->f_z) {
        ctx->pc = 0x5036;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ff7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ff7:
    /* INC A */
    /* 14:4ff7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3ca),A */
    /* 14:4ff8 */     gb_write8(ctx, 0xc3ca, ctx->a);
    ctx->pc = 0x4ffb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4ffb:
    /* LD A,($c3ca) */
    /* 14:4ffb */     ctx->a = gb_read8(ctx, 0xc3ca);
    /* LD E,A */
    /* 14:4ffe */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 14:4fff */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 14:5001 */     gb_and8(ctx, 0x03);
    /* ADD A,E */
    /* 14:5003 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 14:5004 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:5005 */     ctx->d = 0x00;
    /* LD A,($c17f) */
    /* 14:5007 */     ctx->a = gb_read8(ctx, 0xc17f);
    /* CP $03 */
    /* 14:500a */     gb_cp8(ctx, 0x03);
    /* JR Z,21 */
    /* 14:500c */     if (ctx->f_z) {
        ctx->pc = 0x5023;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x500e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_500e:
    /* LD HL,$4ea8 */
    /* 14:500e */     ctx->hl = 0x4ea8;
    /* ADD HL,DE */
    /* 14:5011 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5012 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 14:5013 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:5016 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD HL,$4eb8 */
    /* 14:5019 */     ctx->hl = 0x4eb8;
    /* ADD HL,DE */
    /* 14:501c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:501d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 14:501e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* JR 19 */
    /* 14:5021 */     gb_tick(ctx, 12);
    ctx->pc = 0x5036; return;
loc_5023:
    /* LD HL,$4ec8 */
    /* 14:5023 */     ctx->hl = 0x4ec8;
    /* ADD HL,DE */
    /* 14:5026 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5027 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 14:5028 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:502b */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD HL,$4ed8 */
    /* 14:502e */     ctx->hl = 0x4ed8;
    /* ADD HL,DE */
    /* 14:5031 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5032 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 14:5033 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x5036;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5036:
    /* POP AF */
    /* 14:5036 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 14:5037 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 14:504c */
void func_14_504c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x504c: goto loc_504c;
        case 0x5063: goto loc_5063;
        case 0x5067: goto loc_5067;
        case 0x506d: goto loc_506d;
        case 0x506f: goto loc_506f;
        case 0x507a: goto loc_507a;
        case 0x5091: goto loc_5091;
        case 0x509a: goto loc_509a;
        case 0x509b: goto loc_509b;
        case 0x50b0: goto loc_50b0;
        case 0x50b2: goto loc_50b2;
        default: break;
    }

loc_504c:
    /* LD A,E */
    /* 14:504c */     ctx->a = ctx->e;
    /* XOR $e0 */
    /* 14:504d */     gb_xor8(ctx, 0xe0);
    /* LD E,A */
    /* 14:504f */     ctx->e = ctx->a;
    /* LD A,E */
    /* 14:5050 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 14:5051 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$c17c */
    /* 14:5053 */     ctx->hl = 0xc17c;
    /* XOR A */
    /* 14:5056 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5057 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5057 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:5058 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5058 */     ctx->hl++;
    /* LD (HL+),A */
    /* 14:5059 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5059 */     ctx->hl++;
    /* LD A,$58 */
    /* 14:505a */     ctx->a = 0x58;
    /* LDH ($FF00+$d9),A */
    /* 14:505c */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 14:505e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5060 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 14:5061 */     if (ctx->f_z) {
        ctx->pc = 0x5067;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5063;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5063:
    /* LD A,$88 */
    /* 14:5063 */     ctx->a = 0x88;
    /* LDH ($FF00+$d9),A */
    /* 14:5065 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x5067;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5067:
    /* LDH A,($FF00+$41) */
    /* 14:5067 */     ctx->a = gb_read8(ctx, 0xff41);
    /* AND $03 */
    /* 14:5069 */     gb_and8(ctx, 0x03);
    /* JR NZ,-6 */
    /* 14:506b */     if (!ctx->f_z) {
        ctx->pc = 0x5067;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x506d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_506d:
    /* LD D,$00 */
    /* 14:506d */     ctx->d = 0x00;
    ctx->pc = 0x506f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506f:
    /* LD A,($c17e) */
    /* 14:506f */     ctx->a = gb_read8(ctx, 0xc17e);
    /* INC A */
    /* 14:5072 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c17e),A */
    /* 14:5073 */     gb_write8(ctx, 0xc17e, ctx->a);
    /* AND $01 */
    /* 14:5076 */     gb_and8(ctx, 0x01);
    /* JR NZ,-11 */
    /* 14:5078 */     if (!ctx->f_z) {
        ctx->pc = 0x506f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x507a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_507a:
    /* LD A,($c17c) */
    /* 14:507a */     ctx->a = gb_read8(ctx, 0xc17c);
    /* ADD A,$01 */
    /* 14:507d */     gb_add8(ctx, 0x01);
    /* LD ($c17c),A */
    /* 14:507f */     gb_write8(ctx, 0xc17c, ctx->a);
    /* LD A,($c17d) */
    /* 14:5082 */     ctx->a = gb_read8(ctx, 0xc17d);
    /* ADC A,$00 */
    /* 14:5085 */     gb_adc8(ctx, 0x00);
    /* LD ($c17d),A */
    /* 14:5087 */     gb_write8(ctx, 0xc17d, ctx->a);
    /* LDH A,($FF00+$d9) */
    /* 14:508a */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c17c */
    /* 14:508c */     ctx->hl = 0xc17c;
    /* CP (HL) */
    /* 14:508f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 14:5090 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5091;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5091:
    /* LD C,$00 */
    /* 14:5091 */     ctx->c = 0x00;
    /* LD A,($c17f) */
    /* 14:5093 */     ctx->a = gb_read8(ctx, 0xc17f);
    /* CP $01 */
    /* 14:5096 */     gb_cp8(ctx, 0x01);
    /* JR Z,1 */
    /* 14:5098 */     if (ctx->f_z) {
        ctx->pc = 0x509b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x509a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_509a:
    /* INC C */
    /* 14:509a */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x509b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_509b:
    /* LDH A,($FF00+$d7) */
    /* 14:509b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 14:509d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $1f */
    /* 14:509e */     gb_and8(ctx, 0x1f);
    /* LD HL,$ffd8 */
    /* 14:50a0 */     ctx->hl = 0xffd8;
    /* OR (HL) */
    /* 14:50a3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 14:50a4 */     ctx->e = ctx->a;
    /* LD HL,$4ee8 */
    /* 14:50a5 */     ctx->hl = 0x4ee8;
    /* ADD HL,DE */
    /* 14:50a8 */     gb_add16(ctx, ctx->de);
    /* LD A,($c180) */
    /* 14:50a9 */     ctx->a = gb_read8(ctx, 0xc180);
    /* AND C */
    /* 14:50ac */     gb_and8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 14:50ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR Z,2 */
    /* 14:50ae */     if (ctx->f_z) {
        ctx->pc = 0x50b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b0;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_50b0:
    /* CPL */
    /* 14:50b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 14:50b1 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x50b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b2:
    /* PUSH AF */
    /* 14:50b2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$ff96 */
    /* 14:50b3 */     ctx->hl = 0xff96;
    /* ADD A,(HL) */
    /* 14:50b6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$43),A */
    /* 14:50b7 */     gb_write8(ctx, 0xff43, ctx->a);
    /* POP AF */
    /* 14:50b9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$ff97 */
    /* 14:50ba */     ctx->hl = 0xff97;
    /* ADD A,(HL) */
    /* 14:50bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$42),A */
    /* 14:50be */     gb_write8(ctx, 0xff42, ctx->a);
    /* JP $5067 */
    /* 14:50c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x5067; return;
}

/* Function at 14:50c3 */
void func_14_50c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50c3: goto loc_50c3;
        case 0x50c7: goto loc_50c7;
        case 0x50d0: goto loc_50d0;
        case 0x50d9: goto loc_50d9;
        case 0x50e2: goto loc_50e2;
        case 0x50f1: goto loc_50f1;
        case 0x5100: goto loc_5100;
        case 0x5111: goto loc_5111;
        case 0x5117: goto loc_5117;
        default: break;
    }

loc_50c3:
    /* LD E,$0f */
    /* 14:50c3 */     ctx->e = 0x0f;
    /* LD D,$00 */
    /* 14:50c5 */     ctx->d = 0x00;
    ctx->pc = 0x50c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50c7:
    /* LD HL,$c280 */
    /* 14:50c7 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 14:50ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:50cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 14:50cc */     gb_cp8(ctx, 0x05);
    /* JR NZ,65 */
    /* 14:50ce */     if (!ctx->f_z) {
        ctx->pc = 0x5111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50d0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50d0:
    /* LD HL,$c340 */
    /* 14:50d0 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 14:50d3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:50d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 14:50d5 */     gb_and8(ctx, 0x20);
    /* JR Z,56 */
    /* 14:50d7 */     if (ctx->f_z) {
        ctx->pc = 0x5111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50d9:
    /* LD HL,$c2d0 */
    /* 14:50d9 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 14:50dc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:50dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 14:50de */     gb_cp8(ctx, 0x02);
    /* JR NZ,47 */
    /* 14:50e0 */     if (!ctx->f_z) {
        ctx->pc = 0x5111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50e2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50e2:
    /* LD HL,$c200 */
    /* 14:50e2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 14:50e5 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 14:50e6 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 14:50e8 */     gb_add8(ctx, 0x08);
    /* SUB (HL) */
    /* 14:50ea */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 14:50eb */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 14:50ed */     gb_cp8(ctx, 0x10);
    /* JR NC,32 */
    /* 14:50ef */     if (!ctx->f_c) {
        ctx->pc = 0x5111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50f1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_50f1:
    /* LD HL,$c210 */
    /* 14:50f1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 14:50f4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 14:50f5 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 14:50f7 */     gb_add8(ctx, 0x10);
    /* SUB (HL) */
    /* 14:50f9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 14:50fa */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 14:50fc */     gb_cp8(ctx, 0x10);
    /* JR NC,17 */
    /* 14:50fe */     if (!ctx->f_c) {
        ctx->pc = 0x5111;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5100;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5100:
    /* LD HL,$c450 */
    /* 14:5100 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 14:5103 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 14:5104 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2d0 */
    /* 14:5106 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 14:5109 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 14:510a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c2f0 */
    /* 14:510b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 14:510e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 14:510f */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x5111;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5111:
    /* DEC E */
    /* 14:5111 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 14:5112 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 14:5113 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-80 */
    /* 14:5115 */     if (!ctx->f_z) {
        ctx->pc = 0x50c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5117;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5117:
    /* RET */
    /* 14:5117 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:5310 */
void func_14_5310(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e2: goto loc_52e2;
        case 0x52ea: goto loc_52ea;
        case 0x52fe: goto loc_52fe;
        case 0x5306: goto loc_5306;
        case 0x5310: goto loc_5310;
        case 0x5312: goto loc_5312;
        default: break;
    }

loc_52e2:
    /* NOP */
    /* 14:52e2 */     /* NOP */
    /* NOP */
    /* 14:52e3 */     /* NOP */
    /* LD BC,$0000 */
    /* 14:52e4 */     ctx->bc = 0x0000;
    /* NOP */
    /* 14:52e7 */     /* NOP */
    /* NOP */
    /* 14:52e8 */     /* NOP */
    /* NOP */
    /* 14:52e9 */     /* NOP */
    ctx->pc = 0x52ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52ea:
    /* NOP */
    /* 14:52ea */     /* NOP */
    /* NOP */
    /* 14:52eb */     /* NOP */
    /* NOP */
    /* 14:52ec */     /* NOP */
    /* NOP */
    /* 14:52ed */     /* NOP */
    /* NOP */
    /* 14:52ee */     /* NOP */
    /* NOP */
    /* 14:52ef */     /* NOP */
    /* NOP */
    /* 14:52f0 */     /* NOP */
    /* NOP */
    /* 14:52f1 */     /* NOP */
    /* NOP */
    /* 14:52f2 */     /* NOP */
    /* NOP */
    /* 14:52f3 */     /* NOP */
    /* NOP */
    /* 14:52f4 */     /* NOP */
    /* NOP */
    /* 14:52f5 */     /* NOP */
    /* NOP */
    /* 14:52f6 */     /* NOP */
    /* NOP */
    /* 14:52f7 */     /* NOP */
    /* LD BC,$0000 */
    /* 14:52f8 */     ctx->bc = 0x0000;
    /* NOP */
    /* 14:52fb */     /* NOP */
    /* NOP */
    /* 14:52fc */     /* NOP */
    /* NOP */
    /* 14:52fd */     /* NOP */
    ctx->pc = 0x52fe;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_52fe:
    /* NOP */
    /* 14:52fe */     /* NOP */
    /* NOP */
    /* 14:52ff */     /* NOP */
    /* NOP */
    /* 14:5300 */     /* NOP */
    /* NOP */
    /* 14:5301 */     /* NOP */
    /* NOP */
    /* 14:5302 */     /* NOP */
    /* NOP */
    /* 14:5303 */     /* NOP */
    /* NOP */
    /* 14:5304 */     /* NOP */
    /* NOP */
    /* 14:5305 */     /* NOP */
    ctx->pc = 0x5306;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5306:
    /* NOP */
    /* 14:5306 */     /* NOP */
    /* NOP */
    /* 14:5307 */     /* NOP */
    /* NOP */
    /* 14:5308 */     /* NOP */
    /* NOP */
    /* 14:5309 */     /* NOP */
    /* NOP */
    /* 14:530a */     /* NOP */
    /* NOP */
    /* 14:530b */     /* NOP */
    /* NOP */
    /* 14:530c */     /* NOP */
    /* NOP */
    /* 14:530d */     /* NOP */
    /* NOP */
    /* 14:530e */     /* NOP */
    /* NOP */
    /* 14:530f */     /* NOP */
    ctx->pc = 0x5310;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5310:
    /* JR NC,-48 */
    /* 14:5310 */     if (!ctx->f_c) {
        ctx->pc = 0x52e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5312:
    /* NOP */
    /* 14:5312 */     /* NOP */
    /* NOP */
    /* 14:5313 */     /* NOP */
    /* JR -24 */
    /* 14:5314 */     gb_tick(ctx, 12);
    ctx->pc = 0x52fe; return;
}

/* Function at 14:5318 */
void func_14_5318(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e2: goto loc_52e2;
        case 0x52ea: goto loc_52ea;
        case 0x52fe: goto loc_52fe;
        case 0x5306: goto loc_5306;
        case 0x5310: goto loc_5310;
        case 0x5312: goto loc_5312;
        case 0x5318: goto loc_5318;
        case 0x531a: goto loc_531a;
        default: break;
    }

loc_52e2:
    /* NOP */
    /* 14:52e2 */     /* NOP */
    /* NOP */
    /* 14:52e3 */     /* NOP */
    /* LD BC,$0000 */
    /* 14:52e4 */     ctx->bc = 0x0000;
    /* NOP */
    /* 14:52e7 */     /* NOP */
    /* NOP */
    /* 14:52e8 */     /* NOP */
    /* NOP */
    /* 14:52e9 */     /* NOP */
    ctx->pc = 0x52ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52ea:
    /* NOP */
    /* 14:52ea */     /* NOP */
    /* NOP */
    /* 14:52eb */     /* NOP */
    /* NOP */
    /* 14:52ec */     /* NOP */
    /* NOP */
    /* 14:52ed */     /* NOP */
    /* NOP */
    /* 14:52ee */     /* NOP */
    /* NOP */
    /* 14:52ef */     /* NOP */
    /* NOP */
    /* 14:52f0 */     /* NOP */
    /* NOP */
    /* 14:52f1 */     /* NOP */
    /* NOP */
    /* 14:52f2 */     /* NOP */
    /* NOP */
    /* 14:52f3 */     /* NOP */
    /* NOP */
    /* 14:52f4 */     /* NOP */
    /* NOP */
    /* 14:52f5 */     /* NOP */
    /* NOP */
    /* 14:52f6 */     /* NOP */
    /* NOP */
    /* 14:52f7 */     /* NOP */
    /* LD BC,$0000 */
    /* 14:52f8 */     ctx->bc = 0x0000;
    /* NOP */
    /* 14:52fb */     /* NOP */
    /* NOP */
    /* 14:52fc */     /* NOP */
    /* NOP */
    /* 14:52fd */     /* NOP */
    ctx->pc = 0x52fe;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_52fe:
    /* NOP */
    /* 14:52fe */     /* NOP */
    /* NOP */
    /* 14:52ff */     /* NOP */
    /* NOP */
    /* 14:5300 */     /* NOP */
    /* NOP */
    /* 14:5301 */     /* NOP */
    /* NOP */
    /* 14:5302 */     /* NOP */
    /* NOP */
    /* 14:5303 */     /* NOP */
    /* NOP */
    /* 14:5304 */     /* NOP */
    /* NOP */
    /* 14:5305 */     /* NOP */
    ctx->pc = 0x5306;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5306:
    /* NOP */
    /* 14:5306 */     /* NOP */
    /* NOP */
    /* 14:5307 */     /* NOP */
    /* NOP */
    /* 14:5308 */     /* NOP */
    /* NOP */
    /* 14:5309 */     /* NOP */
    /* NOP */
    /* 14:530a */     /* NOP */
    /* NOP */
    /* 14:530b */     /* NOP */
    /* NOP */
    /* 14:530c */     /* NOP */
    /* NOP */
    /* 14:530d */     /* NOP */
    /* NOP */
    /* 14:530e */     /* NOP */
    /* NOP */
    /* 14:530f */     /* NOP */
    ctx->pc = 0x5310;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5310:
    /* JR NC,-48 */
    /* 14:5310 */     if (!ctx->f_c) {
        ctx->pc = 0x52e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5312:
    /* NOP */
    /* 14:5312 */     /* NOP */
    /* NOP */
    /* 14:5313 */     /* NOP */
    /* JR -24 */
    /* 14:5314 */     gb_tick(ctx, 12);
    ctx->pc = 0x52fe; return;
loc_5318:
    /* JR NC,-48 */
    /* 14:5318 */     if (!ctx->f_c) {
        ctx->pc = 0x52ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x531a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_531a:
    /* NOP */
    /* 14:531a */     /* NOP */
    /* NOP */
    /* 14:531b */     /* NOP */
    /* JR -24 */
    /* 14:531c */     gb_tick(ctx, 12);
    ctx->pc = 0x5306; return;
}

/* Function at 14:5340 */
void func_14_5340(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5340: goto loc_5340;
        case 0x5344: goto loc_5344;
        case 0x534a: goto loc_534a;
        case 0x5351: goto loc_5351;
        case 0x5357: goto loc_5357;
        case 0x535a: goto loc_535a;
        case 0x535d: goto loc_535d;
        case 0x5363: goto loc_5363;
        case 0x5368: goto loc_5368;
        case 0x5370: goto loc_5370;
        case 0x5378: goto loc_5378;
        case 0x537a: goto loc_537a;
        case 0x5382: goto loc_5382;
        case 0x5386: goto loc_5386;
        case 0x538c: goto loc_538c;
        case 0x538e: goto loc_538e;
        case 0x5394: goto loc_5394;
        case 0x53a0: goto loc_53a0;
        case 0x53ac: goto loc_53ac;
        case 0x53af: goto loc_53af;
        case 0x53b3: goto loc_53b3;
        case 0x53bb: goto loc_53bb;
        case 0x53bf: goto loc_53bf;
        case 0x53c3: goto loc_53c3;
        case 0x53c7: goto loc_53c7;
        case 0x53cb: goto loc_53cb;
        case 0x53cf: goto loc_53cf;
        case 0x53e1: goto loc_53e1;
        case 0x53e4: goto loc_53e4;
        case 0x53ea: goto loc_53ea;
        case 0x53ef: goto loc_53ef;
        case 0x53f3: goto loc_53f3;
        case 0x53f7: goto loc_53f7;
        case 0x53fc: goto loc_53fc;
        case 0x5400: goto loc_5400;
        case 0x5404: goto loc_5404;
        case 0x5406: goto loc_5406;
        case 0x540c: goto loc_540c;
        case 0x540e: goto loc_540e;
        case 0x5414: goto loc_5414;
        case 0x5418: goto loc_5418;
        case 0x5440: goto loc_5440;
        default: break;
    }

loc_5340:
    /* LD (BC),A */
    /* 14:5340 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$00 */
    /* 14:5341 */     ctx->b = 0x00;
    /* INC B */
    /* 14:5343 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5344;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5344:
    /* LD A,($c124) */
    /* 14:5344 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 14:5347 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 14:5348 */     if (!ctx->f_z) {
        ctx->pc = 0x5351;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x534a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_534a:
    /* LD A,($c11c) */
    /* 14:534a */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $06 */
    /* 14:534d */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 14:534f */     if (!ctx->f_z) {
        ctx->pc = 0x535d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5351;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5351:
    /* LDH A,($FF00+$eb) */
    /* 14:5351 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $a8 */
    /* 14:5353 */     gb_cp8(ctx, 0xa8);
    /* JR Z,6 */
    /* 14:5355 */     if (ctx->f_z) {
        ctx->pc = 0x535d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5357;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5357:
    /* CALL $53a0 */
    /* 14:5357 */     gb_push16(ctx, 0x535a);
    ctx->pc = 0x53a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_535a:
    /* JP $3d76 */
    /* 14:535a */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_535d:
    /* LD A,($c5ae) */
    /* 14:535d */     ctx->a = gb_read8(ctx, 0xc5ae);
    /* AND A */
    /* 14:5360 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 14:5361 */     if (ctx->f_z) {
        ctx->pc = 0x5368;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5363;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5363:
    /* DEC A */
    /* 14:5363 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c5ae),A */
    /* 14:5364 */     gb_write8(ctx, 0xc5ae, ctx->a);
    /* RET */
    /* 14:5367 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5368:
    /* LD A,($c15c) */
    /* 14:5368 */     ctx->a = gb_read8(ctx, 0xc15c);
    /* CP $01 */
    /* 14:536b */     gb_cp8(ctx, 0x01);
    /* JP NZ,$5440 */
    /* 14:536d */     if (!ctx->f_z) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5370;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5370:
    /* LD D,$03 */
    /* 14:5370 */     ctx->d = 0x03;
    /* LDH A,($FF00+$eb) */
    /* 14:5372 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $02 */
    /* 14:5374 */     gb_cp8(ctx, 0x02);
    /* JR NZ,2 */
    /* 14:5376 */     if (!ctx->f_z) {
        ctx->pc = 0x537a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5378;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5378:
    /* LD D,$02 */
    /* 14:5378 */     ctx->d = 0x02;
    ctx->pc = 0x537a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_537a:
    /* LD E,$10 */
    /* 14:537a */     ctx->e = 0x10;
    /* LD A,($db00) */
    /* 14:537c */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP D */
    /* 14:537f */     gb_cp8(ctx, ctx->d);
    /* JR NZ,4 */
    /* 14:5380 */     if (!ctx->f_z) {
        ctx->pc = 0x5386;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5382;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5382:
    /* SLA r */
    /* 14:5382 */     ctx->e = gb_sla(ctx, ctx->e);
    /* JR 8 */
    /* 14:5384 */     gb_tick(ctx, 12);
    ctx->pc = 0x538e; return;
loc_5386:
    /* LD A,($db01) */
    /* 14:5386 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP D */
    /* 14:5389 */     gb_cp8(ctx, ctx->d);
    /* JR Z,2 */
    /* 14:538a */     if (ctx->f_z) {
        ctx->pc = 0x538e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x538c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_538c:
    /* LD E,$30 */
    /* 14:538c */     ctx->e = 0x30;
    ctx->pc = 0x538e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_538e:
    /* LDH A,($FF00+$cc) */
    /* 14:538e */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND E */
    /* 14:5390 */     gb_and8(ctx, ctx->e);
    /* JP Z,$5440 */
    /* 14:5391 */     if (ctx->f_z) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5394;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5394:
    /* LDH A,($FF00+$9e) */
    /* 14:5394 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD HL,$c5d0 */
    /* 14:5396 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 14:5399 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 14:539a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$fff2 */
    /* 14:539b */     ctx->hl = 0xfff2;
    /* LD (HL),$08 */
    /* 14:539e */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x53a0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_53a0:
    /* LD HL,$c280 */
    /* 14:53a0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 14:53a3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 14:53a4 */     gb_write8(ctx, ctx->hl, 0x05);
    /* LDH A,($FF00+$eb) */
    /* 14:53a6 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $02 */
    /* 14:53a8 */     gb_cp8(ctx, 0x02);
    /* JR NZ,7 */
    /* 14:53aa */     if (!ctx->f_z) {
        ctx->pc = 0x53b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ac;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_53ac:
    /* CALL $0c01 */
    /* 14:53ac */     gb_push16(ctx, 0x53af);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53af:
    /* LD (HL),$a0 */
    /* 14:53af */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JR 83 */
    /* 14:53b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5406; return;
loc_53b3:
    /* LD HL,$c280 */
    /* 14:53b3 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 14:53b6 */     gb_add16(ctx, ctx->bc);
    /* CP $d6 */
    /* 14:53b7 */     gb_cp8(ctx, 0xd6);
    /* JR Z,47 */
    /* 14:53b9 */     if (ctx->f_z) {
        ctx->pc = 0x53ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53bb;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_53bb:
    /* CP $d5 */
    /* 14:53bb */     gb_cp8(ctx, 0xd5);
    /* JR Z,43 */
    /* 14:53bd */     if (ctx->f_z) {
        ctx->pc = 0x53ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53bf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53bf:
    /* CP $6c */
    /* 14:53bf */     gb_cp8(ctx, 0x6c);
    /* JR Z,39 */
    /* 14:53c1 */     if (ctx->f_z) {
        ctx->pc = 0x53ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53c3:
    /* CP $9d */
    /* 14:53c3 */     gb_cp8(ctx, 0x9d);
    /* JR Z,35 */
    /* 14:53c5 */     if (ctx->f_z) {
        ctx->pc = 0x53ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53c7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53c7:
    /* CP $a8 */
    /* 14:53c7 */     gb_cp8(ctx, 0xa8);
    /* JR Z,31 */
    /* 14:53c9 */     if (ctx->f_z) {
        ctx->pc = 0x53ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53cb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53cb:
    /* CP $98 */
    /* 14:53cb */     gb_cp8(ctx, 0x98);
    /* JR NZ,36 */
    /* 14:53cd */     if (!ctx->f_z) {
        ctx->pc = 0x53f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53cf:
    /* PUSH HL */
    /* 14:53cf */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$9e) */
    /* 14:53d0 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 14:53d2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 14:53d3 */     ctx->d = ctx->b;
    /* LD HL,$5340 */
    /* 14:53d4 */     ctx->hl = 0x5340;
    /* ADD HL,DE */
    /* 14:53d7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:53d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 14:53d9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 14:53dc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 14:53dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 14:53de */     gb_push16(ctx, 0x53e1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_53e1:
    /* CALL $2804 */
    /* 14:53e1 */     gb_push16(ctx, 0x53e4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53e4:
    /* AND $1f */
    /* 14:53e4 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 14:53e6 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 14:53e8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 14:53e9 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x53ea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_53ea:
    /* LD (HL),$05 */
    /* 14:53ea */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $3b09 */
    /* 14:53ec */     gb_push16(ctx, 0x53ef);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53ef:
    /* LD (HL),$02 */
    /* 14:53ef */     gb_write8(ctx, ctx->hl, 0x02);
    /* JR 19 */
    /* 14:53f1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5406; return;
loc_53f3:
    /* CP $92 */
    /* 14:53f3 */     gb_cp8(ctx, 0x92);
    /* JR NZ,9 */
    /* 14:53f5 */     if (!ctx->f_z) {
        ctx->pc = 0x5400;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53f7:
    /* LD (HL),$05 */
    /* 14:53f7 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $3b09 */
    /* 14:53f9 */     gb_push16(ctx, 0x53fc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53fc:
    /* LD (HL),$03 */
    /* 14:53fc */     gb_write8(ctx, ctx->hl, 0x03);
    /* JR 6 */
    /* 14:53fe */     gb_tick(ctx, 12);
    ctx->pc = 0x5406; return;
loc_5400:
    /* CP $05 */
    /* 14:5400 */     gb_cp8(ctx, 0x05);
    /* JR Z,2 */
    /* 14:5402 */     if (ctx->f_z) {
        ctx->pc = 0x5406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5404;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5404:
    /* LD (HL),$08 */
    /* 14:5404 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x5406;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5406:
    /* LD E,B */
    /* 14:5406 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$f9) */
    /* 14:5407 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 14:5409 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 14:540a */     if (ctx->f_z) {
        ctx->pc = 0x540e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x540c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_540c:
    /* LD E,$08 */
    /* 14:540c */     ctx->e = 0x08;
    ctx->pc = 0x540e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_540e:
    /* LDH A,($FF00+$eb) */
    /* 14:540e */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $02 */
    /* 14:5410 */     gb_cp8(ctx, 0x02);
    /* JR NZ,4 */
    /* 14:5412 */     if (!ctx->f_z) {
        ctx->pc = 0x5418;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5414;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5414:
    /* LD A,E */
    /* 14:5414 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 14:5415 */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 14:5417 */     ctx->e = ctx->a;
    ctx->pc = 0x5418;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5418:
    /* LDH A,($FF00+$9e) */
    /* 14:5418 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* ADD A,E */
    /* 14:541a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 14:541b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 14:541c */     ctx->d = ctx->b;
    /* LD HL,$5310 */
    /* 14:541d */     ctx->hl = 0x5310;
    /* ADD HL,DE */
    /* 14:5420 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5421 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 14:5422 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 14:5425 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 14:5426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5320 */
    /* 14:5427 */     ctx->hl = 0x5320;
    /* ADD HL,DE */
    /* 14:542a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:542b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 14:542c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 14:542f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 14:5430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5330 */
    /* 14:5431 */     ctx->hl = 0x5330;
    /* ADD HL,DE */
    /* 14:5434 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5435 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 14:5436 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 14:5439 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 14:543a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0c */
    /* 14:543b */     ctx->a = 0x0c;
    /* LD ($c19b),A */
    /* 14:543d */     gb_write8(ctx, 0xc19b, ctx->a);
    ctx->pc = 0x5440;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_5440:
    /* RET */
    /* 14:5440 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:5446 */
void func_14_5446(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5441: goto loc_5441;
        case 0x5446: goto loc_5446;
        case 0x544c: goto loc_544c;
        case 0x5453: goto loc_5453;
        case 0x5457: goto loc_5457;
        case 0x545e: goto loc_545e;
        case 0x5464: goto loc_5464;
        case 0x546a: goto loc_546a;
        case 0x547c: goto loc_547c;
        case 0x5481: goto loc_5481;
        case 0x5489: goto loc_5489;
        case 0x548f: goto loc_548f;
        case 0x5495: goto loc_5495;
        default: break;
    }

loc_5441:
    /* XOR A */
    /* 14:5441 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19f),A */
    /* 14:5442 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 14:5445 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5446:
    /* LD A,($c3c9) */
    /* 14:5446 */     ctx->a = gb_read8(ctx, 0xc3c9);
    /* AND A */
    /* 14:5449 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 14:544a */     if (!ctx->f_z) {
        ctx->pc = 0x5457;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x544c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_544c:
    /* LD A,($c11c) */
    /* 14:544c */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 14:544f */     gb_cp8(ctx, 0x03);
    /* JR Z,-18 */
    /* 14:5451 */     if (ctx->f_z) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5453;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5453:
    /* CP $04 */
    /* 14:5453 */     gb_cp8(ctx, 0x04);
    /* JR Z,-22 */
    /* 14:5455 */     if (ctx->f_z) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5457;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5457:
    /* LD A,($db95) */
    /* 14:5457 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 14:545a */     gb_cp8(ctx, 0x01);
    /* JR Z,30 */
    /* 14:545c */     if (ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x545e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_545e:
    /* LD A,($c3cb) */
    /* 14:545e */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 14:5461 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 14:5462 */     if (!ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5464;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5464:
    /* LDH A,($FF00+$9d) */
    /* 14:5464 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $6c */
    /* 14:5466 */     gb_cp8(ctx, 0x6c);
    /* JR Z,18 */
    /* 14:5468 */     if (ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x546a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_546a:
    /* LD A,$04 */
    /* 14:546a */     ctx->a = 0x04;
    /* LD ($c16b),A */
    /* 14:546c */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,$e4 */
    /* 14:546f */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 14:5471 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:5474 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$1c */
    /* 14:5477 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 14:5479 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x547c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($d601) */
    /* 14:547c */     ctx->a = gb_read8(ctx, 0xd601);
    /* AND A */
    /* 14:547f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 14:5480 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5481;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5481:
    /* LD HL,$c19f */
    /* 14:5481 */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 14:5484 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$fe) */
    /* 14:5485 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5487 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 14:5488 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5489;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5489:
    /* LD A,($db95) */
    /* 14:5489 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 14:548c */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 14:548e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x548f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_548f:
    /* LD A,($c3cc) */
    /* 14:548f */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* CP $08 */
    /* 14:5492 */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 14:5494 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5495;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5495:
    /* LD HL,$de01 */
    /* 14:5495 */     ctx->hl = 0xde01;
    /* LD A,$21 */
    /* 14:5498 */     ctx->a = 0x21;
    /* LD (HL+),A */
    /* 14:549a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:549a */     ctx->hl++;
    /* LD A,$53 */
    /* 14:549b */     ctx->a = 0x53;
    /* LD (HL+),A */
    /* 14:549d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:549d */     ctx->hl++;
    /* LD A,$b6 */
    /* 14:549e */     ctx->a = 0xb6;
    /* LD (HL+),A */
    /* 14:54a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:54a0 */     ctx->hl++;
    /* LD A,$14 */
    /* 14:54a1 */     ctx->a = 0x14;
    /* LD ($de04),A */
    /* 14:54a3 */     gb_write8(ctx, 0xde04, ctx->a);
    /* JP $0bd3 */
    /* 14:54a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 14:544b */
void func_14_544b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5441: goto loc_5441;
        case 0x544b: goto loc_544b;
        case 0x544c: goto loc_544c;
        case 0x5453: goto loc_5453;
        case 0x5457: goto loc_5457;
        case 0x545e: goto loc_545e;
        case 0x5464: goto loc_5464;
        case 0x546a: goto loc_546a;
        case 0x547c: goto loc_547c;
        case 0x5481: goto loc_5481;
        case 0x5489: goto loc_5489;
        case 0x548f: goto loc_548f;
        case 0x5495: goto loc_5495;
        default: break;
    }

loc_5441:
    /* XOR A */
    /* 14:5441 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19f),A */
    /* 14:5442 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 14:5445 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_544b:
    /* DEC BC */
    /* 14:544b */     ctx->bc--;
    ctx->pc = 0x544c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544c:
    /* LD A,($c11c) */
    /* 14:544c */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $03 */
    /* 14:544f */     gb_cp8(ctx, 0x03);
    /* JR Z,-18 */
    /* 14:5451 */     if (ctx->f_z) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5453;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5453:
    /* CP $04 */
    /* 14:5453 */     gb_cp8(ctx, 0x04);
    /* JR Z,-22 */
    /* 14:5455 */     if (ctx->f_z) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5457;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5457:
    /* LD A,($db95) */
    /* 14:5457 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 14:545a */     gb_cp8(ctx, 0x01);
    /* JR Z,30 */
    /* 14:545c */     if (ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x545e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_545e:
    /* LD A,($c3cb) */
    /* 14:545e */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 14:5461 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 14:5462 */     if (!ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5464;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5464:
    /* LDH A,($FF00+$9d) */
    /* 14:5464 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $6c */
    /* 14:5466 */     gb_cp8(ctx, 0x6c);
    /* JR Z,18 */
    /* 14:5468 */     if (ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x546a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_546a:
    /* LD A,$04 */
    /* 14:546a */     ctx->a = 0x04;
    /* LD ($c16b),A */
    /* 14:546c */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,$e4 */
    /* 14:546f */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 14:5471 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db99),A */
    /* 14:5474 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$1c */
    /* 14:5477 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 14:5479 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x547c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($d601) */
    /* 14:547c */     ctx->a = gb_read8(ctx, 0xd601);
    /* AND A */
    /* 14:547f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 14:5480 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5481;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5481:
    /* LD HL,$c19f */
    /* 14:5481 */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 14:5484 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$fe) */
    /* 14:5485 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5487 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 14:5488 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5489;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5489:
    /* LD A,($db95) */
    /* 14:5489 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 14:548c */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 14:548e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x548f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_548f:
    /* LD A,($c3cc) */
    /* 14:548f */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* CP $08 */
    /* 14:5492 */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 14:5494 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5495;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5495:
    /* LD HL,$de01 */
    /* 14:5495 */     ctx->hl = 0xde01;
    /* LD A,$21 */
    /* 14:5498 */     ctx->a = 0x21;
    /* LD (HL+),A */
    /* 14:549a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:549a */     ctx->hl++;
    /* LD A,$53 */
    /* 14:549b */     ctx->a = 0x53;
    /* LD (HL+),A */
    /* 14:549d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:549d */     ctx->hl++;
    /* LD A,$b6 */
    /* 14:549e */     ctx->a = 0xb6;
    /* LD (HL+),A */
    /* 14:54a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:54a0 */     ctx->hl++;
    /* LD A,$14 */
    /* 14:54a1 */     ctx->a = 0x14;
    /* LD ($de04),A */
    /* 14:54a3 */     gb_write8(ctx, 0xde04, ctx->a);
    /* JP $0bd3 */
    /* 14:54a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 14:54a9 */
void func_14_54a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54a9: goto loc_54a9;
        case 0x54b2: goto loc_54b2;
        case 0x54ba: goto loc_54ba;
        case 0x54c0: goto loc_54c0;
        case 0x54c7: goto loc_54c7;
        case 0x54ce: goto loc_54ce;
        case 0x54d6: goto loc_54d6;
        case 0x54db: goto loc_54db;
        case 0x54e4: goto loc_54e4;
        default: break;
    }

loc_54a9:
    /* LD HL,$c17b */
    /* 14:54a9 */     ctx->hl = 0xc17b;
    /* LD A,($c124) */
    /* 14:54ac */     ctx->a = gb_read8(ctx, 0xc124);
    /* OR (HL) */
    /* 14:54af */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,50 */
    /* 14:54b0 */     if (!ctx->f_z) {
        ctx->pc = 0x54e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54b2:
    /* LDH A,($FF00+$98) */
    /* 14:54b2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $11 */
    /* 14:54b4 */     gb_sub8(ctx, 0x11);
    /* CP $7e */
    /* 14:54b6 */     gb_cp8(ctx, 0x7e);
    /* JR C,20 */
    /* 14:54b8 */     if (ctx->f_c) {
        ctx->pc = 0x54ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54ba;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54ba:
    /* LDH A,($FF00+$98) */
    /* 14:54ba */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 14:54bc */     gb_cp8(ctx, 0x50);
    /* JR NC,7 */
    /* 14:54be */     if (!ctx->f_c) {
        ctx->pc = 0x54c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54c0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54c0:
    /* LDH A,($FF00+$98) */
    /* 14:54c0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* INC A */
    /* 14:54c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:54c3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 20 */
    /* 14:54c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x54db; return;
loc_54c7:
    /* LDH A,($FF00+$98) */
    /* 14:54c7 */     ctx->a = gb_read8(ctx, 0xff98);
    /* DEC A */
    /* 14:54c9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:54ca */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 13 */
    /* 14:54cc */     gb_tick(ctx, 12);
    ctx->pc = 0x54db; return;
loc_54ce:
    /* LDH A,($FF00+$99) */
    /* 14:54ce */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $16 */
    /* 14:54d0 */     gb_sub8(ctx, 0x16);
    /* CP $5e */
    /* 14:54d2 */     gb_cp8(ctx, 0x5e);
    /* JR C,14 */
    /* 14:54d4 */     if (ctx->f_c) {
        ctx->pc = 0x54e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54d6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54d6:
    /* LDH A,($FF00+$99) */
    /* 14:54d6 */     ctx->a = gb_read8(ctx, 0xff99);
    /* DEC A */
    /* 14:54d8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 14:54d9 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x54db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54db:
    /* LD A,$01 */
    /* 14:54db */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 14:54dd */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$02 */
    /* 14:54df */     ctx->a = 0x02;
    /* LD ($c111),A */
    /* 14:54e1 */     gb_write8(ctx, 0xc111, ctx->a);
    ctx->pc = 0x54e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54e4:
    /* RET */
    /* 14:54e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:54aa */
void func_14_54aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54aa: goto loc_54aa;
        case 0x54b2: goto loc_54b2;
        case 0x54ba: goto loc_54ba;
        case 0x54c0: goto loc_54c0;
        case 0x54c7: goto loc_54c7;
        case 0x54ce: goto loc_54ce;
        case 0x54d6: goto loc_54d6;
        case 0x54db: goto loc_54db;
        case 0x54e4: goto loc_54e4;
        default: break;
    }

loc_54aa:
    /* LD A,E */
    /* 14:54aa */     ctx->a = ctx->e;
    /* POP BC */
    /* 14:54ab */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c124) */
    /* 14:54ac */     ctx->a = gb_read8(ctx, 0xc124);
    /* OR (HL) */
    /* 14:54af */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,50 */
    /* 14:54b0 */     if (!ctx->f_z) {
        ctx->pc = 0x54e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54b2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_54b2:
    /* LDH A,($FF00+$98) */
    /* 14:54b2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $11 */
    /* 14:54b4 */     gb_sub8(ctx, 0x11);
    /* CP $7e */
    /* 14:54b6 */     gb_cp8(ctx, 0x7e);
    /* JR C,20 */
    /* 14:54b8 */     if (ctx->f_c) {
        ctx->pc = 0x54ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54ba;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54ba:
    /* LDH A,($FF00+$98) */
    /* 14:54ba */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 14:54bc */     gb_cp8(ctx, 0x50);
    /* JR NC,7 */
    /* 14:54be */     if (!ctx->f_c) {
        ctx->pc = 0x54c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54c0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54c0:
    /* LDH A,($FF00+$98) */
    /* 14:54c0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* INC A */
    /* 14:54c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:54c3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 20 */
    /* 14:54c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x54db; return;
loc_54c7:
    /* LDH A,($FF00+$98) */
    /* 14:54c7 */     ctx->a = gb_read8(ctx, 0xff98);
    /* DEC A */
    /* 14:54c9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:54ca */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 13 */
    /* 14:54cc */     gb_tick(ctx, 12);
    ctx->pc = 0x54db; return;
loc_54ce:
    /* LDH A,($FF00+$99) */
    /* 14:54ce */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $16 */
    /* 14:54d0 */     gb_sub8(ctx, 0x16);
    /* CP $5e */
    /* 14:54d2 */     gb_cp8(ctx, 0x5e);
    /* JR C,14 */
    /* 14:54d4 */     if (ctx->f_c) {
        ctx->pc = 0x54e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54d6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54d6:
    /* LDH A,($FF00+$99) */
    /* 14:54d6 */     ctx->a = gb_read8(ctx, 0xff99);
    /* DEC A */
    /* 14:54d8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 14:54d9 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x54db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54db:
    /* LD A,$01 */
    /* 14:54db */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 14:54dd */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$02 */
    /* 14:54df */     ctx->a = 0x02;
    /* LD ($c111),A */
    /* 14:54e1 */     gb_write8(ctx, 0xc111, ctx->a);
    ctx->pc = 0x54e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54e4:
    /* RET */
    /* 14:54e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:54c8 */
void func_14_54c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54c8: goto loc_54c8;
        case 0x54db: goto loc_54db;
        case 0x54e4: goto loc_54e4;
        default: break;
    }

loc_54c8:
    /* SBC A,B */
    /* 14:54c8 */     gb_sbc8(ctx, ctx->b);
    /* DEC A */
    /* 14:54c9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 14:54ca */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 13 */
    /* 14:54cc */     gb_tick(ctx, 12);
    ctx->pc = 0x54db; return;
loc_54db:
    /* LD A,$01 */
    /* 14:54db */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 14:54dd */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$02 */
    /* 14:54df */     ctx->a = 0x02;
    /* LD ($c111),A */
    /* 14:54e1 */     gb_write8(ctx, 0xc111, ctx->a);
    ctx->pc = 0x54e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54e4:
    /* RET */
    /* 14:54e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:54cf */
void func_14_54cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54cf: goto loc_54cf;
        case 0x54d6: goto loc_54d6;
        case 0x54db: goto loc_54db;
        case 0x54e4: goto loc_54e4;
        default: break;
    }

loc_54cf:
    /* SBC A,C */
    /* 14:54cf */     gb_sbc8(ctx, ctx->c);
    /* SUB $16 */
    /* 14:54d0 */     gb_sub8(ctx, 0x16);
    /* CP $5e */
    /* 14:54d2 */     gb_cp8(ctx, 0x5e);
    /* JR C,14 */
    /* 14:54d4 */     if (ctx->f_c) {
        ctx->pc = 0x54e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54d6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54d6:
    /* LDH A,($FF00+$99) */
    /* 14:54d6 */     ctx->a = gb_read8(ctx, 0xff99);
    /* DEC A */
    /* 14:54d8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 14:54d9 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x54db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54db:
    /* LD A,$01 */
    /* 14:54db */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 14:54dd */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$02 */
    /* 14:54df */     ctx->a = 0x02;
    /* LD ($c111),A */
    /* 14:54e1 */     gb_write8(ctx, 0xc111, ctx->a);
    ctx->pc = 0x54e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54e4:
    /* RET */
    /* 14:54e4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:54f2 */
void func_14_54f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54f2: goto loc_54f2;
        case 0x54fb: goto loc_54fb;
        case 0x54ff: goto loc_54ff;
        case 0x5505: goto loc_5505;
        case 0x5522: goto loc_5522;
        default: break;
    }

loc_54f2:
    /* LD (BC),A */
    /* 14:54f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 14:54f3 */     /* NOP */
    /* CP $fa */
    /* 14:54f4 */     gb_cp8(ctx, 0xfa);
    /* LD A,B */
    /* 14:54f6 */     ctx->a = ctx->b;
    /* POP BC */
    /* 14:54f7 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 14:54f8 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 14:54f9 */     if (ctx->f_z) {
        ctx->pc = 0x54ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54fb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_54fb:
    /* DEC A */
    /* 14:54fb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c178),A */
    /* 14:54fc */     gb_write8(ctx, 0xc178, ctx->a);
    ctx->pc = 0x54ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54ff:
    /* LD A,($c157) */
    /* 14:54ff */     ctx->a = gb_read8(ctx, 0xc157);
    /* AND A */
    /* 14:5502 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 14:5503 */     if (ctx->f_z) {
        ctx->pc = 0x5522;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5505;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5505:
    /* DEC A */
    /* 14:5505 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c157),A */
    /* 14:5506 */     gb_write8(ctx, 0xc157, ctx->a);
    /* AND $03 */
    /* 14:5509 */     gb_and8(ctx, 0x03);
    /* LD HL,$c158 */
    /* 14:550b */     ctx->hl = 0xc158;
    /* ADD A,(HL) */
    /* 14:550e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 14:550f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:5510 */     ctx->d = 0x00;
    /* LD HL,$54e5 */
    /* 14:5512 */     ctx->hl = 0x54e5;
    /* ADD HL,DE */
    /* 14:5515 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5516 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c155),A */
    /* 14:5517 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD HL,$54ed */
    /* 14:551a */     ctx->hl = 0x54ed;
    /* ADD HL,DE */
    /* 14:551d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:551e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c156),A */
    /* 14:551f */     gb_write8(ctx, 0xc156, ctx->a);
    ctx->pc = 0x5522;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_5522:
    /* RET */
    /* 14:5522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:5523 */
void func_14_5523(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5523: goto loc_5523;
        case 0x552d: goto loc_552d;
        case 0x5532: goto loc_5532;
        case 0x5537: goto loc_5537;
        case 0x5549: goto loc_5549;
        case 0x554a: goto loc_554a;
        case 0x557a: goto loc_557a;
        case 0x557e: goto loc_557e;
        case 0x5581: goto loc_5581;
        case 0x5588: goto loc_5588;
        case 0x558d: goto loc_558d;
        case 0x5593: goto loc_5593;
        case 0x5598: goto loc_5598;
        case 0x559d: goto loc_559d;
        case 0x55af: goto loc_55af;
        case 0x55b0: goto loc_55b0;
        case 0x55e0: goto loc_55e0;
        case 0x55e5: goto loc_55e5;
        case 0x55ea: goto loc_55ea;
        case 0x55fc: goto loc_55fc;
        case 0x55fd: goto loc_55fd;
        case 0x562d: goto loc_562d;
        case 0x5633: goto loc_5633;
        case 0x5639: goto loc_5639;
        case 0x563d: goto loc_563d;
        case 0x5640: goto loc_5640;
        case 0x5644: goto loc_5644;
        case 0x5649: goto loc_5649;
        case 0x564b: goto loc_564b;
        case 0x5650: goto loc_5650;
        case 0x5656: goto loc_5656;
        case 0x565a: goto loc_565a;
        case 0x565e: goto loc_565e;
        case 0x5662: goto loc_5662;
        case 0x5666: goto loc_5666;
        case 0x566a: goto loc_566a;
        case 0x5670: goto loc_5670;
        case 0x5674: goto loc_5674;
        case 0x5676: goto loc_5676;
        case 0x567b: goto loc_567b;
        case 0x567e: goto loc_567e;
        case 0x5683: goto loc_5683;
        case 0x568a: goto loc_568a;
        case 0x568e: goto loc_568e;
        case 0x5692: goto loc_5692;
        case 0x5696: goto loc_5696;
        case 0x569a: goto loc_569a;
        case 0x569e: goto loc_569e;
        case 0x56a4: goto loc_56a4;
        case 0x56a6: goto loc_56a6;
        case 0x56aa: goto loc_56aa;
        case 0x56b0: goto loc_56b0;
        case 0x56b4: goto loc_56b4;
        case 0x56b6: goto loc_56b6;
        case 0x56c5: goto loc_56c5;
        case 0x56c6: goto loc_56c6;
        case 0x56e3: goto loc_56e3;
        case 0x56e9: goto loc_56e9;
        case 0x56ed: goto loc_56ed;
        case 0x56f1: goto loc_56f1;
        case 0x56f5: goto loc_56f5;
        case 0x56f9: goto loc_56f9;
        case 0x56fd: goto loc_56fd;
        case 0x5703: goto loc_5703;
        case 0x5705: goto loc_5705;
        case 0x5709: goto loc_5709;
        case 0x570f: goto loc_570f;
        case 0x5726: goto loc_5726;
        case 0x573b: goto loc_573b;
        case 0x5740: goto loc_5740;
        case 0x5746: goto loc_5746;
        case 0x574a: goto loc_574a;
        case 0x574e: goto loc_574e;
        case 0x5753: goto loc_5753;
        case 0x5764: goto loc_5764;
        case 0x576b: goto loc_576b;
        case 0x576e: goto loc_576e;
        case 0x5773: goto loc_5773;
        case 0x5785: goto loc_5785;
        case 0x5786: goto loc_5786;
        case 0x57de: goto loc_57de;
        case 0x57e9: goto loc_57e9;
        case 0x57ec: goto loc_57ec;
        case 0x57f1: goto loc_57f1;
        case 0x5803: goto loc_5803;
        case 0x5804: goto loc_5804;
        default: break;
    }

loc_5523:
    /* LD HL,$d711 */
    /* 14:5523 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 14:5526 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$af) */
    /* 14:5527 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $8e */
    /* 14:5529 */     gb_cp8(ctx, 0x8e);
    /* JR NZ,77 */
    /* 14:552b */     if (!ctx->f_z) {
        ctx->pc = 0x557a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x552d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_552d:
    /* LD (HL),$aa */
    /* 14:552d */     gb_write8(ctx, ctx->hl, 0xaa);
    /* CALL $287e */
    /* 14:552f */     gb_push16(ctx, 0x5532);
    ctx->pc = 0x287e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5532:
    /* LDH A,($FF00+$fe) */
    /* 14:5532 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5534 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:5535 */     if (ctx->f_z) {
        ctx->pc = 0x554a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5537;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5537:
    /* PUSH BC */
    /* 14:5537 */     gb_push16(ctx, ctx->bc);
    /* LD C,$aa */
    /* 14:5538 */     ctx->c = 0xaa;
    /* LD B,$00 */
    /* 14:553a */     ctx->b = 0x00;
    /* SLA r */
    /* 14:553c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:553e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:5540 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:5542 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:5544 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:5546 */     gb_push16(ctx, 0x5549);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5549:
    /* POP BC */
    /* 14:5549 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x554a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_554a:
    /* LD HL,$d601 */
    /* 14:554a */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:554d */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:5550 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:5551 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:5553 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5556 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:5558 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:5559 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:555b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:555b */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:555c */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:555e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:555e */     ctx->hl++;
    /* LD A,$81 */
    /* 14:555f */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5561 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5561 */     ctx->hl++;
    /* LD A,$14 */
    /* 14:5562 */     ctx->a = 0x14;
    /* LD (HL+),A */
    /* 14:5564 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5564 */     ctx->hl++;
    /* LD A,$16 */
    /* 14:5565 */     ctx->a = 0x16;
    /* LD (HL+),A */
    /* 14:5567 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5567 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:5568 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:556a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:556a */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:556b */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:556d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:556e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:556e */     ctx->hl++;
    /* LD A,$81 */
    /* 14:556f */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5571 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5571 */     ctx->hl++;
    /* LD A,$15 */
    /* 14:5572 */     ctx->a = 0x15;
    /* LD (HL+),A */
    /* 14:5574 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5574 */     ctx->hl++;
    /* LD A,$17 */
    /* 14:5575 */     ctx->a = 0x17;
    /* JP $573b */
    /* 14:5577 */     gb_tick(ctx, 16);
    ctx->pc = 0x573b; return;
loc_557a:
    /* CP $d3 */
    /* 14:557a */     gb_cp8(ctx, 0xd3);
    /* JR NZ,3 */
    /* 14:557c */     if (!ctx->f_z) {
        ctx->pc = 0x5581;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x557e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_557e:
    /* JP $5740 */
    /* 14:557e */     gb_tick(ctx, 16);
    ctx->pc = 0x5740; return;
loc_5581:
    /* LD A,($dba5) */
    /* 14:5581 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 14:5584 */     gb_and8(ctx, ctx->a);
    /* JP Z,$562d */
    /* 14:5585 */     if (ctx->f_z) {
        ctx->pc = 0x562d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5588;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5588:
    /* LDH A,($FF00+$f9) */
    /* 14:5588 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 14:558a */     gb_and8(ctx, ctx->a);
    /* JR Z,83 */
    /* 14:558b */     if (ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x558d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_558d:
    /* LDH A,($FF00+$af) */
    /* 14:558d */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $8a */
    /* 14:558f */     gb_cp8(ctx, 0x8a);
    /* JR NZ,77 */
    /* 14:5591 */     if (!ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5593;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5593:
    /* LD (HL),$04 */
    /* 14:5593 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $287e */
    /* 14:5595 */     gb_push16(ctx, 0x5598);
    ctx->pc = 0x287e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5598:
    /* LDH A,($FF00+$fe) */
    /* 14:5598 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:559a */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:559b */     if (ctx->f_z) {
        ctx->pc = 0x55b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x559d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_559d:
    /* PUSH BC */
    /* 14:559d */     gb_push16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 14:559e */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 14:55a0 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:55a2 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55a4 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:55a6 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55a8 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:55aa */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:55ac */     gb_push16(ctx, 0x55af);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_55af:
    /* POP BC */
    /* 14:55af */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x55b0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55b0:
    /* LD HL,$d601 */
    /* 14:55b0 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:55b3 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:55b6 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:55b7 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:55b9 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:55bc */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:55be */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:55bf */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:55c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c1 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:55c2 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:55c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c4 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:55c5 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:55c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c7 */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55c8 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55ca */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55cb */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55cd */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:55ce */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:55d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d0 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:55d1 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:55d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:55d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d4 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:55d5 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:55d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d7 */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55d8 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55da */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55db */     ctx->a = 0x7e;
    /* JP $573b */
    /* 14:55dd */     gb_tick(ctx, 16);
    ctx->pc = 0x573b; return;
loc_55e0:
    /* LD (HL),$0d */
    /* 14:55e0 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* CALL $287e */
    /* 14:55e2 */     gb_push16(ctx, 0x55e5);
    ctx->pc = 0x287e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55e5:
    /* LDH A,($FF00+$fe) */
    /* 14:55e5 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:55e7 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:55e8 */     if (ctx->f_z) {
        ctx->pc = 0x55fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55ea:
    /* PUSH BC */
    /* 14:55ea */     gb_push16(ctx, ctx->bc);
    /* LD C,$0d */
    /* 14:55eb */     ctx->c = 0x0d;
    /* LD B,$00 */
    /* 14:55ed */     ctx->b = 0x00;
    /* SLA r */
    /* 14:55ef */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55f1 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:55f3 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55f5 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:55f7 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:55f9 */     gb_push16(ctx, 0x55fc);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_55fc:
    /* POP BC */
    /* 14:55fc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x55fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55fd:
    /* LD HL,$d601 */
    /* 14:55fd */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:5600 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:5603 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:5604 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:5606 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5609 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:560b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:560c */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:560e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:560e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:560f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:5611 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5611 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5612 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5614 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5614 */     ctx->hl++;
    /* LD A,$10 */
    /* 14:5615 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 14:5617 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5617 */     ctx->hl++;
    /* LD A,$12 */
    /* 14:5618 */     ctx->a = 0x12;
    /* LD (HL+),A */
    /* 14:561a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:561a */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:561b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:561d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:561d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:561e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:5620 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5621 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5621 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5622 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5624 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5624 */     ctx->hl++;
    /* LD A,$11 */
    /* 14:5625 */     ctx->a = 0x11;
    /* LD (HL+),A */
    /* 14:5627 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5627 */     ctx->hl++;
    /* LD A,$13 */
    /* 14:5628 */     ctx->a = 0x13;
    /* JP $573b */
    /* 14:562a */     gb_tick(ctx, 16);
    ctx->pc = 0x573b; return;
loc_562d:
    /* LDH A,($FF00+$af) */
    /* 14:562d */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:562f */     gb_cp8(ctx, 0x20);
    /* JR NZ,24 */
    /* 14:5631 */     if (!ctx->f_z) {
        ctx->pc = 0x564b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5633;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5633:
    /* LDH A,($FF00+$f6) */
    /* 14:5633 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $52 */
    /* 14:5635 */     gb_cp8(ctx, 0x52);
    /* JR Z,4 */
    /* 14:5637 */     if (ctx->f_z) {
        ctx->pc = 0x563d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5639;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5639:
    /* CP $04 */
    /* 14:5639 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 14:563b */     if (!ctx->f_z) {
        ctx->pc = 0x5640;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x563d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_563d:
    /* JP $5764 */
    /* 14:563d */     gb_tick(ctx, 16);
    ctx->pc = 0x5764; return;
loc_5640:
    /* CP $75 */
    /* 14:5640 */     gb_cp8(ctx, 0x75);
    /* JR NZ,7 */
    /* 14:5642 */     if (!ctx->f_z) {
        ctx->pc = 0x564b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5644;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5644:
    /* LDH A,($FF00+$fe) */
    /* 14:5644 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5646 */     gb_and8(ctx, ctx->a);
    /* JR Z,43 */
    /* 14:5647 */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5649;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5649:
    /* JR 37 */
    /* 14:5649 */     gb_tick(ctx, 12);
    ctx->pc = 0x5670; return;
loc_564b:
    /* LDH A,($FF00+$fe) */
    /* 14:564b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:564d */     gb_and8(ctx, ctx->a);
    /* JR Z,36 */
    /* 14:564e */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5650;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5650:
    /* LDH A,($FF00+$f6) */
    /* 14:5650 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:5652 */     gb_cp8(ctx, 0x20);
    /* JR C,26 */
    /* 14:5654 */     if (ctx->f_c) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5656;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5656:
    /* CP $e0 */
    /* 14:5656 */     gb_cp8(ctx, 0xe0);
    /* JR Z,22 */
    /* 14:5658 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x565a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_565a:
    /* CP $e1 */
    /* 14:565a */     gb_cp8(ctx, 0xe1);
    /* JR Z,18 */
    /* 14:565c */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x565e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_565e:
    /* CP $e3 */
    /* 14:565e */     gb_cp8(ctx, 0xe3);
    /* JR Z,14 */
    /* 14:5660 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5662;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5662:
    /* CP $e4 */
    /* 14:5662 */     gb_cp8(ctx, 0xe4);
    /* JR Z,10 */
    /* 14:5664 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5666;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5666:
    /* CP $ff */
    /* 14:5666 */     gb_cp8(ctx, 0xff);
    /* JR NZ,10 */
    /* 14:5668 */     if (!ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_566a:
    /* LDH A,($FF00+$af) */
    /* 14:566a */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:566c */     gb_cp8(ctx, 0x20);
    /* JR Z,4 */
    /* 14:566e */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5670;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5670:
    /* LD (HL),$03 */
    /* 14:5670 */     gb_write8(ctx, ctx->hl, 0x03);
    /* JR 2 */
    /* 14:5672 */     gb_tick(ctx, 12);
    ctx->pc = 0x5676; return;
loc_5674:
    /* LD (HL),$04 */
    /* 14:5674 */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5676;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5676:
    /* LD A,$94 */
    /* 14:5676 */     ctx->a = 0x94;
    /* CALL $0b2b */
    /* 14:5678 */     gb_push16(ctx, 0x567b);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_567b:
    /* CALL $287e */
    /* 14:567b */     gb_push16(ctx, 0x567e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_567e:
    /* LDH A,($FF00+$fe) */
    /* 14:567e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5680 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 14:5681 */     if (ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5683;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5683:
    /* PUSH BC */
    /* 14:5683 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$f6) */
    /* 14:5684 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:5686 */     gb_cp8(ctx, 0x20);
    /* JR C,38 */
    /* 14:5688 */     if (ctx->f_c) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x568a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_568a:
    /* CP $e0 */
    /* 14:568a */     gb_cp8(ctx, 0xe0);
    /* JR Z,34 */
    /* 14:568c */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x568e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_568e:
    /* CP $e1 */
    /* 14:568e */     gb_cp8(ctx, 0xe1);
    /* JR Z,30 */
    /* 14:5690 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5692;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5692:
    /* CP $e3 */
    /* 14:5692 */     gb_cp8(ctx, 0xe3);
    /* JR Z,26 */
    /* 14:5694 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5696;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5696:
    /* CP $e4 */
    /* 14:5696 */     gb_cp8(ctx, 0xe4);
    /* JR Z,22 */
    /* 14:5698 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_569a:
    /* CP $ff */
    /* 14:569a */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 14:569c */     if (!ctx->f_z) {
        ctx->pc = 0x56a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x569e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_569e:
    /* LDH A,($FF00+$af) */
    /* 14:569e */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56a0 */     gb_cp8(ctx, 0x20);
    /* JR NZ,12 */
    /* 14:56a2 */     if (!ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56a4:
    /* JR 14 */
    /* 14:56a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x56b4; return;
loc_56a6:
    /* CP $75 */
    /* 14:56a6 */     gb_cp8(ctx, 0x75);
    /* JR NZ,10 */
    /* 14:56a8 */     if (!ctx->f_z) {
        ctx->pc = 0x56b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56aa:
    /* LDH A,($FF00+$af) */
    /* 14:56aa */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56ac */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 14:56ae */     if (!ctx->f_z) {
        ctx->pc = 0x56b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56b0:
    /* LD C,$03 */
    /* 14:56b0 */     ctx->c = 0x03;
    /* JR 2 */
    /* 14:56b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x56b6; return;
loc_56b4:
    /* LD C,$04 */
    /* 14:56b4 */     ctx->c = 0x04;
    ctx->pc = 0x56b6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56b6:
    /* LD B,$00 */
    /* 14:56b6 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:56b8 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:56ba */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:56bc */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:56be */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:56c0 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:56c2 */     gb_push16(ctx, 0x56c5);
    ctx->pc = 0x929;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_56c5:
    /* POP BC */
    /* 14:56c5 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x56c6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56c6:
    /* LD HL,$d601 */
    /* 14:56c6 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:56c9 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:56cc */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:56cd */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:56cf */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:56d2 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:56d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:56d5 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:56d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56d7 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:56d8 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:56da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56da */     ctx->hl++;
    /* LD A,$81 */
    /* 14:56db */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:56dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56dd */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 14:56de */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:56e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 14:56e1 */     if (ctx->f_z) {
        ctx->pc = 0x570f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56e3;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_56e3:
    /* LDH A,($FF00+$f6) */
    /* 14:56e3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:56e5 */     gb_cp8(ctx, 0x20);
    /* JR C,61 */
    /* 14:56e7 */     if (ctx->f_c) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56e9:
    /* CP $e0 */
    /* 14:56e9 */     gb_cp8(ctx, 0xe0);
    /* JR Z,57 */
    /* 14:56eb */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56ed:
    /* CP $e1 */
    /* 14:56ed */     gb_cp8(ctx, 0xe1);
    /* JR Z,53 */
    /* 14:56ef */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f1:
    /* CP $e3 */
    /* 14:56f1 */     gb_cp8(ctx, 0xe3);
    /* JR Z,49 */
    /* 14:56f3 */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f5:
    /* CP $e4 */
    /* 14:56f5 */     gb_cp8(ctx, 0xe4);
    /* JR Z,45 */
    /* 14:56f7 */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f9:
    /* CP $ff */
    /* 14:56f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 14:56fb */     if (!ctx->f_z) {
        ctx->pc = 0x5705;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56fd:
    /* LDH A,($FF00+$af) */
    /* 14:56fd */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56ff */     gb_cp8(ctx, 0x20);
    /* JR NZ,35 */
    /* 14:5701 */     if (!ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5703;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5703:
    /* JR 10 */
    /* 14:5703 */     gb_tick(ctx, 12);
    ctx->pc = 0x570f; return;
loc_5705:
    /* CP $75 */
    /* 14:5705 */     gb_cp8(ctx, 0x75);
    /* JR NZ,6 */
    /* 14:5707 */     if (!ctx->f_z) {
        ctx->pc = 0x570f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5709;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5709:
    /* LDH A,($FF00+$af) */
    /* 14:5709 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:570b */     gb_cp8(ctx, 0x20);
    /* JR Z,23 */
    /* 14:570d */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x570f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_570f:
    /* LD A,$5a */
    /* 14:570f */     ctx->a = 0x5a;
    /* LD (HL+),A */
    /* 14:5711 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5711 */     ctx->hl++;
    /* LD A,$7f */
    /* 14:5712 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 14:5714 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5714 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:5715 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5717 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5717 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5718 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:571a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:571b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:571b */     ctx->hl++;
    /* LD A,$81 */
    /* 14:571c */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:571e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:571e */     ctx->hl++;
    /* LD A,$7f */
    /* 14:571f */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 14:5721 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5721 */     ctx->hl++;
    /* LD A,$5a */
    /* 14:5722 */     ctx->a = 0x5a;
    /* JR 21 */
    /* 14:5724 */     gb_tick(ctx, 12);
    ctx->pc = 0x573b; return;
loc_5726:
    /* LD A,$76 */
    /* 14:5726 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:5728 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5728 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5729 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:572b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:572b */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:572c */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:572e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:572e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:572f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:5731 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5732 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5732 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5733 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5735 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5735 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5736 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:5738 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5738 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5739 */     ctx->a = 0x76;
    ctx->pc = 0x573b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_573b:
    /* LD (HL+),A */
    /* 14:573b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:573b */     ctx->hl++;
    /* LD A,$00 */
    /* 14:573c */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 14:573e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:573e */     ctx->hl++;
    /* RET */
    /* 14:573f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5740:
    /* LDH A,($FF00+$f6) */
    /* 14:5740 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $75 */
    /* 14:5742 */     gb_cp8(ctx, 0x75);
    /* JR Z,13 */
    /* 14:5744 */     if (ctx->f_z) {
        ctx->pc = 0x5753;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5746;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5746:
    /* CP $07 */
    /* 14:5746 */     gb_cp8(ctx, 0x07);
    /* JR Z,9 */
    /* 14:5748 */     if (ctx->f_z) {
        ctx->pc = 0x5753;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x574a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_574a:
    /* CP $aa */
    /* 14:574a */     gb_cp8(ctx, 0xaa);
    /* JR Z,5 */
    /* 14:574c */     if (ctx->f_z) {
        ctx->pc = 0x5753;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x574e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_574e:
    /* CP $4a */
    /* 14:574e */     gb_cp8(ctx, 0x4a);
    /* JP NZ,$57de */
    /* 14:5750 */     if (!ctx->f_z) {
        ctx->pc = 0x57de;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5753;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5753:
    /* LD HL,$d711 */
    /* 14:5753 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 14:5756 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 14:5757 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f6) */
    /* 14:5758 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 14:575a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:575b */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 14:575d */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 14:5760 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 14:5761 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* POP HL */
    /* 14:5763 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x5764;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_5764:
    /* LD (HL),$c6 */
    /* 14:5764 */     gb_write8(ctx, ctx->hl, 0xc6);
    /* LD A,$94 */
    /* 14:5766 */     ctx->a = 0x94;
    /* CALL $0b2b */
    /* 14:5768 */     gb_push16(ctx, 0x576b);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_576b:
    /* CALL $287e */
    /* 14:576b */     gb_push16(ctx, 0x576e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_576e:
    /* LDH A,($FF00+$fe) */
    /* 14:576e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5770 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:5771 */     if (ctx->f_z) {
        ctx->pc = 0x5786;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5773;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5773:
    /* PUSH BC */
    /* 14:5773 */     gb_push16(ctx, ctx->bc);
    /* LD C,$c6 */
    /* 14:5774 */     ctx->c = 0xc6;
    /* LD B,$00 */
    /* 14:5776 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:5778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:577a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:577c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:577e */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:5780 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:5782 */     gb_push16(ctx, 0x5785);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5785:
    /* POP BC */
    /* 14:5785 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5786;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5786:
    /* LD HL,$d601 */
    /* 14:5786 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:5789 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:578c */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:578d */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:578f */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5792 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:5794 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:5795 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5797 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5797 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5798 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:579a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:579a */     ctx->hl++;
    /* LD A,$81 */
    /* 14:579b */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:579d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:579d */     ctx->hl++;
    /* LD A,$68 */
    /* 14:579e */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 14:57a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a0 */     ctx->hl++;
    /* LD A,$77 */
    /* 14:57a1 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 14:57a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a3 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:57a4 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:57a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a6 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:57a7 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:57a9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:57aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57aa */     ctx->hl++;
    /* LD A,$81 */
    /* 14:57ab */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:57ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57ad */     ctx->hl++;
    /* LD A,$69 */
    /* 14:57ae */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 14:57b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57b0 */     ctx->hl++;
    /* LD A,$4b */
    /* 14:57b1 */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 14:57b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57b3 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 14:57b4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$01 */
    /* 14:57b6 */     ctx->a = 0x01;
    /* LDH ($FF00+$ac),A */
    /* 14:57b8 */     gb_write8(ctx, 0xffac, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 14:57ba */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 14:57bc */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 14:57be */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ae),A */
    /* 14:57c0 */     gb_write8(ctx, 0xffae, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 14:57c2 */     ctx->a = gb_read8(ctx, 0xffce);
    /* AND $f0 */
    /* 14:57c4 */     gb_and8(ctx, 0xf0);
    /* ADD A,$08 */
    /* 14:57c6 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ad),A */
    /* 14:57c8 */     gb_write8(ctx, 0xffad, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 14:57ca */     ctx->a = gb_read8(ctx, 0xffce);
    /* SWAP r */
    /* 14:57cc */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 14:57ce */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 14:57d0 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 14:57d1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 14:57d3 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 14:57d5 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 14:57d6 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$02 */
    /* 14:57d9 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 14:57db */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 14:57dd */     gb_ret(ctx);
    gb_tick(ctx, 472);
    return;
loc_57de:
    /* LD HL,$d711 */
    /* 14:57de */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 14:57e1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$e8 */
    /* 14:57e2 */     gb_write8(ctx, ctx->hl, 0xe8);
    /* LD A,$94 */
    /* 14:57e4 */     ctx->a = 0x94;
    /* CALL $0b2b */
    /* 14:57e6 */     gb_push16(ctx, 0x57e9);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_57e9:
    /* CALL $287e */
    /* 14:57e9 */     gb_push16(ctx, 0x57ec);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57ec:
    /* LDH A,($FF00+$fe) */
    /* 14:57ec */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:57ee */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:57ef */     if (ctx->f_z) {
        ctx->pc = 0x5804;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57f1:
    /* PUSH BC */
    /* 14:57f1 */     gb_push16(ctx, ctx->bc);
    /* LD C,$e8 */
    /* 14:57f2 */     ctx->c = 0xe8;
    /* LD B,$00 */
    /* 14:57f4 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:57f6 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:57f8 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:57fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:57fc */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:57fe */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:5800 */     gb_push16(ctx, 0x5803);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5803:
    /* POP BC */
    /* 14:5803 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5804;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5804:
    /* LD HL,$d601 */
    /* 14:5804 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:5807 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:580a */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:580b */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:580d */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5810 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:5812 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:5813 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5815 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5815 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5816 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:5818 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5818 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5819 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:581b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:581b */     ctx->hl++;
    /* LD A,$68 */
    /* 14:581c */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 14:581e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:581e */     ctx->hl++;
    /* LD A,$78 */
    /* 14:581f */     ctx->a = 0x78;
    /* LD (HL+),A */
    /* 14:5821 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5821 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:5822 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5824 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5824 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5825 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:5827 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5828 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5828 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5829 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:582b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:582b */     ctx->hl++;
    /* LD A,$69 */
    /* 14:582c */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 14:582e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:582e */     ctx->hl++;
    /* LD A,$79 */
    /* 14:582f */     ctx->a = 0x79;
    /* LD (HL+),A */
    /* 14:5831 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5831 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 14:5832 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 14:5834 */     gb_ret(ctx);
    gb_tick(ctx, 280);
    return;
}

/* Function at 14:557f */
void func_14_557f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x557f: goto loc_557f;
        case 0x5581: goto loc_5581;
        case 0x5588: goto loc_5588;
        case 0x558d: goto loc_558d;
        case 0x5593: goto loc_5593;
        case 0x5598: goto loc_5598;
        case 0x559d: goto loc_559d;
        case 0x55af: goto loc_55af;
        case 0x55b0: goto loc_55b0;
        case 0x55e0: goto loc_55e0;
        case 0x55e5: goto loc_55e5;
        case 0x55ea: goto loc_55ea;
        case 0x55fc: goto loc_55fc;
        case 0x55fd: goto loc_55fd;
        case 0x562d: goto loc_562d;
        case 0x5633: goto loc_5633;
        case 0x5639: goto loc_5639;
        case 0x563d: goto loc_563d;
        case 0x5640: goto loc_5640;
        case 0x5644: goto loc_5644;
        case 0x5649: goto loc_5649;
        case 0x564b: goto loc_564b;
        case 0x5650: goto loc_5650;
        case 0x5656: goto loc_5656;
        case 0x565a: goto loc_565a;
        case 0x565e: goto loc_565e;
        case 0x5662: goto loc_5662;
        case 0x5666: goto loc_5666;
        case 0x566a: goto loc_566a;
        case 0x5670: goto loc_5670;
        case 0x5674: goto loc_5674;
        case 0x5676: goto loc_5676;
        case 0x567b: goto loc_567b;
        case 0x567e: goto loc_567e;
        case 0x5683: goto loc_5683;
        case 0x568a: goto loc_568a;
        case 0x568e: goto loc_568e;
        case 0x5692: goto loc_5692;
        case 0x5696: goto loc_5696;
        case 0x569a: goto loc_569a;
        case 0x569e: goto loc_569e;
        case 0x56a4: goto loc_56a4;
        case 0x56a6: goto loc_56a6;
        case 0x56aa: goto loc_56aa;
        case 0x56b0: goto loc_56b0;
        case 0x56b4: goto loc_56b4;
        case 0x56b6: goto loc_56b6;
        case 0x56c5: goto loc_56c5;
        case 0x56c6: goto loc_56c6;
        case 0x56e3: goto loc_56e3;
        case 0x56e9: goto loc_56e9;
        case 0x56ed: goto loc_56ed;
        case 0x56f1: goto loc_56f1;
        case 0x56f5: goto loc_56f5;
        case 0x56f9: goto loc_56f9;
        case 0x56fd: goto loc_56fd;
        case 0x5703: goto loc_5703;
        case 0x5705: goto loc_5705;
        case 0x5709: goto loc_5709;
        case 0x570f: goto loc_570f;
        case 0x5726: goto loc_5726;
        case 0x573b: goto loc_573b;
        case 0x5764: goto loc_5764;
        case 0x576b: goto loc_576b;
        case 0x576e: goto loc_576e;
        case 0x5773: goto loc_5773;
        case 0x5785: goto loc_5785;
        case 0x5786: goto loc_5786;
        default: break;
    }

loc_557f:
    /* LD B,B */
    /* 14:557f */     ctx->b = ctx->b;
    /* LD D,A */
    /* 14:5580 */     ctx->d = ctx->a;
    ctx->pc = 0x5581;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5581:
    /* LD A,($dba5) */
    /* 14:5581 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 14:5584 */     gb_and8(ctx, ctx->a);
    /* JP Z,$562d */
    /* 14:5585 */     if (ctx->f_z) {
        ctx->pc = 0x562d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5588;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5588:
    /* LDH A,($FF00+$f9) */
    /* 14:5588 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 14:558a */     gb_and8(ctx, ctx->a);
    /* JR Z,83 */
    /* 14:558b */     if (ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x558d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_558d:
    /* LDH A,($FF00+$af) */
    /* 14:558d */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $8a */
    /* 14:558f */     gb_cp8(ctx, 0x8a);
    /* JR NZ,77 */
    /* 14:5591 */     if (!ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5593;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5593:
    /* LD (HL),$04 */
    /* 14:5593 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $287e */
    /* 14:5595 */     gb_push16(ctx, 0x5598);
    ctx->pc = 0x287e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5598:
    /* LDH A,($FF00+$fe) */
    /* 14:5598 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:559a */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:559b */     if (ctx->f_z) {
        ctx->pc = 0x55b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x559d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_559d:
    /* PUSH BC */
    /* 14:559d */     gb_push16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 14:559e */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 14:55a0 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:55a2 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55a4 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:55a6 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55a8 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:55aa */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:55ac */     gb_push16(ctx, 0x55af);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_55af:
    /* POP BC */
    /* 14:55af */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x55b0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55b0:
    /* LD HL,$d601 */
    /* 14:55b0 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:55b3 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:55b6 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:55b7 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:55b9 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:55bc */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:55be */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:55bf */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:55c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c1 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:55c2 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:55c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c4 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:55c5 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:55c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55c7 */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55c8 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55ca */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55cb */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55cd */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:55ce */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:55d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d0 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:55d1 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:55d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:55d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d4 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:55d5 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:55d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55d7 */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55d8 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 14:55da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:55da */     ctx->hl++;
    /* LD A,$7e */
    /* 14:55db */     ctx->a = 0x7e;
    /* JP $573b */
    /* 14:55dd */     gb_tick(ctx, 16);
    ctx->pc = 0x573b; return;
loc_55e0:
    /* LD (HL),$0d */
    /* 14:55e0 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* CALL $287e */
    /* 14:55e2 */     gb_push16(ctx, 0x55e5);
    ctx->pc = 0x287e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55e5:
    /* LDH A,($FF00+$fe) */
    /* 14:55e5 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:55e7 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:55e8 */     if (ctx->f_z) {
        ctx->pc = 0x55fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55ea:
    /* PUSH BC */
    /* 14:55ea */     gb_push16(ctx, ctx->bc);
    /* LD C,$0d */
    /* 14:55eb */     ctx->c = 0x0d;
    /* LD B,$00 */
    /* 14:55ed */     ctx->b = 0x00;
    /* SLA r */
    /* 14:55ef */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55f1 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:55f3 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:55f5 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:55f7 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:55f9 */     gb_push16(ctx, 0x55fc);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_55fc:
    /* POP BC */
    /* 14:55fc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x55fd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55fd:
    /* LD HL,$d601 */
    /* 14:55fd */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:5600 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:5603 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:5604 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:5606 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5609 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:560b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:560c */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:560e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:560e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:560f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:5611 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5611 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5612 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5614 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5614 */     ctx->hl++;
    /* LD A,$10 */
    /* 14:5615 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 14:5617 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5617 */     ctx->hl++;
    /* LD A,$12 */
    /* 14:5618 */     ctx->a = 0x12;
    /* LD (HL+),A */
    /* 14:561a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:561a */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:561b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:561d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:561d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:561e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:5620 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5621 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5621 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5622 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5624 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5624 */     ctx->hl++;
    /* LD A,$11 */
    /* 14:5625 */     ctx->a = 0x11;
    /* LD (HL+),A */
    /* 14:5627 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5627 */     ctx->hl++;
    /* LD A,$13 */
    /* 14:5628 */     ctx->a = 0x13;
    /* JP $573b */
    /* 14:562a */     gb_tick(ctx, 16);
    ctx->pc = 0x573b; return;
loc_562d:
    /* LDH A,($FF00+$af) */
    /* 14:562d */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:562f */     gb_cp8(ctx, 0x20);
    /* JR NZ,24 */
    /* 14:5631 */     if (!ctx->f_z) {
        ctx->pc = 0x564b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5633;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5633:
    /* LDH A,($FF00+$f6) */
    /* 14:5633 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $52 */
    /* 14:5635 */     gb_cp8(ctx, 0x52);
    /* JR Z,4 */
    /* 14:5637 */     if (ctx->f_z) {
        ctx->pc = 0x563d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5639;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5639:
    /* CP $04 */
    /* 14:5639 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 14:563b */     if (!ctx->f_z) {
        ctx->pc = 0x5640;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x563d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_563d:
    /* JP $5764 */
    /* 14:563d */     gb_tick(ctx, 16);
    ctx->pc = 0x5764; return;
loc_5640:
    /* CP $75 */
    /* 14:5640 */     gb_cp8(ctx, 0x75);
    /* JR NZ,7 */
    /* 14:5642 */     if (!ctx->f_z) {
        ctx->pc = 0x564b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5644;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5644:
    /* LDH A,($FF00+$fe) */
    /* 14:5644 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5646 */     gb_and8(ctx, ctx->a);
    /* JR Z,43 */
    /* 14:5647 */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5649;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5649:
    /* JR 37 */
    /* 14:5649 */     gb_tick(ctx, 12);
    ctx->pc = 0x5670; return;
loc_564b:
    /* LDH A,($FF00+$fe) */
    /* 14:564b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:564d */     gb_and8(ctx, ctx->a);
    /* JR Z,36 */
    /* 14:564e */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5650;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5650:
    /* LDH A,($FF00+$f6) */
    /* 14:5650 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:5652 */     gb_cp8(ctx, 0x20);
    /* JR C,26 */
    /* 14:5654 */     if (ctx->f_c) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5656;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5656:
    /* CP $e0 */
    /* 14:5656 */     gb_cp8(ctx, 0xe0);
    /* JR Z,22 */
    /* 14:5658 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x565a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_565a:
    /* CP $e1 */
    /* 14:565a */     gb_cp8(ctx, 0xe1);
    /* JR Z,18 */
    /* 14:565c */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x565e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_565e:
    /* CP $e3 */
    /* 14:565e */     gb_cp8(ctx, 0xe3);
    /* JR Z,14 */
    /* 14:5660 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5662;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5662:
    /* CP $e4 */
    /* 14:5662 */     gb_cp8(ctx, 0xe4);
    /* JR Z,10 */
    /* 14:5664 */     if (ctx->f_z) {
        ctx->pc = 0x5670;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5666;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5666:
    /* CP $ff */
    /* 14:5666 */     gb_cp8(ctx, 0xff);
    /* JR NZ,10 */
    /* 14:5668 */     if (!ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_566a:
    /* LDH A,($FF00+$af) */
    /* 14:566a */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:566c */     gb_cp8(ctx, 0x20);
    /* JR Z,4 */
    /* 14:566e */     if (ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5670;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5670:
    /* LD (HL),$03 */
    /* 14:5670 */     gb_write8(ctx, ctx->hl, 0x03);
    /* JR 2 */
    /* 14:5672 */     gb_tick(ctx, 12);
    ctx->pc = 0x5676; return;
loc_5674:
    /* LD (HL),$04 */
    /* 14:5674 */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5676;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5676:
    /* LD A,$94 */
    /* 14:5676 */     ctx->a = 0x94;
    /* CALL $0b2b */
    /* 14:5678 */     gb_push16(ctx, 0x567b);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_567b:
    /* CALL $287e */
    /* 14:567b */     gb_push16(ctx, 0x567e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_567e:
    /* LDH A,($FF00+$fe) */
    /* 14:567e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5680 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 14:5681 */     if (ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5683;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5683:
    /* PUSH BC */
    /* 14:5683 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$f6) */
    /* 14:5684 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:5686 */     gb_cp8(ctx, 0x20);
    /* JR C,38 */
    /* 14:5688 */     if (ctx->f_c) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x568a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_568a:
    /* CP $e0 */
    /* 14:568a */     gb_cp8(ctx, 0xe0);
    /* JR Z,34 */
    /* 14:568c */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x568e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_568e:
    /* CP $e1 */
    /* 14:568e */     gb_cp8(ctx, 0xe1);
    /* JR Z,30 */
    /* 14:5690 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5692;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5692:
    /* CP $e3 */
    /* 14:5692 */     gb_cp8(ctx, 0xe3);
    /* JR Z,26 */
    /* 14:5694 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5696;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5696:
    /* CP $e4 */
    /* 14:5696 */     gb_cp8(ctx, 0xe4);
    /* JR Z,22 */
    /* 14:5698 */     if (ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_569a:
    /* CP $ff */
    /* 14:569a */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 14:569c */     if (!ctx->f_z) {
        ctx->pc = 0x56a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x569e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_569e:
    /* LDH A,($FF00+$af) */
    /* 14:569e */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56a0 */     gb_cp8(ctx, 0x20);
    /* JR NZ,12 */
    /* 14:56a2 */     if (!ctx->f_z) {
        ctx->pc = 0x56b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56a4:
    /* JR 14 */
    /* 14:56a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x56b4; return;
loc_56a6:
    /* CP $75 */
    /* 14:56a6 */     gb_cp8(ctx, 0x75);
    /* JR NZ,10 */
    /* 14:56a8 */     if (!ctx->f_z) {
        ctx->pc = 0x56b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56aa:
    /* LDH A,($FF00+$af) */
    /* 14:56aa */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56ac */     gb_cp8(ctx, 0x20);
    /* JR NZ,4 */
    /* 14:56ae */     if (!ctx->f_z) {
        ctx->pc = 0x56b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56b0:
    /* LD C,$03 */
    /* 14:56b0 */     ctx->c = 0x03;
    /* JR 2 */
    /* 14:56b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x56b6; return;
loc_56b4:
    /* LD C,$04 */
    /* 14:56b4 */     ctx->c = 0x04;
    ctx->pc = 0x56b6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56b6:
    /* LD B,$00 */
    /* 14:56b6 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:56b8 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:56ba */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:56bc */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:56be */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:56c0 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:56c2 */     gb_push16(ctx, 0x56c5);
    ctx->pc = 0x929;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_56c5:
    /* POP BC */
    /* 14:56c5 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x56c6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56c6:
    /* LD HL,$d601 */
    /* 14:56c6 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:56c9 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:56cc */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:56cd */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:56cf */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:56d2 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:56d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:56d5 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:56d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56d7 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:56d8 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:56da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56da */     ctx->hl++;
    /* LD A,$81 */
    /* 14:56db */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:56dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:56dd */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 14:56de */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:56e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 14:56e1 */     if (ctx->f_z) {
        ctx->pc = 0x570f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56e3;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_56e3:
    /* LDH A,($FF00+$f6) */
    /* 14:56e3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $20 */
    /* 14:56e5 */     gb_cp8(ctx, 0x20);
    /* JR C,61 */
    /* 14:56e7 */     if (ctx->f_c) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56e9:
    /* CP $e0 */
    /* 14:56e9 */     gb_cp8(ctx, 0xe0);
    /* JR Z,57 */
    /* 14:56eb */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56ed:
    /* CP $e1 */
    /* 14:56ed */     gb_cp8(ctx, 0xe1);
    /* JR Z,53 */
    /* 14:56ef */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f1:
    /* CP $e3 */
    /* 14:56f1 */     gb_cp8(ctx, 0xe3);
    /* JR Z,49 */
    /* 14:56f3 */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f5:
    /* CP $e4 */
    /* 14:56f5 */     gb_cp8(ctx, 0xe4);
    /* JR Z,45 */
    /* 14:56f7 */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f9:
    /* CP $ff */
    /* 14:56f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,8 */
    /* 14:56fb */     if (!ctx->f_z) {
        ctx->pc = 0x5705;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56fd:
    /* LDH A,($FF00+$af) */
    /* 14:56fd */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:56ff */     gb_cp8(ctx, 0x20);
    /* JR NZ,35 */
    /* 14:5701 */     if (!ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5703;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5703:
    /* JR 10 */
    /* 14:5703 */     gb_tick(ctx, 12);
    ctx->pc = 0x570f; return;
loc_5705:
    /* CP $75 */
    /* 14:5705 */     gb_cp8(ctx, 0x75);
    /* JR NZ,6 */
    /* 14:5707 */     if (!ctx->f_z) {
        ctx->pc = 0x570f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5709;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5709:
    /* LDH A,($FF00+$af) */
    /* 14:5709 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $20 */
    /* 14:570b */     gb_cp8(ctx, 0x20);
    /* JR Z,23 */
    /* 14:570d */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x570f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_570f:
    /* LD A,$5a */
    /* 14:570f */     ctx->a = 0x5a;
    /* LD (HL+),A */
    /* 14:5711 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5711 */     ctx->hl++;
    /* LD A,$7f */
    /* 14:5712 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 14:5714 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5714 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:5715 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5717 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5717 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5718 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:571a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:571b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:571b */     ctx->hl++;
    /* LD A,$81 */
    /* 14:571c */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:571e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:571e */     ctx->hl++;
    /* LD A,$7f */
    /* 14:571f */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 14:5721 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5721 */     ctx->hl++;
    /* LD A,$5a */
    /* 14:5722 */     ctx->a = 0x5a;
    /* JR 21 */
    /* 14:5724 */     gb_tick(ctx, 12);
    ctx->pc = 0x573b; return;
loc_5726:
    /* LD A,$76 */
    /* 14:5726 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:5728 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5728 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5729 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:572b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:572b */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:572c */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:572e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:572e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:572f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:5731 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:5732 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5732 */     ctx->hl++;
    /* LD A,$81 */
    /* 14:5733 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:5735 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5735 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5736 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 14:5738 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5738 */     ctx->hl++;
    /* LD A,$76 */
    /* 14:5739 */     ctx->a = 0x76;
    ctx->pc = 0x573b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_573b:
    /* LD (HL+),A */
    /* 14:573b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:573b */     ctx->hl++;
    /* LD A,$00 */
    /* 14:573c */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 14:573e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:573e */     ctx->hl++;
    /* RET */
    /* 14:573f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5764:
    /* LD (HL),$c6 */
    /* 14:5764 */     gb_write8(ctx, ctx->hl, 0xc6);
    /* LD A,$94 */
    /* 14:5766 */     ctx->a = 0x94;
    /* CALL $0b2b */
    /* 14:5768 */     gb_push16(ctx, 0x576b);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_576b:
    /* CALL $287e */
    /* 14:576b */     gb_push16(ctx, 0x576e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_576e:
    /* LDH A,($FF00+$fe) */
    /* 14:576e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 14:5770 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 14:5771 */     if (ctx->f_z) {
        ctx->pc = 0x5786;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5773;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5773:
    /* PUSH BC */
    /* 14:5773 */     gb_push16(ctx, ctx->bc);
    /* LD C,$c6 */
    /* 14:5774 */     ctx->c = 0xc6;
    /* LD B,$00 */
    /* 14:5776 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:5778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:577a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:577c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:577e */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,$14 */
    /* 14:5780 */     ctx->a = 0x14;
    /* CALL $0929 */
    /* 14:5782 */     gb_push16(ctx, 0x5785);
    ctx->pc = 0x929;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5785:
    /* POP BC */
    /* 14:5785 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5786;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5786:
    /* LD HL,$d601 */
    /* 14:5786 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 14:5789 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 14:578c */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 14:578d */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 14:578f */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 14:5792 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:5794 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 14:5795 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:5797 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:5797 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:5798 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 14:579a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:579a */     ctx->hl++;
    /* LD A,$81 */
    /* 14:579b */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:579d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:579d */     ctx->hl++;
    /* LD A,$68 */
    /* 14:579e */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 14:57a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a0 */     ctx->hl++;
    /* LD A,$77 */
    /* 14:57a1 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 14:57a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a3 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 14:57a4 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 14:57a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57a6 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 14:57a7 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 14:57a9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 14:57aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57aa */     ctx->hl++;
    /* LD A,$81 */
    /* 14:57ab */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 14:57ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57ad */     ctx->hl++;
    /* LD A,$69 */
    /* 14:57ae */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 14:57b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57b0 */     ctx->hl++;
    /* LD A,$4b */
    /* 14:57b1 */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 14:57b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 14:57b3 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 14:57b4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$01 */
    /* 14:57b6 */     ctx->a = 0x01;
    /* LDH ($FF00+$ac),A */
    /* 14:57b8 */     gb_write8(ctx, 0xffac, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 14:57ba */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 14:57bc */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 14:57be */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ae),A */
    /* 14:57c0 */     gb_write8(ctx, 0xffae, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 14:57c2 */     ctx->a = gb_read8(ctx, 0xffce);
    /* AND $f0 */
    /* 14:57c4 */     gb_and8(ctx, 0xf0);
    /* ADD A,$08 */
    /* 14:57c6 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ad),A */
    /* 14:57c8 */     gb_write8(ctx, 0xffad, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 14:57ca */     ctx->a = gb_read8(ctx, 0xffce);
    /* SWAP r */
    /* 14:57cc */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 14:57ce */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 14:57d0 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 14:57d1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 14:57d3 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 14:57d5 */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 14:57d6 */     gb_write8(ctx, 0xd416, ctx->a);
    /* LD A,$02 */
    /* 14:57d9 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 14:57db */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 14:57dd */     gb_ret(ctx);
    gb_tick(ctx, 472);
    return;
}

/* Function at 14:5835 */
void func_14_5835(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5835: goto loc_5835;
        case 0x583e: goto loc_583e;
        case 0x5842: goto loc_5842;
        case 0x5859: goto loc_5859;
        case 0x5860: goto loc_5860;
        case 0x5863: goto loc_5863;
        case 0x5871: goto loc_5871;
        case 0x5876: goto loc_5876;
        case 0x587a: goto loc_587a;
        case 0x587e: goto loc_587e;
        case 0x587f: goto loc_587f;
        case 0x5880: goto loc_5880;
        default: break;
    }

loc_5835:
    /* LD HL,$44e0 */
    /* 14:5835 */     ctx->hl = 0x44e0;
    /* LDH A,($FF00+$f7) */
    /* 14:5838 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:583a */     gb_cp8(ctx, 0xff);
    /* JR Z,37 */
    /* 14:583c */     if (ctx->f_z) {
        ctx->pc = 0x5863;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x583e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_583e:
    /* CP $0b */
    /* 14:583e */     gb_cp8(ctx, 0x0b);
    /* JR NC,62 */
    /* 14:5840 */     if (!ctx->f_c) {
        ctx->pc = 0x5880;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5842:
    /* LD HL,$4220 */
    /* 14:5842 */     ctx->hl = 0x4220;
    /* SWAP r */
    /* 14:5845 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 14:5847 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 14:5848 */     ctx->b = 0x00;
    /* SLA r */
    /* 14:584a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:584c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 14:584e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 14:5850 */     ctx->b = gb_rl(ctx, ctx->b);
    /* ADD HL,BC */
    /* 14:5852 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f7) */
    /* 14:5853 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 14:5855 */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 14:5857 */     if (!ctx->f_z) {
        ctx->pc = 0x5863;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5859;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5859:
    /* LD A,($db6b) */
    /* 14:5859 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 14:585c */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 14:585e */     if (ctx->f_z) {
        ctx->pc = 0x5863;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5860;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5860:
    /* LD HL,$4520 */
    /* 14:5860 */     ctx->hl = 0x4520;
    ctx->pc = 0x5863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5863:
    /* ADD HL,DE */
    /* 14:5863 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5864 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 14:5865 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:5866 */     ctx->d = 0x00;
    /* LD HL,$d900 */
    /* 14:5868 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 14:586b */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:586d */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:586f */     if (!ctx->f_z) {
        ctx->pc = 0x5876;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5871;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5871:
    /* LD HL,$dde0 */
    /* 14:5871 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 14:5874 */     gb_tick(ctx, 12);
    ctx->pc = 0x587f; return;
loc_5876:
    /* CP $1a */
    /* 14:5876 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 14:5878 */     if (!ctx->f_c) {
        ctx->pc = 0x587f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x587a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_587a:
    /* CP $06 */
    /* 14:587a */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:587c */     if (ctx->f_c) {
        ctx->pc = 0x587f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x587e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_587e:
    /* INC D */
    /* 14:587e */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x587f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_587f:
    /* ADD HL,DE */
    /* 14:587f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5880;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5880:
    /* RET */
    /* 14:5880 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 14:5881 */
void func_14_5881(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5881: goto loc_5881;
        case 0x5883: goto loc_5883;
        case 0x5887: goto loc_5887;
        case 0x588e: goto loc_588e;
        case 0x5891: goto loc_5891;
        default: break;
    }

loc_5881:
    /* LDH A,($FF00+$f7) */
    /* 14:5881 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5883;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5883:
    /* CP $ff */
    /* 14:5883 */     gb_cp8(ctx, 0xff);
    /* JR NZ,7 */
    /* 14:5885 */     if (!ctx->f_z) {
        ctx->pc = 0x588e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5887;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5887:
    /* LD D,$00 */
    /* 14:5887 */     ctx->d = 0x00;
    /* LD HL,$4860 */
    /* 14:5889 */     ctx->hl = 0x4860;
    /* JR 3 */
    /* 14:588c */     gb_tick(ctx, 12);
    ctx->pc = 0x5891; return;
loc_588e:
    /* LD HL,$4560 */
    /* 14:588e */     ctx->hl = 0x4560;
    ctx->pc = 0x5891;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5891:
    /* ADD HL,DE */
    /* 14:5891 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5892 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 14:5893 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:5882 */
void func_14_5882(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5882: goto loc_5882;
        case 0x5883: goto loc_5883;
        case 0x5887: goto loc_5887;
        case 0x588e: goto loc_588e;
        case 0x5891: goto loc_5891;
        default: break;
    }

loc_5882:
    /* RST $30 */
    /* 14:5882 */     gb_push16(ctx, 0x5883);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5883:
    /* CP $ff */
    /* 14:5883 */     gb_cp8(ctx, 0xff);
    /* JR NZ,7 */
    /* 14:5885 */     if (!ctx->f_z) {
        ctx->pc = 0x588e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5887;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5887:
    /* LD D,$00 */
    /* 14:5887 */     ctx->d = 0x00;
    /* LD HL,$4860 */
    /* 14:5889 */     ctx->hl = 0x4860;
    /* JR 3 */
    /* 14:588c */     gb_tick(ctx, 12);
    ctx->pc = 0x5891; return;
loc_588e:
    /* LD HL,$4560 */
    /* 14:588e */     ctx->hl = 0x4560;
    ctx->pc = 0x5891;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5891:
    /* ADD HL,DE */
    /* 14:5891 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5892 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 14:5893 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:588f */
void func_14_588f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x588f: goto loc_588f;
        case 0x5891: goto loc_5891;
        default: break;
    }

loc_588f:
    /* LD H,B */
    /* 14:588f */     ctx->h = ctx->b;
    /* LD B,L */
    /* 14:5890 */     ctx->b = ctx->l;
    ctx->pc = 0x5891;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5891:
    /* ADD HL,DE */
    /* 14:5891 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:5892 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 14:5893 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 14:5894 */
void func_14_5894(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5894: goto loc_5894;
        case 0x5896: goto loc_5896;
        case 0x589a: goto loc_589a;
        case 0x589f: goto loc_589f;
        case 0x58a3: goto loc_58a3;
        case 0x58ba: goto loc_58ba;
        case 0x58c1: goto loc_58c1;
        case 0x58c4: goto loc_58c4;
        case 0x58ce: goto loc_58ce;
        case 0x58d9: goto loc_58d9;
        case 0x58de: goto loc_58de;
        case 0x58e2: goto loc_58e2;
        case 0x58e6: goto loc_58e6;
        case 0x58e7: goto loc_58e7;
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_5894:
    /* LDH A,($FF00+$f7) */
    /* 14:5894 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5896;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5896:
    /* CP $ff */
    /* 14:5896 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:5898 */     if (!ctx->f_z) {
        ctx->pc = 0x589f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x589a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_589a:
    /* LD HL,$44e0 */
    /* 14:589a */     ctx->hl = 0x44e0;
    /* JR 37 */
    /* 14:589d */     gb_tick(ctx, 12);
    ctx->pc = 0x58c4; return;
loc_589f:
    /* CP $0b */
    /* 14:589f */     gb_cp8(ctx, 0x0b);
    /* JR NC,43 */
    /* 14:58a1 */     if (!ctx->f_c) {
        ctx->pc = 0x58ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58a3:
    /* LD HL,$4220 */
    /* 14:58a3 */     ctx->hl = 0x4220;
    /* SWAP r */
    /* 14:58a6 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 14:58a8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58a9 */     ctx->d = 0x00;
    /* SLA r */
    /* 14:58ab */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58ad */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 14:58af */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58b1 */     ctx->d = gb_rl(ctx, ctx->d);
    /* ADD HL,DE */
    /* 14:58b3 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 14:58b4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 14:58b6 */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 14:58b8 */     if (!ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ba;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_58ba:
    /* LD A,($db6b) */
    /* 14:58ba */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 14:58bd */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 14:58bf */     if (ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58c1:
    /* LD HL,$4520 */
    /* 14:58c1 */     ctx->hl = 0x4520;
    ctx->pc = 0x58c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58c4:
    /* LD A,($dbae) */
    /* 14:58c4 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD E,A */
    /* 14:58c7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58c8 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:58ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:58cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f6),A */
    /* 14:58cc */     gb_write8(ctx, 0xfff6, ctx->a);
    ctx->pc = 0x58ce;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_58ce:
    /* LDH A,($FF00+$f6) */
    /* 14:58ce */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 14:58d0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 14:58d1 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f7) */
    /* 14:58d3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:58d5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:58d7 */     if (!ctx->f_z) {
        ctx->pc = 0x58de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_58d9:
    /* LD HL,$4200 */
    /* 14:58d9 */     ctx->hl = 0x4200;
    /* JR 12 */
    /* 14:58dc */     gb_tick(ctx, 12);
    ctx->pc = 0x58ea; return;
loc_58de:
    /* CP $1a */
    /* 14:58de */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 14:58e0 */     if (!ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e2:
    /* CP $06 */
    /* 14:58e2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:58e4 */     if (ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e6:
    /* INC B */
    /* 14:58e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x58e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58e7:
    /* LD HL,$4000 */
    /* 14:58e7 */     ctx->hl = 0x4000;
    ctx->pc = 0x58ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58ea:
    /* ADD HL,BC */
    /* 14:58ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:58eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c18e),A */
    /* 14:58ec */     gb_write8(ctx, 0xc18e, ctx->a);
    /* XOR A */
    /* 14:58ef */     gb_xor8(ctx, ctx->a);
    /* LD ($c18a),A */
    /* 14:58f0 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 14:58f3 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* LD ($c190),A */
    /* 14:58f6 */     gb_write8(ctx, 0xc190, ctx->a);
    /* LD ($c18f),A */
    /* 14:58f9 */     gb_write8(ctx, 0xc18f, ctx->a);
    /* RET */
    /* 14:58fc */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 14:5895 */
void func_14_5895(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5895: goto loc_5895;
        case 0x5896: goto loc_5896;
        case 0x589a: goto loc_589a;
        case 0x589f: goto loc_589f;
        case 0x58a3: goto loc_58a3;
        case 0x58ba: goto loc_58ba;
        case 0x58c1: goto loc_58c1;
        case 0x58c4: goto loc_58c4;
        case 0x58ce: goto loc_58ce;
        case 0x58d9: goto loc_58d9;
        case 0x58de: goto loc_58de;
        case 0x58e2: goto loc_58e2;
        case 0x58e6: goto loc_58e6;
        case 0x58e7: goto loc_58e7;
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_5895:
    /* RST $30 */
    /* 14:5895 */     gb_push16(ctx, 0x5896);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5896:
    /* CP $ff */
    /* 14:5896 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:5898 */     if (!ctx->f_z) {
        ctx->pc = 0x589f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x589a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_589a:
    /* LD HL,$44e0 */
    /* 14:589a */     ctx->hl = 0x44e0;
    /* JR 37 */
    /* 14:589d */     gb_tick(ctx, 12);
    ctx->pc = 0x58c4; return;
loc_589f:
    /* CP $0b */
    /* 14:589f */     gb_cp8(ctx, 0x0b);
    /* JR NC,43 */
    /* 14:58a1 */     if (!ctx->f_c) {
        ctx->pc = 0x58ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58a3:
    /* LD HL,$4220 */
    /* 14:58a3 */     ctx->hl = 0x4220;
    /* SWAP r */
    /* 14:58a6 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 14:58a8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58a9 */     ctx->d = 0x00;
    /* SLA r */
    /* 14:58ab */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58ad */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 14:58af */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58b1 */     ctx->d = gb_rl(ctx, ctx->d);
    /* ADD HL,DE */
    /* 14:58b3 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 14:58b4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 14:58b6 */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 14:58b8 */     if (!ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ba;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_58ba:
    /* LD A,($db6b) */
    /* 14:58ba */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 14:58bd */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 14:58bf */     if (ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58c1:
    /* LD HL,$4520 */
    /* 14:58c1 */     ctx->hl = 0x4520;
    ctx->pc = 0x58c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58c4:
    /* LD A,($dbae) */
    /* 14:58c4 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD E,A */
    /* 14:58c7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58c8 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:58ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:58cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f6),A */
    /* 14:58cc */     gb_write8(ctx, 0xfff6, ctx->a);
    ctx->pc = 0x58ce;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_58ce:
    /* LDH A,($FF00+$f6) */
    /* 14:58ce */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 14:58d0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 14:58d1 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f7) */
    /* 14:58d3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:58d5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:58d7 */     if (!ctx->f_z) {
        ctx->pc = 0x58de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_58d9:
    /* LD HL,$4200 */
    /* 14:58d9 */     ctx->hl = 0x4200;
    /* JR 12 */
    /* 14:58dc */     gb_tick(ctx, 12);
    ctx->pc = 0x58ea; return;
loc_58de:
    /* CP $1a */
    /* 14:58de */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 14:58e0 */     if (!ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e2:
    /* CP $06 */
    /* 14:58e2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:58e4 */     if (ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e6:
    /* INC B */
    /* 14:58e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x58e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58e7:
    /* LD HL,$4000 */
    /* 14:58e7 */     ctx->hl = 0x4000;
    ctx->pc = 0x58ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58ea:
    /* ADD HL,BC */
    /* 14:58ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:58eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c18e),A */
    /* 14:58ec */     gb_write8(ctx, 0xc18e, ctx->a);
    /* XOR A */
    /* 14:58ef */     gb_xor8(ctx, ctx->a);
    /* LD ($c18a),A */
    /* 14:58f0 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 14:58f3 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* LD ($c190),A */
    /* 14:58f6 */     gb_write8(ctx, 0xc190, ctx->a);
    /* LD ($c18f),A */
    /* 14:58f9 */     gb_write8(ctx, 0xc18f, ctx->a);
    /* RET */
    /* 14:58fc */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 14:58a0 */
void func_14_58a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58a0: goto loc_58a0;
        case 0x58a3: goto loc_58a3;
        case 0x58ba: goto loc_58ba;
        case 0x58c1: goto loc_58c1;
        case 0x58c4: goto loc_58c4;
        case 0x58ce: goto loc_58ce;
        case 0x58d9: goto loc_58d9;
        case 0x58de: goto loc_58de;
        case 0x58e2: goto loc_58e2;
        case 0x58e6: goto loc_58e6;
        case 0x58e7: goto loc_58e7;
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_58a0:
    /* DEC BC */
    /* 14:58a0 */     ctx->bc--;
    /* JR NC,43 */
    /* 14:58a1 */     if (!ctx->f_c) {
        ctx->pc = 0x58ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58a3:
    /* LD HL,$4220 */
    /* 14:58a3 */     ctx->hl = 0x4220;
    /* SWAP r */
    /* 14:58a6 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 14:58a8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58a9 */     ctx->d = 0x00;
    /* SLA r */
    /* 14:58ab */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58ad */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 14:58af */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 14:58b1 */     ctx->d = gb_rl(ctx, ctx->d);
    /* ADD HL,DE */
    /* 14:58b3 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 14:58b4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 14:58b6 */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 14:58b8 */     if (!ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ba;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_58ba:
    /* LD A,($db6b) */
    /* 14:58ba */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 14:58bd */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 14:58bf */     if (ctx->f_z) {
        ctx->pc = 0x58c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58c1:
    /* LD HL,$4520 */
    /* 14:58c1 */     ctx->hl = 0x4520;
    ctx->pc = 0x58c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58c4:
    /* LD A,($dbae) */
    /* 14:58c4 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD E,A */
    /* 14:58c7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 14:58c8 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 14:58ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:58cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f6),A */
    /* 14:58cc */     gb_write8(ctx, 0xfff6, ctx->a);
    ctx->pc = 0x58ce;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_58ce:
    /* LDH A,($FF00+$f6) */
    /* 14:58ce */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 14:58d0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 14:58d1 */     ctx->b = 0x00;
    /* LDH A,($FF00+$f7) */
    /* 14:58d3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:58d5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 14:58d7 */     if (!ctx->f_z) {
        ctx->pc = 0x58de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_58d9:
    /* LD HL,$4200 */
    /* 14:58d9 */     ctx->hl = 0x4200;
    /* JR 12 */
    /* 14:58dc */     gb_tick(ctx, 12);
    ctx->pc = 0x58ea; return;
loc_58de:
    /* CP $1a */
    /* 14:58de */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 14:58e0 */     if (!ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e2:
    /* CP $06 */
    /* 14:58e2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:58e4 */     if (ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e6:
    /* INC B */
    /* 14:58e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x58e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58e7:
    /* LD HL,$4000 */
    /* 14:58e7 */     ctx->hl = 0x4000;
    ctx->pc = 0x58ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58ea:
    /* ADD HL,BC */
    /* 14:58ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:58eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c18e),A */
    /* 14:58ec */     gb_write8(ctx, 0xc18e, ctx->a);
    /* XOR A */
    /* 14:58ef */     gb_xor8(ctx, ctx->a);
    /* LD ($c18a),A */
    /* 14:58f0 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 14:58f3 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* LD ($c190),A */
    /* 14:58f6 */     gb_write8(ctx, 0xc190, ctx->a);
    /* LD ($c18f),A */
    /* 14:58f9 */     gb_write8(ctx, 0xc18f, ctx->a);
    /* RET */
    /* 14:58fc */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 14:58df */
void func_14_58df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58df: goto loc_58df;
        case 0x58e2: goto loc_58e2;
        case 0x58e6: goto loc_58e6;
        case 0x58e7: goto loc_58e7;
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_58df:
    /* LD A,(DE) */
    /* 14:58df */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NC,5 */
    /* 14:58e0 */     if (!ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e2:
    /* CP $06 */
    /* 14:58e2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:58e4 */     if (ctx->f_c) {
        ctx->pc = 0x58e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58e6:
    /* INC B */
    /* 14:58e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x58e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58e7:
    /* LD HL,$4000 */
    /* 14:58e7 */     ctx->hl = 0x4000;
    ctx->pc = 0x58ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58ea:
    /* ADD HL,BC */
    /* 14:58ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 14:58eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c18e),A */
    /* 14:58ec */     gb_write8(ctx, 0xc18e, ctx->a);
    /* XOR A */
    /* 14:58ef */     gb_xor8(ctx, ctx->a);
    /* LD ($c18a),A */
    /* 14:58f0 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 14:58f3 */     gb_write8(ctx, 0xc18b, ctx->a);
    /* LD ($c190),A */
    /* 14:58f6 */     gb_write8(ctx, 0xc190, ctx->a);
    /* LD ($c18f),A */
    /* 14:58f9 */     gb_write8(ctx, 0xc18f, ctx->a);
    /* RET */
    /* 14:58fc */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 14:58fd */
void func_14_58fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58fd: goto loc_58fd;
        case 0x590a: goto loc_590a;
        case 0x5911: goto loc_5911;
        case 0x5915: goto loc_5915;
        case 0x5919: goto loc_5919;
        case 0x591a: goto loc_591a;
        case 0x591d: goto loc_591d;
        case 0x5923: goto loc_5923;
        case 0x592c: goto loc_592c;
        case 0x592e: goto loc_592e;
        default: break;
    }

loc_58fd:
    /* LDH A,($FF00+$f6) */
    /* 14:58fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 14:58ff */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 14:5900 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 14:5903 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 14:5904 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 14:5906 */     gb_cp8(ctx, 0xff);
    /* JR NZ,7 */
    /* 14:5908 */     if (!ctx->f_z) {
        ctx->pc = 0x5911;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_590a:
    /* LD D,$00 */
    /* 14:590a */     ctx->d = 0x00;
    /* LD HL,$4860 */
    /* 14:590c */     ctx->hl = 0x4860;
    /* JR 12 */
    /* 14:590f */     gb_tick(ctx, 12);
    ctx->pc = 0x591d; return;
loc_5911:
    /* CP $1a */
    /* 14:5911 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 14:5913 */     if (!ctx->f_c) {
        ctx->pc = 0x591a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5915;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5915:
    /* CP $06 */
    /* 14:5915 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 14:5917 */     if (ctx->f_c) {
        ctx->pc = 0x591a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5919;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5919:
    /* INC D */
    /* 14:5919 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x591a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_591a:
    /* LD HL,$4560 */
    /* 14:591a */     ctx->hl = 0x4560;
    ctx->pc = 0x591d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_591d:
    /* ADD HL,DE */
    /* 14:591d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 14:591e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 14:591f */     gb_cp8(ctx, 0x20);
    /* JR NZ,11 */
    /* 14:5921 */     if (!ctx->f_z) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5923;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5923:
    /* LD A,($db4e) */
    /* 14:5923 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 14:5926 */     gb_cp8(ctx, 0x02);
    /* LD A,$20 */
    /* 14:5928 */     ctx->a = 0x20;
    /* JR C,2 */
    /* 14:592a */     if (ctx->f_c) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x592c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_592c:
    /* LD A,$1c */
    /* 14:592c */     ctx->a = 0x1c;
    ctx->pc = 0x592e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_592e:
    /* LDH ($FF00+$df),A */
    /* 14:592e */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RET */
    /* 14:5930 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 14ab */
void func_14ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x14ab: goto loc_14ab;
        case 0x14ad: goto loc_14ad;
        case 0x14b2: goto loc_14b2;
        case 0x14b3: goto loc_14b3;
        case 0x14bb: goto loc_14bb;
        default: break;
    }

loc_14ab:
    /* INC E */
    /* 14ab */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 14ac */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x14ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_14ad:
    /* LD A,$08 */
    /* 14ad */     ctx->a = 0x08;
    /* CALL $3b7d */
    /* 14af */     gb_push16(ctx, 0x14b2);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_14b2:
    /* RET C */
    /* 14b2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x14b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_14b3:
    /* LD A,$20 */
    /* 14b3 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 14b5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4c53 */
    /* 14b8 */     gb_push16(ctx, 0x14bb);
    ctx->pc = 0x4c53;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_14bb:
    /* LD A,($dbaf) */
    /* 14bb */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 14be */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 14c1 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 14c9 */
void func_14c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x14c9: goto loc_14c9;
        case 0x14ca: goto loc_14ca;
        case 0x14d0: goto loc_14d0;
        case 0x14d5: goto loc_14d5;
        case 0x14ea: goto loc_14ea;
        case 0x14ed: goto loc_14ed;
        case 0x14f5: goto loc_14f5;
        case 0x14f7: goto loc_14f7;
        case 0x14ff: goto loc_14ff;
        case 0x1504: goto loc_1504;
        case 0x1507: goto loc_1507;
        case 0x1510: goto loc_1510;
        case 0x1514: goto loc_1514;
        case 0x1518: goto loc_1518;
        case 0x1522: goto loc_1522;
        default: break;
    }

loc_14c9:
    /* INC E */
    /* 14c9 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x14ca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_14ca:
    /* LD A,($c130) */
    /* 14ca */     ctx->a = gb_read8(ctx, 0xc130);
    /* CP $07 */
    /* 14cd */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 14cf */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x14d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_14d0:
    /* LD A,($c146) */
    /* 14d0 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 14d3 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 14d4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x14d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_14d5:
    /* LD A,$01 */
    /* 14d5 */     ctx->a = 0x01;
    /* LD ($c146),A */
    /* 14d7 */     gb_write8(ctx, 0xc146, ctx->a);
    /* XOR A */
    /* 14da */     gb_xor8(ctx, ctx->a);
    /* LD ($c152),A */
    /* 14db */     gb_write8(ctx, 0xc152, ctx->a);
    /* LD ($c153),A */
    /* 14de */     gb_write8(ctx, 0xc153, ctx->a);
    /* LD A,$0d */
    /* 14e1 */     ctx->a = 0x0d;
    /* LDH ($FF00+$f2),A */
    /* 14e3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 14e5 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 14e7 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 14e8 */     if (ctx->f_z) {
        ctx->pc = 0x1507;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x14ea;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_14ea:
    /* CALL $1507 */
    /* 14ea */     gb_push16(ctx, 0x14ed);
    ctx->pc = 0x1507;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_14ed:
    /* LDH A,($FF00+$cb) */
    /* 14ed */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $03 */
    /* 14ef */     gb_and8(ctx, 0x03);
    /* LD A,$ea */
    /* 14f1 */     ctx->a = 0xea;
    /* JR Z,2 */
    /* 14f3 */     if (ctx->f_z) {
        ctx->pc = 0x14f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x14f5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_14f5:
    /* LD A,$e8 */
    /* 14f5 */     ctx->a = 0xe8;
    ctx->pc = 0x14f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_14f7:
    /* LDH ($FF00+$9b),A */
    /* 14f7 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* XOR A */
    /* 14f9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a3),A */
    /* 14fa */     gb_write8(ctx, 0xffa3, ctx->a);
    /* CALL $219f */
    /* 14fc */     gb_push16(ctx, 0x14ff);
    ctx->pc = 0x219f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_14ff:
    /* LD A,$02 */
    /* 14ff */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 1501 */     gb_push16(ctx, 0x1504);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1504:
    /* JP $6c91 */
    /* 1504 */     gb_tick(ctx, 16);
    ctx->pc = 0x6c91; return;
loc_1507:
    /* LD A,$20 */
    /* 1507 */     ctx->a = 0x20;
    /* LDH ($FF00+$a3),A */
    /* 1509 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,($c14a) */
    /* 150b */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 150e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 150f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1510;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1510:
    /* LDH A,($FF00+$9e) */
    /* 1510 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 1512 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 1513 */     ctx->d = ctx->b;
    ctx->pc = 0x1514;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1514:
    /* LD HL,$14c2 */
    /* 1514 */     ctx->hl = 0x14c2;
    /* ADD HL,DE */
    /* 1517 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x1518;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1518:
    /* LD A,(HL) */
    /* 1518 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 1519 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$14c6 */
    /* 151b */     ctx->hl = 0x14c6;
    /* ADD HL,DE */
    /* 151e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 151f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 1520 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x1522;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_1522:
    /* RET */
    /* 1522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1508 */
void func_1508(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x14ea: goto loc_14ea;
        case 0x14ed: goto loc_14ed;
        case 0x14f5: goto loc_14f5;
        case 0x14f7: goto loc_14f7;
        case 0x14ff: goto loc_14ff;
        case 0x1504: goto loc_1504;
        case 0x1508: goto loc_1508;
        case 0x150a: goto loc_150a;
        case 0x1510: goto loc_1510;
        case 0x1514: goto loc_1514;
        case 0x1518: goto loc_1518;
        case 0x1522: goto loc_1522;
        default: break;
    }

loc_14ea:
    /* CALL $1507 */
    /* 14ea */     gb_push16(ctx, 0x14ed);
    ctx->pc = 0x1507;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_14ed:
    /* LDH A,($FF00+$cb) */
    /* 14ed */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $03 */
    /* 14ef */     gb_and8(ctx, 0x03);
    /* LD A,$ea */
    /* 14f1 */     ctx->a = 0xea;
    /* JR Z,2 */
    /* 14f3 */     if (ctx->f_z) {
        ctx->pc = 0x14f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x14f5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_14f5:
    /* LD A,$e8 */
    /* 14f5 */     ctx->a = 0xe8;
    ctx->pc = 0x14f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_14f7:
    /* LDH ($FF00+$9b),A */
    /* 14f7 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* XOR A */
    /* 14f9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a3),A */
    /* 14fa */     gb_write8(ctx, 0xffa3, ctx->a);
    /* CALL $219f */
    /* 14fc */     gb_push16(ctx, 0x14ff);
    ctx->pc = 0x219f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_14ff:
    /* LD A,$02 */
    /* 14ff */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 1501 */     gb_push16(ctx, 0x1504);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1504:
    /* JP $6c91 */
    /* 1504 */     gb_tick(ctx, 16);
    ctx->pc = 0x6c91; return;
loc_1508:
    /* JR NZ,-32 */
    /* 1508 */     if (!ctx->f_z) {
        ctx->pc = 0x14ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x150a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_150a:
    /* AND E */
    /* 150a */     gb_and8(ctx, ctx->e);
    /* LD A,($c14a) */
    /* 150b */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 150e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 150f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1510;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1510:
    /* LDH A,($FF00+$9e) */
    /* 1510 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 1512 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 1513 */     ctx->d = ctx->b;
    ctx->pc = 0x1514;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1514:
    /* LD HL,$14c2 */
    /* 1514 */     ctx->hl = 0x14c2;
    /* ADD HL,DE */
    /* 1517 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x1518;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1518:
    /* LD A,(HL) */
    /* 1518 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 1519 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$14c6 */
    /* 151b */     ctx->hl = 0x14c6;
    /* ADD HL,DE */
    /* 151e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 151f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 1520 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x1522;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_1522:
    /* RET */
    /* 1522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 151c */
void func_151c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x151c: goto loc_151c;
        case 0x1522: goto loc_1522;
        default: break;
    }

loc_151c:
    /* ADD A,$14 */
    /* 151c */     gb_add8(ctx, 0x14);
    /* ADD HL,DE */
    /* 151e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 151f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 1520 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x1522;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_1522:
    /* RET */
    /* 1522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 1523 */
void func_1523(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1522: goto loc_1522;
        case 0x1523: goto loc_1523;
        default: break;
    }

loc_1522:
    /* RET */
    /* 1522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1523:
    /* LD (BC),A */
    /* 1523 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC D */
    /* 1524 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 1525 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR -6 */
    /* 1526 */     gb_tick(ctx, 12);
    ctx->pc = 0x1522; return;
}

/* Function at 1528 */
void func_1528(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1528: goto loc_1528;
        case 0x152f: goto loc_152f;
        case 0x1531: goto loc_1531;
        case 0x1536: goto loc_1536;
        case 0x1546: goto loc_1546;
        case 0x1555: goto loc_1555;
        case 0x155b: goto loc_155b;
        case 0x155e: goto loc_155e;
        case 0x1561: goto loc_1561;
        case 0x1566: goto loc_1566;
        case 0x156b: goto loc_156b;
        case 0x1571: goto loc_1571;
        case 0x1576: goto loc_1576;
        default: break;
    }

loc_1528:
    /* LD L,L */
    /* 1528 */     ctx->l = ctx->l;
    /* POP BC */
    /* 1529 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c121 */
    /* 152a */     ctx->hl = 0xc121;
    /* OR (HL) */
    /* 152d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 152e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x152f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_152f:
    /* LD A,$03 */
    /* 152f */     ctx->a = 0x03;
    ctx->pc = 0x1531;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1531:
    /* LD ($c138),A */
    /* 1531 */     gb_write8(ctx, 0xc138, ctx->a);
    /* LD A,$01 */
    /* 1534 */     ctx->a = 0x01;
    ctx->pc = 0x1536;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1536:
    /* LD ($c137),A */
    /* 1536 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c5b0),A */
    /* 1539 */     gb_write8(ctx, 0xc5b0, ctx->a);
    /* XOR A */
    /* 153c */     gb_xor8(ctx, ctx->a);
    /* LD ($c160),A */
    /* 153d */     gb_write8(ctx, 0xc160, ctx->a);
    /* LD ($c1ac),A */
    /* 1540 */     gb_write8(ctx, 0xc1ac, ctx->a);
    /* CALL $2804 */
    /* 1543 */     gb_push16(ctx, 0x1546);
    ctx->pc = 0x2804;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_1546:
    /* AND $03 */
    /* 1546 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 1548 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 1549 */     ctx->d = 0x00;
    /* LD HL,$1523 */
    /* 154b */     ctx->hl = 0x1523;
    /* ADD HL,DE */
    /* 154e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 154f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f4),A */
    /* 1550 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $157b */
    /* 1552 */     gb_push16(ctx, 0x1555);
    ctx->pc = 0x157b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_1555:
    /* LD A,($c146) */
    /* 1555 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 1558 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 1559 */     if (!ctx->f_z) {
        ctx->pc = 0x1561;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x155b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_155b:
    /* CALL $0cab */
    /* 155b */     gb_push16(ctx, 0x155e);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_155e:
    /* CALL $178d */
    /* 155e */     gb_push16(ctx, 0x1561);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1561:
    /* LD A,($c14d) */
    /* 1561 */     ctx->a = gb_read8(ctx, 0xc14d);
    /* AND A */
    /* 1564 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1565 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1566;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1566:
    /* LD A,($c5a9) */
    /* 1566 */     ctx->a = gb_read8(ctx, 0xc5a9);
    /* AND A */
    /* 1569 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 156a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x156b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_156b:
    /* LD A,($db4e) */
    /* 156b */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 156e */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 1570 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1571;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1571:
    /* LD A,$df */
    /* 1571 */     ctx->a = 0xdf;
    /* CALL $142e */
    /* 1573 */     gb_push16(ctx, 0x1576);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1576:
    /* XOR A */
    /* 1576 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 1577 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 157a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 152b */
void func_152b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x152b: goto loc_152b;
        case 0x152f: goto loc_152f;
        case 0x1531: goto loc_1531;
        case 0x1536: goto loc_1536;
        case 0x1546: goto loc_1546;
        case 0x1555: goto loc_1555;
        case 0x155b: goto loc_155b;
        case 0x155e: goto loc_155e;
        case 0x1561: goto loc_1561;
        case 0x1566: goto loc_1566;
        case 0x156b: goto loc_156b;
        case 0x1571: goto loc_1571;
        case 0x1576: goto loc_1576;
        default: break;
    }

loc_152b:
    /* LD HL,$b6c1 */
    /* 152b */     ctx->hl = 0xb6c1;
    /* RET NZ */
    /* 152e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x152f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_152f:
    /* LD A,$03 */
    /* 152f */     ctx->a = 0x03;
    ctx->pc = 0x1531;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1531:
    /* LD ($c138),A */
    /* 1531 */     gb_write8(ctx, 0xc138, ctx->a);
    /* LD A,$01 */
    /* 1534 */     ctx->a = 0x01;
    ctx->pc = 0x1536;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1536:
    /* LD ($c137),A */
    /* 1536 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c5b0),A */
    /* 1539 */     gb_write8(ctx, 0xc5b0, ctx->a);
    /* XOR A */
    /* 153c */     gb_xor8(ctx, ctx->a);
    /* LD ($c160),A */
    /* 153d */     gb_write8(ctx, 0xc160, ctx->a);
    /* LD ($c1ac),A */
    /* 1540 */     gb_write8(ctx, 0xc1ac, ctx->a);
    /* CALL $2804 */
    /* 1543 */     gb_push16(ctx, 0x1546);
    ctx->pc = 0x2804;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_1546:
    /* AND $03 */
    /* 1546 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 1548 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 1549 */     ctx->d = 0x00;
    /* LD HL,$1523 */
    /* 154b */     ctx->hl = 0x1523;
    /* ADD HL,DE */
    /* 154e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 154f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f4),A */
    /* 1550 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $157b */
    /* 1552 */     gb_push16(ctx, 0x1555);
    ctx->pc = 0x157b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_1555:
    /* LD A,($c146) */
    /* 1555 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 1558 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 1559 */     if (!ctx->f_z) {
        ctx->pc = 0x1561;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x155b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_155b:
    /* CALL $0cab */
    /* 155b */     gb_push16(ctx, 0x155e);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_155e:
    /* CALL $178d */
    /* 155e */     gb_push16(ctx, 0x1561);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1561:
    /* LD A,($c14d) */
    /* 1561 */     ctx->a = gb_read8(ctx, 0xc14d);
    /* AND A */
    /* 1564 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1565 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1566;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1566:
    /* LD A,($c5a9) */
    /* 1566 */     ctx->a = gb_read8(ctx, 0xc5a9);
    /* AND A */
    /* 1569 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 156a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x156b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_156b:
    /* LD A,($db4e) */
    /* 156b */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 156e */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 1570 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1571;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1571:
    /* LD A,$df */
    /* 1571 */     ctx->a = 0xdf;
    /* CALL $142e */
    /* 1573 */     gb_push16(ctx, 0x1576);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1576:
    /* XOR A */
    /* 1576 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 1577 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 157a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 153e */
void func_153e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x153e: goto loc_153e;
        case 0x1546: goto loc_1546;
        case 0x1555: goto loc_1555;
        case 0x155b: goto loc_155b;
        case 0x155e: goto loc_155e;
        case 0x1561: goto loc_1561;
        case 0x1566: goto loc_1566;
        case 0x156b: goto loc_156b;
        case 0x1571: goto loc_1571;
        case 0x1576: goto loc_1576;
        default: break;
    }

loc_153e:
    /* LD H,B */
    /* 153e */     ctx->h = ctx->b;
    /* POP BC */
    /* 153f */     ctx->bc = gb_pop16(ctx);
    /* LD ($c1ac),A */
    /* 1540 */     gb_write8(ctx, 0xc1ac, ctx->a);
    /* CALL $2804 */
    /* 1543 */     gb_push16(ctx, 0x1546);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_1546:
    /* AND $03 */
    /* 1546 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 1548 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 1549 */     ctx->d = 0x00;
    /* LD HL,$1523 */
    /* 154b */     ctx->hl = 0x1523;
    /* ADD HL,DE */
    /* 154e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 154f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f4),A */
    /* 1550 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $157b */
    /* 1552 */     gb_push16(ctx, 0x1555);
    ctx->pc = 0x157b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_1555:
    /* LD A,($c146) */
    /* 1555 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 1558 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 1559 */     if (!ctx->f_z) {
        ctx->pc = 0x1561;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x155b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_155b:
    /* CALL $0cab */
    /* 155b */     gb_push16(ctx, 0x155e);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_155e:
    /* CALL $178d */
    /* 155e */     gb_push16(ctx, 0x1561);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1561:
    /* LD A,($c14d) */
    /* 1561 */     ctx->a = gb_read8(ctx, 0xc14d);
    /* AND A */
    /* 1564 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 1565 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1566;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1566:
    /* LD A,($c5a9) */
    /* 1566 */     ctx->a = gb_read8(ctx, 0xc5a9);
    /* AND A */
    /* 1569 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 156a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x156b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_156b:
    /* LD A,($db4e) */
    /* 156b */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 156e */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 1570 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1571;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1571:
    /* LD A,$df */
    /* 1571 */     ctx->a = 0xdf;
    /* CALL $142e */
    /* 1573 */     gb_push16(ctx, 0x1576);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1576:
    /* XOR A */
    /* 1576 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 1577 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 157a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 157b */
void func_157b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x157b: goto loc_157b;
        case 0x1582: goto loc_1582;
        case 0x158b: goto loc_158b;
        case 0x158d: goto loc_158d;
        default: break;
    }

loc_157b:
    /* LDH A,($FF00+$cb) */
    /* 157b */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 157d */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 157f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 1580 */     ctx->d = 0x00;
    ctx->pc = 0x1582;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1582:
    /* LD HL,$490d */
    /* 1582 */     ctx->hl = 0x490d;
    /* ADD HL,DE */
    /* 1585 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 1586 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0f */
    /* 1587 */     gb_cp8(ctx, 0x0f);
    /* JR Z,2 */
    /* 1589 */     if (ctx->f_z) {
        ctx->pc = 0x158d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x158b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_158b:
    /* LDH ($FF00+$9e),A */
    /* 158b */     gb_write8(ctx, 0xff9e, ctx->a);
    ctx->pc = 0x158d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_158d:
    /* RET */
    /* 158d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 157c */
void func_157c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x157c: goto loc_157c;
        case 0x1582: goto loc_1582;
        case 0x158b: goto loc_158b;
        case 0x158d: goto loc_158d;
        default: break;
    }

loc_157c:
    /* SET n,(HL) */
    /* 157c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* RRCA */
    /* 157e */     gb_rrca(ctx);
    /* LD E,A */
    /* 157f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 1580 */     ctx->d = 0x00;
    ctx->pc = 0x1582;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1582:
    /* LD HL,$490d */
    /* 1582 */     ctx->hl = 0x490d;
    /* ADD HL,DE */
    /* 1585 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 1586 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0f */
    /* 1587 */     gb_cp8(ctx, 0x0f);
    /* JR Z,2 */
    /* 1589 */     if (ctx->f_z) {
        ctx->pc = 0x158d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x158b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_158b:
    /* LDH ($FF00+$9e),A */
    /* 158b */     gb_write8(ctx, 0xff9e, ctx->a);
    ctx->pc = 0x158d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_158d:
    /* RET */
    /* 158d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:4032 */
void func_15_4032(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4032: goto loc_4032;
        case 0x4035: goto loc_4035;
        case 0x4057: goto loc_4057;
        default: break;
    }

loc_4032:
    /* CALL NZ,$7009 */
    /* 15:4032 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4035);
        ctx->pc = 0x7009;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4035;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4035:
    /* LD HL,$c390 */
    /* 15:4035 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 15:4038 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4039 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2e0 */
    /* 15:403a */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 15:403d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:403e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2f0 */
    /* 15:403f */     ctx->hl = 0xc2f0;
    /* ADD HL,BC */
    /* 15:4042 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4043 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c300 */
    /* 15:4044 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:4047 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4048 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c310 */
    /* 15:4049 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:404c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:404d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c380 */
    /* 15:404e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:4051 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4052 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 15:4053 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 15:4054 */     gb_push16(ctx, 0x4057);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_4057:
    /* LD HL,$c3d0 */
    /* 15:4057 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:405a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:405b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c360 */
    /* 15:405c */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:405f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4060 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c410 */
    /* 15:4061 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:4064 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4065 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c220 */
    /* 15:4066 */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 15:4069 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:406a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c230 */
    /* 15:406b */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 15:406e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:406f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c470 */
    /* 15:4070 */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 15:4073 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4074 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c450 */
    /* 15:4075 */     ctx->hl = 0xc450;
    /* ADD HL,BC */
    /* 15:4078 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4079 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c480 */
    /* 15:407a */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 15:407d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:407e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c490 */
    /* 15:407f */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 15:4082 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4083 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c420 */
    /* 15:4084 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:4087 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4088 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c4e0 */
    /* 15:4089 */     ctx->hl = 0xc4e0;
    /* ADD HL,BC */
    /* 15:408c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:408d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c4f0 */
    /* 15:408e */     ctx->hl = 0xc4f0;
    /* ADD HL,BC */
    /* 15:4091 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4092 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c5d0 */
    /* 15:4093 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 15:4096 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:4097 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c4a0 */
    /* 15:4099 */     ctx->hl = 0xc4a0;
    /* ADD HL,BC */
    /* 15:409c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:409d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:409e */     gb_ret(ctx);
    gb_tick(ctx, 412);
    return;
}

/* Function at 15:409f */
void func_15_409f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x409f: goto loc_409f;
        case 0x40a6: goto loc_40a6;
        case 0x40a9: goto loc_40a9;
        case 0x40ac: goto loc_40ac;
        case 0x40b8: goto loc_40b8;
        case 0x40bb: goto loc_40bb;
        case 0x40be: goto loc_40be;
        case 0x40c0: goto loc_40c0;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_409f:
    /* LDH A,($FF00+$f8) */
    /* 15:409f */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 15:40a1 */     gb_and8(ctx, 0x20);
    /* JP NZ,$7c33 */
    /* 15:40a3 */     if (!ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a6:
    /* CALL $7b0f */
    /* 15:40a6 */     gb_push16(ctx, 0x40a9);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40a9:
    /* LDH A,($FF00+$f0) */
    /* 15:40a9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:40ab */     gb_push16(ctx, 0x40ac);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40ac:
    /* OR D */
    /* 15:40ac */     gb_or8(ctx, ctx->d);
    /* LD B,B */
    /* 15:40ad */     ctx->b = ctx->b;
    /* POP BC */
    /* 15:40ae */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 15:40af */     ctx->b = ctx->b;
    /* PUSH DE */
    /* 15:40b0 */     gb_push16(ctx, ctx->de);
    /* LD B,B */
    /* 15:40b1 */     ctx->b = ctx->b;
    /* LD A,($c1cb) */
    /* 15:40b2 */     ctx->a = gb_read8(ctx, 0xc1cb);
    /* AND A */
    /* 15:40b5 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:40b6 */     if (ctx->f_z) {
        ctx->pc = 0x40c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40b8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_40b8:
    /* CALL $3b09 */
    /* 15:40b8 */     gb_push16(ctx, 0x40bb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40bb:
    /* CALL $0c01 */
    /* 15:40bb */     gb_push16(ctx, 0x40be);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40be:
    /* LD (HL),$20 */
    /* 15:40be */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x40c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_40c0:
    /* RET */
    /* 15:40c0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:40c1 */
void func_15_40c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c1: goto loc_40c1;
        case 0x40cb: goto loc_40cb;
        case 0x40cc: goto loc_40cc;
        default: break;
    }

loc_40c1:
    /* LD A,$02 */
    /* 15:40c1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 15:40c3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 15:40c5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 15:40c8 */     gb_push16(ctx, 0x40cb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_40cb:
    /* RET NZ */
    /* 15:40cb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cc:
    /* LD (HL),$30 */
    /* 15:40cc */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$11 */
    /* 15:40ce */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 15:40d0 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* JP $3b09 */
    /* 15:40d2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:40d5 */
void func_15_40d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d5: goto loc_40d5;
        case 0x40dc: goto loc_40dc;
        case 0x40de: goto loc_40de;
        case 0x40e9: goto loc_40e9;
        case 0x40ec: goto loc_40ec;
        case 0x40ef: goto loc_40ef;
        case 0x40f5: goto loc_40f5;
        case 0x40f7: goto loc_40f7;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_40d5:
    /* LD A,$02 */
    /* 15:40d5 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 15:40d7 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 15:40d9 */     gb_push16(ctx, 0x40dc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_40dc:
    /* JR NZ,17 */
    /* 15:40dc */     if (!ctx->f_z) {
        ctx->pc = 0x40ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40de:
    /* LD ($c167),A */
    /* 15:40de */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD ($c155),A */
    /* 15:40e1 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD A,$39 */
    /* 15:40e4 */     ctx->a = 0x39;
    /* CALL $237c */
    /* 15:40e6 */     gb_push16(ctx, 0x40e9);
    ctx->pc = 0x237c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_40e9:
    /* CALL $7cdd */
    /* 15:40e9 */     gb_push16(ctx, 0x40ec);
    ctx->pc = 0x7cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40ec:
    /* JP $7c33 */
    /* 15:40ec */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_40ef:
    /* LD E,$01 */
    /* 15:40ef */     ctx->e = 0x01;
    /* AND $04 */
    /* 15:40f1 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 15:40f3 */     if (ctx->f_z) {
        ctx->pc = 0x40f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40f5:
    /* LD E,$ff */
    /* 15:40f5 */     ctx->e = 0xff;
    ctx->pc = 0x40f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f7:
    /* LD A,E */
    /* 15:40f7 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 15:40f8 */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 15:40fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:40ff */
void func_15_40ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ff: goto loc_40ff;
        case 0x4106: goto loc_4106;
        case 0x4109: goto loc_4109;
        case 0x410f: goto loc_410f;
        default: break;
    }

loc_40ff:
    /* RLA */
    /* 15:40ff */     gb_rla(ctx);
    /* LD DE,$40fc */
    /* 15:4100 */     ctx->de = 0x40fc;
    /* CALL $3bb7 */
    /* 15:4103 */     gb_push16(ctx, 0x4106);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4106:
    /* CALL $7b0f */
    /* 15:4106 */     gb_push16(ctx, 0x4109);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4109:
    /* XOR A */
    /* 15:4109 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 15:410a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 15:410c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:410e */     gb_push16(ctx, 0x410f);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410f:
    /* INC DE */
    /* 15:410f */     ctx->de++;
    /* LD B,C */
    /* 15:4110 */     ctx->b = ctx->c;
    /* DAA */
    /* 15:4111 */     gb_daa(ctx);
    /* LD B,C */
    /* 15:4112 */     ctx->b = ctx->c;
    /* LD HL,$c210 */
    /* 15:4113 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4116 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:4118 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:411b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:411c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD A,$10 */
    /* 15:411d */     gb_add8(ctx, 0x10);
    /* LD HL,$c2b0 */
    /* 15:411f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:4122 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4123 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:4124 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:4127 */
void func_15_4127(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4127: goto loc_4127;
        case 0x412d: goto loc_412d;
        case 0x4130: goto loc_4130;
        case 0x413a: goto loc_413a;
        case 0x414b: goto loc_414b;
        case 0x414c: goto loc_414c;
        case 0x414d: goto loc_414d;
        case 0x4159: goto loc_4159;
        case 0x4163: goto loc_4163;
        case 0x416b: goto loc_416b;
        case 0x416f: goto loc_416f;
        case 0x4172: goto loc_4172;
        case 0x4175: goto loc_4175;
        case 0x417b: goto loc_417b;
        case 0x417e: goto loc_417e;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x418a: goto loc_418a;
        case 0x418d: goto loc_418d;
        case 0x4192: goto loc_4192;
        case 0x4199: goto loc_4199;
        case 0x419d: goto loc_419d;
        case 0x41a4: goto loc_41a4;
        case 0x41a8: goto loc_41a8;
        case 0x41ae: goto loc_41ae;
        case 0x41b2: goto loc_41b2;
        case 0x41b9: goto loc_41b9;
        case 0x41bf: goto loc_41bf;
        case 0x41c3: goto loc_41c3;
        case 0x41c9: goto loc_41c9;
        default: break;
    }

loc_4127:
    /* LDH A,($FF00+$ba) */
    /* 15:4127 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 15:4129 */     gb_cp8(ctx, 0x02);
    /* JR Z,66 */
    /* 15:412b */     if (ctx->f_z) {
        ctx->pc = 0x416f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x412d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_412d:
    /* AND A */
    /* 15:412d */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 15:412e */     if (ctx->f_z) {
        ctx->pc = 0x414d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4130;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4130:
    /* LD HL,$c3d0 */
    /* 15:4130 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4133 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:4134 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:4135 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 15:4136 */     gb_cp8(ctx, 0x0a);
    /* JR C,18 */
    /* 15:4138 */     if (ctx->f_c) {
        ctx->pc = 0x414c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x413a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_413a:
    /* LD (HL),B */
    /* 15:413a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 15:413b */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 15:413d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c2c0 */
    /* 15:413f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:4142 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4143 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 15:4144 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4147 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4148 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,1 */
    /* 15:4149 */     if (ctx->f_z) {
        ctx->pc = 0x414c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x414b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_414b:
    /* DEC (HL) */
    /* 15:414b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x414c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_414c:
    /* RET */
    /* 15:414c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_414d:
    /* LD HL,$c2b0 */
    /* 15:414d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:4150 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 15:4152 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4155 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4156 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,18 */
    /* 15:4157 */     if (ctx->f_z) {
        ctx->pc = 0x416b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4159;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4159:
    /* LD HL,$c3d0 */
    /* 15:4159 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:415c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:415d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:415e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $0d */
    /* 15:415f */     gb_cp8(ctx, 0x0d);
    /* JR C,12 */
    /* 15:4161 */     if (ctx->f_c) {
        ctx->pc = 0x416f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4163;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4163:
    /* LD (HL),B */
    /* 15:4163 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c210 */
    /* 15:4164 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4167 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:4168 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 4 */
    /* 15:4169 */     gb_tick(ctx, 12);
    ctx->pc = 0x416f; return;
loc_416b:
    /* LD HL,$ffe8 */
    /* 15:416b */     ctx->hl = 0xffe8;
    /* INC (HL) */
    /* 15:416e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x416f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_416f:
    /* CALL $3d81 */
    /* 15:416f */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4172:
    /* CALL $7bdd */
    /* 15:4172 */     gb_push16(ctx, 0x4175);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4175:
    /* ADD A,$0c */
    /* 15:4175 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:4177 */     gb_cp8(ctx, 0x18);
    /* JR NC,78 */
    /* 15:4179 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x417b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_417b:
    /* CALL $7bed */
    /* 15:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* ADD A,$10 */
    /* 15:417e */     gb_add8(ctx, 0x10);
    /* CP $1c */
    /* 15:4180 */     gb_cp8(ctx, 0x1c);
    /* JR NC,69 */
    /* 15:4182 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4184;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4184:
    /* CALL $0cb2 */
    /* 15:4184 */     gb_push16(ctx, 0x4187);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4187:
    /* CALL $178d */
    /* 15:4187 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418a:
    /* CALL $7c0c */
    /* 15:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* LD A,E */
    /* 15:418d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 15:418e */     gb_cp8(ctx, 0x00);
    /* JR NZ,7 */
    /* 15:4190 */     if (!ctx->f_z) {
        ctx->pc = 0x4199;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4192;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4192:
    /* LDH A,($FF00+$ee) */
    /* 15:4192 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$0c */
    /* 15:4194 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$98),A */
    /* 15:4196 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:4198 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4199:
    /* CP $01 */
    /* 15:4199 */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 15:419b */     if (!ctx->f_z) {
        ctx->pc = 0x41a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x419d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_419d:
    /* LDH A,($FF00+$ee) */
    /* 15:419d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$f4 */
    /* 15:419f */     gb_add8(ctx, 0xf4);
    /* LDH ($FF00+$98),A */
    /* 15:41a1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:41a3 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41a4:
    /* CP $02 */
    /* 15:41a4 */     gb_cp8(ctx, 0x02);
    /* JR NZ,17 */
    /* 15:41a6 */     if (!ctx->f_z) {
        ctx->pc = 0x41b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41a8:
    /* LDH A,($FF00+$eb) */
    /* 15:41a8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $47 */
    /* 15:41aa */     gb_cp8(ctx, 0x47);
    /* JR NZ,4 */
    /* 15:41ac */     if (!ctx->f_z) {
        ctx->pc = 0x41b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ae:
    /* LDH A,($FF00+$e8) */
    /* 15:41ae */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41b0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41b2:
    /* LDH A,($FF00+$ec) */
    /* 15:41b2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$f0 */
    /* 15:41b4 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$99),A */
    /* 15:41b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 15:41b8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41b9:
    /* LDH A,($FF00+$eb) */
    /* 15:41b9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $46 */
    /* 15:41bb */     gb_cp8(ctx, 0x46);
    /* JR NZ,4 */
    /* 15:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x41c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bf:
    /* LDH A,($FF00+$e8) */
    /* 15:41bf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41c1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41c3:
    /* LDH A,($FF00+$ec) */
    /* 15:41c3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 15:41c5 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:41c7 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x41c9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41c9:
    /* RET */
    /* 15:41c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:41da */
void func_15_41da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41da: goto loc_41da;
        default: break;
    }

loc_41da:
    /* LD B,C */
    /* 15:41da */     ctx->b = ctx->c;
    /* POP AF */
    /* 15:41db */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD B,C */
    /* 15:41dc */     ctx->b = ctx->c;
    /* LD HL,$c210 */
    /* 15:41dd */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:41e0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:41e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:41e2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:41e5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:41e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB $10 */
    /* 15:41e7 */     gb_sub8(ctx, 0x10);
    /* LD HL,$c2b0 */
    /* 15:41e9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:41ec */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:41ed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:41ee */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:41f1 */
void func_15_41f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416f: goto loc_416f;
        case 0x4172: goto loc_4172;
        case 0x4175: goto loc_4175;
        case 0x417b: goto loc_417b;
        case 0x417e: goto loc_417e;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x418a: goto loc_418a;
        case 0x418d: goto loc_418d;
        case 0x4192: goto loc_4192;
        case 0x4199: goto loc_4199;
        case 0x419d: goto loc_419d;
        case 0x41a4: goto loc_41a4;
        case 0x41a8: goto loc_41a8;
        case 0x41ae: goto loc_41ae;
        case 0x41b2: goto loc_41b2;
        case 0x41b9: goto loc_41b9;
        case 0x41bf: goto loc_41bf;
        case 0x41c3: goto loc_41c3;
        case 0x41c9: goto loc_41c9;
        case 0x41f1: goto loc_41f1;
        case 0x41f7: goto loc_41f7;
        case 0x41fa: goto loc_41fa;
        case 0x4204: goto loc_4204;
        case 0x4215: goto loc_4215;
        case 0x4216: goto loc_4216;
        case 0x4217: goto loc_4217;
        case 0x4223: goto loc_4223;
        case 0x422d: goto loc_422d;
        case 0x4235: goto loc_4235;
        case 0x4239: goto loc_4239;
        default: break;
    }

loc_416f:
    /* CALL $3d81 */
    /* 15:416f */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4172:
    /* CALL $7bdd */
    /* 15:4172 */     gb_push16(ctx, 0x4175);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4175:
    /* ADD A,$0c */
    /* 15:4175 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:4177 */     gb_cp8(ctx, 0x18);
    /* JR NC,78 */
    /* 15:4179 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x417b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_417b:
    /* CALL $7bed */
    /* 15:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* ADD A,$10 */
    /* 15:417e */     gb_add8(ctx, 0x10);
    /* CP $1c */
    /* 15:4180 */     gb_cp8(ctx, 0x1c);
    /* JR NC,69 */
    /* 15:4182 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4184;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4184:
    /* CALL $0cb2 */
    /* 15:4184 */     gb_push16(ctx, 0x4187);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4187:
    /* CALL $178d */
    /* 15:4187 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418a:
    /* CALL $7c0c */
    /* 15:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* LD A,E */
    /* 15:418d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 15:418e */     gb_cp8(ctx, 0x00);
    /* JR NZ,7 */
    /* 15:4190 */     if (!ctx->f_z) {
        ctx->pc = 0x4199;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4192;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4192:
    /* LDH A,($FF00+$ee) */
    /* 15:4192 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$0c */
    /* 15:4194 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$98),A */
    /* 15:4196 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:4198 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4199:
    /* CP $01 */
    /* 15:4199 */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 15:419b */     if (!ctx->f_z) {
        ctx->pc = 0x41a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x419d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_419d:
    /* LDH A,($FF00+$ee) */
    /* 15:419d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$f4 */
    /* 15:419f */     gb_add8(ctx, 0xf4);
    /* LDH ($FF00+$98),A */
    /* 15:41a1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:41a3 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41a4:
    /* CP $02 */
    /* 15:41a4 */     gb_cp8(ctx, 0x02);
    /* JR NZ,17 */
    /* 15:41a6 */     if (!ctx->f_z) {
        ctx->pc = 0x41b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41a8:
    /* LDH A,($FF00+$eb) */
    /* 15:41a8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $47 */
    /* 15:41aa */     gb_cp8(ctx, 0x47);
    /* JR NZ,4 */
    /* 15:41ac */     if (!ctx->f_z) {
        ctx->pc = 0x41b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ae:
    /* LDH A,($FF00+$e8) */
    /* 15:41ae */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41b0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41b2:
    /* LDH A,($FF00+$ec) */
    /* 15:41b2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$f0 */
    /* 15:41b4 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$99),A */
    /* 15:41b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 15:41b8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41b9:
    /* LDH A,($FF00+$eb) */
    /* 15:41b9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $46 */
    /* 15:41bb */     gb_cp8(ctx, 0x46);
    /* JR NZ,4 */
    /* 15:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x41c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bf:
    /* LDH A,($FF00+$e8) */
    /* 15:41bf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41c1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41c3:
    /* LDH A,($FF00+$ec) */
    /* 15:41c3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 15:41c5 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:41c7 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x41c9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41c9:
    /* RET */
    /* 15:41c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_41f1:
    /* LDH A,($FF00+$ba) */
    /* 15:41f1 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 15:41f3 */     gb_cp8(ctx, 0x02);
    /* JR Z,66 */
    /* 15:41f5 */     if (ctx->f_z) {
        ctx->pc = 0x4239;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41f7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41f7:
    /* AND A */
    /* 15:41f7 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 15:41f8 */     if (ctx->f_z) {
        ctx->pc = 0x4217;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41fa:
    /* LD HL,$c3d0 */
    /* 15:41fa */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:41fd */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:41fe */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:41ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 15:4200 */     gb_cp8(ctx, 0x0a);
    /* JR C,18 */
    /* 15:4202 */     if (ctx->f_c) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4204;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4204:
    /* LD (HL),B */
    /* 15:4204 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 15:4205 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 15:4207 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c2c0 */
    /* 15:4209 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:420c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:420d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 15:420e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4211 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4212 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,1 */
    /* 15:4213 */     if (ctx->f_z) {
        ctx->pc = 0x4216;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4215;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4215:
    /* INC (HL) */
    /* 15:4215 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4216;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4216:
    /* RET */
    /* 15:4216 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4217:
    /* LD HL,$c2b0 */
    /* 15:4217 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:421a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:421b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 15:421c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:421f */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4220 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,18 */
    /* 15:4221 */     if (ctx->f_z) {
        ctx->pc = 0x4235;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4223;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4223:
    /* LD HL,$c3d0 */
    /* 15:4223 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4226 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4227 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:4228 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $0d */
    /* 15:4229 */     gb_cp8(ctx, 0x0d);
    /* JR C,12 */
    /* 15:422b */     if (ctx->f_c) {
        ctx->pc = 0x4239;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x422d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_422d:
    /* LD (HL),B */
    /* 15:422d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c210 */
    /* 15:422e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:4231 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:4232 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 4 */
    /* 15:4233 */     gb_tick(ctx, 12);
    ctx->pc = 0x4239; return;
loc_4235:
    /* LD HL,$ffe8 */
    /* 15:4235 */     ctx->hl = 0xffe8;
    /* INC (HL) */
    /* 15:4238 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4239;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4239:
    /* JP $416f */
    /* 15:4239 */     gb_tick(ctx, 16);
    ctx->pc = 0x416f; return;
}

/* Function at 15:423a */
void func_15_423a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x423a: goto loc_423a;
        case 0x4242: goto loc_4242;
        case 0x4245: goto loc_4245;
        case 0x424b: goto loc_424b;
        default: break;
    }

loc_423a:
    /* LD L,A */
    /* 15:423a */     ctx->l = ctx->a;
    /* LD B,C */
    /* 15:423b */     ctx->b = ctx->c;
    /* LD DE,$40fc */
    /* 15:423c */     ctx->de = 0x40fc;
    /* CALL $3bb7 */
    /* 15:423f */     gb_push16(ctx, 0x4242);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4242:
    /* CALL $7b0f */
    /* 15:4242 */     gb_push16(ctx, 0x4245);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4245:
    /* XOR A */
    /* 15:4245 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 15:4246 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 15:4248 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:424a */     gb_push16(ctx, 0x424b);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_424b:
    /* LD C,A */
    /* 15:424b */     ctx->c = ctx->a;
    /* LD B,D */
    /* 15:424c */     ctx->b = ctx->d;
    /* LD H,E */
    /* 15:424d */     ctx->h = ctx->e;
    /* LD B,D */
    /* 15:424e */     ctx->b = ctx->d;
    /* LD HL,$c200 */
    /* 15:424f */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:4252 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4253 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:4254 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:4257 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4258 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD A,$10 */
    /* 15:4259 */     gb_add8(ctx, 0x10);
    /* LD HL,$c2b0 */
    /* 15:425b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:425e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:425f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:4260 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:4263 */
void func_15_4263(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416f: goto loc_416f;
        case 0x4172: goto loc_4172;
        case 0x4175: goto loc_4175;
        case 0x417b: goto loc_417b;
        case 0x417e: goto loc_417e;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x418a: goto loc_418a;
        case 0x418d: goto loc_418d;
        case 0x4192: goto loc_4192;
        case 0x4199: goto loc_4199;
        case 0x419d: goto loc_419d;
        case 0x41a4: goto loc_41a4;
        case 0x41a8: goto loc_41a8;
        case 0x41ae: goto loc_41ae;
        case 0x41b2: goto loc_41b2;
        case 0x41b9: goto loc_41b9;
        case 0x41bf: goto loc_41bf;
        case 0x41c3: goto loc_41c3;
        case 0x41c9: goto loc_41c9;
        case 0x4263: goto loc_4263;
        case 0x4269: goto loc_4269;
        case 0x426c: goto loc_426c;
        case 0x4276: goto loc_4276;
        case 0x4287: goto loc_4287;
        case 0x4288: goto loc_4288;
        case 0x4289: goto loc_4289;
        case 0x4295: goto loc_4295;
        case 0x429f: goto loc_429f;
        case 0x42a7: goto loc_42a7;
        case 0x42ab: goto loc_42ab;
        default: break;
    }

loc_416f:
    /* CALL $3d81 */
    /* 15:416f */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4172:
    /* CALL $7bdd */
    /* 15:4172 */     gb_push16(ctx, 0x4175);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4175:
    /* ADD A,$0c */
    /* 15:4175 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:4177 */     gb_cp8(ctx, 0x18);
    /* JR NC,78 */
    /* 15:4179 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x417b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_417b:
    /* CALL $7bed */
    /* 15:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* ADD A,$10 */
    /* 15:417e */     gb_add8(ctx, 0x10);
    /* CP $1c */
    /* 15:4180 */     gb_cp8(ctx, 0x1c);
    /* JR NC,69 */
    /* 15:4182 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4184;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4184:
    /* CALL $0cb2 */
    /* 15:4184 */     gb_push16(ctx, 0x4187);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4187:
    /* CALL $178d */
    /* 15:4187 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418a:
    /* CALL $7c0c */
    /* 15:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* LD A,E */
    /* 15:418d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 15:418e */     gb_cp8(ctx, 0x00);
    /* JR NZ,7 */
    /* 15:4190 */     if (!ctx->f_z) {
        ctx->pc = 0x4199;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4192;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4192:
    /* LDH A,($FF00+$ee) */
    /* 15:4192 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$0c */
    /* 15:4194 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$98),A */
    /* 15:4196 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:4198 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4199:
    /* CP $01 */
    /* 15:4199 */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 15:419b */     if (!ctx->f_z) {
        ctx->pc = 0x41a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x419d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_419d:
    /* LDH A,($FF00+$ee) */
    /* 15:419d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$f4 */
    /* 15:419f */     gb_add8(ctx, 0xf4);
    /* LDH ($FF00+$98),A */
    /* 15:41a1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:41a3 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41a4:
    /* CP $02 */
    /* 15:41a4 */     gb_cp8(ctx, 0x02);
    /* JR NZ,17 */
    /* 15:41a6 */     if (!ctx->f_z) {
        ctx->pc = 0x41b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41a8:
    /* LDH A,($FF00+$eb) */
    /* 15:41a8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $47 */
    /* 15:41aa */     gb_cp8(ctx, 0x47);
    /* JR NZ,4 */
    /* 15:41ac */     if (!ctx->f_z) {
        ctx->pc = 0x41b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ae:
    /* LDH A,($FF00+$e8) */
    /* 15:41ae */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41b0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41b2:
    /* LDH A,($FF00+$ec) */
    /* 15:41b2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$f0 */
    /* 15:41b4 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$99),A */
    /* 15:41b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 15:41b8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41b9:
    /* LDH A,($FF00+$eb) */
    /* 15:41b9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $46 */
    /* 15:41bb */     gb_cp8(ctx, 0x46);
    /* JR NZ,4 */
    /* 15:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x41c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bf:
    /* LDH A,($FF00+$e8) */
    /* 15:41bf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41c1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41c3:
    /* LDH A,($FF00+$ec) */
    /* 15:41c3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 15:41c5 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:41c7 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x41c9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41c9:
    /* RET */
    /* 15:41c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4263:
    /* LDH A,($FF00+$ba) */
    /* 15:4263 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 15:4265 */     gb_cp8(ctx, 0x02);
    /* JR Z,66 */
    /* 15:4267 */     if (ctx->f_z) {
        ctx->pc = 0x42ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4269;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4269:
    /* AND A */
    /* 15:4269 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 15:426a */     if (ctx->f_z) {
        ctx->pc = 0x4289;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x426c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_426c:
    /* LD HL,$c3d0 */
    /* 15:426c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:426f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:4270 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:4271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 15:4272 */     gb_cp8(ctx, 0x0a);
    /* JR C,18 */
    /* 15:4274 */     if (ctx->f_c) {
        ctx->pc = 0x4288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4276;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4276:
    /* LD (HL),B */
    /* 15:4276 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 15:4277 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 15:4279 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c2c0 */
    /* 15:427b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:427e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:427f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 15:4280 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:4283 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4284 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,1 */
    /* 15:4285 */     if (ctx->f_z) {
        ctx->pc = 0x4288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4287;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4287:
    /* DEC (HL) */
    /* 15:4287 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4288:
    /* RET */
    /* 15:4288 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4289:
    /* LD HL,$c2b0 */
    /* 15:4289 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:428c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:428d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 15:428e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:4291 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4292 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,18 */
    /* 15:4293 */     if (ctx->f_z) {
        ctx->pc = 0x42a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4295;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4295:
    /* LD HL,$c3d0 */
    /* 15:4295 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4298 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:429a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $0d */
    /* 15:429b */     gb_cp8(ctx, 0x0d);
    /* JR C,12 */
    /* 15:429d */     if (ctx->f_c) {
        ctx->pc = 0x42ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x429f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_429f:
    /* LD (HL),B */
    /* 15:429f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c200 */
    /* 15:42a0 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:42a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:42a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 4 */
    /* 15:42a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x42ab; return;
loc_42a7:
    /* LD HL,$ffe8 */
    /* 15:42a7 */     ctx->hl = 0xffe8;
    /* INC (HL) */
    /* 15:42aa */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x42ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42ab:
    /* JP $416f */
    /* 15:42ab */     gb_tick(ctx, 16);
    ctx->pc = 0x416f; return;
}

/* Function at 15:42ac */
void func_15_42ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42ac: goto loc_42ac;
        case 0x42b4: goto loc_42b4;
        case 0x42b7: goto loc_42b7;
        case 0x42bd: goto loc_42bd;
        default: break;
    }

loc_42ac:
    /* LD L,A */
    /* 15:42ac */     ctx->l = ctx->a;
    /* LD B,C */
    /* 15:42ad */     ctx->b = ctx->c;
    /* LD DE,$40fc */
    /* 15:42ae */     ctx->de = 0x40fc;
    /* CALL $3bb7 */
    /* 15:42b1 */     gb_push16(ctx, 0x42b4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_42b4:
    /* CALL $7b0f */
    /* 15:42b4 */     gb_push16(ctx, 0x42b7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42b7:
    /* XOR A */
    /* 15:42b7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 15:42b8 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 15:42ba */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:42bc */     gb_push16(ctx, 0x42bd);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42bd:
    /* POP BC */
    /* 15:42bd */     ctx->bc = gb_pop16(ctx);
    /* LD B,D */
    /* 15:42be */     ctx->b = ctx->d;
    /* PUSH DE */
    /* 15:42bf */     gb_push16(ctx, ctx->de);
    /* LD B,D */
    /* 15:42c0 */     ctx->b = ctx->d;
    /* LD HL,$c200 */
    /* 15:42c1 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:42c4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:42c5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:42c6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:42c9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:42ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB $10 */
    /* 15:42cb */     gb_sub8(ctx, 0x10);
    /* LD HL,$c2b0 */
    /* 15:42cd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:42d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:42d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:42d2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:42d5 */
void func_15_42d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416f: goto loc_416f;
        case 0x4172: goto loc_4172;
        case 0x4175: goto loc_4175;
        case 0x417b: goto loc_417b;
        case 0x417e: goto loc_417e;
        case 0x4184: goto loc_4184;
        case 0x4187: goto loc_4187;
        case 0x418a: goto loc_418a;
        case 0x418d: goto loc_418d;
        case 0x4192: goto loc_4192;
        case 0x4199: goto loc_4199;
        case 0x419d: goto loc_419d;
        case 0x41a4: goto loc_41a4;
        case 0x41a8: goto loc_41a8;
        case 0x41ae: goto loc_41ae;
        case 0x41b2: goto loc_41b2;
        case 0x41b9: goto loc_41b9;
        case 0x41bf: goto loc_41bf;
        case 0x41c3: goto loc_41c3;
        case 0x41c9: goto loc_41c9;
        case 0x42d5: goto loc_42d5;
        case 0x42db: goto loc_42db;
        case 0x42de: goto loc_42de;
        case 0x42e8: goto loc_42e8;
        case 0x42f9: goto loc_42f9;
        case 0x42fa: goto loc_42fa;
        case 0x42fb: goto loc_42fb;
        case 0x4307: goto loc_4307;
        case 0x4311: goto loc_4311;
        case 0x4319: goto loc_4319;
        case 0x431d: goto loc_431d;
        default: break;
    }

loc_416f:
    /* CALL $3d81 */
    /* 15:416f */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4172:
    /* CALL $7bdd */
    /* 15:4172 */     gb_push16(ctx, 0x4175);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4175:
    /* ADD A,$0c */
    /* 15:4175 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:4177 */     gb_cp8(ctx, 0x18);
    /* JR NC,78 */
    /* 15:4179 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x417b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_417b:
    /* CALL $7bed */
    /* 15:417b */     gb_push16(ctx, 0x417e);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_417e:
    /* ADD A,$10 */
    /* 15:417e */     gb_add8(ctx, 0x10);
    /* CP $1c */
    /* 15:4180 */     gb_cp8(ctx, 0x1c);
    /* JR NC,69 */
    /* 15:4182 */     if (!ctx->f_c) {
        ctx->pc = 0x41c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4184;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4184:
    /* CALL $0cb2 */
    /* 15:4184 */     gb_push16(ctx, 0x4187);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4187:
    /* CALL $178d */
    /* 15:4187 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418a:
    /* CALL $7c0c */
    /* 15:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* LD A,E */
    /* 15:418d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 15:418e */     gb_cp8(ctx, 0x00);
    /* JR NZ,7 */
    /* 15:4190 */     if (!ctx->f_z) {
        ctx->pc = 0x4199;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4192;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4192:
    /* LDH A,($FF00+$ee) */
    /* 15:4192 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$0c */
    /* 15:4194 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$98),A */
    /* 15:4196 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:4198 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4199:
    /* CP $01 */
    /* 15:4199 */     gb_cp8(ctx, 0x01);
    /* JR NZ,7 */
    /* 15:419b */     if (!ctx->f_z) {
        ctx->pc = 0x41a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x419d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_419d:
    /* LDH A,($FF00+$ee) */
    /* 15:419d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$f4 */
    /* 15:419f */     gb_add8(ctx, 0xf4);
    /* LDH ($FF00+$98),A */
    /* 15:41a1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:41a3 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41a4:
    /* CP $02 */
    /* 15:41a4 */     gb_cp8(ctx, 0x02);
    /* JR NZ,17 */
    /* 15:41a6 */     if (!ctx->f_z) {
        ctx->pc = 0x41b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41a8:
    /* LDH A,($FF00+$eb) */
    /* 15:41a8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $47 */
    /* 15:41aa */     gb_cp8(ctx, 0x47);
    /* JR NZ,4 */
    /* 15:41ac */     if (!ctx->f_z) {
        ctx->pc = 0x41b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ae:
    /* LDH A,($FF00+$e8) */
    /* 15:41ae */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41b0 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41b2:
    /* LDH A,($FF00+$ec) */
    /* 15:41b2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$f0 */
    /* 15:41b4 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$99),A */
    /* 15:41b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 15:41b8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_41b9:
    /* LDH A,($FF00+$eb) */
    /* 15:41b9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $46 */
    /* 15:41bb */     gb_cp8(ctx, 0x46);
    /* JR NZ,4 */
    /* 15:41bd */     if (!ctx->f_z) {
        ctx->pc = 0x41c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41bf:
    /* LDH A,($FF00+$e8) */
    /* 15:41bf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:41c1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:41c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41c3:
    /* LDH A,($FF00+$ec) */
    /* 15:41c3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 15:41c5 */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:41c7 */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x41c9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41c9:
    /* RET */
    /* 15:41c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_42d5:
    /* LDH A,($FF00+$ba) */
    /* 15:42d5 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 15:42d7 */     gb_cp8(ctx, 0x02);
    /* JR Z,66 */
    /* 15:42d9 */     if (ctx->f_z) {
        ctx->pc = 0x431d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42db:
    /* AND A */
    /* 15:42db */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 15:42dc */     if (ctx->f_z) {
        ctx->pc = 0x42fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42de:
    /* LD HL,$c3d0 */
    /* 15:42de */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:42e1 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:42e2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:42e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 15:42e4 */     gb_cp8(ctx, 0x0a);
    /* JR C,18 */
    /* 15:42e6 */     if (ctx->f_c) {
        ctx->pc = 0x42fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42e8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_42e8:
    /* LD (HL),B */
    /* 15:42e8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 15:42e9 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 15:42eb */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c2c0 */
    /* 15:42ed */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:42f0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:42f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 15:42f2 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:42f5 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:42f6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,1 */
    /* 15:42f7 */     if (ctx->f_z) {
        ctx->pc = 0x42fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42f9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_42f9:
    /* INC (HL) */
    /* 15:42f9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x42fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42fa:
    /* RET */
    /* 15:42fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_42fb:
    /* LD HL,$c2b0 */
    /* 15:42fb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:42fe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:42ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 15:4300 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:4303 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 15:4304 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,18 */
    /* 15:4305 */     if (ctx->f_z) {
        ctx->pc = 0x4319;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4307;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4307:
    /* LD HL,$c3d0 */
    /* 15:4307 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:430a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:430b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:430c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $0d */
    /* 15:430d */     gb_cp8(ctx, 0x0d);
    /* JR C,12 */
    /* 15:430f */     if (ctx->f_c) {
        ctx->pc = 0x431d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4311;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4311:
    /* LD (HL),B */
    /* 15:4311 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c200 */
    /* 15:4312 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:4315 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:4316 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 4 */
    /* 15:4317 */     gb_tick(ctx, 12);
    ctx->pc = 0x431d; return;
loc_4319:
    /* LD HL,$ffe8 */
    /* 15:4319 */     ctx->hl = 0xffe8;
    /* INC (HL) */
    /* 15:431c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x431d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_431d:
    /* JP $416f */
    /* 15:431d */     gb_tick(ctx, 16);
    ctx->pc = 0x416f; return;
}

/* Function at 15:431e */
void func_15_431e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x431e: goto loc_431e;
        case 0x432d: goto loc_432d;
        case 0x4338: goto loc_4338;
        case 0x433b: goto loc_433b;
        case 0x433e: goto loc_433e;
        case 0x4341: goto loc_4341;
        case 0x4344: goto loc_4344;
        case 0x4347: goto loc_4347;
        case 0x434f: goto loc_434f;
        case 0x4356: goto loc_4356;
        case 0x435e: goto loc_435e;
        case 0x4364: goto loc_4364;
        default: break;
    }

loc_431e:
    /* LD L,A */
    /* 15:431e */     ctx->l = ctx->a;
    /* LD B,C */
    /* 15:431f */     ctx->b = ctx->c;
    /* LD E,B */
    /* 15:4320 */     ctx->e = ctx->b;
    /* INC BC */
    /* 15:4321 */     ctx->bc++;
    /* LD E,B */
    /* 15:4322 */     ctx->e = ctx->b;
    /* INC HL */
    /* 15:4323 */     ctx->hl++;
    /* LD HL,$c360 */
    /* 15:4324 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:4327 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:4328 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $0c01 */
    /* 15:432a */     gb_push16(ctx, 0x432d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_432d:
    /* RLA */
    /* 15:432d */     gb_rla(ctx);
    /* AND $10 */
    /* 15:432e */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 15:4330 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4320 */
    /* 15:4332 */     ctx->de = 0x4320;
    /* CALL $3bb7 */
    /* 15:4335 */     gb_push16(ctx, 0x4338);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4338:
    /* CALL $7b0f */
    /* 15:4338 */     gb_push16(ctx, 0x433b);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_433b:
    /* CALL $0c52 */
    /* 15:433b */     gb_push16(ctx, 0x433e);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_433e:
    /* CALL $3b67 */
    /* 15:433e */     gb_push16(ctx, 0x4341);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4341:
    /* CALL $7a70 */
    /* 15:4341 */     gb_push16(ctx, 0x4344);
    ctx->pc = 0x7a70;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4344:
    /* CALL $3b1a */
    /* 15:4344 */     gb_push16(ctx, 0x4347);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4347:
    /* LD HL,$c420 */
    /* 15:4347 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:434a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:434b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:434c */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 15:434d */     if (ctx->f_z) {
        ctx->pc = 0x4364;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_434f:
    /* LD (HL),B */
    /* 15:434f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,($d6f8) */
    /* 15:4350 */     ctx->a = gb_read8(ctx, 0xd6f8);
    /* AND A */
    /* 15:4353 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 15:4354 */     if (!ctx->f_z) {
        ctx->pc = 0x4364;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4356;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4356:
    /* LD A,$01 */
    /* 15:4356 */     ctx->a = 0x01;
    /* LD ($d6f8),A */
    /* 15:4358 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* CALL $0c01 */
    /* 15:435b */     gb_push16(ctx, 0x435e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_435e:
    /* LD (HL),$18 */
    /* 15:435e */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,$0e */
    /* 15:4360 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f3),A */
    /* 15:4362 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x4364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4364:
    /* RET */
    /* 15:4364 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:4365 */
void func_15_4365(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4365: goto loc_4365;
        case 0x436b: goto loc_436b;
        case 0x436e: goto loc_436e;
        case 0x4371: goto loc_4371;
        case 0x4373: goto loc_4373;
        case 0x4376: goto loc_4376;
        case 0x4380: goto loc_4380;
        case 0x4385: goto loc_4385;
        case 0x4386: goto loc_4386;
        case 0x4389: goto loc_4389;
        case 0x43ad: goto loc_43ad;
        case 0x43ca: goto loc_43ca;
        case 0x43d0: goto loc_43d0;
        case 0x43d3: goto loc_43d3;
        case 0x43d6: goto loc_43d6;
        case 0x43d9: goto loc_43d9;
        case 0x43dc: goto loc_43dc;
        case 0x43e3: goto loc_43e3;
        case 0x43e6: goto loc_43e6;
        case 0x43e9: goto loc_43e9;
        case 0x43f8: goto loc_43f8;
        case 0x43fc: goto loc_43fc;
        case 0x440d: goto loc_440d;
        case 0x441e: goto loc_441e;
        case 0x4430: goto loc_4430;
        case 0x4437: goto loc_4437;
        case 0x443e: goto loc_443e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_4365:
    /* LDH A,($FF00+$f0) */
    /* 15:4365 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 15:4367 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$43ca */
    /* 15:4368 */     if (!ctx->f_z) {
        ctx->pc = 0x43ca;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x436b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_436b:
    /* CALL $7b0f */
    /* 15:436b */     gb_push16(ctx, 0x436e);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_436e:
    /* CALL $0c01 */
    /* 15:436e */     gb_push16(ctx, 0x4371);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4371:
    /* JR NZ,58 */
    /* 15:4371 */     if (!ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4373;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4373:
    /* CALL $2804 */
    /* 15:4373 */     gb_push16(ctx, 0x4376);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4376:
    /* AND $3f */
    /* 15:4376 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 15:4378 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:437a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 15:437b */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $18 */
    /* 15:437d */     gb_cp8(ctx, 0x18);
    /* RET C */
    /* 15:437f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4380;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4380:
    /* LD A,$45 */
    /* 15:4380 */     ctx->a = 0x45;
    /* CALL $3b7d */
    /* 15:4382 */     gb_push16(ctx, 0x4385);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4385:
    /* RET C */
    /* 15:4385 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4386;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4386:
    /* CALL $2804 */
    /* 15:4386 */     gb_push16(ctx, 0x4389);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4389:
    /* RLA */
    /* 15:4389 */     gb_rla(ctx);
    /* RLA */
    /* 15:438a */     gb_rla(ctx);
    /* RLA */
    /* 15:438b */     gb_rla(ctx);
    /* RLA */
    /* 15:438c */     gb_rla(ctx);
    /* AND $70 */
    /* 15:438d */     gb_and8(ctx, 0x70);
    /* ADD A,$18 */
    /* 15:438f */     gb_add8(ctx, 0x18);
    /* LD HL,$c200 */
    /* 15:4391 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4394 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 15:4396 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4399 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 15:439a */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c340 */
    /* 15:439c */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:439f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 15:43a0 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 15:43a2 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:43a5 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 15:43a6 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c290 */
    /* 15:43a8 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:43ab */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:43ac */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43ad;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_43ad:
    /* RET */
    /* 15:43ad */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_43ca:
    /* LD DE,$43ae */
    /* 15:43ca */     ctx->de = 0x43ae;
    /* CALL $3bb7 */
    /* 15:43cd */     gb_push16(ctx, 0x43d0);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_43d0:
    /* CALL $7b0f */
    /* 15:43d0 */     gb_push16(ctx, 0x43d3);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d3:
    /* CALL $0c52 */
    /* 15:43d3 */     gb_push16(ctx, 0x43d6);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d6:
    /* CALL $3b30 */
    /* 15:43d6 */     gb_push16(ctx, 0x43d9);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d9:
    /* LDH A,($FF00+$e7) */
    /* 15:43d9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:43db */     gb_rra(ctx);
    ctx->pc = 0x43dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43dc:
    /* RRA */
    /* 15:43dc */     gb_rra(ctx);
    /* RRA */
    /* 15:43dd */     gb_rra(ctx);
    /* AND $03 */
    /* 15:43de */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:43e0 */     gb_push16(ctx, 0x43e3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_43e3:
    /* CALL $7b8a */
    /* 15:43e3 */     gb_push16(ctx, 0x43e6);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43e6:
    /* CALL $7bc3 */
    /* 15:43e6 */     gb_push16(ctx, 0x43e9);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43e9:
    /* LD HL,$c320 */
    /* 15:43e9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:43ec */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:43ed */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:43ee */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:43ef */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:43f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:43f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:43f4 */     gb_and8(ctx, 0x80);
    /* JR Z,56 */
    /* 15:43f6 */     if (ctx->f_z) {
        ctx->pc = 0x4430;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43f8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_43f8:
    /* LD (HL),B */
    /* 15:43f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 15:43f9 */     gb_push16(ctx, 0x43fc);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43fc:
    /* AND $03 */
    /* 15:43fc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:43fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:43ff */     ctx->d = ctx->b;
    /* LD HL,$43be */
    /* 15:4400 */     ctx->hl = 0x43be;
    /* ADD HL,DE */
    /* 15:4403 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4404 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4405 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4408 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4409 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:440a */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_440d:
    /* AND $03 */
    /* 15:440d */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:440f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4410 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 15:4411 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 15:4414 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:4416 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4419 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:441a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:441b */     gb_push16(ctx, 0x441e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_441e:
    /* AND $03 */
    /* 15:441e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:4420 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4421 */     ctx->d = ctx->b;
    /* LD HL,$43c6 */
    /* 15:4422 */     ctx->hl = 0x43c6;
    /* ADD HL,DE */
    /* 15:4425 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4426 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 15:4427 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:442a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:442b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 15:442c */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 15:442e */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4430;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4430:
    /* LDH A,($FF00+$ee) */
    /* 15:4430 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:4432 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:4434 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4437;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4437:
    /* LDH A,($FF00+$ec) */
    /* 15:4437 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 15:4439 */     gb_cp8(ctx, 0x84);
    /* JP NC,$7c33 */
    /* 15:443b */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x443e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_443e:
    /* RET */
    /* 15:443e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:43c0 */
void func_15_43c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c0: goto loc_43c0;
        case 0x43e8: goto loc_43e8;
        case 0x43e9: goto loc_43e9;
        case 0x43f8: goto loc_43f8;
        case 0x43fc: goto loc_43fc;
        case 0x440d: goto loc_440d;
        case 0x441e: goto loc_441e;
        case 0x4430: goto loc_4430;
        case 0x4437: goto loc_4437;
        case 0x443e: goto loc_443e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_43c0:
    /* DEC B */
    /* 15:43c0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* EI */
    /* 15:43c1 */     ctx->ime_pending = 1;
    /* LD ($060a),SP */
    /* 15:43c2 */     gb_write16(ctx, 0x060a, ctx->sp);
    /* INC C */
    /* 15:43c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 32 */
    /* 15:43c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x43e8; return;
loc_43e8:
    /* LD A,E */
    /* 15:43e8 */     ctx->a = ctx->e;
    ctx->pc = 0x43e9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43e9:
    /* LD HL,$c320 */
    /* 15:43e9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:43ec */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:43ed */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:43ee */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:43ef */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:43f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:43f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:43f4 */     gb_and8(ctx, 0x80);
    /* JR Z,56 */
    /* 15:43f6 */     if (ctx->f_z) {
        ctx->pc = 0x4430;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43f8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_43f8:
    /* LD (HL),B */
    /* 15:43f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 15:43f9 */     gb_push16(ctx, 0x43fc);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43fc:
    /* AND $03 */
    /* 15:43fc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:43fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:43ff */     ctx->d = ctx->b;
    /* LD HL,$43be */
    /* 15:4400 */     ctx->hl = 0x43be;
    /* ADD HL,DE */
    /* 15:4403 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4404 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4405 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4408 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4409 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:440a */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_440d:
    /* AND $03 */
    /* 15:440d */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:440f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4410 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 15:4411 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 15:4414 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:4416 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4419 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:441a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:441b */     gb_push16(ctx, 0x441e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_441e:
    /* AND $03 */
    /* 15:441e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:4420 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4421 */     ctx->d = ctx->b;
    /* LD HL,$43c6 */
    /* 15:4422 */     ctx->hl = 0x43c6;
    /* ADD HL,DE */
    /* 15:4425 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4426 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 15:4427 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:442a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:442b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 15:442c */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 15:442e */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4430;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4430:
    /* LDH A,($FF00+$ee) */
    /* 15:4430 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:4432 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:4434 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4437;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4437:
    /* LDH A,($FF00+$ec) */
    /* 15:4437 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 15:4439 */     gb_cp8(ctx, 0x84);
    /* JP NC,$7c33 */
    /* 15:443b */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x443e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_443e:
    /* RET */
    /* 15:443e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:43c9 */
void func_15_43c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c9: goto loc_43c9;
        case 0x43cb: goto loc_43cb;
        case 0x43d0: goto loc_43d0;
        case 0x43d3: goto loc_43d3;
        case 0x43d6: goto loc_43d6;
        case 0x43d9: goto loc_43d9;
        case 0x43dc: goto loc_43dc;
        case 0x43e3: goto loc_43e3;
        case 0x43e6: goto loc_43e6;
        case 0x43e9: goto loc_43e9;
        case 0x43f8: goto loc_43f8;
        case 0x43fc: goto loc_43fc;
        case 0x440d: goto loc_440d;
        case 0x441e: goto loc_441e;
        case 0x4430: goto loc_4430;
        case 0x4437: goto loc_4437;
        case 0x443e: goto loc_443e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_43c9:
    /* JR Z,17 */
    /* 15:43c9 */     if (ctx->f_z) {
        ctx->pc = 0x43dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43cb:
    /* XOR (HL) */
    /* 15:43cb */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 15:43cc */     ctx->b = ctx->e;
    /* CALL $3bb7 */
    /* 15:43cd */     gb_push16(ctx, 0x43d0);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_43d0:
    /* CALL $7b0f */
    /* 15:43d0 */     gb_push16(ctx, 0x43d3);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d3:
    /* CALL $0c52 */
    /* 15:43d3 */     gb_push16(ctx, 0x43d6);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d6:
    /* CALL $3b30 */
    /* 15:43d6 */     gb_push16(ctx, 0x43d9);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43d9:
    /* LDH A,($FF00+$e7) */
    /* 15:43d9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:43db */     gb_rra(ctx);
    ctx->pc = 0x43dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43dc:
    /* RRA */
    /* 15:43dc */     gb_rra(ctx);
    /* RRA */
    /* 15:43dd */     gb_rra(ctx);
    /* AND $03 */
    /* 15:43de */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:43e0 */     gb_push16(ctx, 0x43e3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_43e3:
    /* CALL $7b8a */
    /* 15:43e3 */     gb_push16(ctx, 0x43e6);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43e6:
    /* CALL $7bc3 */
    /* 15:43e6 */     gb_push16(ctx, 0x43e9);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43e9:
    /* LD HL,$c320 */
    /* 15:43e9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:43ec */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:43ed */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:43ee */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:43ef */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:43f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:43f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:43f4 */     gb_and8(ctx, 0x80);
    /* JR Z,56 */
    /* 15:43f6 */     if (ctx->f_z) {
        ctx->pc = 0x4430;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43f8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_43f8:
    /* LD (HL),B */
    /* 15:43f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 15:43f9 */     gb_push16(ctx, 0x43fc);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43fc:
    /* AND $03 */
    /* 15:43fc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:43fe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:43ff */     ctx->d = ctx->b;
    /* LD HL,$43be */
    /* 15:4400 */     ctx->hl = 0x43be;
    /* ADD HL,DE */
    /* 15:4403 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4404 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4405 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4408 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4409 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:440a */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_440d:
    /* AND $03 */
    /* 15:440d */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:440f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4410 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 15:4411 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 15:4414 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:4416 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4419 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:441a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:441b */     gb_push16(ctx, 0x441e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_441e:
    /* AND $03 */
    /* 15:441e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:4420 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4421 */     ctx->d = ctx->b;
    /* LD HL,$43c6 */
    /* 15:4422 */     ctx->hl = 0x43c6;
    /* ADD HL,DE */
    /* 15:4425 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4426 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 15:4427 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:442a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:442b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 15:442c */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 15:442e */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4430;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4430:
    /* LDH A,($FF00+$ee) */
    /* 15:4430 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:4432 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:4434 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4437;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4437:
    /* LDH A,($FF00+$ec) */
    /* 15:4437 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 15:4439 */     gb_cp8(ctx, 0x84);
    /* JP NC,$7c33 */
    /* 15:443b */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x443e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_443e:
    /* RET */
    /* 15:443e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:443f */
void func_15_443f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x443f: goto loc_443f;
        case 0x4442: goto loc_4442;
        case 0x4445: goto loc_4445;
        case 0x444e: goto loc_444e;
        case 0x4457: goto loc_4457;
        case 0x4460: goto loc_4460;
        case 0x446d: goto loc_446d;
        case 0x447a: goto loc_447a;
        case 0x4482: goto loc_4482;
        case 0x4487: goto loc_4487;
        case 0x4489: goto loc_4489;
        case 0x448c: goto loc_448c;
        case 0x4492: goto loc_4492;
        default: break;
    }

loc_443f:
    /* CALL $7b0f */
    /* 15:443f */     gb_push16(ctx, 0x4442);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4442:
    /* LD E,$0f */
    /* 15:4442 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 15:4444 */     ctx->d = ctx->b;
    ctx->pc = 0x4445;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4445:
    /* LD HL,$c280 */
    /* 15:4445 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 15:4448 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4449 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 15:444a */     gb_cp8(ctx, 0x05);
    /* JR NZ,62 */
    /* 15:444c */     if (!ctx->f_z) {
        ctx->pc = 0x448c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x444e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_444e:
    /* LD HL,$c3a0 */
    /* 15:444e */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 15:4451 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4452 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:4453 */     gb_cp8(ctx, 0x08);
    /* JR NZ,53 */
    /* 15:4455 */     if (!ctx->f_z) {
        ctx->pc = 0x448c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4457;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4457:
    /* LD HL,$c2e0 */
    /* 15:4457 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:445a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:445b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:445c */     gb_cp8(ctx, 0x08);
    /* JR NZ,44 */
    /* 15:445e */     if (!ctx->f_z) {
        ctx->pc = 0x448c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4460;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4460:
    /* LD HL,$c200 */
    /* 15:4460 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4463 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:4464 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:4466 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:4467 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:4469 */     gb_cp8(ctx, 0x10);
    /* JR NC,31 */
    /* 15:446b */     if (!ctx->f_c) {
        ctx->pc = 0x448c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x446d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_446d:
    /* LD HL,$c210 */
    /* 15:446d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4470 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:4471 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:4473 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:4474 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:4476 */     gb_cp8(ctx, 0x10);
    /* JR NC,18 */
    /* 15:4478 */     if (!ctx->f_c) {
        ctx->pc = 0x448c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_447a:
    /* LDH A,($FF00+$f6) */
    /* 15:447a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $df */
    /* 15:447c */     gb_cp8(ctx, 0xdf);
    /* LD A,$92 */
    /* 15:447e */     ctx->a = 0x92;
    /* JR Z,7 */
    /* 15:4480 */     if (ctx->f_z) {
        ctx->pc = 0x4489;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4482;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4482:
    /* LD A,($db79) */
    /* 15:4482 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 15:4485 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:4486 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4487;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4487:
    /* LD A,$43 */
    /* 15:4487 */     ctx->a = 0x43;
    ctx->pc = 0x4489;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4489:
    /* JP $237c */
    /* 15:4489 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_448c:
    /* DEC E */
    /* 15:448c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 15:448d */     ctx->a = ctx->e;
    /* CP $ff */
    /* 15:448e */     gb_cp8(ctx, 0xff);
    /* JR NZ,-77 */
    /* 15:4490 */     if (!ctx->f_z) {
        ctx->pc = 0x4445;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4492;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4492:
    /* RET */
    /* 15:4492 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:4493 */
void func_15_4493(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4493: goto loc_4493;
        case 0x4496: goto loc_4496;
        case 0x4499: goto loc_4499;
        case 0x449a: goto loc_449a;
        default: break;
    }

loc_4493:
    /* CALL $7b0f */
    /* 15:4493 */     gb_push16(ctx, 0x4496);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4496:
    /* CALL $7abe */
    /* 15:4496 */     gb_push16(ctx, 0x4499);
    ctx->pc = 0x7abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4499:
    /* RET NC */
    /* 15:4499 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x449a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_449a:
    /* LD A,$12 */
    /* 15:449a */     ctx->a = 0x12;
    /* JP $237c */
    /* 15:449c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 15:44a9 */
void func_15_44a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44a9: goto loc_44a9;
        case 0x44ae: goto loc_44ae;
        case 0x44b0: goto loc_44b0;
        case 0x44b2: goto loc_44b2;
        case 0x44b4: goto loc_44b4;
        case 0x44b8: goto loc_44b8;
        case 0x44c1: goto loc_44c1;
        case 0x44c5: goto loc_44c5;
        case 0x44cf: goto loc_44cf;
        case 0x44d1: goto loc_44d1;
        case 0x44d7: goto loc_44d7;
        case 0x44da: goto loc_44da;
        case 0x44dd: goto loc_44dd;
        case 0x44e0: goto loc_44e0;
        case 0x44e3: goto loc_44e3;
        case 0x44e6: goto loc_44e6;
        case 0x4502: goto loc_4502;
        case 0x4503: goto loc_4503;
        case 0x4506: goto loc_4506;
        case 0x4508: goto loc_4508;
        case 0x450a: goto loc_450a;
        case 0x4510: goto loc_4510;
        case 0x4516: goto loc_4516;
        case 0x4517: goto loc_4517;
        case 0x451d: goto loc_451d;
        case 0x4530: goto loc_4530;
        case 0x4539: goto loc_4539;
        case 0x4541: goto loc_4541;
        case 0x454c: goto loc_454c;
        case 0x454e: goto loc_454e;
        default: break;
    }

loc_44a9:
    /* LD E,D */
    /* 15:44a9 */     ctx->e = ctx->d;
    /* NOP */
    /* 15:44aa */     /* NOP */
    /* LD D,(HL) */
    /* 15:44ab */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,84 */
    /* 15:44ac */     if (!ctx->f_z) {
        ctx->pc = 0x4502;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44ae:
    /* JR NZ,90 */
    /* 15:44ae */     if (!ctx->f_z) {
        ctx->pc = 0x450a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b0:
    /* JR NZ,88 */
    /* 15:44b0 */     if (!ctx->f_z) {
        ctx->pc = 0x450a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b2:
    /* JR NZ,92 */
    /* 15:44b2 */     if (!ctx->f_z) {
        ctx->pc = 0x4510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b4:
    /* NOP */
    /* 15:44b4 */     /* NOP */
    /* LD E,H */
    /* 15:44b5 */     ctx->e = ctx->h;
    /* JR NZ,94 */
    /* 15:44b6 */     if (!ctx->f_z) {
        ctx->pc = 0x4516;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44b8:
    /* NOP */
    /* 15:44b8 */     /* NOP */
    /* LD E,(HL) */
    /* 15:44b9 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:44ba */     /* NOP */
    /* LDH A,($FF00+$f1) */
    /* 15:44bb */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $ff */
    /* 15:44bd */     gb_cp8(ctx, 0xff);
    /* JR Z,22 */
    /* 15:44bf */     if (ctx->f_z) {
        ctx->pc = 0x44d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44c1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_44c1:
    /* CP $05 */
    /* 15:44c1 */     gb_cp8(ctx, 0x05);
    /* JR C,12 */
    /* 15:44c3 */     if (ctx->f_c) {
        ctx->pc = 0x44d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x44c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44c5:
    /* SUB $05 */
    /* 15:44c5 */     gb_sub8(ctx, 0x05);
    /* LDH ($FF00+$f1),A */
    /* 15:44c7 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$44b3 */
    /* 15:44c9 */     ctx->de = 0x44b3;
    /* CALL $3c6e */
    /* 15:44cc */     gb_push16(ctx, 0x44cf);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_44cf:
    /* JR 6 */
    /* 15:44cf */     gb_tick(ctx, 12);
    ctx->pc = 0x44d7; return;
loc_44d1:
    /* LD DE,$449f */
    /* 15:44d1 */     ctx->de = 0x449f;
    /* CALL $3bb7 */
    /* 15:44d4 */     gb_push16(ctx, 0x44d7);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_44d7:
    /* CALL $7b0f */
    /* 15:44d7 */     gb_push16(ctx, 0x44da);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44da:
    /* CALL $7b40 */
    /* 15:44da */     gb_push16(ctx, 0x44dd);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44dd:
    /* CALL $7b8a */
    /* 15:44dd */     gb_push16(ctx, 0x44e0);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44e0:
    /* CALL $3b1a */
    /* 15:44e0 */     gb_push16(ctx, 0x44e3);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44e3:
    /* LDH A,($FF00+$f0) */
    /* 15:44e3 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:44e5 */     gb_push16(ctx, 0x44e6);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44e6:
    goto loc_44e6; /* fallthrough */
loc_4502:
    /* DEC SP */
    /* 15:4502 */     ctx->sp--;
    ctx->pc = 0x4503;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4503:
    /* CALL $0c01 */
    /* 15:4503 */     gb_push16(ctx, 0x4506);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4506:
    /* JR NZ,40 */
    /* 15:4506 */     if (!ctx->f_z) {
        ctx->pc = 0x4530;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4508;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4508:
    /* LD HL,$c340 */
    /* 15:4508 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:450b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 15:450c */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c320 */
    /* 15:450e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4511 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 15:4512 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 15:4514 */     gb_push16(ctx, 0x4517);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
    goto loc_4517; /* fallthrough */
loc_450a:
    /* JP $3609 */
    /* 15:450a */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
loc_4510:
    /* JP $3609 */
    /* 15:4510 */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
loc_4516:
    /* DEC SP */
    /* 15:4516 */     ctx->sp--;
    ctx->pc = 0x4517;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4517:
    /* LD HL,$c240 */
    /* 15:4517 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:451a */     gb_add16(ctx, ctx->bc);
    /* SLA (HL) */
    /* 15:451b */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x451d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_451d:
    /* LD A,$0e */
    /* 15:451d */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 15:451f */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 15:4521 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:4523 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:4525 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$00 */
    /* 15:4527 */     gb_add8(ctx, 0x00);
    /* LDH ($FF00+$d8),A */
    /* 15:4529 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 15:452b */     ctx->a = 0x01;
    /* JP $0cc3 */
    /* 15:452d */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_4530:
    /* LD HL,$c2a0 */
    /* 15:4530 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4533 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4534 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 15:4535 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 15:4537 */     if (ctx->f_z) {
        ctx->pc = 0x4541;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4539;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4539:
    /* LD HL,$c240 */
    /* 15:4539 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:453c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:453d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:453e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:453f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:4540 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4541;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4541:
    /* LD HL,$c240 */
    /* 15:4541 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4544 */     gb_add16(ctx, ctx->bc);
    /* LD E,$06 */
    /* 15:4545 */     ctx->e = 0x06;
    /* LD A,(HL) */
    /* 15:4547 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:4548 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 15:454a */     if (ctx->f_z) {
        ctx->pc = 0x454e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x454c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_454c:
    /* LD E,$05 */
    /* 15:454c */     ctx->e = 0x05;
    ctx->pc = 0x454e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_454e:
    /* LD A,E */
    /* 15:454e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:454f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:44e7 */
void func_15_44e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44e7: goto loc_44e7;
        case 0x44f5: goto loc_44f5;
        case 0x44f8: goto loc_44f8;
        default: break;
    }

loc_44e7:
    /* LD B,H */
    /* 15:44e7 */     ctx->b = ctx->h;
    /* NOP */
    /* 15:44e8 */     /* NOP */
    /* LD B,L */
    /* 15:44e9 */     ctx->b = ctx->l;
    /* LD D,E */
    /* 15:44ea */     ctx->d = ctx->e;
    /* LD B,L */
    /* 15:44eb */     ctx->b = ctx->l;
    /* LD HL,$c240 */
    /* 15:44ec */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:44ef */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 15:44f0 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $0c01 */
    /* 15:44f2 */     gb_push16(ctx, 0x44f5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_44f5:
    /* CALL $2804 */
    /* 15:44f5 */     gb_push16(ctx, 0x44f8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44f8:
    /* AND $7f */
    /* 15:44f8 */     gb_and8(ctx, 0x7f);
    /* ADD A,$40 */
    /* 15:44fa */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 15:44fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:44fd */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:4500 */
void func_15_4500(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4500: goto loc_4500;
        case 0x4503: goto loc_4503;
        case 0x4506: goto loc_4506;
        case 0x4508: goto loc_4508;
        case 0x4517: goto loc_4517;
        case 0x451d: goto loc_451d;
        case 0x4530: goto loc_4530;
        case 0x4539: goto loc_4539;
        case 0x4541: goto loc_4541;
        case 0x454c: goto loc_454c;
        case 0x454e: goto loc_454e;
        default: break;
    }

loc_4500:
    /* CALL $3b3b */
    /* 15:4500 */     gb_push16(ctx, 0x4503);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4503:
    /* CALL $0c01 */
    /* 15:4503 */     gb_push16(ctx, 0x4506);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4506:
    /* JR NZ,40 */
    /* 15:4506 */     if (!ctx->f_z) {
        ctx->pc = 0x4530;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4508;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4508:
    /* LD HL,$c340 */
    /* 15:4508 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:450b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 15:450c */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c320 */
    /* 15:450e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4511 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 15:4512 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 15:4514 */     gb_push16(ctx, 0x4517);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4517:
    /* LD HL,$c240 */
    /* 15:4517 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:451a */     gb_add16(ctx, ctx->bc);
    /* SLA (HL) */
    /* 15:451b */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x451d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_451d:
    /* LD A,$0e */
    /* 15:451d */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 15:451f */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 15:4521 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:4523 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:4525 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$00 */
    /* 15:4527 */     gb_add8(ctx, 0x00);
    /* LDH ($FF00+$d8),A */
    /* 15:4529 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$01 */
    /* 15:452b */     ctx->a = 0x01;
    /* JP $0cc3 */
    /* 15:452d */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
loc_4530:
    /* LD HL,$c2a0 */
    /* 15:4530 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4533 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4534 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 15:4535 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 15:4537 */     if (ctx->f_z) {
        ctx->pc = 0x4541;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4539;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4539:
    /* LD HL,$c240 */
    /* 15:4539 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:453c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:453d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:453e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:453f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:4540 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4541;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4541:
    /* LD HL,$c240 */
    /* 15:4541 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4544 */     gb_add16(ctx, ctx->bc);
    /* LD E,$06 */
    /* 15:4545 */     ctx->e = 0x06;
    /* LD A,(HL) */
    /* 15:4547 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:4548 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 15:454a */     if (ctx->f_z) {
        ctx->pc = 0x454e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x454c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_454c:
    /* LD E,$05 */
    /* 15:454c */     ctx->e = 0x05;
    ctx->pc = 0x454e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_454e:
    /* LD A,E */
    /* 15:454e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:454f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:4553 */
void func_15_4553(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4553: goto loc_4553;
        case 0x4556: goto loc_4556;
        case 0x4559: goto loc_4559;
        case 0x4567: goto loc_4567;
        case 0x456b: goto loc_456b;
        case 0x456e: goto loc_456e;
        case 0x4571: goto loc_4571;
        case 0x4585: goto loc_4585;
        case 0x4588: goto loc_4588;
        case 0x4593: goto loc_4593;
        case 0x4595: goto loc_4595;
        case 0x459e: goto loc_459e;
        case 0x459f: goto loc_459f;
        default: break;
    }

loc_4553:
    /* CALL $3b30 */
    /* 15:4553 */     gb_push16(ctx, 0x4556);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4556:
    /* CALL $7bc3 */
    /* 15:4556 */     gb_push16(ctx, 0x4559);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4559:
    /* LD HL,$c320 */
    /* 15:4559 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:455c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:455d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:455e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:4561 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4562 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:4563 */     gb_and8(ctx, 0x80);
    /* JR Z,33 */
    /* 15:4565 */     if (ctx->f_z) {
        ctx->pc = 0x4588;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4567;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4567:
    /* LD (HL),B */
    /* 15:4567 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $451d */
    /* 15:4568 */     gb_push16(ctx, 0x456b);
    ctx->pc = 0x451d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_456b:
    /* CALL $0c01 */
    /* 15:456b */     gb_push16(ctx, 0x456e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_456e:
    /* CALL $2804 */
    /* 15:456e */     gb_push16(ctx, 0x4571);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4571:
    /* AND $7f */
    /* 15:4571 */     gb_and8(ctx, 0x7f);
    /* ADD A,$50 */
    /* 15:4573 */     gb_add8(ctx, 0x50);
    /* LD (HL),A */
    /* 15:4575 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 15:4576 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4579 */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 15:457a */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c340 */
    /* 15:457c */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:457f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$52 */
    /* 15:4580 */     gb_write8(ctx, ctx->hl, 0x52);
    /* CALL $3b09 */
    /* 15:4582 */     gb_push16(ctx, 0x4585);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4585:
    /* LD (HL),$01 */
    /* 15:4585 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 15:4587 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4588:
    /* LD E,$01 */
    /* 15:4588 */     ctx->e = 0x01;
    /* LD HL,$c240 */
    /* 15:458a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:458d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:458e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:458f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:4591 */     if (!ctx->f_z) {
        ctx->pc = 0x4595;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4593;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4593:
    /* LD E,$03 */
    /* 15:4593 */     ctx->e = 0x03;
    ctx->pc = 0x4595;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4595:
    /* LD HL,$c320 */
    /* 15:4595 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4598 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4599 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:459a */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 15:459c */     if (ctx->f_z) {
        ctx->pc = 0x459f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x459e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_459e:
    /* INC E */
    /* 15:459e */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x459f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_459f:
    /* LD A,E */
    /* 15:459f */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:45a0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:45a5 */
void func_15_45a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45a5: goto loc_45a5;
        case 0x45bc: goto loc_45bc;
        case 0x45c0: goto loc_45c0;
        case 0x45c4: goto loc_45c4;
        case 0x45c8: goto loc_45c8;
        case 0x45db: goto loc_45db;
        case 0x45e0: goto loc_45e0;
        case 0x45e3: goto loc_45e3;
        case 0x45e9: goto loc_45e9;
        case 0x45ec: goto loc_45ec;
        case 0x45f9: goto loc_45f9;
        default: break;
    }

loc_45a5:
    /* LD B,(HL) */
    /* 15:45a5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45a6 */     gb_rlca(ctx);
    /* NOP */
    /* 15:45a7 */     /* NOP */
    /* LD ($077e),SP */
    /* 15:45a8 */     gb_write16(ctx, 0x077e, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 15:45ab */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,(HL) */
    /* 15:45ad */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45ae */     gb_rlca(ctx);
    /* LDH A,($FF00+$08) */
    /* 15:45af */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD A,(HL) */
    /* 15:45b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45b2 */     gb_rlca(ctx);
    /* LDH ($FF00+$00),A */
    /* 15:45b3 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD B,(HL) */
    /* 15:45b5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45b6 */     gb_rlca(ctx);
    /* LDH ($FF00+$08),A */
    /* 15:45b7 */     gb_write8(ctx, 0xff08, ctx->a);
    /* LD A,(HL) */
    /* 15:45b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45ba */     gb_rlca(ctx);
    /* RET NC */
    /* 15:45bb */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x45bc;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_45bc:
    /* NOP */
    /* 15:45bc */     /* NOP */
    /* LD B,(HL) */
    /* 15:45bd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45be */     gb_rlca(ctx);
    /* RET NC */
    /* 15:45bf */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x45c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45c0:
    /* LD ($077e),SP */
    /* 15:45c0 */     gb_write16(ctx, 0x077e, ctx->sp);
    /* RET NZ */
    /* 15:45c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45c4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45c4:
    /* NOP */
    /* 15:45c4 */     /* NOP */
    /* LD B,(HL) */
    /* 15:45c5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 15:45c6 */     gb_rlca(ctx);
    /* RET NZ */
    /* 15:45c7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45c8:
    /* LD ($077e),SP */
    /* 15:45c8 */     gb_write16(ctx, 0x077e, ctx->sp);
    /* LD HL,$c3d0 */
    /* 15:45cb */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:45ce */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:45cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$01 */
    /* 15:45d0 */     gb_add8(ctx, 0x01);
    /* SLA r */
    /* 15:45d2 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 15:45d4 */     ctx->c = ctx->a;
    /* LD HL,$45a3 */
    /* 15:45d5 */     ctx->hl = 0x45a3;
    /* CALL $3cdd */
    /* 15:45d8 */     gb_push16(ctx, 0x45db);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_45db:
    /* LD A,$0a */
    /* 15:45db */     ctx->a = 0x0a;
    /* CALL $3d97 */
    /* 15:45dd */     gb_push16(ctx, 0x45e0);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_45e0:
    /* CALL $7b0f */
    /* 15:45e0 */     gb_push16(ctx, 0x45e3);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45e3:
    /* LD A,($db95) */
    /* 15:45e3 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 15:45e6 */     gb_cp8(ctx, 0x01);
    /* RET Z */
    /* 15:45e8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x45e9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45e9:
    /* LDH A,($FF00+$f0) */
    /* 15:45e9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:45eb */     gb_push16(ctx, 0x45ec);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ec:
    /* OR $45 */
    /* 15:45ec */     gb_or8(ctx, 0x45);
    /* CP $45 */
    /* 15:45ee */     gb_cp8(ctx, 0x45);
    /* DAA */
    /* 15:45f0 */     gb_daa(ctx);
    /* LD B,(HL) */
    /* 15:45f1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 15:45f2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 15:45f3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 15:45f4 */     ctx->h = ctx->b;
    /* LD B,(HL) */
    /* 15:45f5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 15:45f6 */     gb_push16(ctx, 0x45f9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_45f9:
    /* LD (HL),$c0 */
    /* 15:45f9 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 15:45fb */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:45fe */
void func_15_45fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45fe: goto loc_45fe;
        case 0x4601: goto loc_4601;
        case 0x4605: goto loc_4605;
        case 0x460b: goto loc_460b;
        case 0x460d: goto loc_460d;
        case 0x461b: goto loc_461b;
        case 0x4624: goto loc_4624;
        default: break;
    }

loc_45fe:
    /* CALL $0c01 */
    /* 15:45fe */     gb_push16(ctx, 0x4601);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4601:
    /* CP $40 */
    /* 15:4601 */     gb_cp8(ctx, 0x40);
    /* JR NZ,6 */
    /* 15:4603 */     if (!ctx->f_z) {
        ctx->pc = 0x460b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4605;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4605:
    /* DEC (HL) */
    /* 15:4605 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$d7 */
    /* 15:4606 */     ctx->a = 0xd7;
    /* JP $237c */
    /* 15:4608 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_460b:
    /* AND A */
    /* 15:460b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:460c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x460d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_460d:
    /* LD A,$50 */
    /* 15:460d */     ctx->a = 0x50;
    /* DEC A */
    /* 15:460f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 15:4610 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$30 */
    /* 15:4612 */     ctx->a = 0x30;
    /* LDH ($FF00+$d8),A */
    /* 15:4614 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 15:4616 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 15:4618 */     gb_push16(ctx, 0x461b);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_461b:
    /* LD A,$2f */
    /* 15:461b */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 15:461d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$00 */
    /* 15:461f */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 15:4621 */     gb_push16(ctx, 0x4624);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4624:
    /* JP $3b09 */
    /* 15:4624 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:4627 */
void func_15_4627(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4627: goto loc_4627;
        case 0x4631: goto loc_4631;
        case 0x463a: goto loc_463a;
        default: break;
    }

loc_4627:
    /* LDH A,($FF00+$98) */
    /* 15:4627 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $50 */
    /* 15:4629 */     gb_sub8(ctx, 0x50);
    /* ADD A,$08 */
    /* 15:462b */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:462d */     gb_cp8(ctx, 0x10);
    /* JR NC,9 */
    /* 15:462f */     if (!ctx->f_c) {
        ctx->pc = 0x463a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4631;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4631:
    /* LDH A,($FF00+$99) */
    /* 15:4631 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $30 */
    /* 15:4633 */     gb_sub8(ctx, 0x30);
    /* ADD A,$08 */
    /* 15:4635 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:4637 */     gb_cp8(ctx, 0x10);
    /* RET C */
    /* 15:4639 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x463a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_463a:
    /* JP $3b09 */
    /* 15:463a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:463d */
void func_15_463d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x463d: goto loc_463d;
        case 0x4647: goto loc_4647;
        case 0x4651: goto loc_4651;
        case 0x4656: goto loc_4656;
        case 0x4659: goto loc_4659;
        case 0x465f: goto loc_465f;
        default: break;
    }

loc_463d:
    /* LDH A,($FF00+$98) */
    /* 15:463d */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $50 */
    /* 15:463f */     gb_sub8(ctx, 0x50);
    /* ADD A,$08 */
    /* 15:4641 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:4643 */     gb_cp8(ctx, 0x10);
    /* JR NC,24 */
    /* 15:4645 */     if (!ctx->f_c) {
        ctx->pc = 0x465f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4647;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4647:
    /* LDH A,($FF00+$99) */
    /* 15:4647 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $30 */
    /* 15:4649 */     gb_sub8(ctx, 0x30);
    /* ADD A,$08 */
    /* 15:464b */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:464d */     gb_cp8(ctx, 0x10);
    /* JR NC,14 */
    /* 15:464f */     if (!ctx->f_c) {
        ctx->pc = 0x465f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4651;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4651:
    /* LD A,($c146) */
    /* 15:4651 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 15:4654 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:4655 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4656;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4656:
    /* CALL $3b09 */
    /* 15:4656 */     gb_push16(ctx, 0x4659);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4659:
    /* LD HL,$c2b0 */
    /* 15:4659 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:465c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 15:465d */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x465f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_465f:
    /* RET */
    /* 15:465f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:4660 */
void func_15_4660(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4660: goto loc_4660;
        case 0x4678: goto loc_4678;
        case 0x4681: goto loc_4681;
        case 0x4682: goto loc_4682;
        case 0x4688: goto loc_4688;
        case 0x4692: goto loc_4692;
        case 0x469c: goto loc_469c;
        case 0x46ab: goto loc_46ab;
        case 0x46af: goto loc_46af;
        default: break;
    }

loc_4660:
    /* LD A,$02 */
    /* 15:4660 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 15:4662 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 15:4664 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:4667 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:466a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:466b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 15:466c */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$50 */
    /* 15:466e */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 15:4670 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:4672 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 15:4674 */     gb_and8(ctx, 0x07);
    /* JR NZ,10 */
    /* 15:4676 */     if (!ctx->f_z) {
        ctx->pc = 0x4682;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4678;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_4678:
    /* LD HL,$c3d0 */
    /* 15:4678 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:467b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:467c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 15:467d */     gb_cp8(ctx, 0x04);
    /* JR Z,1 */
    /* 15:467f */     if (ctx->f_z) {
        ctx->pc = 0x4682;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4681;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4681:
    /* INC (HL) */
    /* 15:4681 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4682;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4682:
    /* LDH A,($FF00+$e7) */
    /* 15:4682 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 15:4684 */     gb_and8(ctx, 0x03);
    /* JR NZ,20 */
    /* 15:4686 */     if (!ctx->f_z) {
        ctx->pc = 0x469c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4688;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4688:
    /* LD HL,$c2b0 */
    /* 15:4688 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:468b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:468c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:468d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $12 */
    /* 15:468e */     gb_cp8(ctx, 0x12);
    /* JR NC,10 */
    /* 15:4690 */     if (!ctx->f_c) {
        ctx->pc = 0x469c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4692;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4692:
    /* XOR A */
    /* 15:4692 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 15:4693 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$01 */
    /* 15:4696 */     ctx->a = 0x01;
    /* LD ($db95),A */
    /* 15:4698 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* RET */
    /* 15:469b */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_469c:
    /* LD A,$02 */
    /* 15:469c */     ctx->a = 0x02;
    /* LDH ($FF00+$9e),A */
    /* 15:469e */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:46a0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 15:46a2 */     gb_and8(ctx, 0x08);
    /* LD ($c120),A */
    /* 15:46a4 */     gb_write8(ctx, 0xc120, ctx->a);
    /* PUSH BC */
    /* 15:46a7 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 15:46a8 */     gb_push16(ctx, 0x46ab);
    ctx->pc = 0xbec;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_46ab:
    /* POP BC */
    /* 15:46ab */     ctx->bc = gb_pop16(ctx);
    /* CALL $0cab */
    /* 15:46ac */     gb_push16(ctx, 0x46af);
    ctx->pc = 0xcab;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_46af:
    /* LD ($c137),A */
    /* 15:46af */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 15:46b2 */     gb_write8(ctx, 0xc16a, ctx->a);
    /* RET */
    /* 15:46b5 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 15:46b6 */
void func_15_46b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46b6: goto loc_46b6;
        case 0x46be: goto loc_46be;
        case 0x46c6: goto loc_46c6;
        case 0x46cc: goto loc_46cc;
        case 0x46d0: goto loc_46d0;
        case 0x46d3: goto loc_46d3;
        case 0x46d9: goto loc_46d9;
        case 0x46de: goto loc_46de;
        case 0x46e1: goto loc_46e1;
        case 0x46e4: goto loc_46e4;
        case 0x46e7: goto loc_46e7;
        case 0x46e9: goto loc_46e9;
        case 0x46ea: goto loc_46ea;
        case 0x46ed: goto loc_46ed;
        case 0x46fc: goto loc_46fc;
        case 0x46ff: goto loc_46ff;
        case 0x4702: goto loc_4702;
        case 0x4714: goto loc_4714;
        case 0x471a: goto loc_471a;
        case 0x4720: goto loc_4720;
        case 0x472b: goto loc_472b;
        case 0x4735: goto loc_4735;
        case 0x473a: goto loc_473a;
        case 0x4740: goto loc_4740;
        case 0x4743: goto loc_4743;
        case 0x4746: goto loc_4746;
        case 0x7c33: goto loc_7c33;
        case 0x7c39: goto loc_7c39;
        case 0x7c3f: goto loc_7c3f;
        case 0x7c48: goto loc_7c48;
        case 0x7c50: goto loc_7c50;
        default: break;
    }

loc_46b6:
    /* LD A,($db56) */
    /* 15:46b6 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 15:46b9 */     gb_cp8(ctx, 0x80);
    /* JP NZ,$7c33 */
    /* 15:46bb */     if (!ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46be;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_46be:
    /* LD HL,$c380 */
    /* 15:46be */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:46c1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:46c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:46c3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 15:46c4 */     if (!ctx->f_z) {
        ctx->pc = 0x46d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_46c6:
    /* LDH A,($FF00+$f1) */
    /* 15:46c6 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $0c */
    /* 15:46c8 */     gb_cp8(ctx, 0x0c);
    /* JR NC,4 */
    /* 15:46ca */     if (!ctx->f_c) {
        ctx->pc = 0x46d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x46cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46cc:
    /* ADD A,$06 */
    /* 15:46cc */     gb_add8(ctx, 0x06);
    /* LDH ($FF00+$f1),A */
    /* 15:46ce */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x46d0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_46d0:
    /* CALL $4ac9 */
    /* 15:46d0 */     gb_push16(ctx, 0x46d3);
    ctx->pc = 0x4ac9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d3:
    /* LDH A,($FF00+$ea) */
    /* 15:46d3 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 15:46d5 */     gb_cp8(ctx, 0x01);
    /* JR NZ,8 */
    /* 15:46d7 */     if (!ctx->f_z) {
        ctx->pc = 0x46e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46d9:
    /* LD A,$0c */
    /* 15:46d9 */     ctx->a = 0x0c;
    /* CALL $48b6 */
    /* 15:46db */     gb_push16(ctx, 0x46de);
    ctx->pc = 0x48b6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_46de:
    /* JP $7c39 */
    /* 15:46de */     gb_tick(ctx, 16);
    ctx->pc = 0x7c39; return;
loc_46e1:
    /* CALL $3944 */
    /* 15:46e1 */     gb_push16(ctx, 0x46e4);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46e4:
    /* CALL $7b0f */
    /* 15:46e4 */     gb_push16(ctx, 0x46e7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46e7:
    /* CALL $7b40 */
    /* 15:46e7 */     gb_push16(ctx, 0x46ea);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_46ea; /* fallthrough */
loc_46e9:
    /* LD A,E */
    /* 15:46e9 */     ctx->a = ctx->e;
    ctx->pc = 0x46ea;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_46ea:
    /* CALL $3b30 */
    /* 15:46ea */     gb_push16(ctx, 0x46ed);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ed:
    /* LD HL,$c430 */
    /* 15:46ed */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:46f0 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 15:46f1 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD HL,$c340 */
    /* 15:46f3 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:46f6 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:46f7 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* CALL $7b8a */
    /* 15:46f9 */     gb_push16(ctx, 0x46fc);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_46fc:
    /* CALL $3b1a */
    /* 15:46fc */     gb_push16(ctx, 0x46ff);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ff:
    /* CALL $7bc3 */
    /* 15:46ff */     gb_push16(ctx, 0x4702);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4702:
    /* LD HL,$c320 */
    /* 15:4702 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4705 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:4706 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:4707 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:4708 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:4709 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:470c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:470d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:470e */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 15:4710 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 15:4712 */     if (ctx->f_z) {
        ctx->pc = 0x471a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4714;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4714:
    /* LD (HL),B */
    /* 15:4714 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 15:4715 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4718 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:4719 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x471a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_471a:
    /* LD HL,$c290 */
    /* 15:471a */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 15:471d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:471e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 15:471f */     gb_push16(ctx, 0x4720);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4720:
    /* INC (HL) */
    /* 15:4720 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,A */
    /* 15:4721 */     ctx->b = ctx->a;
    /* LD D,B */
    /* 15:4722 */     ctx->d = ctx->b;
    /* LD B,A */
    /* 15:4723 */     ctx->b = ctx->a;
    /* ADD A,B */
    /* 15:4724 */     gb_add8(ctx, ctx->b);
    /* LD B,A */
    /* 15:4725 */     ctx->b = ctx->a;
    /* CCF */
    /* 15:4726 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,B */
    /* 15:4727 */     ctx->c = ctx->b;
    /* LD (HL),E */
    /* 15:4728 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,B */
    /* 15:4729 */     ctx->c = ctx->b;
    /* RST $08 */
    /* 15:472a */     gb_push16(ctx, 0x472b);
    ctx->pc = 0x08;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_472b:
    /* LD C,B */
    /* 15:472b */     ctx->c = ctx->b;
    /* LD C,H */
    /* 15:472c */     ctx->c = ctx->h;
    /* LD C,C */
    /* 15:472d */     ctx->c = ctx->c;
    /* LD (HL),A */
    /* 15:472e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,C */
    /* 15:472f */     ctx->c = ctx->c;
    /* SBC A,H */
    /* 15:4730 */     gb_sbc8(ctx, ctx->h);
    /* LD C,C */
    /* 15:4731 */     ctx->c = ctx->c;
    /* JP NZ,$cd49 */
    /* 15:4732 */     if (!ctx->f_z) {
        ctx->pc = 0xcd49;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4735;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4735:
    /* LD BC,$360c */
    /* 15:4735 */     ctx->bc = 0x360c;
    /* JR NZ,-81 */
    /* 15:4738 */     if (!ctx->f_z) {
        ctx->pc = 0x46e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x473a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_473a:
    /* LD ($d228),A */
    /* 15:473a */     gb_write8(ctx, 0xd228, ctx->a);
    /* CALL $3b03 */
    /* 15:473d */     gb_push16(ctx, 0x4740);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4740:
    /* CALL $3b09 */
    /* 15:4740 */     gb_push16(ctx, 0x4743);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4743:
    /* CALL $7bdd */
    /* 15:4743 */     gb_push16(ctx, 0x4746);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4746:
    /* LD A,E */
    /* 15:4746 */     ctx->a = ctx->e;
    /* LD ($d227),A */
    /* 15:4747 */     gb_write8(ctx, 0xd227, ctx->a);
    /* LD HL,$c380 */
    /* 15:474a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:474d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:474e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 15:474f */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7c39:
    /* LD HL,$c2c0 */
    /* 15:7c39 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:7c3c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7c3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 15:7c3e */     gb_push16(ctx, 0x7c3f);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c3f:
    /* LD B,L */
    /* 15:7c3f */     ctx->b = ctx->l;
    /* LD A,H */
    /* 15:7c40 */     ctx->a = ctx->h;
    /* LD D,(HL) */
    /* 15:7c41 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD A,H */
    /* 15:7c42 */     ctx->a = ctx->h;
    /* LD H,L */
    /* 15:7c43 */     ctx->h = ctx->l;
    /* LD A,H */
    /* 15:7c44 */     ctx->a = ctx->h;
    /* CALL $0c01 */
    /* 15:7c45 */     gb_push16(ctx, 0x7c48);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7c48:
    /* LD (HL),$a0 */
    /* 15:7c48 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 15:7c4a */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:7c4d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:7c4e */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7c50;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7c50:
    /* LD HL,$c2c0 */
    /* 15:7c50 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:7c53 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:7c54 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 15:7c55 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 15:4750 */
void func_15_4750(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4750: goto loc_4750;
        case 0x4753: goto loc_4753;
        case 0x4754: goto loc_4754;
        case 0x4759: goto loc_4759;
        case 0x4761: goto loc_4761;
        case 0x4764: goto loc_4764;
        default: break;
    }

loc_4750:
    /* CALL $0c01 */
    /* 15:4750 */     gb_push16(ctx, 0x4753);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4753:
    /* RET NZ */
    /* 15:4753 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4754;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4754:
    /* LD A,$91 */
    /* 15:4754 */     ctx->a = 0x91;
    /* CALL $236a */
    /* 15:4756 */     gb_push16(ctx, 0x4759);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4759:
    /* LD HL,$c19f */
    /* 15:4759 */     ctx->hl = 0xc19f;
    /* RES n,(HL) */
    /* 15:475c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* CALL $3b09 */
    /* 15:475e */     gb_push16(ctx, 0x4761);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4761:
    /* CALL $0bf7 */
    /* 15:4761 */     gb_push16(ctx, 0x4764);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4764:
    /* LD (HL),$30 */
    /* 15:4764 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c430 */
    /* 15:4766 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:4769 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$84 */
    /* 15:476a */     gb_write8(ctx, ctx->hl, 0x84);
    /* LD A,$01 */
    /* 15:476c */     ctx->a = 0x01;
    /* LD ($d228),A */
    /* 15:476e */     gb_write8(ctx, 0xd228, ctx->a);
    /* LD A,$01 */
    /* 15:4771 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 15:4773 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:4780 */
void func_15_4780(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4780: goto loc_4780;
        case 0x4783: goto loc_4783;
        case 0x4785: goto loc_4785;
        case 0x4789: goto loc_4789;
        case 0x478e: goto loc_478e;
        case 0x4790: goto loc_4790;
        case 0x47d1: goto loc_47d1;
        case 0x47d4: goto loc_47d4;
        case 0x47da: goto loc_47da;
        case 0x47dc: goto loc_47dc;
        case 0x47e0: goto loc_47e0;
        case 0x47e3: goto loc_47e3;
        case 0x47e6: goto loc_47e6;
        case 0x47e8: goto loc_47e8;
        case 0x47eb: goto loc_47eb;
        case 0x47f0: goto loc_47f0;
        case 0x47f3: goto loc_47f3;
        case 0x47f8: goto loc_47f8;
        case 0x47fe: goto loc_47fe;
        case 0x480d: goto loc_480d;
        case 0x4816: goto loc_4816;
        case 0x4818: goto loc_4818;
        case 0x4821: goto loc_4821;
        case 0x4827: goto loc_4827;
        case 0x482f: goto loc_482f;
        case 0x4832: goto loc_4832;
        case 0x483a: goto loc_483a;
        case 0x483c: goto loc_483c;
        default: break;
    }

loc_4780:
    /* CALL $0bfc */
    /* 15:4780 */     gb_push16(ctx, 0x4783);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4783:
    /* JR Z,94 */
    /* 15:4783 */     if (ctx->f_z) {
        ctx->pc = 0x47e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4785;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4785:
    /* CP $0c */
    /* 15:4785 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,72 */
    /* 15:4787 */     if (!ctx->f_z) {
        ctx->pc = 0x47d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4789;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4789:
    /* LD A,$0c */
    /* 15:4789 */     ctx->a = 0x0c;
    /* CALL $3b7d */
    /* 15:478b */     gb_push16(ctx, 0x478e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_478e:
    /* JR C,65 */
    /* 15:478e */     if (ctx->f_c) {
        ctx->pc = 0x47d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4790;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4790:
    /* LD A,$0a */
    /* 15:4790 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 15:4792 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* PUSH BC */
    /* 15:4794 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 15:4795 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD C,A */
    /* 15:4797 */     ctx->c = ctx->a;
    /* LD HL,$4776 */
    /* 15:4798 */     ctx->hl = 0x4776;
    /* ADD HL,BC */
    /* 15:479b */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:479c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 15:479e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:479f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:47a2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4778 */
    /* 15:47a4 */     ctx->hl = 0x4778;
    /* ADD HL,BC */
    /* 15:47a7 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 15:47a8 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 15:47aa */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:47ab */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:47ae */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$477a */
    /* 15:47b0 */     ctx->hl = 0x477a;
    /* ADD HL,BC */
    /* 15:47b3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:47b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:47b5 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:47b8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$477c */
    /* 15:47ba */     ctx->hl = 0x477c;
    /* ADD HL,BC */
    /* 15:47bd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:47be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:47bf */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:47c2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d9) */
    /* 15:47c4 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c3b0 */
    /* 15:47c6 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:47c9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 15:47cb */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 15:47ce */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:47cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:47d0 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x47d1;
    gb_tick(ctx, 380);
    if (ctx->stopped) return;
loc_47d1:
    /* CALL $0bfc */
    /* 15:47d1 */     gb_push16(ctx, 0x47d4);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47d4:
    /* LD E,$00 */
    /* 15:47d4 */     ctx->e = 0x00;
    /* CP $0c */
    /* 15:47d6 */     gb_cp8(ctx, 0x0c);
    /* JR C,2 */
    /* 15:47d8 */     if (ctx->f_c) {
        ctx->pc = 0x47dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47da:
    /* LD E,$02 */
    /* 15:47da */     ctx->e = 0x02;
    ctx->pc = 0x47dc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47dc:
    /* LD A,E */
    /* 15:47dc */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 15:47dd */     gb_push16(ctx, 0x47e0);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_47e0:
    /* JP $3d76 */
    /* 15:47e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_47e3:
    /* CALL $0bf7 */
    /* 15:47e3 */     gb_push16(ctx, 0x47e6);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47e6:
    /* JR NZ,11 */
    /* 15:47e6 */     if (!ctx->f_z) {
        ctx->pc = 0x47f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47e8:
    /* CALL $0c01 */
    /* 15:47e8 */     gb_push16(ctx, 0x47eb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47eb:
    /* LD (HL),$30 */
    /* 15:47eb */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3d76 */
    /* 15:47ed */     gb_push16(ctx, 0x47f0);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_47f0:
    /* JP $3b09 */
    /* 15:47f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_47f3:
    /* LDH A,($FF00+$e8) */
    /* 15:47f3 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:47f5 */     gb_and8(ctx, ctx->a);
    /* JR Z,30 */
    /* 15:47f6 */     if (ctx->f_z) {
        ctx->pc = 0x4816;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47f8:
    /* LDH A,($FF00+$98) */
    /* 15:47f8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:47fa */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7bdd */
    /* 15:47fb */     gb_push16(ctx, 0x47fe);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_47fe:
    /* LD D,B */
    /* 15:47fe */     ctx->d = ctx->b;
    /* LD HL,$477e */
    /* 15:47ff */     ctx->hl = 0x477e;
    /* ADD HL,DE */
    /* 15:4802 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 15:4803 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 15:4805 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$98),A */
    /* 15:4806 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$0c */
    /* 15:4808 */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 15:480a */     gb_push16(ctx, 0x480d);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_480d:
    /* POP AF */
    /* 15:480d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:480e */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c320 */
    /* 15:4810 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4813 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 15:4814 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4816;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4816:
    /* LDH A,($FF00+$e7) */
    /* 15:4816 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4818;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4818:
    /* RRA */
    /* 15:4818 */     gb_rra(ctx);
    /* RRA */
    /* 15:4819 */     gb_rra(ctx);
    /* RRA */
    /* 15:481a */     gb_rra(ctx);
    /* RRA */
    /* 15:481b */     gb_rra(ctx);
    /* AND $01 */
    /* 15:481c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:481e */     gb_push16(ctx, 0x4821);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4821:
    /* LD ($d228),A */
    /* 15:4821 */     gb_write8(ctx, 0xd228, ctx->a);
    /* CALL $4743 */
    /* 15:4824 */     gb_push16(ctx, 0x4827);
    ctx->pc = 0x4743;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4827:
    /* LD HL,$c300 */
    /* 15:4827 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:482a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:482b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:482c */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 15:482d */     if (!ctx->f_z) {
        ctx->pc = 0x483c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x482f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_482f:
    /* CALL $2804 */
    /* 15:482f */     gb_push16(ctx, 0x4832);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4832:
    /* AND $3f */
    /* 15:4832 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 15:4834 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:4836 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bfc */
    /* 15:4837 */     gb_push16(ctx, 0x483a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_483a:
    /* LD (HL),$18 */
    /* 15:483a */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x483c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_483c:
    /* RET */
    /* 15:483c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:483d */
void func_15_483d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4817: goto loc_4817;
        case 0x4818: goto loc_4818;
        case 0x4821: goto loc_4821;
        case 0x4827: goto loc_4827;
        case 0x482f: goto loc_482f;
        case 0x4832: goto loc_4832;
        case 0x483a: goto loc_483a;
        case 0x483c: goto loc_483c;
        case 0x483d: goto loc_483d;
        case 0x483f: goto loc_483f;
        case 0x4842: goto loc_4842;
        case 0x4844: goto loc_4844;
        case 0x4849: goto loc_4849;
        case 0x485c: goto loc_485c;
        case 0x4860: goto loc_4860;
        case 0x4864: goto loc_4864;
        case 0x4867: goto loc_4867;
        default: break;
    }

loc_4817:
    /* RST $20 */
    /* 15:4817 */     gb_push16(ctx, 0x4818);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4818:
    /* RRA */
    /* 15:4818 */     gb_rra(ctx);
    /* RRA */
    /* 15:4819 */     gb_rra(ctx);
    /* RRA */
    /* 15:481a */     gb_rra(ctx);
    /* RRA */
    /* 15:481b */     gb_rra(ctx);
    /* AND $01 */
    /* 15:481c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:481e */     gb_push16(ctx, 0x4821);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4821:
    /* LD ($d228),A */
    /* 15:4821 */     gb_write8(ctx, 0xd228, ctx->a);
    /* CALL $4743 */
    /* 15:4824 */     gb_push16(ctx, 0x4827);
    ctx->pc = 0x4743;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4827:
    /* LD HL,$c300 */
    /* 15:4827 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:482a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:482b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:482c */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 15:482d */     if (!ctx->f_z) {
        ctx->pc = 0x483c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x482f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_482f:
    /* CALL $2804 */
    /* 15:482f */     gb_push16(ctx, 0x4832);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4832:
    /* AND $3f */
    /* 15:4832 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 15:4834 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:4836 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bfc */
    /* 15:4837 */     gb_push16(ctx, 0x483a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_483a:
    /* LD (HL),$18 */
    /* 15:483a */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x483c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_483c:
    /* RET */
    /* 15:483c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_483d:
    /* JR Z,-40 */
    /* 15:483d */     if (ctx->f_z) {
        ctx->pc = 0x4817;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x483f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483f:
    /* CALL $0c01 */
    /* 15:483f */     gb_push16(ctx, 0x4842);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4842:
    /* JR NZ,24 */
    /* 15:4842 */     if (!ctx->f_z) {
        ctx->pc = 0x485c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4844;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4844:
    /* LD (HL),$22 */
    /* 15:4844 */     gb_write8(ctx, ctx->hl, 0x22);
    /* CALL $3d76 */
    /* 15:4846 */     gb_push16(ctx, 0x4849);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4849:
    /* LD HL,$c380 */
    /* 15:4849 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:484c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:484d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:484e */     ctx->d = ctx->b;
    /* LD HL,$483d */
    /* 15:484f */     ctx->hl = 0x483d;
    /* ADD HL,DE */
    /* 15:4852 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4853 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4854 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4857 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4858 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:4859 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_485c:
    /* AND $07 */
    /* 15:485c */     gb_and8(ctx, 0x07);
    /* JR NZ,4 */
    /* 15:485e */     if (!ctx->f_z) {
        ctx->pc = 0x4864;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4860;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4860:
    /* LD A,$09 */
    /* 15:4860 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 15:4862 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4864;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4864:
    /* CALL $3d76 */
    /* 15:4864 */     gb_push16(ctx, 0x4867);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4867:
    /* LDH A,($FF00+$e7) */
    /* 15:4867 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:4869 */     gb_rra(ctx);
    /* RRA */
    /* 15:486a */     gb_rra(ctx);
    /* RRA */
    /* 15:486b */     gb_rra(ctx);
    /* AND $01 */
    /* 15:486c */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 15:486e */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 15:4870 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:4873 */
void func_15_4873(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4873: goto loc_4873;
        case 0x4876: goto loc_4876;
        case 0x4878: goto loc_4878;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x4887: goto loc_4887;
        case 0x48a9: goto loc_48a9;
        case 0x48ac: goto loc_48ac;
        case 0x48ae: goto loc_48ae;
        case 0x48b6: goto loc_48b6;
        case 0x48b9: goto loc_48b9;
        default: break;
    }

loc_4873:
    /* CALL $0c01 */
    /* 15:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* JR NZ,6 */
    /* 15:4876 */     if (!ctx->f_z) {
        ctx->pc = 0x487e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4878;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4878:
    /* CALL $3b09 */
    /* 15:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* JP $3b09 */
    /* 15:487b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_487e:
    /* LD HL,$c2a0 */
    /* 15:487e */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4881 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4882 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 15:4883 */     gb_and8(ctx, 0x03);
    /* JR Z,39 */
    /* 15:4885 */     if (ctx->f_z) {
        ctx->pc = 0x48ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4887;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4887:
    /* XOR A */
    /* 15:4887 */     gb_xor8(ctx, ctx->a);
    /* LD ($c158),A */
    /* 15:4888 */     gb_write8(ctx, 0xc158, ctx->a);
    /* LD A,$20 */
    /* 15:488b */     ctx->a = 0x20;
    /* LD ($c157),A */
    /* 15:488d */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$0b */
    /* 15:4890 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 15:4892 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c240 */
    /* 15:4894 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4897 */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 15:4898 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* SRA (HL) */
    /* 15:489a */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:489c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:489d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:489e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:489f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 15:48a0 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:48a3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 15:48a4 */     gb_write8(ctx, ctx->hl, 0x28);
    /* CALL $3b09 */
    /* 15:48a6 */     gb_push16(ctx, 0x48a9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_48a9:
    /* CALL $0c01 */
    /* 15:48a9 */     gb_push16(ctx, 0x48ac);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48ac:
    /* LD (HL),$60 */
    /* 15:48ac */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x48ae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48ae:
    /* LDH A,($FF00+$e7) */
    /* 15:48ae */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:48b0 */     gb_rra(ctx);
    /* RRA */
    /* 15:48b1 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:48b2 */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 15:48b4 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x48b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48b6:
    /* CALL $3b03 */
    /* 15:48b6 */     gb_push16(ctx, 0x48b9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48b9:
    /* LD A,$ff */
    /* 15:48b9 */     ctx->a = 0xff;
    /* LD ($d228),A */
    /* 15:48bb */     gb_write8(ctx, 0xd228, ctx->a);
    /* RET */
    /* 15:48be */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 15:48c0 */
void func_15_48c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4896: goto loc_4896;
        case 0x4899: goto loc_4899;
        case 0x48a9: goto loc_48a9;
        case 0x48ac: goto loc_48ac;
        case 0x48ae: goto loc_48ae;
        case 0x48b6: goto loc_48b6;
        case 0x48b9: goto loc_48b9;
        case 0x48c0: goto loc_48c0;
        case 0x48d2: goto loc_48d2;
        case 0x48de: goto loc_48de;
        case 0x48e0: goto loc_48e0;
        case 0x48e5: goto loc_48e5;
        case 0x48e8: goto loc_48e8;
        case 0x48f0: goto loc_48f0;
        case 0x48f5: goto loc_48f5;
        case 0x48f8: goto loc_48f8;
        case 0x4904: goto loc_4904;
        case 0x4917: goto loc_4917;
        default: break;
    }

loc_4896:
    /* JP NZ,$cb09 */
    /* 15:4896 */     if (!ctx->f_z) {
        ctx->pc = 0xcb09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4899;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4899:
    /* LD L,$cb */
    /* 15:4899 */     ctx->l = 0xcb;
    /* LD L,$7e */
    /* 15:489b */     ctx->l = 0x7e;
    /* CPL */
    /* 15:489d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:489e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:489f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 15:48a0 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:48a3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 15:48a4 */     gb_write8(ctx, ctx->hl, 0x28);
    /* CALL $3b09 */
    /* 15:48a6 */     gb_push16(ctx, 0x48a9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_48a9:
    /* CALL $0c01 */
    /* 15:48a9 */     gb_push16(ctx, 0x48ac);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48ac:
    /* LD (HL),$60 */
    /* 15:48ac */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x48ae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48ae:
    /* LDH A,($FF00+$e7) */
    /* 15:48ae */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:48b0 */     gb_rra(ctx);
    /* RRA */
    /* 15:48b1 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:48b2 */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 15:48b4 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x48b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48b6:
    /* CALL $3b03 */
    /* 15:48b6 */     gb_push16(ctx, 0x48b9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48b9:
    /* LD A,$ff */
    /* 15:48b9 */     ctx->a = 0xff;
    /* LD ($d228),A */
    /* 15:48bb */     gb_write8(ctx, 0xd228, ctx->a);
    /* RET */
    /* 15:48be */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_48c0:
    /* CP $fd */
    /* 15:48c0 */     gb_cp8(ctx, 0xfd);
    /* CP $00 */
    /* 15:48c2 */     gb_cp8(ctx, 0x00);
    /* LD (BC),A */
    /* 15:48c4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 15:48c5 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:48c6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 15:48c7 */     /* NOP */
    /* INC B */
    /* 15:48c8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($100c),SP */
    /* 15:48c9 */     gb_write16(ctx, 0x100c, ctx->sp);
    /* INC C */
    /* 15:48cc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($2104),SP */
    /* 15:48cd */     gb_write16(ctx, 0x2104, ctx->sp);
    /* JR NC,-60 */
    /* 15:48d0 */     if (!ctx->f_c) {
        ctx->pc = 0x4896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x48d2;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_48d2:
    /* ADD HL,BC */
    /* 15:48d2 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:48d3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* LD HL,$c340 */
    /* 15:48d5 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:48d8 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 15:48d9 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $0c01 */
    /* 15:48db */     gb_push16(ctx, 0x48de);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_48de:
    /* JR NZ,16 */
    /* 15:48de */     if (!ctx->f_z) {
        ctx->pc = 0x48f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48e0:
    /* LD (HL),$40 */
    /* 15:48e0 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 15:48e2 */     gb_push16(ctx, 0x48e5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_48e5:
    /* CALL $3b09 */
    /* 15:48e5 */     gb_push16(ctx, 0x48e8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48e8:
    /* LD A,$00 */
    /* 15:48e8 */     ctx->a = 0x00;
    /* LD ($d228),A */
    /* 15:48ea */     gb_write8(ctx, 0xd228, ctx->a);
    /* JP $3b03 */
    /* 15:48ed */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_48f0:
    /* LDH A,($FF00+$e8) */
    /* 15:48f0 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:48f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 15:48f3 */     if (ctx->f_z) {
        ctx->pc = 0x48f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48f5:
    /* CALL $3d76 */
    /* 15:48f5 */     gb_push16(ctx, 0x48f8);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48f8:
    /* LDH A,($FF00+$e7) */
    /* 15:48f8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:48fa */     gb_rra(ctx);
    /* RRA */
    /* 15:48fb */     gb_rra(ctx);
    /* RRA */
    /* 15:48fc */     gb_rra(ctx);
    /* AND $01 */
    /* 15:48fd */     gb_and8(ctx, 0x01);
    /* ADD A,$0c */
    /* 15:48ff */     gb_add8(ctx, 0x0c);
    /* CALL $3b03 */
    /* 15:4901 */     gb_push16(ctx, 0x4904);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4904:
    /* LD A,($c3c0) */
    /* 15:4904 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 15:4907 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4908 */     ctx->d = ctx->b;
    /* LD HL,$c030 */
    /* 15:4909 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 15:490c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 15:490d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:490f */     gb_rra(ctx);
    /* RRA */
    /* 15:4910 */     gb_rra(ctx);
    /* RRA */
    /* 15:4911 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:4912 */     gb_and8(ctx, 0x07);
    /* CALL $491c */
    /* 15:4914 */     gb_push16(ctx, 0x4917);
    ctx->pc = 0x491c;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4917:
    /* LD A,$02 */
    /* 15:4917 */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 15:4919 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:491c */
void func_15_491c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x491c: goto loc_491c;
        case 0x491f: goto loc_491f;
        case 0x4928: goto loc_4928;
        default: break;
    }

loc_491c:
    /* CALL $4928 */
    /* 15:491c */     gb_push16(ctx, 0x491f);
    ctx->pc = 0x4928;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_491f:
    /* LDH A,($FF00+$e7) */
    /* 15:491f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:4921 */     gb_rra(ctx);
    /* RRA */
    /* 15:4922 */     gb_rra(ctx);
    /* RRA */
    /* 15:4923 */     gb_rra(ctx);
    /* ADD A,$04 */
    /* 15:4924 */     gb_add8(ctx, 0x04);
    /* AND $07 */
    /* 15:4926 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x4928;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4928:
    /* PUSH BC */
    /* 15:4928 */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 15:4929 */     gb_push16(ctx, ctx->hl);
    /* LD E,A */
    /* 15:492a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:492b */     ctx->d = 0x00;
    /* LD HL,$48bf */
    /* 15:492d */     ctx->hl = 0x48bf;
    /* ADD HL,DE */
    /* 15:4930 */     gb_add16(ctx, ctx->de);
    /* LD B,(HL) */
    /* 15:4931 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD HL,$48c7 */
    /* 15:4932 */     ctx->hl = 0x48c7;
    /* ADD HL,DE */
    /* 15:4935 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 15:4936 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 15:4937 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$ec) */
    /* 15:4938 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,B */
    /* 15:493a */     gb_add8(ctx, ctx->b);
    /* ADD A,$f6 */
    /* 15:493b */     gb_add8(ctx, 0xf6);
    /* LD (HL+),A */
    /* 15:493d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:493d */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:493e */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,C */
    /* 15:4940 */     gb_add8(ctx, ctx->c);
    /* ADD A,$fc */
    /* 15:4941 */     gb_add8(ctx, 0xfc);
    /* LD (HL+),A */
    /* 15:4943 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:4943 */     ctx->hl++;
    /* LD (HL),$24 */
    /* 15:4944 */     gb_write8(ctx, ctx->hl, 0x24);
    /* INC HL */
    /* 15:4946 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 15:4947 */     gb_write8(ctx, ctx->hl, 0x00);
    /* INC HL */
    /* 15:4949 */     ctx->hl++;
    /* POP BC */
    /* 15:494a */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:494b */     gb_ret(ctx);
    gb_tick(ctx, 244);
    return;
}

/* Function at 15:494c */
void func_15_494c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x494c: goto loc_494c;
        case 0x4955: goto loc_4955;
        case 0x4958: goto loc_4958;
        case 0x495b: goto loc_495b;
        case 0x4960: goto loc_4960;
        case 0x4969: goto loc_4969;
        case 0x496d: goto loc_496d;
        default: break;
    }

loc_494c:
    /* LD HL,$c240 */
    /* 15:494c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:494f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4950 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $fe */
    /* 15:4951 */     gb_and8(ctx, 0xfe);
    /* JR NZ,11 */
    /* 15:4953 */     if (!ctx->f_z) {
        ctx->pc = 0x4960;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4955;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4955:
    /* CALL $3d76 */
    /* 15:4955 */     gb_push16(ctx, 0x4958);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4958:
    /* CALL $0c01 */
    /* 15:4958 */     gb_push16(ctx, 0x495b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_495b:
    /* LD (HL),$40 */
    /* 15:495b */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 15:495d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4960:
    /* LD HL,$c240 */
    /* 15:4960 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4963 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4964 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:4965 */     gb_and8(ctx, 0x80);
    /* JR Z,4 */
    /* 15:4967 */     if (ctx->f_z) {
        ctx->pc = 0x496d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4969;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4969:
    /* INC (HL) */
    /* 15:4969 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:496a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:496b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:496c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x496d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_496d:
    /* DEC (HL) */
    /* 15:496d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:496e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$00 */
    /* 15:496f */     ctx->a = 0x00;
    /* LD ($d228),A */
    /* 15:4971 */     gb_write8(ctx, 0xd228, ctx->a);
    /* JP $3b03 */
    /* 15:4974 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:4977 */
void func_15_4977(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4977: goto loc_4977;
        case 0x497a: goto loc_497a;
        case 0x497d: goto loc_497d;
        case 0x497f: goto loc_497f;
        case 0x4982: goto loc_4982;
        case 0x4985: goto loc_4985;
        case 0x498d: goto loc_498d;
        case 0x4990: goto loc_4990;
        default: break;
    }

loc_4977:
    /* CALL $3d76 */
    /* 15:4977 */     gb_push16(ctx, 0x497a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_497a:
    /* CALL $0c01 */
    /* 15:497a */     gb_push16(ctx, 0x497d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_497d:
    /* JR NZ,17 */
    /* 15:497d */     if (!ctx->f_z) {
        ctx->pc = 0x4990;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x497f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_497f:
    /* CALL $0bf7 */
    /* 15:497f */     gb_push16(ctx, 0x4982);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4982:
    /* CALL $2804 */
    /* 15:4982 */     gb_push16(ctx, 0x4985);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4985:
    /* AND $1f */
    /* 15:4985 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 15:4987 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 15:498a */     gb_push16(ctx, 0x498d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_498d:
    /* LD (HL),$02 */
    /* 15:498d */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 15:498f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4990:
    /* LDH A,($FF00+$e7) */
    /* 15:4990 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:4992 */     gb_rra(ctx);
    /* RRA */
    /* 15:4993 */     gb_rra(ctx);
    /* RRA */
    /* 15:4994 */     gb_rra(ctx);
    /* RRA */
    /* 15:4995 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:4996 */     gb_and8(ctx, 0x01);
    /* LD ($d227),A */
    /* 15:4998 */     gb_write8(ctx, 0xd227, ctx->a);
    /* RET */
    /* 15:499b */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
}

/* Function at 15:499c */
void func_15_499c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x499c: goto loc_499c;
        case 0x499f: goto loc_499f;
        case 0x49a2: goto loc_49a2;
        default: break;
    }

loc_499c:
    /* CALL $3b09 */
    /* 15:499c */     gb_push16(ctx, 0x499f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_499f:
    /* CALL $0c01 */
    /* 15:499f */     gb_push16(ctx, 0x49a2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a2:
    /* LD (HL),$60 */
    /* 15:49a2 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c240 */
    /* 15:49a4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:49a7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:49a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 15:49a9 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$28 */
    /* 15:49ab */     ctx->a = 0x28;
    /* LD ($c13e),A */
    /* 15:49ad */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$40 */
    /* 15:49b0 */     ctx->a = 0x40;
    /* LD ($dbc7),A */
    /* 15:49b2 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,($db94) */
    /* 15:49b5 */     ctx->a = gb_read8(ctx, 0xdb94);
    /* ADD A,$08 */
    /* 15:49b8 */     gb_add8(ctx, 0x08);
    /* LD ($db94),A */
    /* 15:49ba */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$0b */
    /* 15:49bd */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 15:49bf */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 15:49c1 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
}

/* Function at 15:49c2 */
void func_15_49c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4743: goto loc_4743;
        case 0x4746: goto loc_4746;
        case 0x497f: goto loc_497f;
        case 0x4982: goto loc_4982;
        case 0x4985: goto loc_4985;
        case 0x498d: goto loc_498d;
        case 0x49c2: goto loc_49c2;
        case 0x49c5: goto loc_49c5;
        case 0x49c8: goto loc_49c8;
        case 0x49ca: goto loc_49ca;
        case 0x49cd: goto loc_49cd;
        case 0x49d3: goto loc_49d3;
        case 0x49dc: goto loc_49dc;
        case 0x49df: goto loc_49df;
        default: break;
    }

loc_4743:
    /* CALL $7bdd */
    /* 15:4743 */     gb_push16(ctx, 0x4746);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4746:
    /* LD A,E */
    /* 15:4746 */     ctx->a = ctx->e;
    /* LD ($d227),A */
    /* 15:4747 */     gb_write8(ctx, 0xd227, ctx->a);
    /* LD HL,$c380 */
    /* 15:474a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:474d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:474e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 15:474f */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_497f:
    /* CALL $0bf7 */
    /* 15:497f */     gb_push16(ctx, 0x4982);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4982:
    /* CALL $2804 */
    /* 15:4982 */     gb_push16(ctx, 0x4985);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4985:
    /* AND $1f */
    /* 15:4985 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 15:4987 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 15:498a */     gb_push16(ctx, 0x498d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_498d:
    /* LD (HL),$02 */
    /* 15:498d */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 15:498f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_49c2:
    /* CALL $3d76 */
    /* 15:49c2 */     gb_push16(ctx, 0x49c5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c5:
    /* CALL $0c01 */
    /* 15:49c5 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c8:
    /* JR NZ,3 */
    /* 15:49c8 */     if (!ctx->f_z) {
        ctx->pc = 0x49cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ca:
    /* JP $497f */
    /* 15:49ca */     gb_tick(ctx, 16);
    ctx->pc = 0x497f; return;
loc_49cd:
    /* CP $40 */
    /* 15:49cd */     gb_cp8(ctx, 0x40);
    /* LD A,$00 */
    /* 15:49cf */     ctx->a = 0x00;
    /* JR NC,9 */
    /* 15:49d1 */     if (!ctx->f_c) {
        ctx->pc = 0x49dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_49d3:
    /* LDH A,($FF00+$e7) */
    /* 15:49d3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:49d5 */     gb_rra(ctx);
    /* RRA */
    /* 15:49d6 */     gb_rra(ctx);
    /* RRA */
    /* 15:49d7 */     gb_rra(ctx);
    /* RRA */
    /* 15:49d8 */     gb_rra(ctx);
    /* RRA */
    /* 15:49d9 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:49da */     gb_and8(ctx, 0x01);
    ctx->pc = 0x49dc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_49dc:
    /* CALL $3b03 */
    /* 15:49dc */     gb_push16(ctx, 0x49df);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49df:
    /* LD ($d228),A */
    /* 15:49df */     gb_write8(ctx, 0xd228, ctx->a);
    /* JP $4743 */
    /* 15:49e2 */     gb_tick(ctx, 16);
    ctx->pc = 0x4743; return;
}

/* Function at 15:4ab3 */
void func_15_4ab3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ab3: goto loc_4ab3;
        case 0x4abf: goto loc_4abf;
        case 0x4ac9: goto loc_4ac9;
        case 0x4ad6: goto loc_4ad6;
        case 0x4aeb: goto loc_4aeb;
        case 0x4b01: goto loc_4b01;
        case 0x4b08: goto loc_4b08;
        case 0x4b14: goto loc_4b14;
        default: break;
    }

loc_4ab3:
    /* LD A,(HL) */
    /* 15:4ab3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 15:4ab4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:4ab4 */     ctx->hl++;
    /* NOP */
    /* 15:4ab5 */     /* NOP */
    /* INC B */
    /* 15:4ab6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,H */
    /* 15:4ab7 */     ctx->a = ctx->h;
    /* LD (HL+),A */
    /* 15:4ab8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:4ab8 */     ctx->hl++;
    /* NOP */
    /* 15:4ab9 */     /* NOP */
    /* INC C */
    /* 15:4aba */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 15:4abb */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 15:4abc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:4abc */     ctx->hl++;
    /* INC C */
    /* 15:4abd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 15:4abe */     gb_push16(ctx, 0x4abf);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4abf:
    /* LD H,$02 */
    /* 15:4abf */     ctx->h = 0x02;
    /* INC C */
    /* 15:4ac1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 15:4ac2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$02 */
    /* 15:4ac3 */     ctx->h = 0x02;
    /* INC C */
    /* 15:4ac5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* ADD HL,BC */
    /* 15:4ac6 */     gb_add16(ctx, ctx->bc);
    /* LD H,$02 */
    /* 15:4ac7 */     ctx->h = 0x02;
    ctx->pc = 0x4ac9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ac9:
    /* LD A,($d227) */
    /* 15:4ac9 */     ctx->a = gb_read8(ctx, 0xd227);
    /* SLA r */
    /* 15:4acc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:4ace */     ctx->e = ctx->a;
    /* LD A,($d228) */
    /* 15:4acf */     ctx->a = gb_read8(ctx, 0xd228);
    /* CP $ff */
    /* 15:4ad2 */     gb_cp8(ctx, 0xff);
    /* JR Z,21 */
    /* 15:4ad4 */     if (ctx->f_z) {
        ctx->pc = 0x4aeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4ad6:
    /* ADD A,E */
    /* 15:4ad6 */     gb_add8(ctx, ctx->e);
    /* RLA */
    /* 15:4ad7 */     gb_rla(ctx);
    /* RLA */
    /* 15:4ad8 */     gb_rla(ctx);
    /* AND $fc */
    /* 15:4ad9 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:4adb */     ctx->e = ctx->a;
    /* RLA */
    /* 15:4adc */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:4add */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:4adf */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:4ae0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4ae1 */     ctx->d = ctx->b;
    /* LD HL,$49e5 */
    /* 15:4ae2 */     ctx->hl = 0x49e5;
    /* ADD HL,DE */
    /* 15:4ae5 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:4ae6 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:4ae8 */     gb_push16(ctx, 0x4aeb);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4aeb:
    /* LDH A,($FF00+$f1) */
    /* 15:4aeb */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:4aed */     gb_rla(ctx);
    /* RLA */
    /* 15:4aee */     gb_rla(ctx);
    /* AND $fc */
    /* 15:4aef */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:4af1 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:4af2 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:4af3 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:4af5 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:4af6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4af7 */     ctx->d = ctx->b;
    /* LD HL,$4a15 */
    /* 15:4af8 */     ctx->hl = 0x4a15;
    /* ADD HL,DE */
    /* 15:4afb */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:4afc */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:4afe */     gb_push16(ctx, 0x4b01);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4b01:
    /* LD HL,$c310 */
    /* 15:4b01 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:4b04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4b05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4b06 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:4b07 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b08:
    /* LDH A,($FF00+$ef) */
    /* 15:4b08 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 15:4b0a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$4abd */
    /* 15:4b0c */     ctx->hl = 0x4abd;
    /* LD C,$03 */
    /* 15:4b0f */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:4b11 */     gb_push16(ctx, 0x4b14);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4b14:
    /* JP $3d81 */
    /* 15:4b14 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:4c15 */
void func_15_4c15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c15: goto loc_4c15;
        case 0x4c30: goto loc_4c30;
        case 0x4c4c: goto loc_4c4c;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c5d: goto loc_4c5d;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c62: goto loc_4c62;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c82: goto loc_4c82;
        default: break;
    }

loc_4c15:
    /* LDH A,($FF00+$d7) */
    /* 15:4c15 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:4c17 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4c1a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4c1b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:4c1c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:4c1e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4c21 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:4c23 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:4c26 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:4c27 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 15:4c28 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 15:4c29 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:4c2a */     ctx->b = ctx->d;
    /* LD A,$20 */
    /* 15:4c2b */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 15:4c2d */     gb_push16(ctx, 0x4c30);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_4c30:
    /* LDH A,($FF00+$d8) */
    /* 15:4c30 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 15:4c32 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:4c33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:4c34 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4c37 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4c38 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 15:4c39 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 15:4c3b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:4c3c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 15:4c3d */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4c40 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4c41 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 15:4c42 */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 15:4c45 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 15:4c46 */     gb_write8(ctx, ctx->hl, 0x18);
    /* POP BC */
    /* 15:4c48 */     ctx->bc = gb_pop16(ctx);
    /* CALL $0c52 */
    /* 15:4c49 */     gb_push16(ctx, 0x4c4c);
    ctx->pc = 0xc52;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_4c4c:
    /* CALL $3b30 */
    /* 15:4c4c */     gb_push16(ctx, 0x4c4f);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4f:
    /* LDH A,($FF00+$e7) */
    /* 15:4c4f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:4c51 */     gb_rra(ctx);
    /* RRA */
    /* 15:4c52 */     gb_rra(ctx);
    /* RRA */
    /* 15:4c53 */     gb_rra(ctx);
    /* NOP */
    /* 15:4c54 */     /* NOP */
    /* AND $03 */
    /* 15:4c55 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:4c57 */     gb_push16(ctx, 0x4c5a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4c5a:
    /* CALL $0c01 */
    /* 15:4c5a */     gb_push16(ctx, 0x4c5d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5d:
    /* JR NZ,32 */
    /* 15:4c5d */     if (!ctx->f_z) {
        ctx->pc = 0x4c7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c5f:
    /* CALL $2804 */
    /* 15:4c5f */     gb_push16(ctx, 0x4c62);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c62:
    /* AND $3f */
    /* 15:4c62 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 15:4c64 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:4c66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 15:4c67 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:4c69 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4c6a */     ctx->d = ctx->b;
    /* LD HL,$4bd9 */
    /* 15:4c6b */     ctx->hl = 0x4bd9;
    /* ADD HL,DE */
    /* 15:4c6e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4c6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4c70 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4c73 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4c74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4bd7 */
    /* 15:4c75 */     ctx->hl = 0x4bd7;
    /* ADD HL,DE */
    /* 15:4c78 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4c79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:4c7a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4c7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4c7e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4c7f:
    /* CALL $7b8a */
    /* 15:4c7f */     gb_push16(ctx, 0x4c82);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c82:
    /* JP $3b1a */
    /* 15:4c82 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
}

/* Function at 15:4c85 */
void func_15_4c85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c85: goto loc_4c85;
        case 0x4c8e: goto loc_4c8e;
        case 0x4ca4: goto loc_4ca4;
        case 0x4ca9: goto loc_4ca9;
        case 0x4cad: goto loc_4cad;
        case 0x4cbf: goto loc_4cbf;
        case 0x4cc4: goto loc_4cc4;
        default: break;
    }

loc_4c85:
    /* LD D,B */
    /* 15:4c85 */     ctx->d = ctx->b;
    /* LD HL,$c3d0 */
    /* 15:4c86 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4c89 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4c8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4c8b */     gb_and8(ctx, ctx->a);
    /* JR NZ,27 */
    /* 15:4c8c */     if (!ctx->f_z) {
        ctx->pc = 0x4ca9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c8e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c8e:
    /* LDH A,($FF00+$f1) */
    /* 15:4c8e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:4c90 */     gb_rla(ctx);
    /* RLA */
    /* 15:4c91 */     gb_rla(ctx);
    /* RLA */
    /* 15:4c92 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:4c93 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:4c95 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:4c96 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:4c97 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 15:4c99 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:4c9a */     ctx->e = ctx->a;
    /* LD HL,$4b17 */
    /* 15:4c9b */     ctx->hl = 0x4b17;
    /* ADD HL,DE */
    /* 15:4c9e */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 15:4c9f */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 15:4ca1 */     gb_push16(ctx, 0x4ca4);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4ca4:
    /* LD A,$04 */
    /* 15:4ca4 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:4ca6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_4ca9:
    /* CP $02 */
    /* 15:4ca9 */     gb_cp8(ctx, 0x02);
    /* JR Z,23 */
    /* 15:4cab */     if (ctx->f_z) {
        ctx->pc = 0x4cc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cad;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cad:
    /* LDH A,($FF00+$f1) */
    /* 15:4cad */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:4caf */     gb_rla(ctx);
    /* RLA */
    /* 15:4cb0 */     gb_rla(ctx);
    /* RLA */
    /* 15:4cb1 */     gb_rla(ctx);
    /* RLA */
    /* 15:4cb2 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:4cb3 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:4cb5 */     ctx->e = ctx->a;
    /* LD HL,$4b77 */
    /* 15:4cb6 */     ctx->hl = 0x4b77;
    /* ADD HL,DE */
    /* 15:4cb9 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:4cba */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:4cbc */     gb_push16(ctx, 0x4cbf);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4cbf:
    /* LD A,$02 */
    /* 15:4cbf */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 15:4cc1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_4cc4:
    /* LDH A,($FF00+$f1) */
    /* 15:4cc4 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:4cc6 */     gb_rla(ctx);
    /* RLA */
    /* 15:4cc7 */     gb_rla(ctx);
    /* RLA */
    /* 15:4cc8 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:4cc9 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:4ccb */     ctx->e = ctx->a;
    /* LD HL,$4bb7 */
    /* 15:4ccc */     ctx->hl = 0x4bb7;
    /* ADD HL,DE */
    /* 15:4ccf */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 15:4cd0 */     ctx->c = 0x02;
    /* JP $3cdd */
    /* 15:4cd2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 15:4cd5 */
void func_15_4cd5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cd5: goto loc_4cd5;
        case 0x4cda: goto loc_4cda;
        case 0x4cdf: goto loc_4cdf;
        case 0x4ce2: goto loc_4ce2;
        case 0x4ce5: goto loc_4ce5;
        case 0x4ce8: goto loc_4ce8;
        case 0x4cea: goto loc_4cea;
        case 0x4ceb: goto loc_4ceb;
        case 0x4ced: goto loc_4ced;
        case 0x4cf0: goto loc_4cf0;
        case 0x4cf3: goto loc_4cf3;
        case 0x4cfc: goto loc_4cfc;
        case 0x4d02: goto loc_4d02;
        case 0x4d03: goto loc_4d03;
        case 0x4d0c: goto loc_4d0c;
        case 0x4d0f: goto loc_4d0f;
        case 0x4d23: goto loc_4d23;
        case 0x4d28: goto loc_4d28;
        case 0x4d30: goto loc_4d30;
        case 0x4d37: goto loc_4d37;
        case 0x4d39: goto loc_4d39;
        default: break;
    }

loc_4cd5:
    /* HALT */
    /* 15:4cd5 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4cd6;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4cd6;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 15:4cd6 */     /* NOP */
    /* HALT */
    /* 15:4cd7 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4cd8;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4cd8;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,17 */
    /* 15:4cd8 */     if (!ctx->f_z) {
        ctx->pc = 0x4ceb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cda;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cda:
    /* PUSH DE */
    /* 15:4cda */     gb_push16(ctx, ctx->de);
    /* LD C,H */
    /* 15:4cdb */     ctx->c = ctx->h;
    /* CALL $3bb7 */
    /* 15:4cdc */     gb_push16(ctx, 0x4cdf);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4cdf:
    /* CALL $7b0f */
    /* 15:4cdf */     gb_push16(ctx, 0x4ce2);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce2:
    /* CALL $7b40 */
    /* 15:4ce2 */     gb_push16(ctx, 0x4ce5);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce5:
    /* CALL $0c01 */
    /* 15:4ce5 */     gb_push16(ctx, 0x4ce8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce8:
    /* JR NZ,3 */
    /* 15:4ce8 */     if (!ctx->f_z) {
        ctx->pc = 0x4ced;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cea:
    /* CALL $3b30 */
    /* 15:4cea */     gb_push16(ctx, 0x4ced);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_4ced; /* fallthrough */
loc_4ceb:
    /* JR NC,59 */
    /* 15:4ceb */     if (!ctx->f_c) {
        ctx->pc = 0x4d28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ced:
    /* CALL $7b8a */
    /* 15:4ced */     gb_push16(ctx, 0x4cf0);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cf0:
    /* CALL $3b1a */
    /* 15:4cf0 */     gb_push16(ctx, 0x4cf3);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cf3:
    /* LD HL,$c2a0 */
    /* 15:4cf3 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4cf6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4cf7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 15:4cf8 */     gb_and8(ctx, 0x03);
    /* JR Z,7 */
    /* 15:4cfa */     if (ctx->f_z) {
        ctx->pc = 0x4d03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4cfc:
    /* LD HL,$c240 */
    /* 15:4cfc */     ctx->hl = 0xc240;
    /* CALL $4d0f */
    /* 15:4cff */     gb_push16(ctx, 0x4d02);
    ctx->pc = 0x4d0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4d02:
    /* RET C */
    /* 15:4d02 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d03:
    /* LD HL,$c2a0 */
    /* 15:4d03 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4d06 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4d07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 15:4d08 */     gb_and8(ctx, 0x0c);
    /* JR Z,45 */
    /* 15:4d0a */     if (ctx->f_z) {
        ctx->pc = 0x4d39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d0c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d0c:
    /* LD HL,$c250 */
    /* 15:4d0c */     ctx->hl = 0xc250;
    ctx->pc = 0x4d0f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d0f:
    /* ADD HL,BC */
    /* 15:4d0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4d10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:4d11 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:4d12 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:4d13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$09 */
    /* 15:4d14 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 15:4d16 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3d0 */
    /* 15:4d18 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4d1b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4d1c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:4d1d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:4d1e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $03 */
    /* 15:4d1f */     gb_cp8(ctx, 0x03);
    /* JR C,22 */
    /* 15:4d21 */     if (ctx->f_c) {
        ctx->pc = 0x4d39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d23;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4d23:
    /* LDH A,($FF00+$ee) */
    /* 15:4d23 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:4d25 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:4d27 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 15:4d29 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 15:4d2b */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 15:4d2d */     gb_push16(ctx, 0x4d30);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
    goto loc_4d30; /* fallthrough */
loc_4d28:
loc_4d30:
    /* LD A,$2f */
    /* 15:4d30 */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 15:4d32 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $7c33 */
    /* 15:4d34 */     gb_push16(ctx, 0x4d37);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4d37:
    /* SCF */
    /* 15:4d37 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 15:4d38 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4d39:
    /* AND A */
    /* 15:4d39 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 15:4d3a */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:4d3b */
void func_15_4d3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d3b: goto loc_4d3b;
        case 0x4d4c: goto loc_4d4c;
        case 0x4d52: goto loc_4d52;
        case 0x4d55: goto loc_4d55;
        case 0x4d5a: goto loc_4d5a;
        case 0x4d5b: goto loc_4d5b;
        case 0x4d5f: goto loc_4d5f;
        case 0x4d62: goto loc_4d62;
        case 0x4d6c: goto loc_4d6c;
        case 0x4d6f: goto loc_4d6f;
        case 0x4d76: goto loc_4d76;
        case 0x4d77: goto loc_4d77;
        case 0x4d9c: goto loc_4d9c;
        case 0x4db5: goto loc_4db5;
        case 0x4dba: goto loc_4dba;
        case 0x4dc8: goto loc_4dc8;
        case 0x4dcb: goto loc_4dcb;
        case 0x4dce: goto loc_4dce;
        case 0x4dd1: goto loc_4dd1;
        case 0x4dd8: goto loc_4dd8;
        case 0x4de0: goto loc_4de0;
        case 0x4de4: goto loc_4de4;
        case 0x4dee: goto loc_4dee;
        case 0x4df2: goto loc_4df2;
        case 0x4df5: goto loc_4df5;
        case 0x4dfa: goto loc_4dfa;
        case 0x4dfb: goto loc_4dfb;
        case 0x4e02: goto loc_4e02;
        case 0x4e04: goto loc_4e04;
        case 0x4e46: goto loc_4e46;
        case 0x4e49: goto loc_4e49;
        case 0x4e4c: goto loc_4e4c;
        case 0x4e4f: goto loc_4e4f;
        case 0x4e57: goto loc_4e57;
        case 0x4e5b: goto loc_4e5b;
        case 0x4e60: goto loc_4e60;
        case 0x4e61: goto loc_4e61;
        case 0x4e62: goto loc_4e62;
        case 0x4e70: goto loc_4e70;
        case 0x4e73: goto loc_4e73;
        case 0x4e76: goto loc_4e76;
        case 0x4e79: goto loc_4e79;
        case 0x4e7c: goto loc_4e7c;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_4d3b:
    /* LD (HL),B */
    /* 15:4d3b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 15:4d3c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),B */
    /* 15:4d3d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 15:4d3e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:4d3e */     ctx->hl++;
    /* LD (HL),D */
    /* 15:4d3f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 15:4d40 */     ctx->bc++;
    /* LD (HL),D */
    /* 15:4d41 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 15:4d42 */     ctx->hl++;
    /* LD HL,$c2b0 */
    /* 15:4d43 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:4d46 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4d47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4d48 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4db5 */
    /* 15:4d49 */     if (!ctx->f_z) {
        ctx->pc = 0x4db5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d4c;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4d4c:
    /* LD DE,$4d3b */
    /* 15:4d4c */     ctx->de = 0x4d3b;
    /* CALL $3bb7 */
    /* 15:4d4f */     gb_push16(ctx, 0x4d52);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4d52:
    /* CALL $0bfc */
    /* 15:4d52 */     gb_push16(ctx, 0x4d55);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d55:
    /* LD E,$00 */
    /* 15:4d55 */     ctx->e = 0x00;
    /* AND A */
    /* 15:4d57 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 15:4d58 */     if (ctx->f_z) {
        ctx->pc = 0x4d5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d5a:
    /* INC E */
    /* 15:4d5a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4d5b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d5b:
    /* LD A,E */
    /* 15:4d5b */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 15:4d5c */     gb_push16(ctx, 0x4d5f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4d5f:
    /* CALL $7b0f */
    /* 15:4d5f */     gb_push16(ctx, 0x4d62);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d62:
    /* LD HL,$c3d0 */
    /* 15:4d62 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4d65 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:4d66 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:4d67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 15:4d68 */     gb_and8(ctx, 0x0f);
    /* JR NZ,48 */
    /* 15:4d6a */     if (!ctx->f_z) {
        ctx->pc = 0x4d9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d6c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4d6c:
    /* CALL $0bfc */
    /* 15:4d6c */     gb_push16(ctx, 0x4d6f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d6f:
    /* LD (HL),$08 */
    /* 15:4d6f */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$e2 */
    /* 15:4d71 */     ctx->a = 0xe2;
    /* CALL $3b7d */
    /* 15:4d73 */     gb_push16(ctx, 0x4d76);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4d76:
    /* RET C */
    /* 15:4d76 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d77:
    /* LD A,$12 */
    /* 15:4d77 */     ctx->a = 0x12;
    /* LDH ($FF00+$f4),A */
    /* 15:4d79 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 15:4d7b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:4d7d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4d80 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4d81 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:4d82 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:4d84 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4d87 */     gb_add16(ctx, ctx->de);
    /* ADD A,$04 */
    /* 15:4d88 */     gb_add8(ctx, 0x04);
    /* LD (HL),A */
    /* 15:4d8a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:4d8b */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:4d8e */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:4d8f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 15:4d90 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:4d93 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 15:4d94 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c2e0 */
    /* 15:4d96 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:4d99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 15:4d9a */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x4d9c;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_4d9c:
    /* RET */
    /* 15:4d9c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4db5:
    /* CP $02 */
    /* 15:4db5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$4e62 */
    /* 15:4db7 */     if (ctx->f_z) {
        ctx->pc = 0x4e62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dba;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4dba:
    /* LDH A,($FF00+$e7) */
    /* 15:4dba */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 15:4dbc */     gb_rla(ctx);
    /* RLA */
    /* 15:4dbd */     gb_rla(ctx);
    /* AND $10 */
    /* 15:4dbe */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 15:4dc0 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4d9d */
    /* 15:4dc2 */     ctx->de = 0x4d9d;
    /* CALL $3bb7 */
    /* 15:4dc5 */     gb_push16(ctx, 0x4dc8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4dc8:
    /* CALL $7b0f */
    /* 15:4dc8 */     gb_push16(ctx, 0x4dcb);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dcb:
    /* CALL $0c52 */
    /* 15:4dcb */     gb_push16(ctx, 0x4dce);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dce:
    /* CALL $3b67 */
    /* 15:4dce */     gb_push16(ctx, 0x4dd1);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dd1:
    /* LD A,($dbc7) */
    /* 15:4dd1 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* PUSH AF */
    /* 15:4dd4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3b51 */
    /* 15:4dd5 */     gb_push16(ctx, 0x4dd8);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4dd8:
    /* POP AF */
    /* 15:4dd8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 15:4dd9 */     ctx->e = ctx->a;
    /* LD A,($dbc7) */
    /* 15:4dda */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* CP E */
    /* 15:4ddd */     gb_cp8(ctx, ctx->e);
    /* JR Z,18 */
    /* 15:4dde */     if (ctx->f_z) {
        ctx->pc = 0x4df2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4de0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4de0:
    /* CP $20 */
    /* 15:4de0 */     gb_cp8(ctx, 0x20);
    /* JR C,14 */
    /* 15:4de2 */     if (ctx->f_c) {
        ctx->pc = 0x4df2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4de4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4de4:
    /* LD A,$1f */
    /* 15:4de4 */     ctx->a = 0x1f;
    /* LD ($dbc7),A */
    /* 15:4de6 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$30 */
    /* 15:4de9 */     ctx->a = 0x30;
    /* CALL $3bac */
    /* 15:4deb */     gb_push16(ctx, 0x4dee);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4dee:
    /* LDH A,($FF00+$d7) */
    /* 15:4dee */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 15:4df0 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x4df2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4df2:
    /* CALL $7b8d */
    /* 15:4df2 */     gb_push16(ctx, 0x4df5);
    ctx->pc = 0x7b8d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4df5:
    /* LDH A,($FF00+$f0) */
    /* 15:4df5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 15:4df7 */     gb_and8(ctx, ctx->a);
    /* JR Z,79 */
    /* 15:4df8 */     if (ctx->f_z) {
        ctx->pc = 0x4e49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4dfa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4dfa:
    /* XOR A */
    /* 15:4dfa */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4dfb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4dfb:
    /* LDH ($FF00+$e8),A */
    /* 15:4dfb */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$e2 */
    /* 15:4dfd */     ctx->a = 0xe2;
    /* CALL $3b7d */
    /* 15:4dff */     gb_push16(ctx, 0x4e02);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4e02:
    /* JR C,66 */
    /* 15:4e02 */     if (ctx->f_c) {
        ctx->pc = 0x4e46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e04:
    /* LD HL,$c2b0 */
    /* 15:4e04 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:4e07 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 15:4e08 */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 15:4e0a */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 15:4e0b */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 15:4e0d */     ctx->c = ctx->a;
    /* LD HL,$c3b0 */
    /* 15:4e0e */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:4e11 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4e12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4db1 */
    /* 15:4e13 */     ctx->hl = 0x4db1;
    /* ADD HL,BC */
    /* 15:4e16 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:4e17 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 15:4e19 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:4e1a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4e1d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4e1e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4db3 */
    /* 15:4e1f */     ctx->hl = 0x4db3;
    /* ADD HL,BC */
    /* 15:4e22 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4e23 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4e24 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:4e27 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4e28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:4e29 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,$00 */
    /* 15:4e2b */     gb_add8(ctx, 0x00);
    /* LD HL,$c210 */
    /* 15:4e2d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4e30 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4e31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 15:4e32 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:4e35 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 15:4e36 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c2e0 */
    /* 15:4e38 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:4e3b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 15:4e3c */     gb_write8(ctx, ctx->hl, 0x20);
    /* POP BC */
    /* 15:4e3e */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 15:4e3f */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:4e41 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $02 */
    /* 15:4e42 */     gb_cp8(ctx, 0x02);
    /* JR C,-75 */
    /* 15:4e44 */     if (ctx->f_c) {
        ctx->pc = 0x4dfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e46;
    gb_tick(ctx, 372);
    if (ctx->stopped) return;
loc_4e46:
    /* JP $7c33 */
    /* 15:4e46 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_4e49:
    /* CALL $0c01 */
    /* 15:4e49 */     gb_push16(ctx, 0x4e4c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e4c:
    /* JP Z,$7c33 */
    /* 15:4e4c */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e4f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e4f:
    /* LD HL,$c3b0 */
    /* 15:4e4f */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:4e52 */     gb_add16(ctx, ctx->bc);
    /* CP $10 */
    /* 15:4e53 */     gb_cp8(ctx, 0x10);
    /* JR Z,4 */
    /* 15:4e55 */     if (ctx->f_z) {
        ctx->pc = 0x4e5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e57;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e57:
    /* CP $20 */
    /* 15:4e57 */     gb_cp8(ctx, 0x20);
    /* JR NZ,6 */
    /* 15:4e59 */     if (!ctx->f_z) {
        ctx->pc = 0x4e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e5b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e5b:
    /* LD A,(HL) */
    /* 15:4e5b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 15:4e5c */     gb_cp8(ctx, 0x02);
    /* JR Z,1 */
    /* 15:4e5e */     if (ctx->f_z) {
        ctx->pc = 0x4e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e60;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e60:
    /* INC (HL) */
    /* 15:4e60 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4e61;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e61:
    /* RET */
    /* 15:4e61 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4e62:
    /* LDH A,($FF00+$e7) */
    /* 15:4e62 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 15:4e64 */     gb_rla(ctx);
    /* RLA */
    /* 15:4e65 */     gb_rla(ctx);
    /* AND $10 */
    /* 15:4e66 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 15:4e68 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4da9 */
    /* 15:4e6a */     ctx->de = 0x4da9;
    /* CALL $3bb7 */
    /* 15:4e6d */     gb_push16(ctx, 0x4e70);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4e70:
    /* CALL $7b0f */
    /* 15:4e70 */     gb_push16(ctx, 0x4e73);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e73:
    /* CALL $7b8a */
    /* 15:4e73 */     gb_push16(ctx, 0x4e76);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e76:
    /* CALL $0c01 */
    /* 15:4e76 */     gb_push16(ctx, 0x4e79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e79:
    /* JP Z,$7c33 */
    /* 15:4e79 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e7c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e7c:
    /* RET */
    /* 15:4e7c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:4e7d */
void func_15_4e7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e7d: goto loc_4e7d;
        case 0x4e9b: goto loc_4e9b;
        case 0x4e9e: goto loc_4e9e;
        case 0x4ea4: goto loc_4ea4;
        case 0x4ea7: goto loc_4ea7;
        case 0x4eb1: goto loc_4eb1;
        case 0x4eb4: goto loc_4eb4;
        case 0x4eb7: goto loc_4eb7;
        case 0x4ec0: goto loc_4ec0;
        case 0x4ec3: goto loc_4ec3;
        case 0x4ecb: goto loc_4ecb;
        case 0x4edc: goto loc_4edc;
        case 0x4edf: goto loc_4edf;
        case 0x4ee6: goto loc_4ee6;
        case 0x4eed: goto loc_4eed;
        case 0x4eee: goto loc_4eee;
        case 0x4ef4: goto loc_4ef4;
        case 0x4ef7: goto loc_4ef7;
        case 0x4efa: goto loc_4efa;
        case 0x4efd: goto loc_4efd;
        case 0x4eff: goto loc_4eff;
        case 0x4f02: goto loc_4f02;
        case 0x4f05: goto loc_4f05;
        case 0x4f09: goto loc_4f09;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f13: goto loc_4f13;
        case 0x4f14: goto loc_4f14;
        case 0x4f3b: goto loc_4f3b;
        case 0x4f4f: goto loc_4f4f;
        case 0x4f50: goto loc_4f50;
        case 0x4f56: goto loc_4f56;
        case 0x4f5d: goto loc_4f5d;
        case 0x4f60: goto loc_4f60;
        case 0x4f66: goto loc_4f66;
        case 0x4f69: goto loc_4f69;
        case 0x4f6f: goto loc_4f6f;
        case 0x4f72: goto loc_4f72;
        case 0x4f78: goto loc_4f78;
        case 0x4f7b: goto loc_4f7b;
        case 0x4f80: goto loc_4f80;
        case 0x4f95: goto loc_4f95;
        case 0x4fae: goto loc_4fae;
        case 0x4fb7: goto loc_4fb7;
        case 0x4fbc: goto loc_4fbc;
        case 0x4fc6: goto loc_4fc6;
        case 0x4fce: goto loc_4fce;
        case 0x4fd6: goto loc_4fd6;
        case 0x4fd9: goto loc_4fd9;
        case 0x4fdd: goto loc_4fdd;
        case 0x4fe6: goto loc_4fe6;
        case 0x4ff7: goto loc_4ff7;
        case 0x4ffa: goto loc_4ffa;
        case 0x500a: goto loc_500a;
        case 0x7c33: goto loc_7c33;
        case 0x7e09: goto loc_7e09;
        case 0x7e16: goto loc_7e16;
        case 0x7e1d: goto loc_7e1d;
        case 0x7e20: goto loc_7e20;
        case 0x7e23: goto loc_7e23;
        case 0x7e28: goto loc_7e28;
        case 0x7e30: goto loc_7e30;
        default: break;
    }

loc_4e7d:
    /* LD C,D */
    /* 15:4e7d */     ctx->c = ctx->d;
    /* LD BC,$014c */
    /* 15:4e7e */     ctx->bc = 0x014c;
    /* LD C,H */
    /* 15:4e81 */     ctx->c = ctx->h;
    /* LD HL,$214a */
    /* 15:4e82 */     ctx->hl = 0x214a;
    /* LD C,(HL) */
    /* 15:4e85 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$214e */
    /* 15:4e86 */     ctx->bc = 0x214e;
    /* NOP */
    /* 15:4e89 */     /* NOP */
    /* LD B,$fa */
    /* 15:4e8a */     ctx->b = 0xfa;
    /* LD A,($4806) */
    /* 15:4e8c */     ctx->a = gb_read8(ctx, 0x4806);
    /* LD BC,$6148 */
    /* 15:4e8f */     ctx->bc = 0x6148;
    /* LD C,B */
    /* 15:4e92 */     ctx->c = ctx->b;
    /* LD B,C */
    /* 15:4e93 */     ctx->b = ctx->c;
    /* LD C,B */
    /* 15:4e94 */     ctx->c = ctx->b;
    /* LD HL,$b021 */
    /* 15:4e95 */     ctx->hl = 0xb021;
    /* JP NZ,$7e09 */
    /* 15:4e98 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e9b;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4e9b:
    /* AND A */
    /* 15:4e9b */     gb_and8(ctx, ctx->a);
    /* JR Z,80 */
    /* 15:4e9c */     if (ctx->f_z) {
        ctx->pc = 0x4eee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e9e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e9e:
    /* LD DE,$4e8e */
    /* 15:4e9e */     ctx->de = 0x4e8e;
    /* CALL $3bb7 */
    /* 15:4ea1 */     gb_push16(ctx, 0x4ea4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ea4:
    /* CALL $7b0f */
    /* 15:4ea4 */     gb_push16(ctx, 0x4ea7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ea7:
    /* LDH A,($FF00+$e7) */
    /* 15:4ea7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:4ea9 */     gb_rra(ctx);
    /* RRA */
    /* 15:4eaa */     gb_rra(ctx);
    /* RRA */
    /* 15:4eab */     gb_rra(ctx);
    /* AND $01 */
    /* 15:4eac */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:4eae */     gb_push16(ctx, 0x4eb1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4eb1:
    /* CALL $7b8a */
    /* 15:4eb1 */     gb_push16(ctx, 0x4eb4);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eb4:
    /* CALL $3b1a */
    /* 15:4eb4 */     gb_push16(ctx, 0x4eb7);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eb7:
    /* LD HL,$c2a0 */
    /* 15:4eb7 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4eba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4ebb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4ebc */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4ecb */
    /* 15:4ebd */     if (!ctx->f_z) {
        ctx->pc = 0x4ecb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ec0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ec0:
    /* CALL $3b30 */
    /* 15:4ec0 */     gb_push16(ctx, 0x4ec3);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ec3:
    /* LD HL,$c410 */
    /* 15:4ec3 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:4ec6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4ec7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4ec8 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 15:4ec9 */     if (ctx->f_z) {
        ctx->pc = 0x4edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ecb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ecb:
    /* LDH A,($FF00+$ee) */
    /* 15:4ecb */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:4ecd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:4ecf */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 15:4ed1 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$07 */
    /* 15:4ed3 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 15:4ed5 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$05 */
    /* 15:4ed7 */     ctx->a = 0x05;
    /* CALL $0cc3 */
    /* 15:4ed9 */     gb_push16(ctx, 0x4edc);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4edc:
    /* JP $7c33 */
    /* 15:4edc */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_4edf:
    /* LDH A,($FF00+$ee) */
    /* 15:4edf */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:4ee1 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:4ee3 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ee6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ee6:
    /* LDH A,($FF00+$ec) */
    /* 15:4ee6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 15:4ee8 */     gb_cp8(ctx, 0x84);
    /* JP NC,$7c33 */
    /* 15:4eea */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4eed;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4eed:
    /* RET */
    /* 15:4eed */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4eee:
    /* LD DE,$4e7d */
    /* 15:4eee */     ctx->de = 0x4e7d;
    /* CALL $3bb7 */
    /* 15:4ef1 */     gb_push16(ctx, 0x4ef4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ef4:
    /* CALL $7b0f */
    /* 15:4ef4 */     gb_push16(ctx, 0x4ef7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ef7:
    /* CALL $7b40 */
    /* 15:4ef7 */     gb_push16(ctx, 0x4efa);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efa:
    /* CALL $0c01 */
    /* 15:4efa */     gb_push16(ctx, 0x4efd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efd:
    /* JR NZ,3 */
    /* 15:4efd */     if (!ctx->f_z) {
        ctx->pc = 0x4f02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4eff:
    /* CALL $3b30 */
    /* 15:4eff */     gb_push16(ctx, 0x4f02);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f02:
    /* CALL $0bfc */
    /* 15:4f02 */     gb_push16(ctx, 0x4f05);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f05:
    /* CP $01 */
    /* 15:4f05 */     gb_cp8(ctx, 0x01);
    /* JR NZ,71 */
    /* 15:4f07 */     if (!ctx->f_z) {
        ctx->pc = 0x4f50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f09;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f09:
    /* LDH A,($FF00+$f7) */
    /* 15:4f09 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $03 */
    /* 15:4f0b */     gb_cp8(ctx, 0x03);
    /* RET C */
    /* 15:4f0d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f0e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f0e:
    /* LD A,$1e */
    /* 15:4f0e */     ctx->a = 0x1e;
    /* CALL $3b7d */
    /* 15:4f10 */     gb_push16(ctx, 0x4f13);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f13:
    /* RET C */
    /* 15:4f13 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f14:
    /* LD A,$0a */
    /* 15:4f14 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 15:4f16 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c410 */
    /* 15:4f18 */     ctx->hl = 0xc410;
    /* ADD HL,DE */
    /* 15:4f1b */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 15:4f1c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c340 */
    /* 15:4f1d */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:4f20 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 15:4f21 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* SET n,(HL) */
    /* 15:4f23 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LD HL,$c430 */
    /* 15:4f25 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 15:4f28 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 15:4f29 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* SET n,(HL) */
    /* 15:4f2b */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LDH A,($FF00+$d7) */
    /* 15:4f2d */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:4f2f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:4f32 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4f33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:4f34 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:4f36 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:4f39 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4f3a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4f3b;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4f3b:
    /* LDH A,($FF00+$da) */
    /* 15:4f3b */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 15:4f3d */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:4f40 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:4f41 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:4f42 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:4f45 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:4f46 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 15:4f47 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 15:4f48 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:4f49 */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 15:4f4a */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 15:4f4c */     gb_push16(ctx, 0x4f4f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_4f4f:
    /* POP BC */
    /* 15:4f4f */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f50:
    /* LD HL,$c3d0 */
    /* 15:4f50 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4f53 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4f54 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 15:4f55 */     gb_push16(ctx, 0x4f56);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f56:
    /* LD E,D */
    /* 15:4f56 */     ctx->e = ctx->d;
    /* LD C,A */
    /* 15:4f57 */     ctx->c = ctx->a;
    /* LD A,(DE) */
    /* 15:4f58 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,B */
    /* 15:4f59 */     ctx->d = ctx->b;
    /* CALL $7b8a */
    /* 15:4f5a */     gb_push16(ctx, 0x4f5d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4f5d:
    /* CALL $3b1a */
    /* 15:4f5d */     gb_push16(ctx, 0x4f60);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f60:
    /* LDH A,($FF00+$cc) */
    /* 15:4f60 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 15:4f62 */     gb_and8(ctx, 0x30);
    /* JR Z,72 */
    /* 15:4f64 */     if (ctx->f_z) {
        ctx->pc = 0x4fae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f66:
    /* CALL $7bdd */
    /* 15:4f66 */     gb_push16(ctx, 0x4f69);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f69:
    /* ADD A,$24 */
    /* 15:4f69 */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 15:4f6b */     gb_cp8(ctx, 0x48);
    /* JR NC,63 */
    /* 15:4f6d */     if (!ctx->f_c) {
        ctx->pc = 0x4fae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f6f:
    /* CALL $7bed */
    /* 15:4f6f */     gb_push16(ctx, 0x4f72);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f72:
    /* ADD A,$24 */
    /* 15:4f72 */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 15:4f74 */     gb_cp8(ctx, 0x48);
    /* JR NC,54 */
    /* 15:4f76 */     if (!ctx->f_c) {
        ctx->pc = 0x4fae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f78;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f78:
    /* CALL $0c01 */
    /* 15:4f78 */     gb_push16(ctx, 0x4f7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f7b:
    /* LD (HL),$08 */
    /* 15:4f7b */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $0bfc */
    /* 15:4f7d */     gb_push16(ctx, 0x4f80);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4f80:
    /* LD (HL),B */
    /* 15:4f80 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c3d0 */
    /* 15:4f81 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:4f84 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:4f85 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c320 */
    /* 15:4f86 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:4f89 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$15 */
    /* 15:4f8a */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD A,$24 */
    /* 15:4f8c */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 15:4f8e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$12 */
    /* 15:4f90 */     ctx->a = 0x12;
    /* CALL $3bac */
    /* 15:4f92 */     gb_push16(ctx, 0x4f95);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4f95:
    /* LDH A,($FF00+$d7) */
    /* 15:4f95 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 15:4f97 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:4f98 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 15:4f99 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4f9c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4f9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:4f9e */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 15:4fa0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:4fa1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:4fa2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4fa5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4fa6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 15:4fa7 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:4faa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 15:4fab */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 15:4fad */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_4fae:
    /* LD HL,$c2a0 */
    /* 15:4fae */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:4fb1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4fb2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 15:4fb3 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 15:4fb5 */     if (!ctx->f_z) {
        ctx->pc = 0x4fc6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fb7:
    /* LD A,(HL) */
    /* 15:4fb7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 15:4fb8 */     gb_and8(ctx, 0x0c);
    /* JR Z,18 */
    /* 15:4fba */     if (ctx->f_z) {
        ctx->pc = 0x4fce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fbc:
    /* LD HL,$c250 */
    /* 15:4fbc */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4fbf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4fc0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 15:4fc1 */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 15:4fc3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 15:4fc4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fce; return;
loc_4fc6:
    /* LD HL,$c240 */
    /* 15:4fc6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4fc9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4fca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 15:4fcb */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 15:4fcd */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4fce;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fce:
    /* LD HL,$c290 */
    /* 15:4fce */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 15:4fd1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:4fd2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:4fd3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 15:4fd4 */     if (!ctx->f_z) {
        ctx->pc = 0x4fdd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fd6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4fd6:
    /* CALL $2804 */
    /* 15:4fd6 */     gb_push16(ctx, 0x4fd9);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fd9:
    /* AND $2f */
    /* 15:4fd9 */     gb_and8(ctx, 0x2f);
    /* JR NZ,45 */
    /* 15:4fdb */     if (!ctx->f_z) {
        ctx->pc = 0x500a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fdd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fdd:
    /* XOR A */
    /* 15:4fdd */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 15:4fde */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:4fe1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4fe2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:4fe3 */     gb_push16(ctx, 0x4fe6);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4fe6:
    /* AND $03 */
    /* 15:4fe6 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:4fe8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4fe9 */     ctx->d = ctx->b;
    /* LD HL,$4e89 */
    /* 15:4fea */     ctx->hl = 0x4e89;
    /* ADD HL,DE */
    /* 15:4fed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:4fee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:4fef */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:4ff2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:4ff3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 15:4ff4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 15:4ff5 */     if (!ctx->f_z) {
        ctx->pc = 0x500a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4ff7:
    /* CALL $2804 */
    /* 15:4ff7 */     gb_push16(ctx, 0x4ffa);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ffa:
    /* AND $01 */
    /* 15:4ffa */     gb_and8(ctx, 0x01);
    /* ADD A,$03 */
    /* 15:4ffc */     gb_add8(ctx, 0x03);
    /* LD E,A */
    /* 15:4ffe */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:4fff */     ctx->d = ctx->b;
    /* LD HL,$4e89 */
    /* 15:5000 */     ctx->hl = 0x4e89;
    /* ADD HL,DE */
    /* 15:5003 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5004 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:5005 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5008 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5009 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x500a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_500a:
    /* LD HL,$c290 */
    /* 15:500a */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 15:500d */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 15:500e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:500f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:5010 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:5012 */     gb_rra(ctx);
    /* RRA */
    /* 15:5013 */     gb_rra(ctx);
    /* RRA */
    /* 15:5014 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:5015 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 15:5017 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7e09:
    /* LD A,$ff */
    /* 15:7e09 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 15:7e0b */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD DE,$7d52 */
    /* 15:7e0d */     ctx->de = 0x7d52;
    /* LD A,($dc0f) */
    /* 15:7e10 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 15:7e13 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 15:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e16:
    /* LD DE,$7d5a */
    /* 15:7e16 */     ctx->de = 0x7d5a;
    /* CP $01 */
    /* 15:7e19 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 15:7e1b */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e1d:
    /* LD DE,$7d62 */
    /* 15:7e1d */     ctx->de = 0x7d62;
    ctx->pc = 0x7e20;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e20:
    /* CALL $3bb7 */
    /* 15:7e20 */     gb_push16(ctx, 0x7e23);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e23:
    /* LDH A,($FF00+$fe) */
    /* 15:7e23 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 15:7e25 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:7e26 */     if (ctx->f_z) {
        ctx->pc = 0x7e30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e28:
    /* LD HL,$7d6a */
    /* 15:7e28 */     ctx->hl = 0x7d6a;
    /* LD C,$02 */
    /* 15:7e2b */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 15:7e2d */     gb_push16(ctx, 0x7e30);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7e30:
    /* JP $3d81 */
    /* 15:7e30 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:501a */
void func_15_501a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x501a: goto loc_501a;
        case 0x501d: goto loc_501d;
        case 0x5028: goto loc_5028;
        case 0x502d: goto loc_502d;
        case 0x503b: goto loc_503b;
        case 0x5055: goto loc_5055;
        case 0x5057: goto loc_5057;
        default: break;
    }

loc_501a:
    /* CALL $7b8a */
    /* 15:501a */     gb_push16(ctx, 0x501d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_501d:
    /* LD HL,$c410 */
    /* 15:501d */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:5020 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5021 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 15:5022 */     gb_push16(ctx, ctx->hl);
    /* LD (HL),$01 */
    /* 15:5023 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 15:5025 */     gb_push16(ctx, 0x5028);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5028:
    /* POP HL */
    /* 15:5028 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),B */
    /* 15:5029 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $7bc3 */
    /* 15:502a */     gb_push16(ctx, 0x502d);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_502d:
    /* LD HL,$c320 */
    /* 15:502d */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:5030 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:5031 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:5032 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:5035 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5036 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:5037 */     gb_and8(ctx, 0x80);
    /* JR Z,28 */
    /* 15:5039 */     if (ctx->f_z) {
        ctx->pc = 0x5057;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x503b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_503b:
    /* LD (HL),B */
    /* 15:503b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 15:503c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:503f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:5040 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c250 */
    /* 15:5041 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5044 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 15:5045 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c240 */
    /* 15:5047 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:504a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 15:504b */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c3d0 */
    /* 15:504d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5050 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:5051 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bfc */
    /* 15:5052 */     gb_push16(ctx, 0x5055);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_5055:
    /* LD (HL),$10 */
    /* 15:5055 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x5057;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5057:
    /* RET */
    /* 15:5057 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:505e */
void func_15_505e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        default: break;
    }

loc_505e:
    /* XOR $ef */
    /* 15:505e */     gb_xor8(ctx, 0xef);
    /* LDH A,($FF00+$f1) */
    /* 15:5060 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LDH A,(C) */
    /* 15:5062 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* DI */
    /* 15:5063 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x5064;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5064:
    /* LD A,($d219) */
    /* 15:5064 */     ctx->a = gb_read8(ctx, 0xd219);
    /* RLA */
    /* 15:5067 */     gb_rla(ctx);
    /* AND $fe */
    /* 15:5068 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 15:506a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:506b */     ctx->d = ctx->b;
    /* LD HL,$5058 */
    /* 15:506c */     ctx->hl = 0x5058;
    /* ADD HL,DE */
    /* 15:506f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 15:5070 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 15:5070 */     ctx->hl++;
    /* LD ($c195),A */
    /* 15:5071 */     gb_write8(ctx, 0xc195, ctx->a);
    /* LD A,(HL) */
    /* 15:5074 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c196),A */
    /* 15:5075 */     gb_write8(ctx, 0xc196, ctx->a);
    /* LD A,$01 */
    /* 15:5078 */     ctx->a = 0x01;
    /* LDH ($FF00+$91),A */
    /* 15:507a */     gb_write8(ctx, 0xff91, ctx->a);
    /* LD ($c10e),A */
    /* 15:507c */     gb_write8(ctx, 0xc10e, ctx->a);
    /* RET */
    /* 15:507f */     gb_ret(ctx);
    gb_tick(ctx, 156);
    return;
}

/* Function at 15:50b0 */
void func_15_50b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50b0: goto loc_50b0;
        case 0x50b4: goto loc_50b4;
        case 0x50b7: goto loc_50b7;
        case 0x50c7: goto loc_50c7;
        case 0x50cd: goto loc_50cd;
        case 0x50dc: goto loc_50dc;
        case 0x50df: goto loc_50df;
        case 0x50ed: goto loc_50ed;
        case 0x50f1: goto loc_50f1;
        case 0x50fd: goto loc_50fd;
        case 0x5101: goto loc_5101;
        default: break;
    }

loc_50b0:
    /* LD L,(HL) */
    /* 15:50b0 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f0) */
    /* 15:50b1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:50b3 */     gb_push16(ctx, 0x50b4);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50b4:
    /* JP NZ,$2350 */
    /* 15:50b4 */     if (!ctx->f_z) {
        ctx->pc = 0x2350;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50b7:
    /* LD D,C */
    /* 15:50b7 */     ctx->d = ctx->c;
    /* LD A,$51 */
    /* 15:50b8 */     ctx->a = 0x51;
    /* LD E,C */
    /* 15:50ba */     ctx->e = ctx->c;
    /* LD D,C */
    /* 15:50bb */     ctx->d = ctx->c;
    /* LD (HL),H */
    /* 15:50bc */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,C */
    /* 15:50bd */     ctx->d = ctx->c;
    /* SUB A */
    /* 15:50be */     gb_sub8(ctx, ctx->a);
    /* LD D,C */
    /* 15:50bf */     ctx->d = ctx->c;
    /* CP E */
    /* 15:50c0 */     gb_cp8(ctx, ctx->e);
    /* LD D,C */
    /* 15:50c1 */     ctx->d = ctx->c;
    /* LD A,($c146) */
    /* 15:50c2 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 15:50c5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:50c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50c7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_50c7:
    /* LD A,($db95) */
    /* 15:50c7 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 15:50ca */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 15:50cc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50cd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50cd:
    /* LD A,$5d */
    /* 15:50cd */     ctx->a = 0x5d;
    /* LD ($d368),A */
    /* 15:50cf */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD HL,$da74 */
    /* 15:50d2 */     ctx->hl = 0xda74;
    /* SET n,(HL) */
    /* 15:50d5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD A,$f5 */
    /* 15:50d7 */     ctx->a = 0xf5;
    /* CALL $237c */
    /* 15:50d9 */     gb_push16(ctx, 0x50dc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_50dc:
    /* CALL $0c01 */
    /* 15:50dc */     gb_push16(ctx, 0x50df);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50df:
    /* LD (HL),$50 */
    /* 15:50df */     gb_write8(ctx, ctx->hl, 0x50);
    /* LDH A,($FF00+$98) */
    /* 15:50e1 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 15:50e3 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:50e6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:50e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$80 */
    /* 15:50e8 */     ctx->e = 0x80;
    /* LD HL,$d000 */
    /* 15:50ea */     ctx->hl = 0xd000;
    ctx->pc = 0x50ed;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_50ed:
    /* LD (HL+),A */
    /* 15:50ed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:50ed */     ctx->hl++;
    /* DEC E */
    /* 15:50ee */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 15:50ef */     if (!ctx->f_z) {
        ctx->pc = 0x50ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50f1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50f1:
    /* LDH A,($FF00+$99) */
    /* 15:50f1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 15:50f3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:50f6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:50f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$80 */
    /* 15:50f8 */     ctx->e = 0x80;
    /* LD HL,$d100 */
    /* 15:50fa */     ctx->hl = 0xd100;
    ctx->pc = 0x50fd;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50fd:
    /* LD (HL+),A */
    /* 15:50fd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:50fd */     ctx->hl++;
    /* DEC E */
    /* 15:50fe */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 15:50ff */     if (!ctx->f_z) {
        ctx->pc = 0x50fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5101;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5101:
    /* XOR A */
    /* 15:5101 */     gb_xor8(ctx, ctx->a);
    /* LD ($d21a),A */
    /* 15:5102 */     gb_write8(ctx, 0xd21a, ctx->a);
    /* LD ($d21b),A */
    /* 15:5105 */     gb_write8(ctx, 0xd21b, ctx->a);
    /* LD ($d21c),A */
    /* 15:5108 */     gb_write8(ctx, 0xd21c, ctx->a);
    /* LD ($d21d),A */
    /* 15:510b */     gb_write8(ctx, 0xd21d, ctx->a);
    /* LD ($d21e),A */
    /* 15:510e */     gb_write8(ctx, 0xd21e, ctx->a);
    /* LD ($d21f),A */
    /* 15:5111 */     gb_write8(ctx, 0xd21f, ctx->a);
    /* LD ($d220),A */
    /* 15:5114 */     gb_write8(ctx, 0xd220, ctx->a);
    /* LD ($d221),A */
    /* 15:5117 */     gb_write8(ctx, 0xd221, ctx->a);
    /* LD ($d222),A */
    /* 15:511a */     gb_write8(ctx, 0xd222, ctx->a);
    /* LD ($d223),A */
    /* 15:511d */     gb_write8(ctx, 0xd223, ctx->a);
    /* JP $3b09 */
    /* 15:5120 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5123 */
void func_15_5123(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5123: goto loc_5123;
        case 0x5126: goto loc_5126;
        case 0x5129: goto loc_5129;
        case 0x512b: goto loc_512b;
        case 0x512e: goto loc_512e;
        case 0x5133: goto loc_5133;
        case 0x5137: goto loc_5137;
        case 0x513d: goto loc_513d;
        default: break;
    }

loc_5123:
    /* CALL $5637 */
    /* 15:5123 */     gb_push16(ctx, 0x5126);
    ctx->pc = 0x5637;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5126:
    /* CALL $0c01 */
    /* 15:5126 */     gb_push16(ctx, 0x5129);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5129:
    /* JR NZ,8 */
    /* 15:5129 */     if (!ctx->f_z) {
        ctx->pc = 0x5133;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x512b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_512b:
    /* CALL $3b09 */
    /* 15:512b */     gb_push16(ctx, 0x512e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_512e:
    /* LD A,$35 */
    /* 15:512e */     ctx->a = 0x35;
    /* LDH ($FF00+$f2),A */
    /* 15:5130 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 15:5132 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5133:
    /* CP $30 */
    /* 15:5133 */     gb_cp8(ctx, 0x30);
    /* JR NZ,6 */
    /* 15:5135 */     if (!ctx->f_z) {
        ctx->pc = 0x513d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5137;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5137:
    /* DEC (HL) */
    /* 15:5137 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$23 */
    /* 15:5138 */     ctx->a = 0x23;
    /* LD ($d368),A */
    /* 15:513a */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x513d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_513d:
    /* RET */
    /* 15:513d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:513e */
void func_15_513e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x513e: goto loc_513e;
        case 0x5141: goto loc_5141;
        case 0x5144: goto loc_5144;
        case 0x514e: goto loc_514e;
        case 0x5151: goto loc_5151;
        case 0x5156: goto loc_5156;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_513e:
    /* CALL $5637 */
    /* 15:513e */     gb_push16(ctx, 0x5141);
    ctx->pc = 0x5637;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5141:
    /* CALL $7b0f */
    /* 15:5141 */     gb_push16(ctx, 0x5144);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5144:
    /* LD HL,$c250 */
    /* 15:5144 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5147 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:5148 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:5149 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $e8 */
    /* 15:514a */     gb_cp8(ctx, 0xe8);
    /* JR NZ,8 */
    /* 15:514c */     if (!ctx->f_z) {
        ctx->pc = 0x5156;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x514e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_514e:
    /* CALL $0c01 */
    /* 15:514e */     gb_push16(ctx, 0x5151);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5151:
    /* LD (HL),$08 */
    /* 15:5151 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $3b09 */
    /* 15:5153 */     gb_push16(ctx, 0x5156);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5156:
    /* JP $7b8d */
    /* 15:5156 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8d; return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:5159 */
void func_15_5159(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5159: goto loc_5159;
        case 0x515c: goto loc_515c;
        case 0x515f: goto loc_515f;
        case 0x5162: goto loc_5162;
        case 0x5165: goto loc_5165;
        case 0x5166: goto loc_5166;
        case 0x516c: goto loc_516c;
        case 0x516f: goto loc_516f;
        default: break;
    }

loc_5159:
    /* CALL $5637 */
    /* 15:5159 */     gb_push16(ctx, 0x515c);
    ctx->pc = 0x5637;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_515c:
    /* CALL $7b0f */
    /* 15:515c */     gb_push16(ctx, 0x515f);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_515f:
    /* CALL $7b8d */
    /* 15:515f */     gb_push16(ctx, 0x5162);
    ctx->pc = 0x7b8d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5162:
    /* CALL $0c01 */
    /* 15:5162 */     gb_push16(ctx, 0x5165);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5165:
    /* RET NZ */
    /* 15:5165 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5166;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5166:
    /* LD HL,$c250 */
    /* 15:5166 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5169 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:516a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET NZ */
    /* 15:516b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x516c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_516c:
    /* CALL $0c01 */
    /* 15:516c */     gb_push16(ctx, 0x516f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_516f:
    /* LD (HL),$80 */
    /* 15:516f */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 15:5171 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5174 */
void func_15_5174(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5174: goto loc_5174;
        case 0x5177: goto loc_5177;
        case 0x517a: goto loc_517a;
        case 0x517c: goto loc_517c;
        case 0x5180: goto loc_5180;
        case 0x5189: goto loc_5189;
        case 0x518a: goto loc_518a;
        case 0x518b: goto loc_518b;
        case 0x518e: goto loc_518e;
        default: break;
    }

loc_5174:
    /* CALL $5637 */
    /* 15:5174 */     gb_push16(ctx, 0x5177);
    ctx->pc = 0x5637;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5177:
    /* CALL $0c01 */
    /* 15:5177 */     gb_push16(ctx, 0x517a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_517a:
    /* JR Z,14 */
    /* 15:517a */     if (ctx->f_z) {
        ctx->pc = 0x518a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_517c:
    /* AND $07 */
    /* 15:517c */     gb_and8(ctx, 0x07);
    /* JR NZ,10 */
    /* 15:517e */     if (!ctx->f_z) {
        ctx->pc = 0x518a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5180;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5180:
    /* LD HL,$c3b0 */
    /* 15:5180 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:5183 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5184 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 15:5185 */     gb_cp8(ctx, 0x05);
    /* JR Z,2 */
    /* 15:5187 */     if (ctx->f_z) {
        ctx->pc = 0x518b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5189;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5189:
    /* INC (HL) */
    /* 15:5189 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x518a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_518a:
    /* RET */
    /* 15:518a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_518b:
    /* CALL $0c01 */
    /* 15:518b */     gb_push16(ctx, 0x518e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_518e:
    /* LD (HL),$c0 */
    /* 15:518e */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 15:5190 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5191 */
void func_15_5191(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5191: goto loc_5191;
        case 0x519a: goto loc_519a;
        case 0x51ac: goto loc_51ac;
        case 0x51af: goto loc_51af;
        case 0x51b0: goto loc_51b0;
        default: break;
    }

loc_5191:
    /* ADD HL,BC */
    /* 15:5191 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 15:5192 */     ctx->sp--;
    /* LD B,$05 */
    /* 15:5193 */     ctx->b = 0x05;
    /* RLCA */
    /* 15:5195 */     gb_rlca(ctx);
    /* DEC B */
    /* 15:5196 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CALL $56a5 */
    /* 15:5197 */     gb_push16(ctx, 0x519a);
    ctx->pc = 0x56a5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_519a:
    /* LDH A,($FF00+$e7) */
    /* 15:519a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:519c */     gb_rra(ctx);
    /* RRA */
    /* 15:519d */     gb_rra(ctx);
    /* RRA */
    /* 15:519e */     gb_rra(ctx);
    /* RRA */
    /* 15:519f */     gb_rra(ctx);
    /* AND $03 */
    /* 15:51a0 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:51a2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:51a3 */     ctx->d = ctx->b;
    /* LD HL,$5193 */
    /* 15:51a4 */     ctx->hl = 0x5193;
    /* ADD HL,DE */
    /* 15:51a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:51a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 15:51a9 */     gb_push16(ctx, 0x51ac);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_51ac:
    /* CALL $0c01 */
    /* 15:51ac */     gb_push16(ctx, 0x51af);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51af:
    /* RET NZ */
    /* 15:51af */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b0:
    /* LD (HL),$2f */
    /* 15:51b0 */     gb_write8(ctx, ctx->hl, 0x2f);
    /* JP $3b09 */
    /* 15:51b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:51b5 */
void func_15_51b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51b5: goto loc_51b5;
        case 0x51be: goto loc_51be;
        case 0x51c1: goto loc_51c1;
        case 0x51c3: goto loc_51c3;
        case 0x51cb: goto loc_51cb;
        case 0x51ce: goto loc_51ce;
        case 0x51d6: goto loc_51d6;
        default: break;
    }

loc_51b5:
    /* LD ($0100),SP */
    /* 15:51b5 */     gb_write16(ctx, 0x0100, ctx->sp);
    /* LD (BC),A */
    /* 15:51b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 15:51b9 */     ctx->bc++;
    /* INC B */
    /* 15:51ba */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $56a5 */
    /* 15:51bb */     gb_push16(ctx, 0x51be);
    ctx->pc = 0x56a5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_51be:
    /* CALL $0c01 */
    /* 15:51be */     gb_push16(ctx, 0x51c1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51c1:
    /* JR NZ,19 */
    /* 15:51c1 */     if (!ctx->f_z) {
        ctx->pc = 0x51d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51c3:
    /* LD HL,$d219 */
    /* 15:51c3 */     ctx->hl = 0xd219;
    /* INC (HL) */
    /* 15:51c6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 15:51c7 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 15:51c8 */     gb_push16(ctx, 0x51cb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_51cb:
    /* CALL $3b09 */
    /* 15:51cb */     gb_push16(ctx, 0x51ce);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ce:
    /* LD (HL),B */
    /* 15:51ce */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c340 */
    /* 15:51cf */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:51d2 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:51d3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* RET */
    /* 15:51d5 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_51d6:
    /* RRA */
    /* 15:51d6 */     gb_rra(ctx);
    /* RRA */
    /* 15:51d7 */     gb_rra(ctx);
    /* RRA */
    /* 15:51d8 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:51d9 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:51db */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:51dc */     ctx->d = ctx->b;
    /* LD HL,$51b5 */
    /* 15:51dd */     ctx->hl = 0x51b5;
    /* ADD HL,DE */
    /* 15:51e0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:51e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:51e2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:51e5 */
void func_15_51e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51e5: goto loc_51e5;
        case 0x51e8: goto loc_51e8;
        case 0x51eb: goto loc_51eb;
        case 0x51ee: goto loc_51ee;
        case 0x51f1: goto loc_51f1;
        case 0x5200: goto loc_5200;
        case 0x5208: goto loc_5208;
        default: break;
    }

loc_51e5:
    /* CALL $5731 */
    /* 15:51e5 */     gb_push16(ctx, 0x51e8);
    ctx->pc = 0x5731;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51e8:
    /* CALL $7b0f */
    /* 15:51e8 */     gb_push16(ctx, 0x51eb);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51eb:
    /* CALL $0c52 */
    /* 15:51eb */     gb_push16(ctx, 0x51ee);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ee:
    /* LDH A,($FF00+$f0) */
    /* 15:51ee */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:51f0 */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f1:
    /* DEC B */
    /* 15:51f1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,D */
    /* 15:51f2 */     ctx->d = ctx->d;
    /* LD (DE),A */
    /* 15:51f3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,D */
    /* 15:51f4 */     ctx->d = ctx->d;
    /* LD (HL-),A */
    /* 15:51f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:51f5 */     ctx->hl--;
    /* LD D,D */
    /* 15:51f6 */     ctx->d = ctx->d;
    /* SUB B */
    /* 15:51f7 */     gb_sub8(ctx, ctx->b);
    /* LD D,D */
    /* 15:51f8 */     ctx->d = ctx->d;
    /* OR B */
    /* 15:51f9 */     gb_or8(ctx, ctx->b);
    /* LD D,D */
    /* 15:51fa */     ctx->d = ctx->d;
    /* CP H */
    /* 15:51fb */     gb_cp8(ctx, ctx->h);
    /* LD D,D */
    /* 15:51fc */     ctx->d = ctx->d;
    /* HALT */
    /* 15:51fd */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x51fe;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x51fe;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD D,E */
    /* 15:51fe */     ctx->d = ctx->e;
    /* RST $20 */
    /* 15:51ff */     gb_push16(ctx, 0x5200);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5200:
    /* LD D,E */
    /* 15:5200 */     ctx->d = ctx->e;
    /* DEC E */
    /* 15:5201 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,E */
    /* 15:5202 */     ctx->d = ctx->e;
    /* LD (HL),$53 */
    /* 15:5203 */     gb_write8(ctx, ctx->hl, 0x53);
    /* CALL $0c01 */
    /* 15:5205 */     gb_push16(ctx, 0x5208);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5208:
    /* LD (HL),$80 */
    /* 15:5208 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c3d0 */
    /* 15:520a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:520d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:520e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $3b09 */
    /* 15:520f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5212 */
void func_15_5212(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5212: goto loc_5212;
        case 0x5215: goto loc_5215;
        case 0x5216: goto loc_5216;
        case 0x521b: goto loc_521b;
        case 0x5224: goto loc_5224;
        case 0x522f: goto loc_522f;
        default: break;
    }

loc_5212:
    /* CALL $0c01 */
    /* 15:5212 */     gb_push16(ctx, 0x5215);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5215:
    /* RET NZ */
    /* 15:5215 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5216;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5216:
    /* LDH A,($FF00+$e7) */
    /* 15:5216 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 15:5218 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 15:521a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x521b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_521b:
    /* LD HL,$c3b0 */
    /* 15:521b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:521e */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:521f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:5220 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 15:5221 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 15:5223 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5224;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5224:
    /* LD HL,$c320 */
    /* 15:5224 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:5227 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 15:5228 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$08 */
    /* 15:522a */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 15:522c */     gb_push16(ctx, 0x522f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_522f:
    /* JP $3b09 */
    /* 15:522f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5232 */
void func_15_5232(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5232: goto loc_5232;
        case 0x5235: goto loc_5235;
        case 0x5238: goto loc_5238;
        case 0x523b: goto loc_523b;
        case 0x523e: goto loc_523e;
        case 0x5241: goto loc_5241;
        case 0x5250: goto loc_5250;
        case 0x5261: goto loc_5261;
        case 0x5264: goto loc_5264;
        case 0x5268: goto loc_5268;
        case 0x526b: goto loc_526b;
        case 0x5270: goto loc_5270;
        case 0x5274: goto loc_5274;
        case 0x527b: goto loc_527b;
        case 0x5280: goto loc_5280;
        case 0x528b: goto loc_528b;
        case 0x528c: goto loc_528c;
        default: break;
    }

loc_5232:
    /* CALL $543b */
    /* 15:5232 */     gb_push16(ctx, 0x5235);
    ctx->pc = 0x543b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5235:
    /* CALL $3b30 */
    /* 15:5235 */     gb_push16(ctx, 0x5238);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5238:
    /* CALL $7b8a */
    /* 15:5238 */     gb_push16(ctx, 0x523b);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523b:
    /* CALL $3b1a */
    /* 15:523b */     gb_push16(ctx, 0x523e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523e:
    /* CALL $7bc3 */
    /* 15:523e */     gb_push16(ctx, 0x5241);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5241:
    /* LD HL,$c320 */
    /* 15:5241 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:5244 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:5245 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:5246 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:5247 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:524a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:524b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:524c */     gb_and8(ctx, 0x80);
    /* JR Z,48 */
    /* 15:524e */     if (ctx->f_z) {
        ctx->pc = 0x5280;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5250;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5250:
    /* LD (HL),B */
    /* 15:5250 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 15:5251 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:5254 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:5255 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c3d0 */
    /* 15:5256 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5259 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:525a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:525b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:525c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $01 */
    /* 15:525d */     gb_and8(ctx, 0x01);
    /* JR NZ,19 */
    /* 15:525f */     if (!ctx->f_z) {
        ctx->pc = 0x5274;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5261;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5261:
    /* CALL $2804 */
    /* 15:5261 */     gb_push16(ctx, 0x5264);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5264:
    /* AND $01 */
    /* 15:5264 */     gb_and8(ctx, 0x01);
    /* JR NZ,12 */
    /* 15:5266 */     if (!ctx->f_z) {
        ctx->pc = 0x5274;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5268;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5268:
    /* CALL $0c01 */
    /* 15:5268 */     gb_push16(ctx, 0x526b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_526b:
    /* LD (HL),$1f */
    /* 15:526b */     gb_write8(ctx, ctx->hl, 0x1f);
    /* CALL $3b09 */
    /* 15:526d */     gb_push16(ctx, 0x5270);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5270:
    /* LD (HL),$08 */
    /* 15:5270 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JR 12 */
    /* 15:5272 */     gb_tick(ctx, 12);
    ctx->pc = 0x5280; return;
loc_5274:
    /* LD A,$20 */
    /* 15:5274 */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 15:5276 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $0c01 */
    /* 15:5278 */     gb_push16(ctx, 0x527b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_527b:
    /* LD (HL),$30 */
    /* 15:527b */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 15:527d */     gb_push16(ctx, 0x5280);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5280:
    /* LD E,$03 */
    /* 15:5280 */     ctx->e = 0x03;
    /* LD HL,$c310 */
    /* 15:5282 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:5285 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5286 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 15:5287 */     gb_cp8(ctx, 0x0c);
    /* JR C,1 */
    /* 15:5289 */     if (ctx->f_c) {
        ctx->pc = 0x528c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x528b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_528b:
    /* INC E */
    /* 15:528b */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x528c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_528c:
    /* LD A,E */
    /* 15:528c */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:528d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:5290 */
void func_15_5290(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5290: goto loc_5290;
        case 0x5295: goto loc_5295;
        case 0x5298: goto loc_5298;
        case 0x529a: goto loc_529a;
        case 0x529f: goto loc_529f;
        case 0x52a8: goto loc_52a8;
        case 0x52aa: goto loc_52aa;
        case 0x52ad: goto loc_52ad;
        default: break;
    }

loc_5290:
    /* LD A,$05 */
    /* 15:5290 */     ctx->a = 0x05;
    /* CALL $3b03 */
    /* 15:5292 */     gb_push16(ctx, 0x5295);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5295:
    /* CALL $0c01 */
    /* 15:5295 */     gb_push16(ctx, 0x5298);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5298:
    /* JR NZ,16 */
    /* 15:5298 */     if (!ctx->f_z) {
        ctx->pc = 0x52aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x529a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_529a:
    /* LD A,$0c */
    /* 15:529a */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 15:529c */     gb_push16(ctx, 0x529f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_529f:
    /* LD HL,$c320 */
    /* 15:529f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:52a2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 15:52a3 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 15:52a5 */     gb_push16(ctx, 0x52a8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_52a8:
    /* DEC (HL) */
    /* 15:52a8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:52a9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x52aa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_52aa:
    /* CALL $543b */
    /* 15:52aa */     gb_push16(ctx, 0x52ad);
    ctx->pc = 0x543b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52ad:
    /* JP $3b30 */
    /* 15:52ad */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 15:52b5 */
void func_15_52b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52b5: goto loc_52b5;
        case 0x52b7: goto loc_52b7;
        default: break;
    }

loc_52b5:
    /* DEC SP */
    /* 15:52b5 */     ctx->sp--;
    /* LD D,E */
    /* 15:52b6 */     ctx->d = ctx->e;
    ctx->pc = 0x52b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52b7:
    /* LD A,$23 */
    /* 15:52b7 */     ctx->a = 0x23;
    /* LDH ($FF00+$f3),A */
    /* 15:52b9 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* RET */
    /* 15:52bb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15:52bc */
