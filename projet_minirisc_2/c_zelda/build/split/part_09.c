#include "prototypes.h"
#include "fast_wait.h"
void func_05_56fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56fa: goto loc_56fa;
        case 0x56fb: goto loc_56fb;
        case 0x56fe: goto loc_56fe;
        case 0x5701: goto loc_5701;
        case 0x5706: goto loc_5706;
        case 0x5709: goto loc_5709;
        case 0x5713: goto loc_5713;
        case 0x5722: goto loc_5722;
        case 0x572a: goto loc_572a;
        case 0x7acd: goto loc_7acd;
        case 0x7ad5: goto loc_7ad5;
        default: break;
    }

loc_56fa:
    /* RST $30 */
    /* 05:56fa */     gb_push16(ctx, 0x56fb);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56fb:
    /* DEC BC */
    /* 05:56fb */     ctx->bc--;
    /* JR NZ,21 */
    /* 05:56fc */     if (!ctx->f_z) {
        ctx->pc = 0x5713;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56fe:
    /* CALL $0c01 */
    /* 05:56fe */     gb_push16(ctx, 0x5701);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5701:
    /* LD (HL),$80 */
    /* 05:5701 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 05:5703 */     gb_push16(ctx, 0x5706);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5706:
    /* CALL $2804 */
    /* 05:5706 */     gb_push16(ctx, 0x5709);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5709:
    /* AND $1f */
    /* 05:5709 */     gb_and8(ctx, 0x1f);
    /* ADD A,$60 */
    /* 05:570b */     gb_add8(ctx, 0x60);
    /* LD HL,$c2b0 */
    /* 05:570d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:5710 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5711 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:5712 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_5713:
    /* LD HL,$c380 */
    /* 05:5713 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5716 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:5717 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:5718 */     ctx->d = ctx->b;
    /* LD HL,$56f7 */
    /* 05:5719 */     ctx->hl = 0x56f7;
    /* ADD HL,DE */
    /* 05:571c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:571d */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP (HL) */
    /* 05:571f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 05:5720 */     if (!ctx->f_z) {
        ctx->pc = 0x572a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5722;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5722:
    /* LD A,E */
    /* 05:5722 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 05:5723 */     gb_xor8(ctx, 0x01);
    /* LD HL,$c380 */
    /* 05:5725 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5728 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5729 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x572a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_572a:
    /* LD HL,$56f5 */
    /* 05:572a */     ctx->hl = 0x56f5;
    /* ADD HL,DE */
    /* 05:572d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:572e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:572f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5732 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5733 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7acd */
    /* 05:5734 */     gb_tick(ctx, 16);
    ctx->pc = 0x7acd; return;
loc_7acd:
    /* PUSH BC */
    /* 05:7acd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 05:7ace */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 05:7acf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 05:7ad1 */     ctx->c = ctx->a;
    /* CALL $7ad7 */
    /* 05:7ad2 */     gb_push16(ctx, 0x7ad5);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7ad5:
    /* POP BC */
    /* 05:7ad5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:7ad6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5737 */
void func_05_5737(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5737: goto loc_5737;
        case 0x5741: goto loc_5741;
        case 0x5745: goto loc_5745;
        case 0x574a: goto loc_574a;
        case 0x574b: goto loc_574b;
        case 0x5754: goto loc_5754;
        case 0x5759: goto loc_5759;
        case 0x5765: goto loc_5765;
        default: break;
    }

loc_5737:
    /* LD HL,$c3d0 */
    /* 05:5737 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:573a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:573b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 05:573c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:573d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 05:573e */     gb_push16(ctx, 0x5741);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5741:
    /* CP $60 */
    /* 05:5741 */     gb_cp8(ctx, 0x60);
    /* JR NZ,5 */
    /* 05:5743 */     if (!ctx->f_z) {
        ctx->pc = 0x574a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5745;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5745:
    /* LD HL,$fff3 */
    /* 05:5745 */     ctx->hl = 0xfff3;
    /* LD (HL),$0d */
    /* 05:5748 */     gb_write8(ctx, ctx->hl, 0x0d);
    ctx->pc = 0x574a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_574a:
    /* RET NC */
    /* 05:574a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x574b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_574b:
    /* LD HL,$c240 */
    /* 05:574b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:574e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 05:574f */     gb_write8(ctx, ctx->hl, 0xd0);
    /* CALL $7ad7 */
    /* 05:5751 */     gb_push16(ctx, 0x5754);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5754:
    /* LDH A,($FF00+$ee) */
    /* 05:5754 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $18 */
    /* 05:5756 */     gb_cp8(ctx, 0x18);
    /* RET NC */
    /* 05:5758 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5759;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5759:
    /* LD A,$30 */
    /* 05:5759 */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 05:575b */     gb_write8(ctx, 0xc157, ctx->a);
    /* XOR A */
    /* 05:575e */     gb_xor8(ctx, ctx->a);
    /* LD ($c158),A */
    /* 05:575f */     gb_write8(ctx, 0xc158, ctx->a);
    /* CALL $0c47 */
    /* 05:5762 */     gb_push16(ctx, 0x5765);
    ctx->pc = 0xc47;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5765:
    /* LD HL,$c300 */
    /* 05:5765 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:5768 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:5769 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 05:576b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:576e */
void func_05_576e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x576e: goto loc_576e;
        case 0x577a: goto loc_577a;
        case 0x5783: goto loc_5783;
        case 0x578c: goto loc_578c;
        case 0x578f: goto loc_578f;
        case 0x5792: goto loc_5792;
        case 0x579a: goto loc_579a;
        case 0x579b: goto loc_579b;
        default: break;
    }

loc_576e:
    /* LD HL,$c3d0 */
    /* 05:576e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5771 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5772 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 05:5773 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c157) */
    /* 05:5774 */     ctx->a = gb_read8(ctx, 0xc157);
    /* AND A */
    /* 05:5777 */     gb_and8(ctx, ctx->a);
    /* JR NZ,33 */
    /* 05:5778 */     if (!ctx->f_z) {
        ctx->pc = 0x579b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x577a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_577a:
    /* LD HL,$c240 */
    /* 05:577a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:577d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 05:577e */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $7ad7 */
    /* 05:5780 */     gb_push16(ctx, 0x5783);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5783:
    /* LD HL,$c2b0 */
    /* 05:5783 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:5786 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ee) */
    /* 05:5787 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP (HL) */
    /* 05:5789 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,15 */
    /* 05:578a */     if (ctx->f_c) {
        ctx->pc = 0x579b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x578c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_578c:
    /* CALL $0bf7 */
    /* 05:578c */     gb_push16(ctx, 0x578f);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_578f:
    /* CALL $2804 */
    /* 05:578f */     gb_push16(ctx, 0x5792);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5792:
    /* AND $1f */
    /* 05:5792 */     gb_and8(ctx, 0x1f);
    /* ADD A,$40 */
    /* 05:5794 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 05:5796 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 05:5797 */     gb_push16(ctx, 0x579a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_579a:
    /* LD (HL),B */
    /* 05:579a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x579b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_579b:
    /* RET */
    /* 05:579b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:579c */
void func_05_579c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x579c: goto loc_579c;
        case 0x57fd: goto loc_57fd;
        case 0x584d: goto loc_584d;
        case 0x5853: goto loc_5853;
        case 0x58ab: goto loc_58ab;
        case 0x58b5: goto loc_58b5;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x5929: goto loc_5929;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_579c:
    /* LDH A,($FF00+$f0) */
    /* 05:579c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD B,B */
    /* 05:579e */     ctx->b = ctx->b;
    /* RLCA */
    /* 05:579f */     gb_rlca(ctx);
    /* LDH A,($FF00+$f8) */
    /* 05:57a0 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* LD B,D */
    /* 05:57a2 */     ctx->b = ctx->d;
    /* RLCA */
    /* 05:57a3 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:57a4 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:57a6 */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:57a7 */     gb_rlca(ctx);
    /* LDH A,($FF00+$08) */
    /* 05:57a8 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD B,(HL) */
    /* 05:57aa */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD D,$f0 */
    /* 05:57ab */     ctx->d = 0xf0;
    /* STOP */
    /* 05:57ad */     gb_stop(ctx);
    /* LD D,$f0 */
    /* 05:57af */     ctx->d = 0xf0;
    /* JR 74 */
    /* 05:57b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x57fd; return;
loc_57fd:
    /* STOP */
    /* 05:57fd */     gb_stop(ctx);
    /* LD D,$f0 */
    /* 05:57ff */     ctx->d = 0xf0;
    /* JR 74 */
    /* 05:5801 */     gb_tick(ctx, 12);
    ctx->pc = 0x584d; return;
loc_584d:
    /* LDH A,($FF00+$40) */
    /* 05:584d */     ctx->a = gb_read8(ctx, 0xff40);
    /* RLCA */
    /* 05:584f */     gb_rlca(ctx);
    /* NOP */
    /* 05:5850 */     /* NOP */
    /* JR NZ,88 */
    /* 05:5851 */     if (!ctx->f_z) {
        ctx->pc = 0x58ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5853;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5853:
    /* LD D,$00 */
    /* 05:5853 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:5855 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:5858 */     /* NOP */
    /* STOP */
    /* 05:5859 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:585b */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:585d */     gb_tick(ctx, 12);
    ctx->pc = 0x58b5; return;
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_58b5:
    /* NOP */
    /* 05:58b5 */     /* NOP */
    /* LD D,B */
    /* 05:58b6 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:58b7 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:58b9 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:58bb */     gb_rlca(ctx);
    /* STOP */
    /* 05:58bc */     gb_stop(ctx);
    /* LD L,H */
    /* 05:58be */     ctx->l = ctx->h;
    /* LD D,$10 */
    /* 05:58bf */     ctx->d = 0x10;
    /* STOP */
    /* 05:58c1 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:58c3 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:58c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5929; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_592a; /* fallthrough */
loc_5929:
    /* LD A,D */
    /* 05:5929 */     ctx->a = ctx->d;
    ctx->pc = 0x592a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:57b3 */
void func_05_57b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57b3: goto loc_57b3;
        case 0x5821: goto loc_5821;
        case 0x5827: goto loc_5827;
        case 0x5895: goto loc_5895;
        case 0x58a3: goto loc_58a3;
        case 0x58ab: goto loc_58ab;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_57b3:
    /* LD D,$00 */
    /* 05:57b3 */     ctx->d = 0x00;
    /* LDH A,($FF00+$4c) */
    /* 05:57b5 */     ctx->a = gb_read8(ctx, 0xff4c);
    /* RLCA */
    /* 05:57b7 */     gb_rlca(ctx);
    /* NOP */
    /* 05:57b8 */     /* NOP */
    /* LD HL,SP+78 */
    /* 05:57b9 */     gb_ld_hl_sp_n(ctx, 78);
    /* RLCA */
    /* 05:57bb */     gb_rlca(ctx);
    /* NOP */
    /* 05:57bc */     /* NOP */
    /* NOP */
    /* 05:57bd */     /* NOP */
    /* LD D,B */
    /* 05:57be */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:57bf */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:57c1 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:57c4 */     /* NOP */
    /* STOP */
    /* 05:57c5 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:57c7 */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:57c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x5821; return;
loc_5821:
    /* LD HL,SP+90 */
    /* 05:5821 */     gb_ld_hl_sp_n(ctx, 90);
    /* LD D,$10 */
    /* 05:5823 */     ctx->d = 0x10;
    /* NOP */
    /* 05:5825 */     /* NOP */
    /* LD E,H */
    /* 05:5826 */     ctx->e = ctx->h;
    ctx->pc = 0x5827;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5827:
    /* LD D,$10 */
    /* 05:5827 */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:5829 */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:582c */     gb_stop(ctx);
    /* LD H,B */
    /* 05:582e */     ctx->h = ctx->b;
    /* LD D,$10 */
    /* 05:582f */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:5831 */     gb_tick(ctx, 12);
    ctx->pc = 0x5895; return;
loc_5895:
    /* LD HL,SP+66 */
    /* 05:5895 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5897 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5898 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:589a */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:589b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:589c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:589e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:589f */     gb_rlca(ctx);
    /* NOP */
    /* 05:58a0 */     /* NOP */
    /* JR NZ,106 */
    /* 05:58a1 */     if (!ctx->f_z) {
        ctx->pc = 0x590d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_58a3:
    /* LD D,$00 */
    /* 05:58a3 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:58a5 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:58a8 */     /* NOP */
    /* STOP */
    /* 05:58a9 */     gb_stop(ctx);
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:57cb */
void func_05_57cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57cb: goto loc_57cb;
        case 0x57cf: goto loc_57cf;
        case 0x5827: goto loc_5827;
        case 0x5845: goto loc_5845;
        case 0x584b: goto loc_584b;
        case 0x5853: goto loc_5853;
        case 0x5895: goto loc_5895;
        case 0x58a3: goto loc_58a3;
        case 0x58ab: goto loc_58ab;
        case 0x58b5: goto loc_58b5;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x5929: goto loc_5929;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_57cb:
    /* LD D,$00 */
    /* 05:57cb */     ctx->d = 0x00;
    /* JR NZ,88 */
    /* 05:57cd */     if (!ctx->f_z) {
        ctx->pc = 0x5827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57cf:
    /* LD D,$10 */
    /* 05:57cf */     ctx->d = 0x10;
    /* LD HL,SP+90 */
    /* 05:57d1 */     gb_ld_hl_sp_n(ctx, 90);
    /* LD D,$10 */
    /* 05:57d3 */     ctx->d = 0x10;
    /* NOP */
    /* 05:57d5 */     /* NOP */
    /* LD E,H */
    /* 05:57d6 */     ctx->e = ctx->h;
    /* LD D,$10 */
    /* 05:57d7 */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:57d9 */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:57dc */     gb_stop(ctx);
    /* LD H,B */
    /* 05:57de */     ctx->h = ctx->b;
    /* LD D,$10 */
    /* 05:57df */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:57e1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5845; return;
loc_5827:
    /* LD D,$10 */
    /* 05:5827 */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:5829 */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:582c */     gb_stop(ctx);
    /* LD H,B */
    /* 05:582e */     ctx->h = ctx->b;
    /* LD D,$10 */
    /* 05:582f */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:5831 */     gb_tick(ctx, 12);
    ctx->pc = 0x5895; return;
loc_5845:
    /* LD HL,SP+66 */
    /* 05:5845 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5847 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5848 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:584a */     ctx->b = ctx->h;
    ctx->pc = 0x584b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_584b:
    /* RLCA */
    /* 05:584b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:584c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD B,B */
    /* 05:584e */     ctx->b = ctx->b;
    /* RLCA */
    /* 05:584f */     gb_rlca(ctx);
    /* NOP */
    /* 05:5850 */     /* NOP */
    /* JR NZ,88 */
    /* 05:5851 */     if (!ctx->f_z) {
        ctx->pc = 0x58ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5853;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5853:
    /* LD D,$00 */
    /* 05:5853 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:5855 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:5858 */     /* NOP */
    /* STOP */
    /* 05:5859 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:585b */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:585d */     gb_tick(ctx, 12);
    ctx->pc = 0x58b5; return;
loc_5895:
    /* LD HL,SP+66 */
    /* 05:5895 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5897 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5898 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:589a */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:589b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:589c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:589e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:589f */     gb_rlca(ctx);
    /* NOP */
    /* 05:58a0 */     /* NOP */
    /* JR NZ,106 */
    /* 05:58a1 */     if (!ctx->f_z) {
        ctx->pc = 0x590d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_58a3:
    /* LD D,$00 */
    /* 05:58a3 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:58a5 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:58a8 */     /* NOP */
    /* STOP */
    /* 05:58a9 */     gb_stop(ctx);
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_58b5:
    /* NOP */
    /* 05:58b5 */     /* NOP */
    /* LD D,B */
    /* 05:58b6 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:58b7 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:58b9 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:58bb */     gb_rlca(ctx);
    /* STOP */
    /* 05:58bc */     gb_stop(ctx);
    /* LD L,H */
    /* 05:58be */     ctx->l = ctx->h;
    /* LD D,$10 */
    /* 05:58bf */     ctx->d = 0x10;
    /* STOP */
    /* 05:58c1 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:58c3 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:58c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5929; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_592a; /* fallthrough */
loc_5929:
    /* LD A,D */
    /* 05:5929 */     ctx->a = ctx->d;
    ctx->pc = 0x592a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:57e3 */
void func_05_57e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57e3: goto loc_57e3;
        case 0x57e7: goto loc_57e7;
        case 0x57eb: goto loc_57eb;
        case 0x57fd: goto loc_57fd;
        case 0x584b: goto loc_584b;
        case 0x584d: goto loc_584d;
        case 0x5853: goto loc_5853;
        case 0x58ab: goto loc_58ab;
        case 0x58b5: goto loc_58b5;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x5929: goto loc_5929;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_57e3:
    /* LD D,$10 */
    /* 05:57e3 */     ctx->d = 0x10;
    /* JR NZ,100 */
    /* 05:57e5 */     if (!ctx->f_z) {
        ctx->pc = 0x584b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57e7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57e7:
    /* LD D,$00 */
    /* 05:57e7 */     ctx->d = 0x00;
    /* NOP */
    /* 05:57e9 */     /* NOP */
    /* RST $38 */
    /* 05:57ea */     gb_push16(ctx, 0x57eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57eb:
    /* NOP */
    /* 05:57eb */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 05:57ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:57ee */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:57ef */     gb_rlca(ctx);
    /* LDH A,($FF00+$f8) */
    /* 05:57f0 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* LD B,D */
    /* 05:57f2 */     ctx->b = ctx->d;
    /* RLCA */
    /* 05:57f3 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:57f4 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:57f6 */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:57f7 */     gb_rlca(ctx);
    /* LDH A,($FF00+$08) */
    /* 05:57f8 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD B,(HL) */
    /* 05:57fa */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD D,$f0 */
    /* 05:57fb */     ctx->d = 0xf0;
    ctx->pc = 0x57fd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_57fd:
    /* STOP */
    /* 05:57fd */     gb_stop(ctx);
    /* LD D,$f0 */
    /* 05:57ff */     ctx->d = 0xf0;
    /* JR 74 */
    /* 05:5801 */     gb_tick(ctx, 12);
    ctx->pc = 0x584d; return;
loc_584b:
    /* RLCA */
    /* 05:584b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:584c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD B,B */
    /* 05:584e */     ctx->b = ctx->b;
    /* RLCA */
    /* 05:584f */     gb_rlca(ctx);
    /* NOP */
    /* 05:5850 */     /* NOP */
    /* JR NZ,88 */
    /* 05:5851 */     if (!ctx->f_z) {
        ctx->pc = 0x58ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5853;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_5853; /* fallthrough */
loc_584d:
    /* LDH A,($FF00+$40) */
    /* 05:584d */     ctx->a = gb_read8(ctx, 0xff40);
    /* RLCA */
    /* 05:584f */     gb_rlca(ctx);
    /* NOP */
    /* 05:5850 */     /* NOP */
    /* JR NZ,88 */
    /* 05:5851 */     if (!ctx->f_z) {
        ctx->pc = 0x58ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5853;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5853:
    /* LD D,$00 */
    /* 05:5853 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:5855 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:5858 */     /* NOP */
    /* STOP */
    /* 05:5859 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:585b */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:585d */     gb_tick(ctx, 12);
    ctx->pc = 0x58b5; return;
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_58b5:
    /* NOP */
    /* 05:58b5 */     /* NOP */
    /* LD D,B */
    /* 05:58b6 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:58b7 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:58b9 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:58bb */     gb_rlca(ctx);
    /* STOP */
    /* 05:58bc */     gb_stop(ctx);
    /* LD L,H */
    /* 05:58be */     ctx->l = ctx->h;
    /* LD D,$10 */
    /* 05:58bf */     ctx->d = 0x10;
    /* STOP */
    /* 05:58c1 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:58c3 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:58c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5929; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_592a; /* fallthrough */
loc_5929:
    /* LD A,D */
    /* 05:5929 */     ctx->a = ctx->d;
    ctx->pc = 0x592a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:5803 */
void func_05_5803(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5803: goto loc_5803;
        case 0x5871: goto loc_5871;
        case 0x58d9: goto loc_58d9;
        case 0x58ef: goto loc_58ef;
        case 0x58f2: goto loc_58f2;
        case 0x58f8: goto loc_58f8;
        default: break;
    }

loc_5803:
    /* LD D,$00 */
    /* 05:5803 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:5805 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:5807 */     gb_rlca(ctx);
    /* NOP */
    /* 05:5808 */     /* NOP */
    /* LD HL,SP+78 */
    /* 05:5809 */     gb_ld_hl_sp_n(ctx, 78);
    /* RLCA */
    /* 05:580b */     gb_rlca(ctx);
    /* NOP */
    /* 05:580c */     /* NOP */
    /* NOP */
    /* 05:580d */     /* NOP */
    /* LD D,B */
    /* 05:580e */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:580f */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:5811 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:5814 */     /* NOP */
    /* STOP */
    /* 05:5815 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:5817 */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:5819 */     gb_tick(ctx, 12);
    ctx->pc = 0x5871; return;
loc_5871:
    /* STOP */
    /* 05:5871 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:5873 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:5875 */     gb_tick(ctx, 12);
    ctx->pc = 0x58d9; return;
loc_58d9:
    /* DAA */
    /* 05:58d9 */     gb_daa(ctx);
    /* SLA r */
    /* 05:58da */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 05:58de */     ctx->e = ctx->a;
    /* SLA r */
    /* 05:58df */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58e1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 05:58e3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:58e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:58e5 */     ctx->d = ctx->b;
    /* LD HL,$579c */
    /* 05:58e6 */     ctx->hl = 0x579c;
    /* LDH A,($FF00+$e7) */
    /* 05:58e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:58eb */     gb_and8(ctx, 0x01);
    /* JR Z,3 */
    /* 05:58ed */     if (ctx->f_z) {
        ctx->pc = 0x58f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ef;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_58ef:
    /* LD HL,$5838 */
    /* 05:58ef */     ctx->hl = 0x5838;
    ctx->pc = 0x58f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f2:
    /* ADD HL,DE */
    /* 05:58f2 */     gb_add16(ctx, ctx->de);
    /* LD C,$13 */
    /* 05:58f3 */     ctx->c = 0x13;
    /* CALL $3cdd */
    /* 05:58f5 */     gb_push16(ctx, 0x58f8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58f8:
    /* LD A,$13 */
    /* 05:58f8 */     ctx->a = 0x13;
    /* JP $3d97 */
    /* 05:58fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:581b */
void func_05_581b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x581b: goto loc_581b;
        case 0x581f: goto loc_581f;
        case 0x5821: goto loc_5821;
        case 0x5827: goto loc_5827;
        case 0x5889: goto loc_5889;
        case 0x5895: goto loc_5895;
        case 0x58a3: goto loc_58a3;
        case 0x58ab: goto loc_58ab;
        case 0x58d5: goto loc_58d5;
        case 0x58ef: goto loc_58ef;
        case 0x58f2: goto loc_58f2;
        case 0x58f8: goto loc_58f8;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_581b:
    /* LD D,$00 */
    /* 05:581b */     ctx->d = 0x00;
    /* JR NZ,106 */
    /* 05:581d */     if (!ctx->f_z) {
        ctx->pc = 0x5889;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x581f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_581f:
    /* LD D,$10 */
    /* 05:581f */     ctx->d = 0x10;
    ctx->pc = 0x5821;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5821:
    /* LD HL,SP+90 */
    /* 05:5821 */     gb_ld_hl_sp_n(ctx, 90);
    /* LD D,$10 */
    /* 05:5823 */     ctx->d = 0x10;
    /* NOP */
    /* 05:5825 */     /* NOP */
    /* LD E,H */
    /* 05:5826 */     ctx->e = ctx->h;
    ctx->pc = 0x5827;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5827:
    /* LD D,$10 */
    /* 05:5827 */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:5829 */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:582c */     gb_stop(ctx);
    /* LD H,B */
    /* 05:582e */     ctx->h = ctx->b;
    /* LD D,$10 */
    /* 05:582f */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:5831 */     gb_tick(ctx, 12);
    ctx->pc = 0x5895; return;
loc_5889:
    /* JR 74 */
    /* 05:5889 */     gb_tick(ctx, 12);
    ctx->pc = 0x58d5; return;
loc_5895:
    /* LD HL,SP+66 */
    /* 05:5895 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5897 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5898 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:589a */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:589b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:589c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:589e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:589f */     gb_rlca(ctx);
    /* NOP */
    /* 05:58a0 */     /* NOP */
    /* JR NZ,106 */
    /* 05:58a1 */     if (!ctx->f_z) {
        ctx->pc = 0x590d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_58a3:
    /* LD D,$00 */
    /* 05:58a3 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:58a5 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:58a8 */     /* NOP */
    /* STOP */
    /* 05:58a9 */     gb_stop(ctx);
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_58d5:
    /* POP AF */
    /* 05:58d5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SLA r */
    /* 05:58d6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58d8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58da */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 05:58de */     ctx->e = ctx->a;
    /* SLA r */
    /* 05:58df */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58e1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 05:58e3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:58e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:58e5 */     ctx->d = ctx->b;
    /* LD HL,$579c */
    /* 05:58e6 */     ctx->hl = 0x579c;
    /* LDH A,($FF00+$e7) */
    /* 05:58e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:58eb */     gb_and8(ctx, 0x01);
    /* JR Z,3 */
    /* 05:58ed */     if (ctx->f_z) {
        ctx->pc = 0x58f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ef;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_58ef:
    /* LD HL,$5838 */
    /* 05:58ef */     ctx->hl = 0x5838;
    ctx->pc = 0x58f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f2:
    /* ADD HL,DE */
    /* 05:58f2 */     gb_add16(ctx, ctx->de);
    /* LD C,$13 */
    /* 05:58f3 */     ctx->c = 0x13;
    /* CALL $3cdd */
    /* 05:58f5 */     gb_push16(ctx, 0x58f8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58f8:
    /* LD A,$13 */
    /* 05:58f8 */     ctx->a = 0x13;
    /* JP $3d97 */
    /* 05:58fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:5833 */
void func_05_5833(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5833: goto loc_5833;
        case 0x5837: goto loc_5837;
        case 0x5885: goto loc_5885;
        case 0x5887: goto loc_5887;
        case 0x5895: goto loc_5895;
        case 0x58a3: goto loc_58a3;
        case 0x58ab: goto loc_58ab;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_5833:
    /* LD D,$10 */
    /* 05:5833 */     ctx->d = 0x10;
    /* JR NZ,108 */
    /* 05:5835 */     if (!ctx->f_z) {
        ctx->pc = 0x58a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5837;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5837:
    /* LD D,$f0 */
    /* 05:5837 */     ctx->d = 0xf0;
    /* JR 74 */
    /* 05:5839 */     gb_tick(ctx, 12);
    ctx->pc = 0x5885; return;
loc_5885:
    /* NOP */
    /* 05:5885 */     /* NOP */
    /* RST $38 */
    /* 05:5886 */     gb_push16(ctx, 0x5887);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5887:
    /* NOP */
    /* 05:5887 */     /* NOP */
    /* LDH A,($FF00+$18) */
    /* 05:5888 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD C,D */
    /* 05:588a */     ctx->c = ctx->d;
    /* LD D,$f0 */
    /* 05:588b */     ctx->d = 0xf0;
    /* LD ($1646),SP */
    /* 05:588d */     gb_write16(ctx, 0x1646, ctx->sp);
    /* LDH A,($FF00+$10) */
    /* 05:5890 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD C,B */
    /* 05:5892 */     ctx->c = ctx->b;
    /* LD D,$f0 */
    /* 05:5893 */     ctx->d = 0xf0;
    ctx->pc = 0x5895;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5895:
    /* LD HL,SP+66 */
    /* 05:5895 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5897 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5898 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:589a */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:589b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:589c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:589e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:589f */     gb_rlca(ctx);
    /* NOP */
    /* 05:58a0 */     /* NOP */
    /* JR NZ,106 */
    /* 05:58a1 */     if (!ctx->f_z) {
        ctx->pc = 0x590d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_58a3:
    /* LD D,$00 */
    /* 05:58a3 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:58a5 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:58a8 */     /* NOP */
    /* STOP */
    /* 05:58a9 */     gb_stop(ctx);
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:583b */
void func_05_583b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x583b: goto loc_583b;
        case 0x5845: goto loc_5845;
        case 0x584b: goto loc_584b;
        case 0x5853: goto loc_5853;
        case 0x58ab: goto loc_58ab;
        case 0x58b5: goto loc_58b5;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x5929: goto loc_5929;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_583b:
    /* LD D,$f0 */
    /* 05:583b */     ctx->d = 0xf0;
    /* LD ($1646),SP */
    /* 05:583d */     gb_write16(ctx, 0x1646, ctx->sp);
    /* LDH A,($FF00+$10) */
    /* 05:5840 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD C,B */
    /* 05:5842 */     ctx->c = ctx->b;
    /* LD D,$f0 */
    /* 05:5843 */     ctx->d = 0xf0;
    ctx->pc = 0x5845;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5845:
    /* LD HL,SP+66 */
    /* 05:5845 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5847 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5848 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:584a */     ctx->b = ctx->h;
    ctx->pc = 0x584b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_584b:
    /* RLCA */
    /* 05:584b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:584c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD B,B */
    /* 05:584e */     ctx->b = ctx->b;
    /* RLCA */
    /* 05:584f */     gb_rlca(ctx);
    /* NOP */
    /* 05:5850 */     /* NOP */
    /* JR NZ,88 */
    /* 05:5851 */     if (!ctx->f_z) {
        ctx->pc = 0x58ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5853;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5853:
    /* LD D,$00 */
    /* 05:5853 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:5855 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:5858 */     /* NOP */
    /* STOP */
    /* 05:5859 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 05:585b */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:585d */     gb_tick(ctx, 12);
    ctx->pc = 0x58b5; return;
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_58b5:
    /* NOP */
    /* 05:58b5 */     /* NOP */
    /* LD D,B */
    /* 05:58b6 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:58b7 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:58b9 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:58bb */     gb_rlca(ctx);
    /* STOP */
    /* 05:58bc */     gb_stop(ctx);
    /* LD L,H */
    /* 05:58be */     ctx->l = ctx->h;
    /* LD D,$10 */
    /* 05:58bf */     ctx->d = 0x10;
    /* STOP */
    /* 05:58c1 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:58c3 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:58c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5929; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_592a; /* fallthrough */
loc_5929:
    /* LD A,D */
    /* 05:5929 */     ctx->a = ctx->d;
    ctx->pc = 0x592a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:585f */
void func_05_585f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x585f: goto loc_585f;
        case 0x5871: goto loc_5871;
        case 0x58d9: goto loc_58d9;
        case 0x58ef: goto loc_58ef;
        case 0x58f2: goto loc_58f2;
        case 0x58f8: goto loc_58f8;
        default: break;
    }

loc_585f:
    /* LD D,$00 */
    /* 05:585f */     ctx->d = 0x00;
    /* LD HL,SP+78 */
    /* 05:5861 */     gb_ld_hl_sp_n(ctx, 78);
    /* RLCA */
    /* 05:5863 */     gb_rlca(ctx);
    /* NOP */
    /* 05:5864 */     /* NOP */
    /* NOP */
    /* 05:5865 */     /* NOP */
    /* LD D,B */
    /* 05:5866 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:5867 */     ctx->d = 0x00;
    /* LDH A,($FF00+$4c) */
    /* 05:5869 */     ctx->a = gb_read8(ctx, 0xff4c);
    /* RLCA */
    /* 05:586b */     gb_rlca(ctx);
    /* STOP */
    /* 05:586c */     gb_stop(ctx);
    /* LD H,H */
    /* 05:586e */     ctx->h = ctx->h;
    /* LD D,$10 */
    /* 05:586f */     ctx->d = 0x10;
    ctx->pc = 0x5871;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5871:
    /* STOP */
    /* 05:5871 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:5873 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:5875 */     gb_tick(ctx, 12);
    ctx->pc = 0x58d9; return;
loc_58d9:
    /* DAA */
    /* 05:58d9 */     gb_daa(ctx);
    /* SLA r */
    /* 05:58da */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 05:58de */     ctx->e = ctx->a;
    /* SLA r */
    /* 05:58df */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58e1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 05:58e3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:58e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:58e5 */     ctx->d = ctx->b;
    /* LD HL,$579c */
    /* 05:58e6 */     ctx->hl = 0x579c;
    /* LDH A,($FF00+$e7) */
    /* 05:58e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:58eb */     gb_and8(ctx, 0x01);
    /* JR Z,3 */
    /* 05:58ed */     if (ctx->f_z) {
        ctx->pc = 0x58f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ef;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_58ef:
    /* LD HL,$5838 */
    /* 05:58ef */     ctx->hl = 0x5838;
    ctx->pc = 0x58f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f2:
    /* ADD HL,DE */
    /* 05:58f2 */     gb_add16(ctx, ctx->de);
    /* LD C,$13 */
    /* 05:58f3 */     ctx->c = 0x13;
    /* CALL $3cdd */
    /* 05:58f5 */     gb_push16(ctx, 0x58f8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58f8:
    /* LD A,$13 */
    /* 05:58f8 */     ctx->a = 0x13;
    /* JP $3d97 */
    /* 05:58fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:5878 */
void func_05_5878(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5878: goto loc_5878;
        case 0x5885: goto loc_5885;
        case 0x5887: goto loc_5887;
        case 0x5895: goto loc_5895;
        case 0x58a3: goto loc_58a3;
        case 0x58ab: goto loc_58ab;
        case 0x5905: goto loc_5905;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_5878:
    /* STOP */
    /* 05:5878 */     gb_stop(ctx);
    /* LD E,H */
    /* 05:587a */     ctx->e = ctx->h;
    /* LD D,$10 */
    /* 05:587b */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:587d */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:5880 */     gb_stop(ctx);
    /* LD E,D */
    /* 05:5882 */     ctx->e = ctx->d;
    /* LD D,$00 */
    /* 05:5883 */     ctx->d = 0x00;
    ctx->pc = 0x5885;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5885:
    /* NOP */
    /* 05:5885 */     /* NOP */
    /* RST $38 */
    /* 05:5886 */     gb_push16(ctx, 0x5887);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5887:
    /* NOP */
    /* 05:5887 */     /* NOP */
    /* LDH A,($FF00+$18) */
    /* 05:5888 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD C,D */
    /* 05:588a */     ctx->c = ctx->d;
    /* LD D,$f0 */
    /* 05:588b */     ctx->d = 0xf0;
    /* LD ($1646),SP */
    /* 05:588d */     gb_write16(ctx, 0x1646, ctx->sp);
    /* LDH A,($FF00+$10) */
    /* 05:5890 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD C,B */
    /* 05:5892 */     ctx->c = ctx->b;
    /* LD D,$f0 */
    /* 05:5893 */     ctx->d = 0xf0;
    ctx->pc = 0x5895;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5895:
    /* LD HL,SP+66 */
    /* 05:5895 */     gb_ld_hl_sp_n(ctx, 66);
    /* RLCA */
    /* 05:5897 */     gb_rlca(ctx);
    /* LDH A,($FF00+$00) */
    /* 05:5898 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,H */
    /* 05:589a */     ctx->b = ctx->h;
    /* RLCA */
    /* 05:589b */     gb_rlca(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:589c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,(HL) */
    /* 05:589e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 05:589f */     gb_rlca(ctx);
    /* NOP */
    /* 05:58a0 */     /* NOP */
    /* JR NZ,106 */
    /* 05:58a1 */     if (!ctx->f_z) {
        ctx->pc = 0x590d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58a3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_58a3:
    /* LD D,$00 */
    /* 05:58a3 */     ctx->d = 0x00;
    /* LD ($1652),SP */
    /* 05:58a5 */     gb_write16(ctx, 0x1652, ctx->sp);
    /* NOP */
    /* 05:58a8 */     /* NOP */
    /* STOP */
    /* 05:58a9 */     gb_stop(ctx);
loc_58ab:
    /* LD D,$00 */
    /* 05:58ab */     ctx->d = 0x00;
    /* JR 86 */
    /* 05:58ad */     gb_tick(ctx, 12);
    ctx->pc = 0x5905; return;
loc_5905:
    /* LD L,(HL) */
    /* 05:5905 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:5906 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5907;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:58af */
void func_05_58af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58af: goto loc_58af;
        case 0x58b5: goto loc_58b5;
        case 0x5929: goto loc_5929;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_58af:
    /* LD D,$00 */
    /* 05:58af */     ctx->d = 0x00;
    /* LD HL,SP+78 */
    /* 05:58b1 */     gb_ld_hl_sp_n(ctx, 78);
    /* RLCA */
    /* 05:58b3 */     gb_rlca(ctx);
    /* NOP */
    /* 05:58b4 */     /* NOP */
    ctx->pc = 0x58b5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58b5:
    /* NOP */
    /* 05:58b5 */     /* NOP */
    /* LD D,B */
    /* 05:58b6 */     ctx->d = ctx->b;
    /* LD D,$00 */
    /* 05:58b7 */     ctx->d = 0x00;
    /* LDH A,($FF00+$68) */
    /* 05:58b9 */     ctx->a = gb_read8(ctx, 0xff68);
    /* RLCA */
    /* 05:58bb */     gb_rlca(ctx);
    /* STOP */
    /* 05:58bc */     gb_stop(ctx);
    /* LD L,H */
    /* 05:58be */     ctx->l = ctx->h;
    /* LD D,$10 */
    /* 05:58bf */     ctx->d = 0x10;
    /* STOP */
    /* 05:58c1 */     gb_stop(ctx);
    /* LD D,$10 */
    /* 05:58c3 */     ctx->d = 0x10;
    /* JR 98 */
    /* 05:58c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5929; return;
loc_5929:
    /* LD A,D */
    /* 05:5929 */     ctx->a = ctx->d;
    ctx->pc = 0x592a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:58c7 */
void func_05_58c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c7: goto loc_58c7;
        case 0x58d5: goto loc_58d5;
        case 0x58ef: goto loc_58ef;
        case 0x58f2: goto loc_58f2;
        case 0x58f8: goto loc_58f8;
        default: break;
    }

loc_58c7:
    /* LD D,$10 */
    /* 05:58c7 */     ctx->d = 0x10;
    /* NOP */
    /* 05:58c9 */     /* NOP */
    /* LD E,H */
    /* 05:58ca */     ctx->e = ctx->h;
    /* LD D,$10 */
    /* 05:58cb */     ctx->d = 0x10;
    /* LD ($165e),SP */
    /* 05:58cd */     gb_write16(ctx, 0x165e, ctx->sp);
    /* STOP */
    /* 05:58d0 */     gb_stop(ctx);
    /* LD E,D */
    /* 05:58d2 */     ctx->e = ctx->d;
    /* LD D,$f0 */
    /* 05:58d3 */     ctx->d = 0xf0;
    ctx->pc = 0x58d5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_58d5:
    /* POP AF */
    /* 05:58d5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SLA r */
    /* 05:58d6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58d8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58da */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 05:58de */     ctx->e = ctx->a;
    /* SLA r */
    /* 05:58df */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58e1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 05:58e3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:58e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:58e5 */     ctx->d = ctx->b;
    /* LD HL,$579c */
    /* 05:58e6 */     ctx->hl = 0x579c;
    /* LDH A,($FF00+$e7) */
    /* 05:58e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:58eb */     gb_and8(ctx, 0x01);
    /* JR Z,3 */
    /* 05:58ed */     if (ctx->f_z) {
        ctx->pc = 0x58f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ef;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_58ef:
    /* LD HL,$5838 */
    /* 05:58ef */     ctx->hl = 0x5838;
    ctx->pc = 0x58f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f2:
    /* ADD HL,DE */
    /* 05:58f2 */     gb_add16(ctx, ctx->de);
    /* LD C,$13 */
    /* 05:58f3 */     ctx->c = 0x13;
    /* CALL $3cdd */
    /* 05:58f5 */     gb_push16(ctx, 0x58f8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58f8:
    /* LD A,$13 */
    /* 05:58f8 */     ctx->a = 0x13;
    /* JP $3d97 */
    /* 05:58fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:58d4 */
void func_05_58d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58d4: goto loc_58d4;
        case 0x58ef: goto loc_58ef;
        case 0x58f2: goto loc_58f2;
        case 0x58f8: goto loc_58f8;
        default: break;
    }

loc_58d4:
    /* LDH A,($FF00+$f1) */
    /* 05:58d4 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* SLA r */
    /* 05:58d6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58d8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58da */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 05:58de */     ctx->e = ctx->a;
    /* SLA r */
    /* 05:58df */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 05:58e1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 05:58e3 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:58e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:58e5 */     ctx->d = ctx->b;
    /* LD HL,$579c */
    /* 05:58e6 */     ctx->hl = 0x579c;
    /* LDH A,($FF00+$e7) */
    /* 05:58e9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:58eb */     gb_and8(ctx, 0x01);
    /* JR Z,3 */
    /* 05:58ed */     if (ctx->f_z) {
        ctx->pc = 0x58f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ef;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_58ef:
    /* LD HL,$5838 */
    /* 05:58ef */     ctx->hl = 0x5838;
    ctx->pc = 0x58f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f2:
    /* ADD HL,DE */
    /* 05:58f2 */     gb_add16(ctx, ctx->de);
    /* LD C,$13 */
    /* 05:58f3 */     ctx->c = 0x13;
    /* CALL $3cdd */
    /* 05:58f5 */     gb_push16(ctx, 0x58f8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58f8:
    /* LD A,$13 */
    /* 05:58f8 */     ctx->a = 0x13;
    /* JP $3d97 */
    /* 05:58fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:5901 */
void func_05_5901(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5901: goto loc_5901;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5918: goto loc_5918;
        case 0x5921: goto loc_5921;
        case 0x592a: goto loc_592a;
        case 0x5931: goto loc_5931;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_5901:
    /* LD DE,$58fd */
    /* 05:5901 */     ctx->de = 0x58fd;
    /* CALL $3c6e */
    /* 05:5904 */     gb_push16(ctx, 0x5907);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5907:
    /* CALL $7a53 */
    /* 05:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* LD HL,$c3d0 */
    /* 05:590a */     ctx->hl = 0xc3d0;
    ctx->pc = 0x590d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_590d:
    /* ADD HL,BC */
    /* 05:590d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:590e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:590f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5910 */     gb_rra(ctx);
    /* RRA */
    /* 05:5911 */     gb_rra(ctx);
    /* RRA */
    /* 05:5912 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5913 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* LD HL,$c3d0 */
    /* 05:5918 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:591b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:591c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 05:591d */     gb_and8(ctx, 0x30);
    /* JR Z,9 */
    /* 05:591f */     if (ctx->f_z) {
        ctx->pc = 0x592a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5921:
    /* LD HL,$c250 */
    /* 05:5921 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5924 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 05:5925 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $7acd */
    /* 05:5927 */     gb_push16(ctx, 0x592a);
    ctx->pc = 0x7acd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_592a:
    /* LDH A,($FF00+$ec) */
    /* 05:592a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $10 */
    /* 05:592c */     gb_cp8(ctx, 0x10);
    /* JP C,$7b64 */
    /* 05:592e */     if (ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5931;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5931:
    /* RET */
    /* 05:5931 */     gb_ret(ctx);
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

/* Function at 05:5932 */
void func_05_5932(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5932: goto loc_5932;
        case 0x5940: goto loc_5940;
        case 0x5943: goto loc_5943;
        case 0x5946: goto loc_5946;
        case 0x5956: goto loc_5956;
        case 0x5959: goto loc_5959;
        case 0x5960: goto loc_5960;
        case 0x5962: goto loc_5962;
        case 0x5970: goto loc_5970;
        case 0x5977: goto loc_5977;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_5932:
    /* LD (HL),H */
    /* 05:5932 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC B */
    /* 05:5933 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* HALT */
    /* 05:5934 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5935;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5935;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC B */
    /* 05:5935 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* HALT */
    /* 05:5936 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5937;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5937;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC H */
    /* 05:5937 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD (HL),H */
    /* 05:5938 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC H */
    /* 05:5939 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD DE,$5932 */
    /* 05:593a */     ctx->de = 0x5932;
    /* CALL $3bb7 */
    /* 05:593d */     gb_push16(ctx, 0x5940);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5940:
    /* CALL $7a53 */
    /* 05:5940 */     gb_push16(ctx, 0x5943);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5943:
    /* CALL $0c52 */
    /* 05:5943 */     gb_push16(ctx, 0x5946);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5946:
    /* LD HL,$c3d0 */
    /* 05:5946 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5949 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:594a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:594b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:594c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RRA */
    /* 05:594d */     gb_rra(ctx);
    /* RRA */
    /* 05:594e */     gb_rra(ctx);
    /* RRA */
    /* 05:594f */     gb_rra(ctx);
    /* RRA */
    /* 05:5950 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5951 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5953 */     gb_push16(ctx, 0x5956);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5956:
    /* CALL $3b30 */
    /* 05:5956 */     gb_push16(ctx, 0x5959);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5959:
    /* POP AF */
    /* 05:5959 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$fc */
    /* 05:595a */     ctx->e = 0xfc;
    /* AND $10 */
    /* 05:595c */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 05:595e */     if (ctx->f_z) {
        ctx->pc = 0x5962;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5960;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5960:
    /* LD E,$04 */
    /* 05:5960 */     ctx->e = 0x04;
    ctx->pc = 0x5962;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5962:
    /* LD HL,$c240 */
    /* 05:5962 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5965 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:5966 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c250 */
    /* 05:5967 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:596a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 05:596b */     gb_write8(ctx, ctx->hl, 0x0c);
    /* CALL $7aca */
    /* 05:596d */     gb_push16(ctx, 0x5970);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5970:
    /* LDH A,($FF00+$ec) */
    /* 05:5970 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $8b */
    /* 05:5972 */     gb_cp8(ctx, 0x8b);
    /* JP NC,$7b64 */
    /* 05:5974 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5977;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5977:
    /* RET */
    /* 05:5977 */     gb_ret(ctx);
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

/* Function at 05:5978 */
void func_05_5978(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5978: goto loc_5978;
        case 0x5989: goto loc_5989;
        case 0x5996: goto loc_5996;
        case 0x5999: goto loc_5999;
        case 0x599c: goto loc_599c;
        case 0x59a7: goto loc_59a7;
        case 0x59aa: goto loc_59aa;
        case 0x59b0: goto loc_59b0;
        case 0x59cb: goto loc_59cb;
        case 0x59ce: goto loc_59ce;
        case 0x59d1: goto loc_59d1;
        case 0x59d4: goto loc_59d4;
        case 0x59d6: goto loc_59d6;
        case 0x59dd: goto loc_59dd;
        case 0x7b64: goto loc_7b64;
        case 0x7e09: goto loc_7e09;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e15: goto loc_7e15;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e21: goto loc_7e21;
        default: break;
    }

loc_5978:
    /* LD A,B */
    /* 05:5978 */     ctx->a = ctx->b;
    /* INC BC */
    /* 05:5979 */     ctx->bc++;
    /* LD A,D */
    /* 05:597a */     ctx->a = ctx->d;
    /* INC BC */
    /* 05:597b */     ctx->bc++;
    /* LD A,H */
    /* 05:597c */     ctx->a = ctx->h;
    /* INC BC */
    /* 05:597d */     ctx->bc++;
    /* LD A,(HL) */
    /* 05:597e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 05:597f */     ctx->bc++;
    /* LD BC,$08ff */
    /* 05:5980 */     ctx->bc = 0x08ff;
    /* LD HL,SP+33 */
    /* 05:5983 */     gb_ld_hl_sp_n(ctx, 33);
    /* LD B,B */
    /* 05:5985 */     ctx->b = ctx->b;
    /* JP NZ,$7e09 */
    /* 05:5986 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5989;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5989:
    /* CPL */
    /* 05:5989 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 05:598a */     gb_rra(ctx);
    /* RRA */
    /* 05:598b */     gb_rra(ctx);
    /* AND $20 */
    /* 05:598c */     gb_and8(ctx, 0x20);
    /* LDH ($FF00+$ed),A */
    /* 05:598e */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$5978 */
    /* 05:5990 */     ctx->de = 0x5978;
    /* CALL $3bb7 */
    /* 05:5993 */     gb_push16(ctx, 0x5996);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5996:
    /* CALL $7a53 */
    /* 05:5996 */     gb_push16(ctx, 0x5999);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5999:
    /* CALL $0c52 */
    /* 05:5999 */     gb_push16(ctx, 0x599c);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_599c:
    /* LDH A,($FF00+$e7) */
    /* 05:599c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:599e */     gb_rra(ctx);
    /* RRA */
    /* 05:599f */     gb_rra(ctx);
    /* RRA */
    /* 05:59a0 */     gb_rra(ctx);
    /* RRA */
    /* 05:59a1 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:59a2 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:59a4 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_59a7:
    /* CALL $3b30 */
    /* 05:59a7 */     gb_push16(ctx, 0x59aa);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59aa:
    /* LDH A,($FF00+$e7) */
    /* 05:59aa */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 05:59ac */     gb_and8(ctx, 0x03);
    /* JR NZ,30 */
    /* 05:59ae */     if (!ctx->f_z) {
        ctx->pc = 0x59ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59b0:
    /* LD HL,$c290 */
    /* 05:59b0 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:59b3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:59b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 05:59b5 */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 05:59b7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:59b8 */     ctx->d = ctx->b;
    /* LD HL,$5980 */
    /* 05:59b9 */     ctx->hl = 0x5980;
    /* ADD HL,DE */
    /* 05:59bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:59bd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:59be */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:59c1 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 05:59c2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:59c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5982 */
    /* 05:59c4 */     ctx->hl = 0x5982;
    /* ADD HL,DE */
    /* 05:59c7 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 05:59c8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,3 */
    /* 05:59c9 */     if (!ctx->f_z) {
        ctx->pc = 0x59ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59cb;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_59cb:
    /* CALL $3b09 */
    /* 05:59cb */     gb_push16(ctx, 0x59ce);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ce:
    /* CALL $7aca */
    /* 05:59ce */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59d1:
    /* CALL $0c01 */
    /* 05:59d1 */     gb_push16(ctx, 0x59d4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59d4:
    /* JR NZ,7 */
    /* 05:59d4 */     if (!ctx->f_z) {
        ctx->pc = 0x59dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d6:
    /* LDH A,($FF00+$ee) */
    /* 05:59d6 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 05:59d8 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7b64 */
    /* 05:59da */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59dd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_59dd:
    /* RET */
    /* 05:59dd */     gb_ret(ctx);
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

/* Function at 05:59de */
void func_05_59de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59de: goto loc_59de;
        case 0x5a26: goto loc_5a26;
        case 0x5a29: goto loc_5a29;
        case 0x5a34: goto loc_5a34;
        case 0x5a3a: goto loc_5a3a;
        case 0x5a3f: goto loc_5a3f;
        case 0x5a42: goto loc_5a42;
        case 0x5a55: goto loc_5a55;
        case 0x5a5d: goto loc_5a5d;
        case 0x5a67: goto loc_5a67;
        case 0x5a6f: goto loc_5a6f;
        case 0x5a73: goto loc_5a73;
        default: break;
    }

loc_59de:
    /* RLCA */
    /* 05:59de */     gb_rlca(ctx);
    /* NOP */
    /* 05:59df */     /* NOP */
    /* RRCA */
    /* 05:59e0 */     gb_rrca(ctx);
    /* RLCA */
    /* 05:59e1 */     gb_rlca(ctx);
    /* RRA */
    /* 05:59e2 */     gb_rra(ctx);
    /* RRCA */
    /* 05:59e3 */     gb_rrca(ctx);
    /* CCF */
    /* 05:59e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 05:59e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a26; return;
loc_5a26:
    /* LD E,$0f */
    /* 05:5a26 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:5a28 */     ctx->d = ctx->b;
    ctx->pc = 0x5a29;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a29:
    /* LD HL,$c280 */
    /* 05:5a29 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:5a2c */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 05:5a2d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* DEC E */
    /* 05:5a2e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:5a2f */     ctx->a = ctx->e;
    /* CP $01 */
    /* 05:5a30 */     gb_cp8(ctx, 0x01);
    /* JR NZ,-11 */
    /* 05:5a32 */     if (!ctx->f_z) {
        ctx->pc = 0x5a29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a34;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5a34:
    /* LD A,($d478) */
    /* 05:5a34 */     ctx->a = gb_read8(ctx, 0xd478);
    /* AND A */
    /* 05:5a37 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 05:5a38 */     if (ctx->f_z) {
        ctx->pc = 0x5a5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a3a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a3a:
    /* LD A,$05 */
    /* 05:5a3a */     ctx->a = 0x05;
    /* CALL $0807 */
    /* 05:5a3c */     gb_push16(ctx, 0x5a3f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a3f:
    /* CALL $5b09 */
    /* 05:5a3f */     gb_push16(ctx, 0x5a42);
    ctx->pc = 0x5b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a42:
    /* LD HL,$c290 */
    /* 05:5a42 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 05:5a45 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 05:5a46 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c2e0 */
    /* 05:5a48 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:5a4b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$60 */
    /* 05:5a4c */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD A,$01 */
    /* 05:5a4e */     ctx->a = 0x01;
    /* LDH ($FF00+$a5),A */
    /* 05:5a50 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $3b09 */
    /* 05:5a52 */     gb_push16(ctx, 0x5a55);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5a55:
    /* LD (HL),$04 */
    /* 05:5a55 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,$c0 */
    /* 05:5a57 */     ctx->a = 0xc0;
    /* LD ($c210),A */
    /* 05:5a59 */     gb_write8(ctx, 0xc210, ctx->a);
    /* RET */
    /* 05:5a5c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_5a5d:
    /* LD A,$02 */
    /* 05:5a5d */     ctx->a = 0x02;
    /* LDH ($FF00+$a5),A */
    /* 05:5a5f */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD ($d478),A */
    /* 05:5a61 */     gb_write8(ctx, 0xd478, ctx->a);
    /* CALL $0c01 */
    /* 05:5a64 */     gb_push16(ctx, 0x5a67);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5a67:
    /* LD (HL),$80 */
    /* 05:5a67 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD E,$0c */
    /* 05:5a69 */     ctx->e = 0x0c;
    /* XOR A */
    /* 05:5a6b */     gb_xor8(ctx, ctx->a);
    /* LD HL,$d790 */
    /* 05:5a6c */     ctx->hl = 0xd790;
    ctx->pc = 0x5a6f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a6f:
    /* LD (HL+),A */
    /* 05:5a6f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:5a6f */     ctx->hl++;
    /* DEC E */
    /* 05:5a70 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 05:5a71 */     if (!ctx->f_z) {
        ctx->pc = 0x5a6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a73;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5a73:
    /* LD A,$02 */
    /* 05:5a73 */     ctx->a = 0x02;
    /* LD ($d205),A */
    /* 05:5a75 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$5c */
    /* 05:5a78 */     ctx->a = 0x5c;
    /* LD ($d368),A */
    /* 05:5a7a */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 05:5a7d */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 05:5a1b */
void func_05_5a1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a1b: goto loc_5a1b;
        case 0x5a26: goto loc_5a26;
        case 0x5a29: goto loc_5a29;
        case 0x5a34: goto loc_5a34;
        case 0x5a3a: goto loc_5a3a;
        case 0x5a3f: goto loc_5a3f;
        case 0x5a42: goto loc_5a42;
        case 0x5a55: goto loc_5a55;
        case 0x5a5d: goto loc_5a5d;
        case 0x5a67: goto loc_5a67;
        case 0x5a6f: goto loc_5a6f;
        case 0x5a73: goto loc_5a73;
        default: break;
    }

loc_5a1b:
    /* LD A,$ef */
    /* 05:5a1b */     ctx->a = 0xef;
    /* POP AF */
    /* 05:5a1d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c430 */
    /* 05:5a1e */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:5a21 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5a22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7f */
    /* 05:5a23 */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 05:5a25 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5a26;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5a26:
    /* LD E,$0f */
    /* 05:5a26 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:5a28 */     ctx->d = ctx->b;
    ctx->pc = 0x5a29;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a29:
    /* LD HL,$c280 */
    /* 05:5a29 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:5a2c */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 05:5a2d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* DEC E */
    /* 05:5a2e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:5a2f */     ctx->a = ctx->e;
    /* CP $01 */
    /* 05:5a30 */     gb_cp8(ctx, 0x01);
    /* JR NZ,-11 */
    /* 05:5a32 */     if (!ctx->f_z) {
        ctx->pc = 0x5a29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a34;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5a34:
    /* LD A,($d478) */
    /* 05:5a34 */     ctx->a = gb_read8(ctx, 0xd478);
    /* AND A */
    /* 05:5a37 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 05:5a38 */     if (ctx->f_z) {
        ctx->pc = 0x5a5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a3a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a3a:
    /* LD A,$05 */
    /* 05:5a3a */     ctx->a = 0x05;
    /* CALL $0807 */
    /* 05:5a3c */     gb_push16(ctx, 0x5a3f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a3f:
    /* CALL $5b09 */
    /* 05:5a3f */     gb_push16(ctx, 0x5a42);
    ctx->pc = 0x5b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a42:
    /* LD HL,$c290 */
    /* 05:5a42 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 05:5a45 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 05:5a46 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c2e0 */
    /* 05:5a48 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:5a4b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$60 */
    /* 05:5a4c */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD A,$01 */
    /* 05:5a4e */     ctx->a = 0x01;
    /* LDH ($FF00+$a5),A */
    /* 05:5a50 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $3b09 */
    /* 05:5a52 */     gb_push16(ctx, 0x5a55);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5a55:
    /* LD (HL),$04 */
    /* 05:5a55 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,$c0 */
    /* 05:5a57 */     ctx->a = 0xc0;
    /* LD ($c210),A */
    /* 05:5a59 */     gb_write8(ctx, 0xc210, ctx->a);
    /* RET */
    /* 05:5a5c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_5a5d:
    /* LD A,$02 */
    /* 05:5a5d */     ctx->a = 0x02;
    /* LDH ($FF00+$a5),A */
    /* 05:5a5f */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD ($d478),A */
    /* 05:5a61 */     gb_write8(ctx, 0xd478, ctx->a);
    /* CALL $0c01 */
    /* 05:5a64 */     gb_push16(ctx, 0x5a67);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5a67:
    /* LD (HL),$80 */
    /* 05:5a67 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD E,$0c */
    /* 05:5a69 */     ctx->e = 0x0c;
    /* XOR A */
    /* 05:5a6b */     gb_xor8(ctx, ctx->a);
    /* LD HL,$d790 */
    /* 05:5a6c */     ctx->hl = 0xd790;
    ctx->pc = 0x5a6f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a6f:
    /* LD (HL+),A */
    /* 05:5a6f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:5a6f */     ctx->hl++;
    /* DEC E */
    /* 05:5a70 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 05:5a71 */     if (!ctx->f_z) {
        ctx->pc = 0x5a6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a73;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5a73:
    /* LD A,$02 */
    /* 05:5a73 */     ctx->a = 0x02;
    /* LD ($d205),A */
    /* 05:5a75 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$5c */
    /* 05:5a78 */     ctx->a = 0x5c;
    /* LD ($d368),A */
    /* 05:5a7a */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 05:5a7d */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 05:5a94 */
void func_05_5a94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a94: goto loc_5a94;
        case 0x5a9b: goto loc_5a9b;
        default: break;
    }

loc_5a94:
    /* LD E,D */
    /* 05:5a94 */     ctx->e = ctx->d;
    /* LD C,L */
    /* 05:5a95 */     ctx->c = ctx->l;
    /* LD E,E */
    /* 05:5a96 */     ctx->e = ctx->e;
    /* LD D,B */
    /* 05:5a97 */     ctx->d = ctx->b;
    /* LD E,E */
    /* 05:5a98 */     ctx->e = ctx->e;
    /* LD H,B */
    /* 05:5a99 */     ctx->h = ctx->b;
    /* LD E,E */
    /* 05:5a9a */     ctx->e = ctx->e;
    ctx->pc = 0x5a9b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a9b:
    /* RET */
    /* 05:5a9b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:5a9c */
void func_05_5a9c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a9b: goto loc_5a9b;
        case 0x5a9c: goto loc_5a9c;
        case 0x5a9f: goto loc_5a9f;
        case 0x5aa5: goto loc_5aa5;
        case 0x5aa7: goto loc_5aa7;
        case 0x5aae: goto loc_5aae;
        case 0x5ad3: goto loc_5ad3;
        case 0x5ad6: goto loc_5ad6;
        default: break;
    }

loc_5a9b:
    /* RET */
    /* 05:5a9b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5a9c:
    /* CALL $5b73 */
    /* 05:5a9c */     gb_push16(ctx, 0x5a9f);
    ctx->pc = 0x5b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a9f:
    /* LDH A,($FF00+$ea) */
    /* 05:5a9f */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:5aa1 */     gb_cp8(ctx, 0x05);
    /* JR NZ,-10 */
    /* 05:5aa3 */     if (!ctx->f_z) {
        ctx->pc = 0x5a9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5aa5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5aa5:
    /* LD A,$02 */
    /* 05:5aa5 */     ctx->a = 0x02;
    ctx->pc = 0x5aa7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5aa7:
    /* LDH ($FF00+$e8),A */
    /* 05:5aa7 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$63 */
    /* 05:5aa9 */     ctx->a = 0x63;
    /* CALL $3b7d */
    /* 05:5aab */     gb_push16(ctx, 0x5aae);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5aae:
    /* PUSH BC */
    /* 05:5aae */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 05:5aaf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 05:5ab1 */     ctx->c = ctx->a;
    /* LD HL,$5a7d */
    /* 05:5ab2 */     ctx->hl = 0x5a7d;
    /* ADD HL,BC */
    /* 05:5ab5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:5ab6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:5ab8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:5ab9 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5abc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5abd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:5abe */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $10 */
    /* 05:5ac0 */     gb_sub8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 05:5ac2 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5ac5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5ac6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 05:5ac7 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 05:5ac8 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:5acb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5acc */     gb_write8(ctx, ctx->hl, 0x02);
    /* LDH A,($FF00+$e8) */
    /* 05:5ace */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 05:5ad0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-44 */
    /* 05:5ad1 */     if (!ctx->f_z) {
        ctx->pc = 0x5aa7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ad3;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_5ad3:
    /* CALL $0c01 */
    /* 05:5ad3 */     gb_push16(ctx, 0x5ad6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ad6:
    /* LD (HL),$43 */
    /* 05:5ad6 */     gb_write8(ctx, ctx->hl, 0x43);
    /* JP $3b09 */
    /* 05:5ad8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:5adb */
void func_05_5adb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5adb: goto loc_5adb;
        case 0x5ade: goto loc_5ade;
        case 0x5ae1: goto loc_5ae1;
        case 0x5aeb: goto loc_5aeb;
        case 0x5aee: goto loc_5aee;
        case 0x5af1: goto loc_5af1;
        case 0x5afd: goto loc_5afd;
        case 0x5b01: goto loc_5b01;
        case 0x5b15: goto loc_5b15;
        case 0x5b18: goto loc_5b18;
        case 0x5b1d: goto loc_5b1d;
        case 0x5b4a: goto loc_5b4a;
        default: break;
    }

loc_5adb:
    /* CALL $5b73 */
    /* 05:5adb */     gb_push16(ctx, 0x5ade);
    ctx->pc = 0x5b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ade:
    /* CALL $7a53 */
    /* 05:5ade */     gb_push16(ctx, 0x5ae1);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ae1:
    /* LD A,$02 */
    /* 05:5ae1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:5ae3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 05:5ae5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 05:5ae8 */     gb_push16(ctx, 0x5aeb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5aeb:
    /* AND A */
    /* 05:5aeb */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 05:5aec */     if (ctx->f_z) {
        ctx->pc = 0x5b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5aee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5aee:
    /* CP $20 */
    /* 05:5aee */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 05:5af0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5af1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5af1:
    /* LDH A,($FF00+$99) */
    /* 05:5af1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 05:5af3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 05:5af4 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 05:5af6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$ba */
    /* 05:5af8 */     ctx->a = 0xba;
    /* CALL $237c */
    /* 05:5afa */     gb_push16(ctx, 0x5afd);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5afd:
    /* POP AF */
    /* 05:5afd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 05:5afe */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 05:5b00 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5b01:
    /* XOR A */
    /* 05:5b01 */     gb_xor8(ctx, ctx->a);
    /* LD ($de0b),A */
    /* 05:5b02 */     gb_write8(ctx, 0xde0b, ctx->a);
    /* LD A,$54 */
    /* 05:5b05 */     ctx->a = 0x54;
    /* JR 12 */
    /* 05:5b07 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b15; return;
loc_5b15:
    /* LD ($d368),A */
    /* 05:5b15 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x5b18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b18:
    /* LD A,$63 */
    /* 05:5b18 */     ctx->a = 0x63;
    /* CALL $3b7d */
    /* 05:5b1a */     gb_push16(ctx, 0x5b1d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5b1d:
    /* LD HL,$c360 */
    /* 05:5b1d */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 05:5b20 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 05:5b21 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c200 */
    /* 05:5b23 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5b26 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d0 */
    /* 05:5b27 */     gb_write8(ctx, ctx->hl, 0xd0);
    /* LD HL,$c210 */
    /* 05:5b29 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5b2c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 05:5b2d */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2b0 */
    /* 05:5b2f */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:5b32 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:5b33 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 05:5b35 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:5b38 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$e0 */
    /* 05:5b39 */     gb_write8(ctx, ctx->hl, 0xe0);
    /* LD HL,$c380 */
    /* 05:5b3b */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 05:5b3e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:5b3f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c2e0 */
    /* 05:5b41 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:5b44 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 05:5b45 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $5c39 */
    /* 05:5b47 */     gb_push16(ctx, 0x5b4a);
    ctx->pc = 0x5c39;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    return;
loc_5b4a:
    /* JP $3b09 */
    /* 05:5b4a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:5b09 */
void func_05_5b09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b09: goto loc_5b09;
        case 0x5b0f: goto loc_5b0f;
        case 0x5b15: goto loc_5b15;
        case 0x5b18: goto loc_5b18;
        case 0x5b1d: goto loc_5b1d;
        case 0x5b4a: goto loc_5b4a;
        default: break;
    }

loc_5b09:
    /* LD A,($de0b) */
    /* 05:5b09 */     ctx->a = gb_read8(ctx, 0xde0b);
    /* AND A */
    /* 05:5b0c */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 05:5b0d */     if (ctx->f_z) {
        ctx->pc = 0x5b18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b0f:
    /* XOR A */
    /* 05:5b0f */     gb_xor8(ctx, ctx->a);
    /* LD ($de0b),A */
    /* 05:5b10 */     gb_write8(ctx, 0xde0b, ctx->a);
    /* LD A,$19 */
    /* 05:5b13 */     ctx->a = 0x19;
    ctx->pc = 0x5b15;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b15:
    /* LD ($d368),A */
    /* 05:5b15 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x5b18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b18:
    /* LD A,$63 */
    /* 05:5b18 */     ctx->a = 0x63;
    /* CALL $3b7d */
    /* 05:5b1a */     gb_push16(ctx, 0x5b1d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5b1d:
    /* LD HL,$c360 */
    /* 05:5b1d */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 05:5b20 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 05:5b21 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c200 */
    /* 05:5b23 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5b26 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d0 */
    /* 05:5b27 */     gb_write8(ctx, ctx->hl, 0xd0);
    /* LD HL,$c210 */
    /* 05:5b29 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5b2c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 05:5b2d */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2b0 */
    /* 05:5b2f */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:5b32 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:5b33 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 05:5b35 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:5b38 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$e0 */
    /* 05:5b39 */     gb_write8(ctx, ctx->hl, 0xe0);
    /* LD HL,$c380 */
    /* 05:5b3b */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 05:5b3e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:5b3f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c2e0 */
    /* 05:5b41 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:5b44 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 05:5b45 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $5c39 */
    /* 05:5b47 */     gb_push16(ctx, 0x5b4a);
    ctx->pc = 0x5c39;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    return;
loc_5b4a:
    /* JP $3b09 */
    /* 05:5b4a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:5b4e */
void func_05_5b4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b4e: goto loc_5b4e;
        case 0x5b53: goto loc_5b53;
        case 0x5b56: goto loc_5b56;
        case 0x5b59: goto loc_5b59;
        default: break;
    }

loc_5b4e:
    /* LD (HL),E */
    /* 05:5b4e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD E,E */
    /* 05:5b4f */     ctx->e = ctx->e;
    /* CALL $5b73 */
    /* 05:5b50 */     gb_push16(ctx, 0x5b53);
    ctx->pc = 0x5b73;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b53:
    /* CALL $7a53 */
    /* 05:5b53 */     gb_push16(ctx, 0x5b56);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b56:
    /* CALL $7aca */
    /* 05:5b56 */     gb_push16(ctx, 0x5b59);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b59:
    /* LD HL,$c250 */
    /* 05:5b59 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5b5c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5b5d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5b5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:5b5f */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 05:5b6b */
void func_05_5b6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b6b: goto loc_5b6b;
        case 0x5b73: goto loc_5b73;
        default: break;
    }

loc_5b6b:
    /* LD A,(HL) */
    /* 05:5b6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:5b6c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 05:5b6d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:5b6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:5b6e */     ctx->hl++;
    /* LD A,(HL) */
    /* 05:5b6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 05:5b70 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 05:5b71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 05:5b72 */     ctx->h = ctx->d;
    ctx->pc = 0x5b73;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5b73:
    /* LD DE,$5b6b */
    /* 05:5b73 */     ctx->de = 0x5b6b;
    /* JP $3bb7 */
    /* 05:5b76 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:5b79 */
void func_05_5b79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b79: goto loc_5b79;
        case 0x5b87: goto loc_5b87;
        case 0x5b8e: goto loc_5b8e;
        case 0x5b91: goto loc_5b91;
        case 0x5b94: goto loc_5b94;
        case 0x5b9a: goto loc_5b9a;
        case 0x5ba2: goto loc_5ba2;
        case 0x5bab: goto loc_5bab;
        case 0x5bae: goto loc_5bae;
        case 0x5bc4: goto loc_5bc4;
        case 0x5bc5: goto loc_5bc5;
        case 0x5bd0: goto loc_5bd0;
        case 0x5bd3: goto loc_5bd3;
        case 0x5bef: goto loc_5bef;
        case 0x5bf4: goto loc_5bf4;
        case 0x5bf7: goto loc_5bf7;
        case 0x5bf8: goto loc_5bf8;
        case 0x5bfb: goto loc_5bfb;
        case 0x5bfe: goto loc_5bfe;
        case 0x5c4f: goto loc_5c4f;
        case 0x5c55: goto loc_5c55;
        case 0x5c5a: goto loc_5c5a;
        case 0x5c5c: goto loc_5c5c;
        case 0x5c63: goto loc_5c63;
        case 0x5c66: goto loc_5c66;
        case 0x5c69: goto loc_5c69;
        case 0x5c71: goto loc_5c71;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca1: goto loc_5ca1;
        case 0x7e8b: goto loc_7e8b;
        case 0x7e91: goto loc_7e91;
        case 0x7e9a: goto loc_7e9a;
        case 0x7ea2: goto loc_7ea2;
        default: break;
    }

loc_5b79:
    /* LD (BC),A */
    /* 05:5b79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 05:5b7a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 05:5b7b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:5b7c */     /* NOP */
    /* LD BC,$0100 */
    /* 05:5b7d */     ctx->bc = 0x0100;
    /* INC B */
    /* 05:5b80 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 05:5b81 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 05:5b82 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 05:5b83 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $620b */
    /* 05:5b84 */     gb_push16(ctx, 0x5b87);
    ctx->pc = 0x620b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5b87:
    /* LDH A,($FF00+$ea) */
    /* 05:5b87 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:5b89 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$7e8b */
    /* 05:5b8b */     if (!ctx->f_z) {
        ctx->pc = 0x7e8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b8e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b8e:
    /* CALL $7a53 */
    /* 05:5b8e */     gb_push16(ctx, 0x5b91);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b91:
    /* CALL $0c52 */
    /* 05:5b91 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b94:
    /* LDH A,($FF00+$f0) */
    /* 05:5b94 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0e */
    /* 05:5b96 */     gb_cp8(ctx, 0x0e);
    /* JR Z,54 */
    /* 05:5b98 */     if (ctx->f_z) {
        ctx->pc = 0x5bd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b9a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b9a:
    /* LD HL,$c420 */
    /* 05:5b9a */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:5b9d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5b9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:5b9f */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 05:5ba0 */     if (ctx->f_z) {
        ctx->pc = 0x5bd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ba2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5ba2:
    /* LD HL,$c420 */
    /* 05:5ba2 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:5ba5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 05:5ba6 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3d76 */
    /* 05:5ba8 */     gb_push16(ctx, 0x5bab);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5bab:
    /* CALL $3b09 */
    /* 05:5bab */     gb_push16(ctx, 0x5bae);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bae:
    /* LD (HL),$0e */
    /* 05:5bae */     gb_write8(ctx, ctx->hl, 0x0e);
    /* LD A,$31 */
    /* 05:5bb0 */     ctx->a = 0x31;
    /* LDH ($FF00+$f4),A */
    /* 05:5bb2 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c340 */
    /* 05:5bb4 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:5bb7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$42 */
    /* 05:5bb8 */     gb_write8(ctx, ctx->hl, 0x42);
    /* LD HL,$c2d0 */
    /* 05:5bba */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:5bbd */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5bbe */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5bbf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:5bc0 */     gb_cp8(ctx, 0x08);
    /* JR NZ,1 */
    /* 05:5bc2 */     if (!ctx->f_z) {
        ctx->pc = 0x5bc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bc4;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5bc4:
    /* DEC (HL) */
    /* 05:5bc4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5bc5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bc5:
    /* LD E,A */
    /* 05:5bc5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5bc6 */     ctx->d = ctx->b;
    /* LD HL,$5b79 */
    /* 05:5bc7 */     ctx->hl = 0x5b79;
    /* ADD HL,DE */
    /* 05:5bca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5bcb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d205),A */
    /* 05:5bcc */     gb_write8(ctx, 0xd205, ctx->a);
    /* RET */
    /* 05:5bcf */     gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
loc_5bd0:
    /* LDH A,($FF00+$f0) */
    /* 05:5bd0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:5bd2 */     gb_push16(ctx, 0x5bd3);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5bd3:
    /* POP AF */
    /* 05:5bd3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,E */
    /* 05:5bd4 */     ctx->e = ctx->e;
    /* DEC B */
    /* 05:5bd5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD E,H */
    /* 05:5bd6 */     ctx->e = ctx->h;
    /* LD C,E */
    /* 05:5bd7 */     ctx->c = ctx->e;
    /* LD E,H */
    /* 05:5bd8 */     ctx->e = ctx->h;
    /* LD (HL),H */
    /* 05:5bd9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD E,H */
    /* 05:5bda */     ctx->e = ctx->h;
    /* AND H */
    /* 05:5bdb */     gb_and8(ctx, ctx->h);
    /* LD E,H */
    /* 05:5bdc */     ctx->e = ctx->h;
    /* ADD A,$5c */
    /* 05:5bdd */     gb_add8(ctx, 0x5c);
    /* ADD SP,92 */
    /* 05:5bdf */     gb_add_sp(ctx, 92);
    /* DEC L */
    /* 05:5be1 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,L */
    /* 05:5be2 */     ctx->e = ctx->l;
    /* DEC B */
    /* 05:5be3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD E,(HL) */
    /* 05:5be4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 05:5be5 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 05:5be6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 05:5be7 */     ctx->d = ctx->h;
    /* LD E,A */
    /* 05:5be8 */     ctx->e = ctx->a;
    /* XOR H */
    /* 05:5be9 */     gb_xor8(ctx, ctx->h);
    /* LD E,A */
    /* 05:5bea */     ctx->e = ctx->a;
    /* POP BC */
    /* 05:5beb */     ctx->bc = gb_pop16(ctx);
    /* LD E,A */
    /* 05:5bec */     ctx->e = ctx->a;
    /* JR NC,96 */
    /* 05:5bed */     if (!ctx->f_c) {
        ctx->pc = 0x5c4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bef;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5bef:
    /* LD B,C */
    /* 05:5bef */     ctx->b = ctx->c;
    /* LD H,B */
    /* 05:5bf0 */     ctx->h = ctx->b;
    /* CALL $7aca */
    /* 05:5bf1 */     gb_push16(ctx, 0x5bf4);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bf4:
    /* CALL $0c01 */
    /* 05:5bf4 */     gb_push16(ctx, 0x5bf7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bf7:
    /* RET NZ */
    /* 05:5bf7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5bf8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bf8:
    /* CALL $3b09 */
    /* 05:5bf8 */     gb_push16(ctx, 0x5bfb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bfb:
    /* CALL $0c01 */
    /* 05:5bfb */     gb_push16(ctx, 0x5bfe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bfe:
    /* LD (HL),$20 */
    /* 05:5bfe */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$ff */
    /* 05:5c00 */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 05:5c02 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5c4f:
    /* LD BC,$fe0c */
    /* 05:5c4f */     ctx->bc = 0xfe0c;
    /* LD BC,$0520 */
    /* 05:5c52 */     ctx->bc = 0x0520;
    ctx->pc = 0x5c55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c55:
    /* LD HL,$fff2 */
    /* 05:5c55 */     ctx->hl = 0xfff2;
    /* LD (HL),$30 */
    /* 05:5c58 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c5a:
    /* AND A */
    /* 05:5c5a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:5c5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c5c:
    /* LD HL,$c240 */
    /* 05:5c5c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5c5f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c60 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,14 */
    /* 05:5c61 */     if (!ctx->f_z) {
        ctx->pc = 0x5c71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c63;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c63:
    /* CALL $3b09 */
    /* 05:5c63 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c66:
    /* CALL $0c01 */
    /* 05:5c66 */     gb_push16(ctx, 0x5c69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c69:
    /* LD (HL),$40 */
    /* 05:5c69 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c29e */
    /* 05:5c6b */     ctx->hl = 0xc29e;
    /* INC (HL) */
    /* 05:5c6e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 05:5c6f */     ctx->hl++;
    /* INC (HL) */
    /* 05:5c70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c71;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5c71:
    /* JP $5c94 */
    /* 05:5c71 */     gb_tick(ctx, 16);
    ctx->pc = 0x5c94; return;
loc_5c94:
    /* LD HL,$c3d0 */
    /* 05:5c94 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5c97 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 05:5c9a */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 05:5c9c */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 05:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ca0:
    /* INC A */
    /* 05:5ca0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5ca1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ca1:
    /* JP $3b03 */
    /* 05:5ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7e8b:
    /* LD HL,$c2c0 */
    /* 05:7e8b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7e8e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* SUB A */
    /* 05:7e91 */     gb_sub8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR B */
    /* 05:7e93 */     gb_xor8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 05:7e94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR A */
    /* 05:7e95 */     gb_or8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 05:7e97 */     gb_push16(ctx, 0x7e9a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e9a:
    /* LD (HL),$a0 */
    /* 05:7e9a */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 05:7e9c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7e9f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:7ea0 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7ea2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea2:
    /* LD HL,$c2c0 */
    /* 05:7ea2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7ea5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:7ea7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:5bd1 */
void func_05_5bd1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bd1: goto loc_5bd1;
        case 0x5bd3: goto loc_5bd3;
        case 0x5bef: goto loc_5bef;
        case 0x5bf4: goto loc_5bf4;
        case 0x5bf7: goto loc_5bf7;
        case 0x5bf8: goto loc_5bf8;
        case 0x5bfb: goto loc_5bfb;
        case 0x5bfe: goto loc_5bfe;
        case 0x5c4f: goto loc_5c4f;
        case 0x5c55: goto loc_5c55;
        case 0x5c5a: goto loc_5c5a;
        case 0x5c5c: goto loc_5c5c;
        case 0x5c63: goto loc_5c63;
        case 0x5c66: goto loc_5c66;
        case 0x5c69: goto loc_5c69;
        case 0x5c71: goto loc_5c71;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca1: goto loc_5ca1;
        default: break;
    }

loc_5bd1:
    /* LDH A,($FF00+$c7) */
    /* 05:5bd1 */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x5bd3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bd3:
    /* POP AF */
    /* 05:5bd3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,E */
    /* 05:5bd4 */     ctx->e = ctx->e;
    /* DEC B */
    /* 05:5bd5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD E,H */
    /* 05:5bd6 */     ctx->e = ctx->h;
    /* LD C,E */
    /* 05:5bd7 */     ctx->c = ctx->e;
    /* LD E,H */
    /* 05:5bd8 */     ctx->e = ctx->h;
    /* LD (HL),H */
    /* 05:5bd9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD E,H */
    /* 05:5bda */     ctx->e = ctx->h;
    /* AND H */
    /* 05:5bdb */     gb_and8(ctx, ctx->h);
    /* LD E,H */
    /* 05:5bdc */     ctx->e = ctx->h;
    /* ADD A,$5c */
    /* 05:5bdd */     gb_add8(ctx, 0x5c);
    /* ADD SP,92 */
    /* 05:5bdf */     gb_add_sp(ctx, 92);
    /* DEC L */
    /* 05:5be1 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,L */
    /* 05:5be2 */     ctx->e = ctx->l;
    /* DEC B */
    /* 05:5be3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD E,(HL) */
    /* 05:5be4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 05:5be5 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 05:5be6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 05:5be7 */     ctx->d = ctx->h;
    /* LD E,A */
    /* 05:5be8 */     ctx->e = ctx->a;
    /* XOR H */
    /* 05:5be9 */     gb_xor8(ctx, ctx->h);
    /* LD E,A */
    /* 05:5bea */     ctx->e = ctx->a;
    /* POP BC */
    /* 05:5beb */     ctx->bc = gb_pop16(ctx);
    /* LD E,A */
    /* 05:5bec */     ctx->e = ctx->a;
    /* JR NC,96 */
    /* 05:5bed */     if (!ctx->f_c) {
        ctx->pc = 0x5c4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bef;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5bef:
    /* LD B,C */
    /* 05:5bef */     ctx->b = ctx->c;
    /* LD H,B */
    /* 05:5bf0 */     ctx->h = ctx->b;
    /* CALL $7aca */
    /* 05:5bf1 */     gb_push16(ctx, 0x5bf4);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bf4:
    /* CALL $0c01 */
    /* 05:5bf4 */     gb_push16(ctx, 0x5bf7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bf7:
    /* RET NZ */
    /* 05:5bf7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5bf8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bf8:
    /* CALL $3b09 */
    /* 05:5bf8 */     gb_push16(ctx, 0x5bfb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bfb:
    /* CALL $0c01 */
    /* 05:5bfb */     gb_push16(ctx, 0x5bfe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bfe:
    /* LD (HL),$20 */
    /* 05:5bfe */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$ff */
    /* 05:5c00 */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 05:5c02 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5c4f:
    /* LD BC,$fe0c */
    /* 05:5c4f */     ctx->bc = 0xfe0c;
    /* LD BC,$0520 */
    /* 05:5c52 */     ctx->bc = 0x0520;
    ctx->pc = 0x5c55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c55:
    /* LD HL,$fff2 */
    /* 05:5c55 */     ctx->hl = 0xfff2;
    /* LD (HL),$30 */
    /* 05:5c58 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c5a:
    /* AND A */
    /* 05:5c5a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:5c5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c5c:
    /* LD HL,$c240 */
    /* 05:5c5c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5c5f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c60 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,14 */
    /* 05:5c61 */     if (!ctx->f_z) {
        ctx->pc = 0x5c71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c63;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c63:
    /* CALL $3b09 */
    /* 05:5c63 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c66:
    /* CALL $0c01 */
    /* 05:5c66 */     gb_push16(ctx, 0x5c69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c69:
    /* LD (HL),$40 */
    /* 05:5c69 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c29e */
    /* 05:5c6b */     ctx->hl = 0xc29e;
    /* INC (HL) */
    /* 05:5c6e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 05:5c6f */     ctx->hl++;
    /* INC (HL) */
    /* 05:5c70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c71;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5c71:
    /* JP $5c94 */
    /* 05:5c71 */     gb_tick(ctx, 16);
    ctx->pc = 0x5c94; return;
loc_5c94:
    /* LD HL,$c3d0 */
    /* 05:5c94 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5c97 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 05:5c9a */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 05:5c9c */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 05:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ca0:
    /* INC A */
    /* 05:5ca0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5ca1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ca1:
    /* JP $3b03 */
    /* 05:5ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5c05 */
void func_05_5c05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c05: goto loc_5c05;
        case 0x5c08: goto loc_5c08;
        case 0x5c0a: goto loc_5c0a;
        case 0x5c0e: goto loc_5c0e;
        case 0x5c30: goto loc_5c30;
        case 0x5c33: goto loc_5c33;
        case 0x5c37: goto loc_5c37;
        case 0x5c39: goto loc_5c39;
        case 0x5c3d: goto loc_5c3d;
        case 0x5c3e: goto loc_5c3e;
        case 0x5c41: goto loc_5c41;
        case 0x5c44: goto loc_5c44;
        default: break;
    }

loc_5c05:
    /* CALL $0c01 */
    /* 05:5c05 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c08:
    /* JR NZ,51 */
    /* 05:5c08 */     if (!ctx->f_z) {
        ctx->pc = 0x5c3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c0a:
    /* XOR A */
    /* 05:5c0a */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 05:5c0b */     gb_push16(ctx, 0x5c0e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5c0e:
    /* LD HL,$c210 */
    /* 05:5c0e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:5c11 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5c12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$14 */
    /* 05:5c13 */     gb_add8(ctx, 0x14);
    /* LD (HL),A */
    /* 05:5c15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 05:5c16 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5c19 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5c1a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:5c1b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:5c1c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:5c1d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 05:5c1e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5c21 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5c22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $04 */
    /* 05:5c23 */     gb_xor8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:5c25 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:5c26 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:5c29 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 05:5c2c */     gb_cp8(ctx, 0x02);
    /* JR Z,14 */
    /* 05:5c2e */     if (ctx->f_z) {
        ctx->pc = 0x5c3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c30;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_5c30:
    /* CALL $3b09 */
    /* 05:5c30 */     gb_push16(ctx, 0x5c33);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c33:
    /* LD (HL),B */
    /* 05:5c33 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 05:5c34 */     gb_push16(ctx, 0x5c37);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c37:
    /* LD (HL),$80 */
    /* 05:5c37 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x5c39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c39:
    /* LD A,$22 */
    /* 05:5c39 */     ctx->a = 0x22;
    /* LDH ($FF00+$f4),A */
    /* 05:5c3b */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x5c3d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c3d:
    /* RET */
    /* 05:5c3d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5c3e:
    /* CALL $3b09 */
    /* 05:5c3e */     gb_push16(ctx, 0x5c41);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c41:
    /* CALL $0c01 */
    /* 05:5c41 */     gb_push16(ctx, 0x5c44);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c44:
    /* LD (HL),$30 */
    /* 05:5c44 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$30 */
    /* 05:5c46 */     ctx->a = 0x30;
    /* LDH ($FF00+$f4),A */
    /* 05:5c48 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 05:5c4a */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:5c4b */
void func_05_5c4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c4b: goto loc_5c4b;
        case 0x5c4e: goto loc_5c4e;
        case 0x5c51: goto loc_5c51;
        case 0x5c55: goto loc_5c55;
        case 0x5c5a: goto loc_5c5a;
        case 0x5c5c: goto loc_5c5c;
        case 0x5c63: goto loc_5c63;
        case 0x5c66: goto loc_5c66;
        case 0x5c69: goto loc_5c69;
        case 0x5c71: goto loc_5c71;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca1: goto loc_5ca1;
        default: break;
    }

loc_5c4b:
    /* CALL $7aca */
    /* 05:5c4b */     gb_push16(ctx, 0x5c4e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c4e:
    /* CALL $0c01 */
    /* 05:5c4e */     gb_push16(ctx, 0x5c51);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c51:
    /* CP $01 */
    /* 05:5c51 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 05:5c53 */     if (!ctx->f_z) {
        ctx->pc = 0x5c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c55;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c55:
    /* LD HL,$fff2 */
    /* 05:5c55 */     ctx->hl = 0xfff2;
    /* LD (HL),$30 */
    /* 05:5c58 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c5a:
    /* AND A */
    /* 05:5c5a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:5c5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c5c:
    /* LD HL,$c240 */
    /* 05:5c5c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5c5f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c60 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,14 */
    /* 05:5c61 */     if (!ctx->f_z) {
        ctx->pc = 0x5c71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c63;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c63:
    /* CALL $3b09 */
    /* 05:5c63 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c66:
    /* CALL $0c01 */
    /* 05:5c66 */     gb_push16(ctx, 0x5c69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c69:
    /* LD (HL),$40 */
    /* 05:5c69 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c29e */
    /* 05:5c6b */     ctx->hl = 0xc29e;
    /* INC (HL) */
    /* 05:5c6e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 05:5c6f */     ctx->hl++;
    /* INC (HL) */
    /* 05:5c70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c71;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5c71:
    /* JP $5c94 */
    /* 05:5c71 */     gb_tick(ctx, 16);
    ctx->pc = 0x5c94; return;
loc_5c94:
    /* LD HL,$c3d0 */
    /* 05:5c94 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5c97 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 05:5c9a */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 05:5c9c */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 05:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ca0:
    /* INC A */
    /* 05:5ca0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5ca1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ca1:
    /* JP $3b03 */
    /* 05:5ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5c74 */
void func_05_5c74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c74: goto loc_5c74;
        case 0x5c7b: goto loc_5c7b;
        case 0x5c7d: goto loc_5c7d;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca1: goto loc_5ca1;
        default: break;
    }

loc_5c74:
    /* LD A,$02 */
    /* 05:5c74 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:5c76 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 05:5c78 */     gb_push16(ctx, 0x5c7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5c7b:
    /* JR NZ,23 */
    /* 05:5c7b */     if (!ctx->f_z) {
        ctx->pc = 0x5c94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c7d:
    /* LD (HL),$28 */
    /* 05:5c7d */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$d0 */
    /* 05:5c7f */     ctx->a = 0xd0;
    /* LD ($c250),A */
    /* 05:5c81 */     gb_write8(ctx, 0xc250, ctx->a);
    /* LD A,$24 */
    /* 05:5c84 */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 05:5c86 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$12 */
    /* 05:5c88 */     ctx->a = 0x12;
    /* LD ($c240),A */
    /* 05:5c8a */     gb_write8(ctx, 0xc240, ctx->a);
    /* LD HL,$c290 */
    /* 05:5c8d */     ctx->hl = 0xc290;
    /* INC (HL) */
    /* 05:5c90 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 05:5c91 */     gb_push16(ctx, 0x5c94);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_5c94:
    /* LD HL,$c3d0 */
    /* 05:5c94 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5c97 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 05:5c9a */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 05:5c9c */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 05:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ca0:
    /* INC A */
    /* 05:5ca0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5ca1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ca1:
    /* JP $3b03 */
    /* 05:5ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5ca4 */
void func_05_5ca4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca1: goto loc_5ca1;
        case 0x5ca4: goto loc_5ca4;
        case 0x5cab: goto loc_5cab;
        case 0x5cad: goto loc_5cad;
        case 0x5cb6: goto loc_5cb6;
        case 0x5cbf: goto loc_5cbf;
        default: break;
    }

loc_5c94:
    /* LD HL,$c3d0 */
    /* 05:5c94 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5c97 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5c98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 05:5c9a */     gb_and8(ctx, 0x04);
    /* LD A,$01 */
    /* 05:5c9c */     ctx->a = 0x01;
    /* JR Z,1 */
    /* 05:5c9e */     if (ctx->f_z) {
        ctx->pc = 0x5ca1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ca0:
    /* INC A */
    /* 05:5ca0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5ca1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5ca1:
    /* JP $3b03 */
    /* 05:5ca1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5ca4:
    /* LD A,$02 */
    /* 05:5ca4 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:5ca6 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 05:5ca8 */     gb_push16(ctx, 0x5cab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5cab:
    /* JR NZ,18 */
    /* 05:5cab */     if (!ctx->f_z) {
        ctx->pc = 0x5cbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cad:
    /* LD A,$01 */
    /* 05:5cad */     ctx->a = 0x01;
    /* LDH ($FF00+$a5),A */
    /* 05:5caf */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD (HL),$20 */
    /* 05:5cb1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 05:5cb3 */     gb_push16(ctx, 0x5cb6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5cb6:
    /* LD HL,$c290 */
    /* 05:5cb6 */     ctx->hl = 0xc290;
    /* INC (HL) */
    /* 05:5cb9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$c0 */
    /* 05:5cba */     ctx->a = 0xc0;
    /* LD ($c210),A */
    /* 05:5cbc */     gb_write8(ctx, 0xc210, ctx->a);
    ctx->pc = 0x5cbf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cbf:
    /* JP $5c94 */
    /* 05:5cbf */     gb_tick(ctx, 16);
    ctx->pc = 0x5c94; return;
}

/* Function at 05:5cc2 */
void func_05_5cc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cc2: goto loc_5cc2;
        case 0x5ccd: goto loc_5ccd;
        case 0x5ccf: goto loc_5ccf;
        case 0x5cd2: goto loc_5cd2;
        default: break;
    }

loc_5cc2:
    /* LD BC,$0302 */
    /* 05:5cc2 */     ctx->bc = 0x0302;
    /* LD (BC),A */
    /* 05:5cc5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$02 */
    /* 05:5cc6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:5cc8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 05:5cca */     gb_push16(ctx, 0x5ccd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5ccd:
    /* JR NZ,3 */
    /* 05:5ccd */     if (!ctx->f_z) {
        ctx->pc = 0x5cd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ccf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ccf:
    /* CALL $3b09 */
    /* 05:5ccf */     gb_push16(ctx, 0x5cd2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5ce8 */
void func_05_5ce8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd2: goto loc_5cd2;
        case 0x5ce8: goto loc_5ce8;
        case 0x5ceb: goto loc_5ceb;
        case 0x5cf4: goto loc_5cf4;
        case 0x5cfc: goto loc_5cfc;
        case 0x5cff: goto loc_5cff;
        case 0x5d02: goto loc_5d02;
        case 0x5d05: goto loc_5d05;
        case 0x5d0b: goto loc_5d0b;
        case 0x5d10: goto loc_5d10;
        case 0x5d14: goto loc_5d14;
        case 0x5d19: goto loc_5d19;
        case 0x5d1c: goto loc_5d1c;
        default: break;
    }

loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5ce8:
    /* CALL $7aca */
    /* 05:5ce8 */     gb_push16(ctx, 0x5ceb);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ceb:
    /* LD HL,$c240 */
    /* 05:5ceb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5cee */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5cef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d4 */
    /* 05:5cf0 */     gb_cp8(ctx, 0xd4);
    /* JR NZ,32 */
    /* 05:5cf2 */     if (!ctx->f_z) {
        ctx->pc = 0x5d14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5cf4:
    /* LDH A,($FF00+$ee) */
    /* 05:5cf4 */     ctx->a = gb_read8(ctx, 0xffee);
    /* AND $f8 */
    /* 05:5cf6 */     gb_and8(ctx, 0xf8);
    /* CP $c0 */
    /* 05:5cf8 */     gb_cp8(ctx, 0xc0);
    /* JR NZ,9 */
    /* 05:5cfa */     if (!ctx->f_z) {
        ctx->pc = 0x5d05;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5cfc:
    /* CALL $3b09 */
    /* 05:5cfc */     gb_push16(ctx, 0x5cff);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cff:
    /* CALL $0c01 */
    /* 05:5cff */     gb_push16(ctx, 0x5d02);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d02:
    /* LD (HL),$80 */
    /* 05:5d02 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:5d04 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5d05:
    /* LDH A,($FF00+$e7) */
    /* 05:5d05 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $00 */
    /* 05:5d07 */     gb_and8(ctx, 0x00);
    /* JR NZ,5 */
    /* 05:5d09 */     if (!ctx->f_z) {
        ctx->pc = 0x5d10;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d0b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d0b:
    /* LD HL,$c250 */
    /* 05:5d0b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5d0e */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:5d0f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* XOR A */
    /* 05:5d10 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 05:5d11 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5d14:
    /* DEC (HL) */
    /* 05:5d14 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:5d15 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $5cd2 */
    /* 05:5d16 */     gb_push16(ctx, 0x5d19);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5d19:
    /* CALL $5cd2 */
    /* 05:5d19 */     gb_push16(ctx, 0x5d1c);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d1c:
    /* JP $5cd2 */
    /* 05:5d1c */     gb_tick(ctx, 16);
    ctx->pc = 0x5cd2; return;
}

/* Function at 05:5d26 */
void func_05_5d26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d0b: goto loc_5d0b;
        case 0x5d10: goto loc_5d10;
        case 0x5d26: goto loc_5d26;
        case 0x5d2b: goto loc_5d2b;
        case 0x5d30: goto loc_5d30;
        case 0x5d32: goto loc_5d32;
        case 0x5d36: goto loc_5d36;
        case 0x5d43: goto loc_5d43;
        case 0x5d50: goto loc_5d50;
        case 0x5d51: goto loc_5d51;
        case 0x5d7f: goto loc_5d7f;
        case 0x5d81: goto loc_5d81;
        default: break;
    }

loc_5d0b:
    /* LD HL,$c250 */
    /* 05:5d0b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5d0e */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:5d0f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d10:
    /* XOR A */
    /* 05:5d10 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 05:5d11 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5d26:
    /* INC H */
    /* 05:5d26 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD HL,SP+-88 */
    /* 05:5d27 */     gb_ld_hl_sp_n(ctx, -88);
    /* JR NZ,-32 */
    /* 05:5d29 */     if (!ctx->f_z) {
        ctx->pc = 0x5d0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d2b:
    /* INC B */
    /* 05:5d2b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 05:5d2c */     /* NOP */
    /* CALL $0c01 */
    /* 05:5d2d */     gb_push16(ctx, 0x5d30);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d30:
    /* JR NZ,79 */
    /* 05:5d30 */     if (!ctx->f_z) {
        ctx->pc = 0x5d81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d32;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d32:
    /* LD A,($d205) */
    /* 05:5d32 */     ctx->a = gb_read8(ctx, 0xd205);
    /* RST $00 */
    /* 05:5d35 */     gb_push16(ctx, 0x5d36);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d36:
    /* LD B,B */
    /* 05:5d36 */     ctx->b = ctx->b;
    /* LD E,L */
    /* 05:5d37 */     ctx->e = ctx->l;
    /* ADD A,D */
    /* 05:5d38 */     gb_add8(ctx, ctx->d);
    /* LD E,L */
    /* 05:5d39 */     ctx->e = ctx->l;
    /* CP H */
    /* 05:5d3a */     gb_cp8(ctx, ctx->h);
    /* LD E,L */
    /* 05:5d3b */     ctx->e = ctx->l;
    /* CP H */
    /* 05:5d3c */     gb_cp8(ctx, ctx->h);
    /* LD E,L */
    /* 05:5d3d */     ctx->e = ctx->l;
    /* ADD A,D */
    /* 05:5d3e */     gb_add8(ctx, ctx->d);
    /* LD E,L */
    /* 05:5d3f */     ctx->e = ctx->l;
    /* CALL $2804 */
    /* 05:5d40 */     gb_push16(ctx, 0x5d43);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d43:
    /* AND $03 */
    /* 05:5d43 */     gb_and8(ctx, 0x03);
    /* LD ($d205),A */
    /* 05:5d45 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD E,$00 */
    /* 05:5d48 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 05:5d4a */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 05:5d4c */     gb_cp8(ctx, 0x50);
    /* JR NC,1 */
    /* 05:5d4e */     if (!ctx->f_c) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d50;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d50:
    /* INC E */
    /* 05:5d50 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5d51;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d51:
    /* LD D,B */
    /* 05:5d51 */     ctx->d = ctx->b;
    /* LD HL,$5d1f */
    /* 05:5d52 */     ctx->hl = 0x5d1f;
    /* ADD HL,DE */
    /* 05:5d55 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5d56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:5d57 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:5d5a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5d5b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5d21 */
    /* 05:5d5c */     ctx->hl = 0x5d21;
    /* ADD HL,DE */
    /* 05:5d5f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5d60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:5d61 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5d64 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5d65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5d2b */
    /* 05:5d66 */     ctx->hl = 0x5d2b;
    /* ADD HL,DE */
    /* 05:5d69 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5d6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 05:5d6b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5d6e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5d6f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5d70 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:5d73 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 05:5d74 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c250 */
    /* 05:5d76 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5d79 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 05:5d7a */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 05:5d7c */     gb_push16(ctx, 0x5d7f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_5d7f:
    /* LD (HL),$08 */
    /* 05:5d7f */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x5d81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d81:
    /* RET */
    /* 05:5d81 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:5d82 */
void func_05_5d82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d82: goto loc_5d82;
        case 0x5d8a: goto loc_5d8a;
        case 0x5d8b: goto loc_5d8b;
        case 0x5db4: goto loc_5db4;
        case 0x5db9: goto loc_5db9;
        default: break;
    }

loc_5d82:
    /* LD E,$00 */
    /* 05:5d82 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 05:5d84 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 05:5d86 */     gb_cp8(ctx, 0x50);
    /* JR NC,1 */
    /* 05:5d88 */     if (!ctx->f_c) {
        ctx->pc = 0x5d8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d8a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5d8a:
    /* INC E */
    /* 05:5d8a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5d8b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d8b:
    /* LD D,B */
    /* 05:5d8b */     ctx->d = ctx->b;
    /* LD HL,$5d23 */
    /* 05:5d8c */     ctx->hl = 0x5d23;
    /* ADD HL,DE */
    /* 05:5d8f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5d90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:5d91 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:5d94 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5d95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 05:5d96 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5d99 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:5d9a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$5d2b */
    /* 05:5d9b */     ctx->hl = 0x5d2b;
    /* ADD HL,DE */
    /* 05:5d9e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5d9f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 05:5da0 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5da3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5da4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5da5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:5da8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:5da9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$c250 */
    /* 05:5dab */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5dae */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 05:5daf */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 05:5db1 */     gb_push16(ctx, 0x5db4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    return;
loc_5db4:
    /* LD (HL),$0b */
    /* 05:5db4 */     gb_write8(ctx, ctx->hl, 0x0b);
    /* CALL $0c01 */
    /* 05:5db6 */     gb_push16(ctx, 0x5db9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5db9:
    /* LD (HL),$30 */
    /* 05:5db9 */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 05:5dbb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5dbc */
void func_05_5dbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dbc: goto loc_5dbc;
        case 0x5dbf: goto loc_5dbf;
        case 0x5de9: goto loc_5de9;
        case 0x5df7: goto loc_5df7;
        case 0x5dfa: goto loc_5dfa;
        case 0x5dfd: goto loc_5dfd;
        case 0x5e02: goto loc_5e02;
        default: break;
    }

loc_5dbc:
    /* CALL $2804 */
    /* 05:5dbc */     gb_push16(ctx, 0x5dbf);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dbf:
    /* AND $01 */
    /* 05:5dbf */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 05:5dc1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5dc2 */     ctx->d = ctx->b;
    /* LD HL,$5d27 */
    /* 05:5dc3 */     ctx->hl = 0x5d27;
    /* ADD HL,DE */
    /* 05:5dc6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5dc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:5dc8 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:5dcb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5dcc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5d29 */
    /* 05:5dcd */     ctx->hl = 0x5d29;
    /* ADD HL,DE */
    /* 05:5dd0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5dd1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:5dd2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5dd5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5dd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:5dd7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5dda */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:5ddb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$5d2b */
    /* 05:5ddc */     ctx->hl = 0x5d2b;
    /* ADD HL,DE */
    /* 05:5ddf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5de0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 05:5de1 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5de4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5de5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 05:5de6 */     gb_push16(ctx, 0x5de9);
    ctx->pc = 0x2804;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
    return;
loc_5de9:
    /* AND $3f */
    /* 05:5de9 */     gb_and8(ctx, 0x3f);
    /* ADD A,$18 */
    /* 05:5deb */     gb_add8(ctx, 0x18);
    /* LD HL,$c210 */
    /* 05:5ded */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:5df0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:5df1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9c) */
    /* 05:5df2 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* AND A */
    /* 05:5df4 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 05:5df5 */     if (ctx->f_z) {
        ctx->pc = 0x5dfa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5df7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5df7:
    /* LDH A,($FF00+$99) */
    /* 05:5df7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL),A */
    /* 05:5df9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5dfa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5dfa:
    /* CALL $3b09 */
    /* 05:5dfa */     gb_push16(ctx, 0x5dfd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dfd:
    /* LD (HL),$0d */
    /* 05:5dfd */     gb_write8(ctx, ctx->hl, 0x0d);
    /* CALL $0c01 */
    /* 05:5dff */     gb_push16(ctx, 0x5e02);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e02:
    /* LD (HL),$70 */
    /* 05:5e02 */     gb_write8(ctx, ctx->hl, 0x70);
    /* RET */
    /* 05:5e04 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5e05 */
void func_05_5e05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e05: goto loc_5e05;
        case 0x5e0a: goto loc_5e0a;
        case 0x5e0d: goto loc_5e0d;
        case 0x5e13: goto loc_5e13;
        case 0x5e17: goto loc_5e17;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e1f: goto loc_5e1f;
        case 0x5e23: goto loc_5e23;
        case 0x5e25: goto loc_5e25;
        case 0x5e26: goto loc_5e26;
        case 0x5e27: goto loc_5e27;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2d: goto loc_5e2d;
        default: break;
    }

loc_5e05:
    /* LD A,$01 */
    /* 05:5e05 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 05:5e07 */     gb_push16(ctx, 0x5e0a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e0a:
    /* CALL $7aca */
    /* 05:5e0a */     gb_push16(ctx, 0x5e0d);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e0d:
    /* LD HL,$c250 */
    /* 05:5e0d */     ctx->hl = 0xc250;
    /* CALL $5e1a */
    /* 05:5e10 */     gb_push16(ctx, 0x5e13);
    ctx->pc = 0x5e1a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e13:
    /* LD A,(HL) */
    /* 05:5e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:5e14 */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 05:5e15 */     if (ctx->f_z) {
        ctx->pc = 0x5e27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e17;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e17:
    /* LD HL,$c240 */
    /* 05:5e17 */     ctx->hl = 0xc240;
    ctx->pc = 0x5e1a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e1a:
    /* ADD HL,BC */
    /* 05:5e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:5e1c */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 05:5e1d */     if (ctx->f_z) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e1f:
    /* AND $80 */
    /* 05:5e1f */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 05:5e21 */     if (!ctx->f_z) {
        ctx->pc = 0x5e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e23:
    /* DEC (HL) */
    /* 05:5e23 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:5e24 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e25:
    /* INC (HL) */
    /* 05:5e25 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e26;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e26:
    /* RET */
    /* 05:5e26 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5e27:
    /* CALL $3b09 */
    /* 05:5e27 */     gb_push16(ctx, 0x5e2a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2a:
    /* CALL $0c01 */
    /* 05:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* LD (HL),$ff */
    /* 05:5e2d */     gb_write8(ctx, ctx->hl, 0xff);
    /* RET */
    /* 05:5e2f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5e3a */
void func_05_5e3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e3a: goto loc_5e3a;
        case 0x5e3b: goto loc_5e3b;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e40: goto loc_5e40;
        case 0x5e42: goto loc_5e42;
        case 0x5e44: goto loc_5e44;
        case 0x5e48: goto loc_5e48;
        case 0x5e4c: goto loc_5e4c;
        case 0x5e50: goto loc_5e50;
        case 0x5e54: goto loc_5e54;
        case 0x5e59: goto loc_5e59;
        case 0x5e5c: goto loc_5e5c;
        case 0x5e66: goto loc_5e66;
        case 0x5e6c: goto loc_5e6c;
        case 0x5e6e: goto loc_5e6e;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e72: goto loc_5e72;
        case 0x5e75: goto loc_5e75;
        case 0x5e76: goto loc_5e76;
        case 0x5e7a: goto loc_5e7a;
        case 0x5e7e: goto loc_5e7e;
        case 0x5e80: goto loc_5e80;
        case 0x5e97: goto loc_5e97;
        case 0x5e9b: goto loc_5e9b;
        case 0x5e9f: goto loc_5e9f;
        case 0x5ea3: goto loc_5ea3;
        case 0x5eb8: goto loc_5eb8;
        case 0x5ebb: goto loc_5ebb;
        case 0x5ebc: goto loc_5ebc;
        case 0x5ec4: goto loc_5ec4;
        case 0x5ec9: goto loc_5ec9;
        case 0x5ecf: goto loc_5ecf;
        case 0x5ed3: goto loc_5ed3;
        case 0x5ed7: goto loc_5ed7;
        case 0x5ed9: goto loc_5ed9;
        case 0x5ee0: goto loc_5ee0;
        case 0x5ee2: goto loc_5ee2;
        case 0x5f1d: goto loc_5f1d;
        case 0x5f48: goto loc_5f48;
        case 0x5f49: goto loc_5f49;
        case 0x5f4c: goto loc_5f4c;
        case 0x5f4f: goto loc_5f4f;
        default: break;
    }

loc_5e3a:
    /* RET Z */
    /* 05:5e3a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e3b:
    /* CALL NZ,$bcc0 */
    /* 05:5e3b */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5e3e);
        ctx->pc = 0xbcc0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e3e:
    /* JR Z,44 */
    /* 05:5e3e */     if (ctx->f_z) {
        ctx->pc = 0x5e6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e40:
    /* JR NC,52 */
    /* 05:5e40 */     if (!ctx->f_c) {
        ctx->pc = 0x5e76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e42;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e42:
    /* JR C,60 */
    /* 05:5e42 */     if (ctx->f_c) {
        ctx->pc = 0x5e80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e44:
    /* LD B,B */
    /* 05:5e44 */     ctx->b = ctx->b;
    /* LD B,H */
    /* 05:5e45 */     ctx->b = ctx->h;
    /* JR NC,46 */
    /* 05:5e46 */     if (!ctx->f_c) {
        ctx->pc = 0x5e76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e48:
    /* INC L */
    /* 05:5e48 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL+) */
    /* 05:5e49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:5e49 */     ctx->hl++;
    /* JR Z,38 */
    /* 05:5e4a */     if (ctx->f_z) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e4c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e4c:
    /* INC H */
    /* 05:5e4c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 05:5e4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:5e4d */     ctx->hl++;
    /* JR NC,46 */
    /* 05:5e4e */     if (!ctx->f_c) {
        ctx->pc = 0x5e7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e50;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e50:
    /* INC L */
    /* 05:5e50 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL+) */
    /* 05:5e51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:5e51 */     ctx->hl++;
    /* JR Z,38 */
    /* 05:5e52 */     if (ctx->f_z) {
        ctx->pc = 0x5e7a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e54;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e54:
    /* INC H */
    /* 05:5e54 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 05:5e55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:5e55 */     ctx->hl++;
    /* CALL $0c01 */
    /* 05:5e56 */     gb_push16(ctx, 0x5e59);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e59:
    /* JP Z,$5f49 */
    /* 05:5e59 */     if (ctx->f_z) {
        ctx->pc = 0x5f49;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e5c:
    /* LD HL,$c210 */
    /* 05:5e5c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:5e5f */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 05:5e60 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 05:5e62 */     gb_and8(ctx, 0x03);
    /* JR NZ,9 */
    /* 05:5e64 */     if (!ctx->f_z) {
        ctx->pc = 0x5e6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e66;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e66:
    /* LDH A,($FF00+$e7) */
    /* 05:5e66 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 05:5e68 */     gb_and8(ctx, 0x20);
    /* JR Z,2 */
    /* 05:5e6a */     if (ctx->f_z) {
        ctx->pc = 0x5e6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e6c:
    /* INC (HL) */
    /* 05:5e6c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5e6d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e6e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e6e:
    /* DEC (HL) */
    /* 05:5e6e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e6f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e6f:
    /* CALL $5cd2 */
    /* 05:5e6f */     gb_push16(ctx, 0x5e72);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e72:
    /* CALL $5cd2 */
    /* 05:5e72 */     gb_push16(ctx, 0x5e75);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e75:
    /* LDH A,($FF00+$9c) */
    /* 05:5e75 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* AND A */
    /* 05:5e77 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 05:5e78 */     if (!ctx->f_z) {
        ctx->pc = 0x5ea3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_5e7a; /* fallthrough */
loc_5e76:
    /* SBC A,H */
    /* 05:5e76 */     gb_sbc8(ctx, ctx->h);
    /* AND A */
    /* 05:5e77 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 05:5e78 */     if (!ctx->f_z) {
        ctx->pc = 0x5ea3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e7a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e7a:
    /* LD A,($c146) */
    /* 05:5e7a */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 05:5e7d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5e7e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e7e:
    /* JR Z,35 */
    /* 05:5e7e */     if (ctx->f_z) {
        ctx->pc = 0x5ea3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e80;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e80:
    /* LD HL,$c380 */
    /* 05:5e80 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5e83 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5e84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5e85 */     gb_rra(ctx);
    /* RRA */
    /* 05:5e86 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5e87 */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 05:5e89 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5e8a */     ctx->d = ctx->b;
    /* LD HL,$5e32 */
    /* 05:5e8b */     ctx->hl = 0x5e32;
    /* ADD HL,DE */
    /* 05:5e8e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff9a */
    /* 05:5e90 */     ctx->hl = 0xff9a;
    /* SUB (HL) */
    /* 05:5e93 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 05:5e94 */     gb_and8(ctx, ctx->a);
    /* JR Z,37 */
    /* 05:5e95 */     if (ctx->f_z) {
        ctx->pc = 0x5ebc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e97;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5e97:
    /* AND $80 */
    /* 05:5e97 */     gb_and8(ctx, 0x80);
    /* JR NZ,4 */
    /* 05:5e99 */     if (!ctx->f_z) {
        ctx->pc = 0x5e9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e9b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e9b:
    /* INC (HL) */
    /* 05:5e9b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5e9c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5e9d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5e9e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e9f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e9f:
    /* DEC (HL) */
    /* 05:5e9f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:5ea0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 25 */
    /* 05:5ea1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ebc; return;
loc_5ea3:
    /* LD HL,$c380 */
    /* 05:5ea3 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5ea6 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:5ea7 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 05:5ea8 */     ctx->e = gb_srl(ctx, ctx->e);
    /* SRL r */
    /* 05:5eaa */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 05:5eac */     ctx->d = ctx->b;
    /* LD HL,$5e30 */
    /* 05:5ead */     ctx->hl = 0x5e30;
    /* ADD HL,DE */
    /* 05:5eb0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5eb1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 05:5eb2 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 05:5eb4 */     gb_push16(ctx, ctx->bc);
    /* CALL $21a9 */
    /* 05:5eb5 */     gb_push16(ctx, 0x5eb8);
    ctx->pc = 0x21a9;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_5eb8:
    /* CALL $3e10 */
    /* 05:5eb8 */     gb_push16(ctx, 0x5ebb);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ebb:
    /* POP BC */
    /* 05:5ebb */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5ebc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ebc:
    /* LD A,($d210) */
    /* 05:5ebc */     ctx->a = gb_read8(ctx, 0xd210);
    /* INC A */
    /* 05:5ebf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $22 */
    /* 05:5ec0 */     gb_cp8(ctx, 0x22);
    /* JR C,5 */
    /* 05:5ec2 */     if (ctx->f_c) {
        ctx->pc = 0x5ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ec4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ec4:
    /* LD A,$32 */
    /* 05:5ec4 */     ctx->a = 0x32;
    /* LDH ($FF00+$f4),A */
    /* 05:5ec6 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 05:5ec8 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5ec9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ec9:
    /* LD ($d210),A */
    /* 05:5ec9 */     gb_write8(ctx, 0xd210, ctx->a);
    /* CALL $0c01 */
    /* 05:5ecc */     gb_push16(ctx, 0x5ecf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5ecf:
    /* CP $c0 */
    /* 05:5ecf */     gb_cp8(ctx, 0xc0);
    /* JR NC,117 */
    /* 05:5ed1 */     if (!ctx->f_c) {
        ctx->pc = 0x5f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ed3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ed3:
    /* LDH A,($FF00+$e7) */
    /* 05:5ed3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:5ed5 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x5ed7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ed7:
    /* JR NZ,111 */
    /* 05:5ed7 */     if (!ctx->f_z) {
        ctx->pc = 0x5f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ed9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ed9:
    /* LD A,$63 */
    /* 05:5ed9 */     ctx->a = 0x63;
    /* LD E,$03 */
    /* 05:5edb */     ctx->e = 0x03;
    /* CALL $3b8f */
    /* 05:5edd */     gb_push16(ctx, 0x5ee0);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5ee0:
    /* JR C,102 */
    /* 05:5ee0 */     if (ctx->f_c) {
        ctx->pc = 0x5f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ee2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ee2:
    /* LD HL,$c2b0 */
    /* 05:5ee2 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:5ee5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:5ee6 */     gb_write8(ctx, ctx->hl, 0x03);
    /* PUSH BC */
    /* 05:5ee8 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c380 */
    /* 05:5ee9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5eec */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 05:5eed */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 05:5eee */     ctx->c = gb_srl(ctx, ctx->c);
    /* SRL r */
    /* 05:5ef0 */     ctx->c = gb_srl(ctx, ctx->c);
    /* LD HL,$5e34 */
    /* 05:5ef2 */     ctx->hl = 0x5e34;
    /* ADD HL,BC */
    /* 05:5ef5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:5ef6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:5ef8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:5ef9 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5efc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5efd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:5efe */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:5f00 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5f03 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0c */
    /* 05:5f04 */     gb_add8(ctx, 0x0c);
    /* LD (HL),A */
    /* 05:5f06 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 05:5f07 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 05:5f0a */     gb_add16(ctx, ctx->de);
    /* LD A,C */
    /* 05:5f0b */     ctx->a = ctx->c;
    /* XOR $01 */
    /* 05:5f0c */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 05:5f0e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 05:5f0f */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 05:5f12 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5f13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SLA r */
    /* 05:5f14 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 05:5f16 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 05:5f18 */     ctx->c = gb_sla(ctx, ctx->c);
    /* CALL $2804 */
    /* 05:5f1a */     gb_push16(ctx, 0x5f1d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 324);
    if (ctx->stopped) return;
    return;
loc_5f1d:
    /* AND $07 */
    /* 05:5f1d */     gb_and8(ctx, 0x07);
    /* ADD A,C */
    /* 05:5f1f */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 05:5f20 */     ctx->c = ctx->a;
    /* LD HL,$5e46 */
    /* 05:5f21 */     ctx->hl = 0x5e46;
    /* ADD HL,BC */
    /* 05:5f24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5f25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:5f26 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:5f29 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5f2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5e36 */
    /* 05:5f2b */     ctx->hl = 0x5e36;
    /* ADD HL,BC */
    /* 05:5f2e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5f2f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:5f30 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:5f33 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5f34 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 05:5f35 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c340 */
    /* 05:5f36 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:5f39 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5f3a */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c430 */
    /* 05:5f3c */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:5f3f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:5f40 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 05:5f42 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 05:5f45 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5f46 */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x5f48;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
loc_5f48:
    /* RET */
    /* 05:5f48 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5f49:
    /* CALL $3b09 */
    /* 05:5f49 */     gb_push16(ctx, 0x5f4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f4c:
    /* CALL $0c01 */
    /* 05:5f4c */     gb_push16(ctx, 0x5f4f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f4f:
    /* LD (HL),$50 */
    /* 05:5f4f */     gb_write8(ctx, ctx->hl, 0x50);
    /* RET */
    /* 05:5f51 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5f52 */
void func_05_5f52(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd2: goto loc_5cd2;
        case 0x5f52: goto loc_5f52;
        case 0x5f57: goto loc_5f57;
        case 0x5f5a: goto loc_5f5a;
        case 0x5f5c: goto loc_5f5c;
        case 0x5f74: goto loc_5f74;
        case 0x5f78: goto loc_5f78;
        case 0x5f7a: goto loc_5f7a;
        case 0x5f7e: goto loc_5f7e;
        case 0x5f81: goto loc_5f81;
        case 0x5f85: goto loc_5f85;
        case 0x5f8b: goto loc_5f8b;
        case 0x5f90: goto loc_5f90;
        case 0x5f91: goto loc_5f91;
        case 0x5f9a: goto loc_5f9a;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa6: goto loc_5fa6;
        case 0x5fa9: goto loc_5fa9;
        default: break;
    }

loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5f52:
    /* LDH ($FF00+$20),A */
    /* 05:5f52 */     gb_write8(ctx, 0xff20, ctx->a);
    /* CALL $7aca */
    /* 05:5f54 */     gb_push16(ctx, 0x5f57);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f57:
    /* CALL $0c01 */
    /* 05:5f57 */     gb_push16(ctx, 0x5f5a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f5a:
    /* JR Z,53 */
    /* 05:5f5a */     if (ctx->f_z) {
        ctx->pc = 0x5f91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f5c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f5c:
    /* LD HL,$c380 */
    /* 05:5f5c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5f5f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5f60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5f61 */     gb_rra(ctx);
    /* RRA */
    /* 05:5f62 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5f63 */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 05:5f65 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5f66 */     ctx->d = ctx->b;
    /* LD HL,$5f52 */
    /* 05:5f67 */     ctx->hl = 0x5f52;
    /* ADD HL,DE */
    /* 05:5f6a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5f6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:5f6c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:5f6f */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:5f70 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 05:5f71 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 05:5f72 */     if (ctx->f_z) {
        ctx->pc = 0x5f81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f74;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5f74:
    /* AND $80 */
    /* 05:5f74 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 05:5f76 */     if (!ctx->f_z) {
        ctx->pc = 0x5f7a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f78;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f78:
    /* INC (HL) */
    /* 05:5f78 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:5f79 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5f7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f7a:
    /* DEC (HL) */
    /* 05:5f7a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $5cd2 */
    /* 05:5f7b */     gb_push16(ctx, 0x5f7e);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f7e:
    /* JP $5cd2 */
    /* 05:5f7e */     gb_tick(ctx, 16);
    ctx->pc = 0x5cd2; return;
loc_5f81:
    /* XOR A */
    /* 05:5f81 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 05:5f82 */     gb_push16(ctx, 0x5f85);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5f85:
    /* LDH A,($FF00+$e7) */
    /* 05:5f85 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:5f87 */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 05:5f89 */     if (!ctx->f_z) {
        ctx->pc = 0x5f90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f8b:
    /* LD HL,$c250 */
    /* 05:5f8b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:5f8e */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:5f8f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5f90;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f90:
    /* RET */
    /* 05:5f90 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5f91:
    /* LD HL,$c340 */
    /* 05:5f91 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:5f94 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:5f95 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 05:5f97 */     gb_push16(ctx, 0x5f9a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f9a:
    /* LD (HL),$07 */
    /* 05:5f9a */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $0c01 */
    /* 05:5f9c */     gb_push16(ctx, 0x5f9f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f9f:
    /* LD A,($d205) */
    /* 05:5f9f */     ctx->a = gb_read8(ctx, 0xd205);
    /* CP $04 */
    /* 05:5fa2 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 05:5fa4 */     if (!ctx->f_z) {
        ctx->pc = 0x5fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fa6:
    /* LD (HL),$10 */
    /* 05:5fa6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:5fa8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5fa9:
    /* LD (HL),$80 */
    /* 05:5fa9 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:5fab */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:5fac */
void func_05_5fac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd2: goto loc_5cd2;
        case 0x5fac: goto loc_5fac;
        case 0x5faf: goto loc_5faf;
        case 0x5fb2: goto loc_5fb2;
        case 0x5fb4: goto loc_5fb4;
        case 0x5fb9: goto loc_5fb9;
        case 0x5fbc: goto loc_5fbc;
        default: break;
    }

loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5fac:
    /* CALL $7aca */
    /* 05:5fac */     gb_push16(ctx, 0x5faf);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5faf:
    /* CALL $0c01 */
    /* 05:5faf */     gb_push16(ctx, 0x5fb2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fb2:
    /* JR NZ,8 */
    /* 05:5fb2 */     if (!ctx->f_z) {
        ctx->pc = 0x5fbc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fb4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fb4:
    /* LD (HL),$30 */
    /* 05:5fb4 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 05:5fb6 */     gb_push16(ctx, 0x5fb9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5fb9:
    /* CALL $3d76 */
    /* 05:5fb9 */     gb_push16(ctx, 0x5fbc);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fbc:
    /* JP $5cd2 */
    /* 05:5fbc */     gb_tick(ctx, 16);
    ctx->pc = 0x5cd2; return;
}

/* Function at 05:5fbf */
void func_05_5fbf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd2: goto loc_5cd2;
        case 0x5f91: goto loc_5f91;
        case 0x5f9a: goto loc_5f9a;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa6: goto loc_5fa6;
        case 0x5fa9: goto loc_5fa9;
        case 0x5fbf: goto loc_5fbf;
        case 0x5fc4: goto loc_5fc4;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fc9: goto loc_5fc9;
        case 0x5fd0: goto loc_5fd0;
        case 0x5fd5: goto loc_5fd5;
        case 0x5fdb: goto loc_5fdb;
        case 0x5fde: goto loc_5fde;
        case 0x5fe4: goto loc_5fe4;
        case 0x6002: goto loc_6002;
        case 0x6003: goto loc_6003;
        case 0x6007: goto loc_6007;
        case 0x6021: goto loc_6021;
        case 0x6024: goto loc_6024;
        case 0x6027: goto loc_6027;
        case 0x602a: goto loc_602a;
        case 0x602d: goto loc_602d;
        default: break;
    }

loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5f91:
    /* LD HL,$c340 */
    /* 05:5f91 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:5f94 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:5f95 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 05:5f97 */     gb_push16(ctx, 0x5f9a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f9a:
    /* LD (HL),$07 */
    /* 05:5f9a */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $0c01 */
    /* 05:5f9c */     gb_push16(ctx, 0x5f9f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f9f:
    /* LD A,($d205) */
    /* 05:5f9f */     ctx->a = gb_read8(ctx, 0xd205);
    /* CP $04 */
    /* 05:5fa2 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 05:5fa4 */     if (!ctx->f_z) {
        ctx->pc = 0x5fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fa6:
    /* LD (HL),$10 */
    /* 05:5fa6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:5fa8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5fa9:
    /* LD (HL),$80 */
    /* 05:5fa9 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:5fab */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5fbf:
    /* LDH ($FF00+$20),A */
    /* 05:5fbf */     gb_write8(ctx, 0xff20, ctx->a);
    /* CALL $7aca */
    /* 05:5fc1 */     gb_push16(ctx, 0x5fc4);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5fc4:
    /* CALL $0c01 */
    /* 05:5fc4 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fc7:
    /* JR NZ,58 */
    /* 05:5fc7 */     if (!ctx->f_z) {
        ctx->pc = 0x6003;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc9:
    /* LDH A,($FF00+$ec) */
    /* 05:5fc9 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $b0 */
    /* 05:5fcb */     gb_cp8(ctx, 0xb0);
    /* JP NC,$5f91 */
    /* 05:5fcd */     if (!ctx->f_c) {
        ctx->pc = 0x5f91;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fd0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fd0:
    /* LD A,$01 */
    /* 05:5fd0 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 05:5fd2 */     gb_push16(ctx, 0x5fd5);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5fd5:
    /* LD A,($c13e) */
    /* 05:5fd5 */     ctx->a = gb_read8(ctx, 0xc13e);
    /* AND A */
    /* 05:5fd8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,39 */
    /* 05:5fd9 */     if (!ctx->f_z) {
        ctx->pc = 0x6002;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fdb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fdb:
    /* CALL $3b30 */
    /* 05:5fdb */     gb_push16(ctx, 0x5fde);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fde:
    /* LD A,($c13e) */
    /* 05:5fde */     ctx->a = gb_read8(ctx, 0xc13e);
    /* AND A */
    /* 05:5fe1 */     gb_and8(ctx, ctx->a);
    /* JR Z,30 */
    /* 05:5fe2 */     if (ctx->f_z) {
        ctx->pc = 0x6002;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fe4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fe4:
    /* LD A,$10 */
    /* 05:5fe4 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 05:5fe6 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD HL,$c380 */
    /* 05:5fe9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5fec */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:5fed */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 05:5fee */     ctx->e = gb_srl(ctx, ctx->e);
    /* SRL r */
    /* 05:5ff0 */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 05:5ff2 */     ctx->d = ctx->b;
    /* LD HL,$5fbf */
    /* 05:5ff3 */     ctx->hl = 0x5fbf;
    /* ADD HL,DE */
    /* 05:5ff6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ff7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 05:5ff8 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$f0 */
    /* 05:5ffa */     ctx->a = 0xf0;
    /* LDH ($FF00+$9b),A */
    /* 05:5ffc */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD HL,$ff99 */
    /* 05:5ffe */     ctx->hl = 0xff99;
    /* DEC (HL) */
    /* 05:6001 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6002;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_6002:
    /* RET */
    /* 05:6002 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6003:
    /* CP $01 */
    /* 05:6003 */     gb_cp8(ctx, 0x01);
    /* JR NZ,26 */
    /* 05:6005 */     if (!ctx->f_z) {
        ctx->pc = 0x6021;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6007;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6007:
    /* LD HL,$c380 */
    /* 05:6007 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:600a */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:600b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 05:600c */     ctx->e = gb_srl(ctx, ctx->e);
    /* SRL r */
    /* 05:600e */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 05:6010 */     ctx->d = ctx->b;
    /* LD HL,$5d25 */
    /* 05:6011 */     ctx->hl = 0x5d25;
    /* ADD HL,DE */
    /* 05:6014 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6015 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:6016 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:6019 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:601a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:601b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:601e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$34 */
    /* 05:601f */     gb_write8(ctx, ctx->hl, 0x34);
    ctx->pc = 0x6021;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6021:
    /* CALL $5cd2 */
    /* 05:6021 */     gb_push16(ctx, 0x6024);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6024:
    /* CALL $0c01 */
    /* 05:6024 */     gb_push16(ctx, 0x6027);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6027:
    /* CP $40 */
    /* 05:6027 */     gb_cp8(ctx, 0x40);
    /* RET NC */
    /* 05:6029 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x602a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_602a:
    /* CALL $5cd2 */
    /* 05:602a */     gb_push16(ctx, 0x602d);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_602d:
    /* JP $5cd2 */
    /* 05:602d */     gb_tick(ctx, 16);
    ctx->pc = 0x5cd2; return;
}

/* Function at 05:6030 */
void func_05_6030(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f91: goto loc_5f91;
        case 0x5f9a: goto loc_5f9a;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa6: goto loc_5fa6;
        case 0x5fa9: goto loc_5fa9;
        case 0x6030: goto loc_6030;
        case 0x6034: goto loc_6034;
        case 0x6037: goto loc_6037;
        case 0x603a: goto loc_603a;
        case 0x603d: goto loc_603d;
        case 0x6040: goto loc_6040;
        default: break;
    }

loc_5f91:
    /* LD HL,$c340 */
    /* 05:5f91 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:5f94 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:5f95 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 05:5f97 */     gb_push16(ctx, 0x5f9a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f9a:
    /* LD (HL),$07 */
    /* 05:5f9a */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $0c01 */
    /* 05:5f9c */     gb_push16(ctx, 0x5f9f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f9f:
    /* LD A,($d205) */
    /* 05:5f9f */     ctx->a = gb_read8(ctx, 0xd205);
    /* CP $04 */
    /* 05:5fa2 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 05:5fa4 */     if (!ctx->f_z) {
        ctx->pc = 0x5fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fa6:
    /* LD (HL),$10 */
    /* 05:5fa6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:5fa8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5fa9:
    /* LD (HL),$80 */
    /* 05:5fa9 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:5fab */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6030:
    /* XOR A */
    /* 05:6030 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 05:6031 */     gb_push16(ctx, 0x6034);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6034:
    /* CALL $7aca */
    /* 05:6034 */     gb_push16(ctx, 0x6037);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6037:
    /* CALL $3b30 */
    /* 05:6037 */     gb_push16(ctx, 0x603a);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_603a:
    /* CALL $0c01 */
    /* 05:603a */     gb_push16(ctx, 0x603d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_603d:
    /* JP Z,$5f91 */
    /* 05:603d */     if (ctx->f_z) {
        ctx->pc = 0x5f91;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6040;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6040:
    /* RET */
    /* 05:6040 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:6041 */
void func_05_6041(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd2: goto loc_5cd2;
        case 0x5f91: goto loc_5f91;
        case 0x5f9a: goto loc_5f9a;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa6: goto loc_5fa6;
        case 0x5fa9: goto loc_5fa9;
        case 0x6041: goto loc_6041;
        case 0x6049: goto loc_6049;
        case 0x604c: goto loc_604c;
        case 0x604f: goto loc_604f;
        case 0x6053: goto loc_6053;
        case 0x6056: goto loc_6056;
        case 0x6059: goto loc_6059;
        case 0x605c: goto loc_605c;
        case 0x605f: goto loc_605f;
        case 0x6062: goto loc_6062;
        case 0x606b: goto loc_606b;
        case 0x606c: goto loc_606c;
        case 0x606f: goto loc_606f;
        case 0x6077: goto loc_6077;
        case 0x607a: goto loc_607a;
        default: break;
    }

loc_5cd2:
    /* LD HL,$c3d0 */
    /* 05:5cd2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:5cd5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:5cd6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:5cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:5cd8 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cd9 */     gb_rra(ctx);
    /* RRA */
    /* 05:5cda */     gb_rra(ctx);
    /* NOP */
    /* 05:5cdb */     /* NOP */
    /* AND $03 */
    /* 05:5cdc */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:5cde */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:5cdf */     ctx->d = ctx->b;
    /* LD HL,$5cc2 */
    /* 05:5ce0 */     ctx->hl = 0x5cc2;
    /* ADD HL,DE */
    /* 05:5ce3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:5ce5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5f91:
    /* LD HL,$c340 */
    /* 05:5f91 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:5f94 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:5f95 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 05:5f97 */     gb_push16(ctx, 0x5f9a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f9a:
    /* LD (HL),$07 */
    /* 05:5f9a */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $0c01 */
    /* 05:5f9c */     gb_push16(ctx, 0x5f9f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f9f:
    /* LD A,($d205) */
    /* 05:5f9f */     ctx->a = gb_read8(ctx, 0xd205);
    /* CP $04 */
    /* 05:5fa2 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 05:5fa4 */     if (!ctx->f_z) {
        ctx->pc = 0x5fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5fa6:
    /* LD (HL),$10 */
    /* 05:5fa6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:5fa8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5fa9:
    /* LD (HL),$80 */
    /* 05:5fa9 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:5fab */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6041:
    /* LD HL,$c420 */
    /* 05:6041 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:6044 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6045 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6046 */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 05:6047 */     if (ctx->f_z) {
        ctx->pc = 0x6059;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6049;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6049:
    /* CP $30 */
    /* 05:6049 */     gb_cp8(ctx, 0x30);
    /* RET NC */
    /* 05:604b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x604c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_604c:
    /* DEC A */
    /* 05:604c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 05:604d */     if (!ctx->f_z) {
        ctx->pc = 0x6053;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x604f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_604f:
    /* LD A,$31 */
    /* 05:604f */     ctx->a = 0x31;
    /* LDH ($FF00+$f4),A */
    /* 05:6051 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6053;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6053:
    /* CALL $5cd2 */
    /* 05:6053 */     gb_push16(ctx, 0x6056);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6056:
    /* JP $5cd2 */
    /* 05:6056 */     gb_tick(ctx, 16);
    ctx->pc = 0x5cd2; return;
loc_6059:
    /* CALL $5cd2 */
    /* 05:6059 */     gb_push16(ctx, 0x605c);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_605c:
    /* CALL $5cd2 */
    /* 05:605c */     gb_push16(ctx, 0x605f);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_605f:
    /* CALL $5cd2 */
    /* 05:605f */     gb_push16(ctx, 0x6062);
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6062:
    /* LD HL,$c250 */
    /* 05:6062 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:6065 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6066 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $d0 */
    /* 05:6067 */     gb_cp8(ctx, 0xd0);
    /* JR Z,1 */
    /* 05:6069 */     if (ctx->f_z) {
        ctx->pc = 0x606c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x606b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_606b:
    /* DEC (HL) */
    /* 05:606b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x606c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_606c:
    /* CALL $7aca */
    /* 05:606c */     gb_push16(ctx, 0x606f);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_606f:
    /* LDH A,($FF00+$ec) */
    /* 05:606f */     ctx->a = gb_read8(ctx, 0xffec);
    /* AND $f0 */
    /* 05:6071 */     gb_and8(ctx, 0xf0);
    /* CP $c0 */
    /* 05:6073 */     gb_cp8(ctx, 0xc0);
    /* JR NZ,3 */
    /* 05:6075 */     if (!ctx->f_z) {
        ctx->pc = 0x607a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6077;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6077:
    /* JP $5f91 */
    /* 05:6077 */     gb_tick(ctx, 16);
    ctx->pc = 0x5f91; return;
loc_607a:
    /* RET */
    /* 05:607a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:607d */
void func_05_607d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x607d: goto loc_607d;
        case 0x60a2: goto loc_60a2;
        case 0x60a4: goto loc_60a4;
        case 0x60a5: goto loc_60a5;
        case 0x60a6: goto loc_60a6;
        case 0x60a7: goto loc_60a7;
        case 0x60a8: goto loc_60a8;
        case 0x60a9: goto loc_60a9;
        case 0x60aa: goto loc_60aa;
        case 0x60ab: goto loc_60ab;
        case 0x60f4: goto loc_60f4;
        case 0x6100: goto loc_6100;
        case 0x6101: goto loc_6101;
        case 0x6102: goto loc_6102;
        case 0x6103: goto loc_6103;
        case 0x6104: goto loc_6104;
        case 0x6105: goto loc_6105;
        case 0x6106: goto loc_6106;
        case 0x6107: goto loc_6107;
        case 0x6108: goto loc_6108;
        case 0x6109: goto loc_6109;
        case 0x610a: goto loc_610a;
        case 0x610b: goto loc_610b;
        case 0x6116: goto loc_6116;
        case 0x6188: goto loc_6188;
        case 0x618e: goto loc_618e;
        case 0x61c0: goto loc_61c0;
        case 0x61c1: goto loc_61c1;
        case 0x61c2: goto loc_61c2;
        case 0x61c3: goto loc_61c3;
        case 0x61c4: goto loc_61c4;
        case 0x61c5: goto loc_61c5;
        case 0x61c6: goto loc_61c6;
        case 0x61c7: goto loc_61c7;
        case 0x61c8: goto loc_61c8;
        case 0x61c9: goto loc_61c9;
        case 0x61ca: goto loc_61ca;
        case 0x61cb: goto loc_61cb;
        case 0x61f0: goto loc_61f0;
        case 0x61f1: goto loc_61f1;
        case 0x61f2: goto loc_61f2;
        case 0x61f3: goto loc_61f3;
        case 0x61f4: goto loc_61f4;
        case 0x61f5: goto loc_61f5;
        case 0x61f6: goto loc_61f6;
        case 0x61f7: goto loc_61f7;
        case 0x61f8: goto loc_61f8;
        case 0x61f9: goto loc_61f9;
        case 0x61fa: goto loc_61fa;
        case 0x61fb: goto loc_61fb;
        default: break;
    }

loc_607d:
    /* LD B,B */
    /* 05:607d */     ctx->b = ctx->b;
    /* LD BC,$0800 */
    /* 05:607e */     ctx->bc = 0x0800;
    /* LD B,D */
    /* 05:6081 */     ctx->b = ctx->d;
    /* LD BC,$1000 */
    /* 05:6082 */     ctx->bc = 0x1000;
    /* LD B,H */
    /* 05:6085 */     ctx->b = ctx->h;
    /* LD (BC),A */
    /* 05:6086 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+24 */
    /* 05:6087 */     gb_ld_hl_sp_n(ctx, 24);
    /* LD B,(HL) */
    /* 05:6089 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:608a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+32 */
    /* 05:608b */     gb_ld_hl_sp_n(ctx, 32);
    /* LD C,B */
    /* 05:608d */     ctx->c = ctx->b;
    /* LD (BC),A */
    /* 05:608e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+40 */
    /* 05:608f */     gb_ld_hl_sp_n(ctx, 40);
    /* LD C,D */
    /* 05:6091 */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 05:6092 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($4c18),SP */
    /* 05:6093 */     gb_write16(ctx, 0x4c18, ctx->sp);
    /* LD (BC),A */
    /* 05:6096 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($4e20),SP */
    /* 05:6097 */     gb_write16(ctx, 0x4e20, ctx->sp);
    /* LD (BC),A */
    /* 05:609a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($5028),SP */
    /* 05:609b */     gb_write16(ctx, 0x5028, ctx->sp);
    /* LD (BC),A */
    /* 05:609e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:609f */     /* NOP */
    /* JR NC,82 */
    /* 05:60a0 */     if (!ctx->f_c) {
        ctx->pc = 0x60f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60a2;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_60a2:
    /* LD (BC),A */
    /* 05:60a2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 05:60a3 */     gb_push16(ctx, 0x60a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a4:
    /* RST $38 */
    /* 05:60a4 */     gb_push16(ctx, 0x60a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a5:
    /* RST $38 */
    /* 05:60a5 */     gb_push16(ctx, 0x60a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a6:
    /* RST $38 */
    /* 05:60a6 */     gb_push16(ctx, 0x60a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a7:
    /* RST $38 */
    /* 05:60a7 */     gb_push16(ctx, 0x60a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a8:
    /* RST $38 */
    /* 05:60a8 */     gb_push16(ctx, 0x60a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60a9:
    /* RST $38 */
    /* 05:60a9 */     gb_push16(ctx, 0x60aa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60aa:
    /* RST $38 */
    /* 05:60aa */     gb_push16(ctx, 0x60ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60ab:
    /* NOP */
    /* 05:60ab */     /* NOP */
    /* NOP */
    /* 05:60ac */     /* NOP */
    /* LD B,B */
    /* 05:60ad */     ctx->b = ctx->b;
    /* LD BC,$0800 */
    /* 05:60ae */     ctx->bc = 0x0800;
    /* LD B,D */
    /* 05:60b1 */     ctx->b = ctx->d;
    /* LD BC,$1000 */
    /* 05:60b2 */     ctx->bc = 0x1000;
    /* LD E,D */
    /* 05:60b5 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 05:60b6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:60b7 */     /* NOP */
    /* JR 92 */
    /* 05:60b8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6116; return;
loc_60f4:
    /* STOP */
    /* 05:60f4 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 05:60f6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60f7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:60f9 */     ctx->h = ctx->h;
    /* LD (BC),A */
    /* 05:60fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60fb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:60fd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:60fe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 05:60ff */     gb_push16(ctx, 0x6100);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6100:
    /* RST $38 */
    /* 05:6100 */     gb_push16(ctx, 0x6101);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6101:
    /* RST $38 */
    /* 05:6101 */     gb_push16(ctx, 0x6102);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6102:
    /* RST $38 */
    /* 05:6102 */     gb_push16(ctx, 0x6103);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6103:
    /* RST $38 */
    /* 05:6103 */     gb_push16(ctx, 0x6104);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6104:
    /* RST $38 */
    /* 05:6104 */     gb_push16(ctx, 0x6105);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6105:
    /* RST $38 */
    /* 05:6105 */     gb_push16(ctx, 0x6106);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6106:
    /* RST $38 */
    /* 05:6106 */     gb_push16(ctx, 0x6107);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6107:
    /* RST $38 */
    /* 05:6107 */     gb_push16(ctx, 0x6108);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6108:
    /* RST $38 */
    /* 05:6108 */     gb_push16(ctx, 0x6109);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6109:
    /* RST $38 */
    /* 05:6109 */     gb_push16(ctx, 0x610a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610a:
    /* RST $38 */
    /* 05:610a */     gb_push16(ctx, 0x610b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610b:
    /* NOP */
    /* 05:610b */     /* NOP */
    /* NOP */
    /* 05:610c */     /* NOP */
    /* LD B,B */
    /* 05:610d */     ctx->b = ctx->b;
    /* LD BC,$0800 */
    /* 05:610e */     ctx->bc = 0x0800;
    /* LD B,D */
    /* 05:6111 */     ctx->b = ctx->d;
    /* LD BC,$1000 */
    /* 05:6112 */     ctx->bc = 0x1000;
    /* LD L,H */
    /* 05:6115 */     ctx->l = ctx->h;
    ctx->pc = 0x6116;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6116:
    /* LD (BC),A */
    /* 05:6116 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:6117 */     /* NOP */
    /* JR 110 */
    /* 05:6118 */     gb_tick(ctx, 12);
    ctx->pc = 0x6188; return;
loc_6188:
    /* LDH A,($FF00+$64) */
    /* 05:6188 */     ctx->a = gb_read8(ctx, 0xff64);
    /* LD (HL+),A */
    /* 05:618a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618a */     ctx->hl++;
    /* STOP */
    /* 05:618b */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:618d */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x618e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_618e:
    /* LD (HL+),A */
    /* 05:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618e */     ctx->hl++;
    /* LDH A,($FF00+$f0) */
    /* 05:618f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD D,H */
    /* 05:6191 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 05:6192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6192 */     ctx->hl++;
    /* LDH A,($FF00+$e8) */
    /* 05:6193 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD D,(HL) */
    /* 05:6195 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:6196 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6196 */     ctx->hl++;
    /* LDH A,($FF00+$e0) */
    /* 05:6197 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD E,B */
    /* 05:6199 */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 05:619a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:619a */     ctx->hl++;
    /* NOP */
    /* 05:619b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:619c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:619f */     /* NOP */
    /* NOP */
    /* 05:61a0 */     /* NOP */
    /* LD B,D */
    /* 05:61a1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61a2 */     ctx->hl = 0xf800;
    /* LD E,D */
    /* 05:61a5 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 05:61a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61a6 */     ctx->hl++;
    /* NOP */
    /* 05:61a7 */     /* NOP */
    /* LDH A,($FF00+$68) */
    /* 05:61a8 */     ctx->a = gb_read8(ctx, 0xff68);
    /* LD (HL+),A */
    /* 05:61aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61aa */     ctx->hl++;
    /* NOP */
    /* 05:61ab */     /* NOP */
    /* ADD SP,106 */
    /* 05:61ac */     gb_add_sp(ctx, 106);
    /* LD (HL+),A */
    /* 05:61ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ae */     ctx->hl++;
    /* STOP */
    /* 05:61af */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61b1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b2 */     ctx->hl++;
    /* STOP */
    /* 05:61b3 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:61b5 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 05:61b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b6 */     ctx->hl++;
    /* STOP */
    /* 05:61b7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:61b9 */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:61ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ba */     ctx->hl++;
    /* STOP */
    /* 05:61bb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:61bd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:61be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61be */     ctx->hl++;
    /* RST $38 */
    /* 05:61bf */     gb_push16(ctx, 0x61c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c0:
    /* RST $38 */
    /* 05:61c0 */     gb_push16(ctx, 0x61c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c1:
    /* RST $38 */
    /* 05:61c1 */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c2:
    /* RST $38 */
    /* 05:61c2 */     gb_push16(ctx, 0x61c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c3:
    /* RST $38 */
    /* 05:61c3 */     gb_push16(ctx, 0x61c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c4:
    /* RST $38 */
    /* 05:61c4 */     gb_push16(ctx, 0x61c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c5:
    /* RST $38 */
    /* 05:61c5 */     gb_push16(ctx, 0x61c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c6:
    /* RST $38 */
    /* 05:61c6 */     gb_push16(ctx, 0x61c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c7:
    /* RST $38 */
    /* 05:61c7 */     gb_push16(ctx, 0x61c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c8:
    /* RST $38 */
    /* 05:61c8 */     gb_push16(ctx, 0x61c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c9:
    /* RST $38 */
    /* 05:61c9 */     gb_push16(ctx, 0x61ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61ca:
    /* RST $38 */
    /* 05:61ca */     gb_push16(ctx, 0x61cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61cb:
    /* NOP */
    /* 05:61cb */     /* NOP */
    /* LD ($2140),SP */
    /* 05:61cc */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:61cf */     /* NOP */
    /* NOP */
    /* 05:61d0 */     /* NOP */
    /* LD B,D */
    /* 05:61d1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61d2 */     ctx->hl = 0xf800;
    /* LD L,H */
    /* 05:61d5 */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 05:61d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61d6 */     ctx->hl++;
    /* NOP */
    /* 05:61d7 */     /* NOP */
    /* LDH A,($FF00+$6e) */
    /* 05:61d8 */     ctx->a = gb_read8(ctx, 0xff6e);
    /* LD (HL+),A */
    /* 05:61da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61da */     ctx->hl++;
    /* NOP */
    /* 05:61db */     /* NOP */
    /* ADD SP,112 */
    /* 05:61dc */     gb_add_sp(ctx, 112);
    /* LD (HL+),A */
    /* 05:61de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61de */     ctx->hl++;
    /* STOP */
    /* 05:61df */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61e1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e2 */     ctx->hl++;
    /* STOP */
    /* 05:61e3 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 05:61e5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 05:61e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e6 */     ctx->hl++;
    /* STOP */
    /* 05:61e7 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 05:61e9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 05:61ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ea */     ctx->hl++;
    /* STOP */
    /* 05:61eb */     gb_stop(ctx);
    /* HALT */
    /* 05:61ed */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x61ee;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x61ee;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 05:61ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ee */     ctx->hl++;
    /* RST $38 */
    /* 05:61ef */     gb_push16(ctx, 0x61f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f0:
    /* RST $38 */
    /* 05:61f0 */     gb_push16(ctx, 0x61f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f1:
    /* RST $38 */
    /* 05:61f1 */     gb_push16(ctx, 0x61f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f2:
    /* RST $38 */
    /* 05:61f2 */     gb_push16(ctx, 0x61f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f3:
    /* RST $38 */
    /* 05:61f3 */     gb_push16(ctx, 0x61f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f4:
    /* RST $38 */
    /* 05:61f4 */     gb_push16(ctx, 0x61f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f5:
    /* RST $38 */
    /* 05:61f5 */     gb_push16(ctx, 0x61f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f6:
    /* RST $38 */
    /* 05:61f6 */     gb_push16(ctx, 0x61f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f7:
    /* RST $38 */
    /* 05:61f7 */     gb_push16(ctx, 0x61f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f8:
    /* RST $38 */
    /* 05:61f8 */     gb_push16(ctx, 0x61f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f9:
    /* RST $38 */
    /* 05:61f9 */     gb_push16(ctx, 0x61fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fa:
    /* RST $38 */
    /* 05:61fa */     gb_push16(ctx, 0x61fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fb:
    /* INC E */
    /* 05:61fb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 05:61fc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($140c),SP */
    /* 05:61fd */     gb_write16(ctx, 0x140c, ctx->sp);
    /* STOP */
    /* 05:6200 */     gb_stop(ctx);
    /* STOP */
    /* 05:6202 */     gb_stop(ctx);
    /* INC E */
    /* 05:6204 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($fc0c),SP */
    /* 05:6205 */     gb_write16(ctx, 0xfc0c, ctx->sp);
    /* STOP */
    /* 05:6208 */     gb_stop(ctx);
    /* STOP */
    /* 05:620a */     gb_stop(ctx);
    /* ADD A,B */
    /* 05:620c */     gb_add8(ctx, ctx->b);
    /* JP $f009 */
    /* 05:620d */     gb_tick(ctx, 16);
    ctx->pc = 0xf009; return;
}

/* Function at 05:60ba */
void func_05_60ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60ba: goto loc_60ba;
        case 0x60be: goto loc_60be;
        case 0x611c: goto loc_611c;
        case 0x611e: goto loc_611e;
        case 0x6130: goto loc_6130;
        case 0x6131: goto loc_6131;
        case 0x6132: goto loc_6132;
        case 0x6133: goto loc_6133;
        case 0x6134: goto loc_6134;
        case 0x6135: goto loc_6135;
        case 0x6136: goto loc_6136;
        case 0x6137: goto loc_6137;
        case 0x6138: goto loc_6138;
        case 0x6139: goto loc_6139;
        case 0x613a: goto loc_613a;
        case 0x613b: goto loc_613b;
        case 0x6152: goto loc_6152;
        case 0x6161: goto loc_6161;
        case 0x6164: goto loc_6164;
        case 0x6165: goto loc_6165;
        case 0x6166: goto loc_6166;
        case 0x6167: goto loc_6167;
        case 0x6168: goto loc_6168;
        case 0x6169: goto loc_6169;
        case 0x616a: goto loc_616a;
        case 0x616b: goto loc_616b;
        case 0x618e: goto loc_618e;
        case 0x61c0: goto loc_61c0;
        case 0x61c1: goto loc_61c1;
        case 0x61c2: goto loc_61c2;
        case 0x61c3: goto loc_61c3;
        case 0x61c4: goto loc_61c4;
        case 0x61c5: goto loc_61c5;
        case 0x61c6: goto loc_61c6;
        case 0x61c7: goto loc_61c7;
        case 0x61c8: goto loc_61c8;
        case 0x61c9: goto loc_61c9;
        case 0x61ca: goto loc_61ca;
        case 0x61cb: goto loc_61cb;
        case 0x61f0: goto loc_61f0;
        case 0x61f1: goto loc_61f1;
        case 0x61f2: goto loc_61f2;
        case 0x61f3: goto loc_61f3;
        case 0x61f4: goto loc_61f4;
        case 0x61f5: goto loc_61f5;
        case 0x61f6: goto loc_61f6;
        case 0x61f7: goto loc_61f7;
        case 0x61f8: goto loc_61f8;
        case 0x61f9: goto loc_61f9;
        case 0x61fa: goto loc_61fa;
        case 0x61fb: goto loc_61fb;
        default: break;
    }

loc_60ba:
    /* LD (BC),A */
    /* 05:60ba */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:60bb */     /* NOP */
    /* JR NZ,94 */
    /* 05:60bc */     if (!ctx->f_z) {
        ctx->pc = 0x611c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60be;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_60be:
    /* LD (BC),A */
    /* 05:60be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60bf */     gb_stop(ctx);
    /* LD H,B */
    /* 05:60c1 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 05:60c2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60c3 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:60c5 */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 05:60c6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60c7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:60c9 */     ctx->h = ctx->h;
    /* LD (BC),A */
    /* 05:60ca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60cb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:60cd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:60ce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$18) */
    /* 05:60cf */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD D,H */
    /* 05:60d1 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 05:60d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$20) */
    /* 05:60d3 */     ctx->a = gb_read8(ctx, 0xff20);
    /* LD D,(HL) */
    /* 05:60d5 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:60d6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$28) */
    /* 05:60d7 */     ctx->a = gb_read8(ctx, 0xff28);
    /* LD E,B */
    /* 05:60d9 */     ctx->e = ctx->b;
    /* LD (BC),A */
    /* 05:60da */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:60db */     /* NOP */
    /* NOP */
    /* 05:60dc */     /* NOP */
    /* LD B,B */
    /* 05:60dd */     ctx->b = ctx->b;
    /* LD BC,$0800 */
    /* 05:60de */     ctx->bc = 0x0800;
    /* LD B,D */
    /* 05:60e1 */     ctx->b = ctx->d;
    /* LD BC,$1000 */
    /* 05:60e2 */     ctx->bc = 0x1000;
    /* LD E,D */
    /* 05:60e5 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 05:60e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:60e7 */     /* NOP */
    /* JR 104 */
    /* 05:60e8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6152; return;
loc_611c:
    /* JR NZ,112 */
    /* 05:611c */     if (!ctx->f_z) {
        ctx->pc = 0x618e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x611e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_611e:
    /* LD (BC),A */
    /* 05:611e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:611f */     gb_stop(ctx);
    /* LD H,B */
    /* 05:6121 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 05:6122 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:6123 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 05:6125 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 05:6126 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:6127 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 05:6129 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 05:612a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:612b */     gb_stop(ctx);
    /* HALT */
    /* 05:612d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x612e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x612e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 05:612e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 05:612f */     gb_push16(ctx, 0x6130);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6130:
    /* RST $38 */
    /* 05:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* RST $38 */
    /* 05:6131 */     gb_push16(ctx, 0x6132);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6132:
    /* RST $38 */
    /* 05:6132 */     gb_push16(ctx, 0x6133);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6133:
    /* RST $38 */
    /* 05:6133 */     gb_push16(ctx, 0x6134);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6134:
    /* RST $38 */
    /* 05:6134 */     gb_push16(ctx, 0x6135);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6135:
    /* RST $38 */
    /* 05:6135 */     gb_push16(ctx, 0x6136);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6136:
    /* RST $38 */
    /* 05:6136 */     gb_push16(ctx, 0x6137);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6137:
    /* RST $38 */
    /* 05:6137 */     gb_push16(ctx, 0x6138);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6138:
    /* RST $38 */
    /* 05:6138 */     gb_push16(ctx, 0x6139);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6139:
    /* RST $38 */
    /* 05:6139 */     gb_push16(ctx, 0x613a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_613a:
    /* RST $38 */
    /* 05:613a */     gb_push16(ctx, 0x613b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_613b:
    /* NOP */
    /* 05:613b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:613c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:613f */     /* NOP */
    /* NOP */
    /* 05:6140 */     /* NOP */
    /* LD B,D */
    /* 05:6141 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:6142 */     ctx->hl = 0xf800;
    /* LD B,H */
    /* 05:6145 */     ctx->b = ctx->h;
    /* LD (HL+),A */
    /* 05:6146 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6146 */     ctx->hl++;
    /* LD HL,SP+-16 */
    /* 05:6147 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD B,(HL) */
    /* 05:6149 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:614a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:614a */     ctx->hl++;
    /* LD HL,SP+-24 */
    /* 05:614b */     gb_ld_hl_sp_n(ctx, -24);
    /* LD C,B */
    /* 05:614d */     ctx->c = ctx->b;
    /* LD (HL+),A */
    /* 05:614e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:614e */     ctx->hl++;
    /* LD HL,SP+-32 */
    /* 05:614f */     gb_ld_hl_sp_n(ctx, -32);
    /* LD C,D */
    /* 05:6151 */     ctx->c = ctx->d;
    ctx->pc = 0x6152;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6152:
    /* LD (HL+),A */
    /* 05:6152 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6152 */     ctx->hl++;
    /* LD ($4cf0),SP */
    /* 05:6153 */     gb_write16(ctx, 0x4cf0, ctx->sp);
    /* LD (HL+),A */
    /* 05:6156 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6156 */     ctx->hl++;
    /* LD ($4ee8),SP */
    /* 05:6157 */     gb_write16(ctx, 0x4ee8, ctx->sp);
    /* LD (HL+),A */
    /* 05:615a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:615a */     ctx->hl++;
    /* LD ($50e0),SP */
    /* 05:615b */     gb_write16(ctx, 0x50e0, ctx->sp);
    /* LD (HL+),A */
    /* 05:615e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:615e */     ctx->hl++;
    /* NOP */
    /* 05:615f */     /* NOP */
    /* RET C */
    /* 05:6160 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6161;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6161:
    /* LD D,D */
    /* 05:6161 */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 05:6162 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6162 */     ctx->hl++;
    /* RST $38 */
    /* 05:6163 */     gb_push16(ctx, 0x6164);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6164:
    /* RST $38 */
    /* 05:6164 */     gb_push16(ctx, 0x6165);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6165:
    /* RST $38 */
    /* 05:6165 */     gb_push16(ctx, 0x6166);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6166:
    /* RST $38 */
    /* 05:6166 */     gb_push16(ctx, 0x6167);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6167:
    /* RST $38 */
    /* 05:6167 */     gb_push16(ctx, 0x6168);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6168:
    /* RST $38 */
    /* 05:6168 */     gb_push16(ctx, 0x6169);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6169:
    /* RST $38 */
    /* 05:6169 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_616a:
    /* RST $38 */
    /* 05:616a */     gb_push16(ctx, 0x616b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_616b:
    /* NOP */
    /* 05:616b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:616c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:616f */     /* NOP */
    /* NOP */
    /* 05:6170 */     /* NOP */
    /* LD B,D */
    /* 05:6171 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:6172 */     ctx->hl = 0xf800;
    /* LD E,D */
    /* 05:6175 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 05:6176 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6176 */     ctx->hl++;
    /* NOP */
    /* 05:6177 */     /* NOP */
    /* LDH A,($FF00+$5c) */
    /* 05:6178 */     ctx->a = gb_read8(ctx, 0xff5c);
    /* LD (HL+),A */
    /* 05:617a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:617a */     ctx->hl++;
    /* NOP */
    /* 05:617b */     /* NOP */
    /* ADD SP,94 */
    /* 05:617c */     gb_add_sp(ctx, 94);
    /* LD (HL+),A */
    /* 05:617e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:617e */     ctx->hl++;
    /* STOP */
    /* 05:617f */     gb_stop(ctx);
    /* LD H,B */
    /* 05:6181 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:6182 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6182 */     ctx->hl++;
    /* STOP */
    /* 05:6183 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:6185 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 05:6186 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6186 */     ctx->hl++;
    /* STOP */
    /* 05:6187 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:6189 */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:618a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618a */     ctx->hl++;
    /* STOP */
    /* 05:618b */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:618d */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x618e;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_618e:
    /* LD (HL+),A */
    /* 05:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618e */     ctx->hl++;
    /* LDH A,($FF00+$f0) */
    /* 05:618f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD D,H */
    /* 05:6191 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 05:6192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6192 */     ctx->hl++;
    /* LDH A,($FF00+$e8) */
    /* 05:6193 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD D,(HL) */
    /* 05:6195 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:6196 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6196 */     ctx->hl++;
    /* LDH A,($FF00+$e0) */
    /* 05:6197 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD E,B */
    /* 05:6199 */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 05:619a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:619a */     ctx->hl++;
    /* NOP */
    /* 05:619b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:619c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:619f */     /* NOP */
    /* NOP */
    /* 05:61a0 */     /* NOP */
    /* LD B,D */
    /* 05:61a1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61a2 */     ctx->hl = 0xf800;
    /* LD E,D */
    /* 05:61a5 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 05:61a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61a6 */     ctx->hl++;
    /* NOP */
    /* 05:61a7 */     /* NOP */
    /* LDH A,($FF00+$68) */
    /* 05:61a8 */     ctx->a = gb_read8(ctx, 0xff68);
    /* LD (HL+),A */
    /* 05:61aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61aa */     ctx->hl++;
    /* NOP */
    /* 05:61ab */     /* NOP */
    /* ADD SP,106 */
    /* 05:61ac */     gb_add_sp(ctx, 106);
    /* LD (HL+),A */
    /* 05:61ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ae */     ctx->hl++;
    /* STOP */
    /* 05:61af */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61b1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b2 */     ctx->hl++;
    /* STOP */
    /* 05:61b3 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:61b5 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 05:61b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b6 */     ctx->hl++;
    /* STOP */
    /* 05:61b7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:61b9 */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:61ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ba */     ctx->hl++;
    /* STOP */
    /* 05:61bb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:61bd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:61be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61be */     ctx->hl++;
    /* RST $38 */
    /* 05:61bf */     gb_push16(ctx, 0x61c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c0:
    /* RST $38 */
    /* 05:61c0 */     gb_push16(ctx, 0x61c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c1:
    /* RST $38 */
    /* 05:61c1 */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c2:
    /* RST $38 */
    /* 05:61c2 */     gb_push16(ctx, 0x61c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c3:
    /* RST $38 */
    /* 05:61c3 */     gb_push16(ctx, 0x61c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c4:
    /* RST $38 */
    /* 05:61c4 */     gb_push16(ctx, 0x61c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c5:
    /* RST $38 */
    /* 05:61c5 */     gb_push16(ctx, 0x61c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c6:
    /* RST $38 */
    /* 05:61c6 */     gb_push16(ctx, 0x61c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c7:
    /* RST $38 */
    /* 05:61c7 */     gb_push16(ctx, 0x61c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c8:
    /* RST $38 */
    /* 05:61c8 */     gb_push16(ctx, 0x61c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c9:
    /* RST $38 */
    /* 05:61c9 */     gb_push16(ctx, 0x61ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61ca:
    /* RST $38 */
    /* 05:61ca */     gb_push16(ctx, 0x61cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61cb:
    /* NOP */
    /* 05:61cb */     /* NOP */
    /* LD ($2140),SP */
    /* 05:61cc */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:61cf */     /* NOP */
    /* NOP */
    /* 05:61d0 */     /* NOP */
    /* LD B,D */
    /* 05:61d1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61d2 */     ctx->hl = 0xf800;
    /* LD L,H */
    /* 05:61d5 */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 05:61d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61d6 */     ctx->hl++;
    /* NOP */
    /* 05:61d7 */     /* NOP */
    /* LDH A,($FF00+$6e) */
    /* 05:61d8 */     ctx->a = gb_read8(ctx, 0xff6e);
    /* LD (HL+),A */
    /* 05:61da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61da */     ctx->hl++;
    /* NOP */
    /* 05:61db */     /* NOP */
    /* ADD SP,112 */
    /* 05:61dc */     gb_add_sp(ctx, 112);
    /* LD (HL+),A */
    /* 05:61de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61de */     ctx->hl++;
    /* STOP */
    /* 05:61df */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61e1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e2 */     ctx->hl++;
    /* STOP */
    /* 05:61e3 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 05:61e5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 05:61e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e6 */     ctx->hl++;
    /* STOP */
    /* 05:61e7 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 05:61e9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 05:61ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ea */     ctx->hl++;
    /* STOP */
    /* 05:61eb */     gb_stop(ctx);
    /* HALT */
    /* 05:61ed */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x61ee;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x61ee;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 05:61ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ee */     ctx->hl++;
    /* RST $38 */
    /* 05:61ef */     gb_push16(ctx, 0x61f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f0:
    /* RST $38 */
    /* 05:61f0 */     gb_push16(ctx, 0x61f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f1:
    /* RST $38 */
    /* 05:61f1 */     gb_push16(ctx, 0x61f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f2:
    /* RST $38 */
    /* 05:61f2 */     gb_push16(ctx, 0x61f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f3:
    /* RST $38 */
    /* 05:61f3 */     gb_push16(ctx, 0x61f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f4:
    /* RST $38 */
    /* 05:61f4 */     gb_push16(ctx, 0x61f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f5:
    /* RST $38 */
    /* 05:61f5 */     gb_push16(ctx, 0x61f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f6:
    /* RST $38 */
    /* 05:61f6 */     gb_push16(ctx, 0x61f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f7:
    /* RST $38 */
    /* 05:61f7 */     gb_push16(ctx, 0x61f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f8:
    /* RST $38 */
    /* 05:61f8 */     gb_push16(ctx, 0x61f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f9:
    /* RST $38 */
    /* 05:61f9 */     gb_push16(ctx, 0x61fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fa:
    /* RST $38 */
    /* 05:61fa */     gb_push16(ctx, 0x61fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fb:
    /* INC E */
    /* 05:61fb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 05:61fc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($140c),SP */
    /* 05:61fd */     gb_write16(ctx, 0x140c, ctx->sp);
    /* STOP */
    /* 05:6200 */     gb_stop(ctx);
    /* STOP */
    /* 05:6202 */     gb_stop(ctx);
    /* INC E */
    /* 05:6204 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($fc0c),SP */
    /* 05:6205 */     gb_write16(ctx, 0xfc0c, ctx->sp);
    /* STOP */
    /* 05:6208 */     gb_stop(ctx);
    /* STOP */
    /* 05:620a */     gb_stop(ctx);
    /* ADD A,B */
    /* 05:620c */     gb_add8(ctx, ctx->b);
    /* JP $f009 */
    /* 05:620d */     gb_tick(ctx, 16);
    ctx->pc = 0xf009; return;
}

/* Function at 05:60ea */
void func_05_60ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60ea: goto loc_60ea;
        case 0x60ee: goto loc_60ee;
        case 0x6100: goto loc_6100;
        case 0x6101: goto loc_6101;
        case 0x6102: goto loc_6102;
        case 0x6103: goto loc_6103;
        case 0x6104: goto loc_6104;
        case 0x6105: goto loc_6105;
        case 0x6106: goto loc_6106;
        case 0x6107: goto loc_6107;
        case 0x6108: goto loc_6108;
        case 0x6109: goto loc_6109;
        case 0x610a: goto loc_610a;
        case 0x610b: goto loc_610b;
        case 0x6116: goto loc_6116;
        case 0x6158: goto loc_6158;
        case 0x6161: goto loc_6161;
        case 0x6164: goto loc_6164;
        case 0x6165: goto loc_6165;
        case 0x6166: goto loc_6166;
        case 0x6167: goto loc_6167;
        case 0x6168: goto loc_6168;
        case 0x6169: goto loc_6169;
        case 0x616a: goto loc_616a;
        case 0x616b: goto loc_616b;
        case 0x6188: goto loc_6188;
        case 0x618e: goto loc_618e;
        case 0x61c0: goto loc_61c0;
        case 0x61c1: goto loc_61c1;
        case 0x61c2: goto loc_61c2;
        case 0x61c3: goto loc_61c3;
        case 0x61c4: goto loc_61c4;
        case 0x61c5: goto loc_61c5;
        case 0x61c6: goto loc_61c6;
        case 0x61c7: goto loc_61c7;
        case 0x61c8: goto loc_61c8;
        case 0x61c9: goto loc_61c9;
        case 0x61ca: goto loc_61ca;
        case 0x61cb: goto loc_61cb;
        case 0x61f0: goto loc_61f0;
        case 0x61f1: goto loc_61f1;
        case 0x61f2: goto loc_61f2;
        case 0x61f3: goto loc_61f3;
        case 0x61f4: goto loc_61f4;
        case 0x61f5: goto loc_61f5;
        case 0x61f6: goto loc_61f6;
        case 0x61f7: goto loc_61f7;
        case 0x61f8: goto loc_61f8;
        case 0x61f9: goto loc_61f9;
        case 0x61fa: goto loc_61fa;
        case 0x61fb: goto loc_61fb;
        default: break;
    }

loc_60ea:
    /* LD (BC),A */
    /* 05:60ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:60eb */     /* NOP */
    /* JR NZ,106 */
    /* 05:60ec */     if (!ctx->f_z) {
        ctx->pc = 0x6158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_60ee:
    /* LD (BC),A */
    /* 05:60ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60ef */     gb_stop(ctx);
    /* LD H,B */
    /* 05:60f1 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 05:60f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60f3 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:60f5 */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 05:60f6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60f7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:60f9 */     ctx->h = ctx->h;
    /* LD (BC),A */
    /* 05:60fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:60fb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:60fd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:60fe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 05:60ff */     gb_push16(ctx, 0x6100);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6100:
    /* RST $38 */
    /* 05:6100 */     gb_push16(ctx, 0x6101);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6101:
    /* RST $38 */
    /* 05:6101 */     gb_push16(ctx, 0x6102);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6102:
    /* RST $38 */
    /* 05:6102 */     gb_push16(ctx, 0x6103);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6103:
    /* RST $38 */
    /* 05:6103 */     gb_push16(ctx, 0x6104);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6104:
    /* RST $38 */
    /* 05:6104 */     gb_push16(ctx, 0x6105);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6105:
    /* RST $38 */
    /* 05:6105 */     gb_push16(ctx, 0x6106);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6106:
    /* RST $38 */
    /* 05:6106 */     gb_push16(ctx, 0x6107);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6107:
    /* RST $38 */
    /* 05:6107 */     gb_push16(ctx, 0x6108);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6108:
    /* RST $38 */
    /* 05:6108 */     gb_push16(ctx, 0x6109);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6109:
    /* RST $38 */
    /* 05:6109 */     gb_push16(ctx, 0x610a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610a:
    /* RST $38 */
    /* 05:610a */     gb_push16(ctx, 0x610b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610b:
    /* NOP */
    /* 05:610b */     /* NOP */
    /* NOP */
    /* 05:610c */     /* NOP */
    /* LD B,B */
    /* 05:610d */     ctx->b = ctx->b;
    /* LD BC,$0800 */
    /* 05:610e */     ctx->bc = 0x0800;
    /* LD B,D */
    /* 05:6111 */     ctx->b = ctx->d;
    /* LD BC,$1000 */
    /* 05:6112 */     ctx->bc = 0x1000;
    /* LD L,H */
    /* 05:6115 */     ctx->l = ctx->h;
    ctx->pc = 0x6116;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6116:
    /* LD (BC),A */
    /* 05:6116 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:6117 */     /* NOP */
    /* JR 110 */
    /* 05:6118 */     gb_tick(ctx, 12);
    ctx->pc = 0x6188; return;
loc_6158:
    /* ADD SP,78 */
    /* 05:6158 */     gb_add_sp(ctx, 78);
    /* LD (HL+),A */
    /* 05:615a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:615a */     ctx->hl++;
    /* LD ($50e0),SP */
    /* 05:615b */     gb_write16(ctx, 0x50e0, ctx->sp);
    /* LD (HL+),A */
    /* 05:615e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:615e */     ctx->hl++;
    /* NOP */
    /* 05:615f */     /* NOP */
    /* RET C */
    /* 05:6160 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6161;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6161:
    /* LD D,D */
    /* 05:6161 */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 05:6162 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6162 */     ctx->hl++;
    /* RST $38 */
    /* 05:6163 */     gb_push16(ctx, 0x6164);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6164:
    /* RST $38 */
    /* 05:6164 */     gb_push16(ctx, 0x6165);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6165:
    /* RST $38 */
    /* 05:6165 */     gb_push16(ctx, 0x6166);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6166:
    /* RST $38 */
    /* 05:6166 */     gb_push16(ctx, 0x6167);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6167:
    /* RST $38 */
    /* 05:6167 */     gb_push16(ctx, 0x6168);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6168:
    /* RST $38 */
    /* 05:6168 */     gb_push16(ctx, 0x6169);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6169:
    /* RST $38 */
    /* 05:6169 */     gb_push16(ctx, 0x616a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_616a:
    /* RST $38 */
    /* 05:616a */     gb_push16(ctx, 0x616b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_616b:
    /* NOP */
    /* 05:616b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:616c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:616f */     /* NOP */
    /* NOP */
    /* 05:6170 */     /* NOP */
    /* LD B,D */
    /* 05:6171 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:6172 */     ctx->hl = 0xf800;
    /* LD E,D */
    /* 05:6175 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 05:6176 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6176 */     ctx->hl++;
    /* NOP */
    /* 05:6177 */     /* NOP */
    /* LDH A,($FF00+$5c) */
    /* 05:6178 */     ctx->a = gb_read8(ctx, 0xff5c);
    /* LD (HL+),A */
    /* 05:617a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:617a */     ctx->hl++;
    /* NOP */
    /* 05:617b */     /* NOP */
    /* ADD SP,94 */
    /* 05:617c */     gb_add_sp(ctx, 94);
    /* LD (HL+),A */
    /* 05:617e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:617e */     ctx->hl++;
    /* STOP */
    /* 05:617f */     gb_stop(ctx);
    /* LD H,B */
    /* 05:6181 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:6182 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6182 */     ctx->hl++;
    /* STOP */
    /* 05:6183 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:6185 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 05:6186 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6186 */     ctx->hl++;
    /* STOP */
    /* 05:6187 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:6189 */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:618a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618a */     ctx->hl++;
    /* STOP */
    /* 05:618b */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:618d */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x618e;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    goto loc_618e; /* fallthrough */
loc_6188:
    /* LDH A,($FF00+$64) */
    /* 05:6188 */     ctx->a = gb_read8(ctx, 0xff64);
    /* LD (HL+),A */
    /* 05:618a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618a */     ctx->hl++;
    /* STOP */
    /* 05:618b */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:618d */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x618e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_618e:
    /* LD (HL+),A */
    /* 05:618e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:618e */     ctx->hl++;
    /* LDH A,($FF00+$f0) */
    /* 05:618f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD D,H */
    /* 05:6191 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 05:6192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6192 */     ctx->hl++;
    /* LDH A,($FF00+$e8) */
    /* 05:6193 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD D,(HL) */
    /* 05:6195 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:6196 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6196 */     ctx->hl++;
    /* LDH A,($FF00+$e0) */
    /* 05:6197 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD E,B */
    /* 05:6199 */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 05:619a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:619a */     ctx->hl++;
    /* NOP */
    /* 05:619b */     /* NOP */
    /* LD ($2140),SP */
    /* 05:619c */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:619f */     /* NOP */
    /* NOP */
    /* 05:61a0 */     /* NOP */
    /* LD B,D */
    /* 05:61a1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61a2 */     ctx->hl = 0xf800;
    /* LD E,D */
    /* 05:61a5 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 05:61a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61a6 */     ctx->hl++;
    /* NOP */
    /* 05:61a7 */     /* NOP */
    /* LDH A,($FF00+$68) */
    /* 05:61a8 */     ctx->a = gb_read8(ctx, 0xff68);
    /* LD (HL+),A */
    /* 05:61aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61aa */     ctx->hl++;
    /* NOP */
    /* 05:61ab */     /* NOP */
    /* ADD SP,106 */
    /* 05:61ac */     gb_add_sp(ctx, 106);
    /* LD (HL+),A */
    /* 05:61ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ae */     ctx->hl++;
    /* STOP */
    /* 05:61af */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61b1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b2 */     ctx->hl++;
    /* STOP */
    /* 05:61b3 */     gb_stop(ctx);
    /* LD H,D */
    /* 05:61b5 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 05:61b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61b6 */     ctx->hl++;
    /* STOP */
    /* 05:61b7 */     gb_stop(ctx);
    /* LD H,H */
    /* 05:61b9 */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:61ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ba */     ctx->hl++;
    /* STOP */
    /* 05:61bb */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 05:61bd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:61be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61be */     ctx->hl++;
    /* RST $38 */
    /* 05:61bf */     gb_push16(ctx, 0x61c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c0:
    /* RST $38 */
    /* 05:61c0 */     gb_push16(ctx, 0x61c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c1:
    /* RST $38 */
    /* 05:61c1 */     gb_push16(ctx, 0x61c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c2:
    /* RST $38 */
    /* 05:61c2 */     gb_push16(ctx, 0x61c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c3:
    /* RST $38 */
    /* 05:61c3 */     gb_push16(ctx, 0x61c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c4:
    /* RST $38 */
    /* 05:61c4 */     gb_push16(ctx, 0x61c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c5:
    /* RST $38 */
    /* 05:61c5 */     gb_push16(ctx, 0x61c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c6:
    /* RST $38 */
    /* 05:61c6 */     gb_push16(ctx, 0x61c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c7:
    /* RST $38 */
    /* 05:61c7 */     gb_push16(ctx, 0x61c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c8:
    /* RST $38 */
    /* 05:61c8 */     gb_push16(ctx, 0x61c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61c9:
    /* RST $38 */
    /* 05:61c9 */     gb_push16(ctx, 0x61ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61ca:
    /* RST $38 */
    /* 05:61ca */     gb_push16(ctx, 0x61cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61cb:
    /* NOP */
    /* 05:61cb */     /* NOP */
    /* LD ($2140),SP */
    /* 05:61cc */     gb_write16(ctx, 0x2140, ctx->sp);
    /* NOP */
    /* 05:61cf */     /* NOP */
    /* NOP */
    /* 05:61d0 */     /* NOP */
    /* LD B,D */
    /* 05:61d1 */     ctx->b = ctx->d;
    /* LD HL,$f800 */
    /* 05:61d2 */     ctx->hl = 0xf800;
    /* LD L,H */
    /* 05:61d5 */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 05:61d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61d6 */     ctx->hl++;
    /* NOP */
    /* 05:61d7 */     /* NOP */
    /* LDH A,($FF00+$6e) */
    /* 05:61d8 */     ctx->a = gb_read8(ctx, 0xff6e);
    /* LD (HL+),A */
    /* 05:61da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61da */     ctx->hl++;
    /* NOP */
    /* 05:61db */     /* NOP */
    /* ADD SP,112 */
    /* 05:61dc */     gb_add_sp(ctx, 112);
    /* LD (HL+),A */
    /* 05:61de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61de */     ctx->hl++;
    /* STOP */
    /* 05:61df */     gb_stop(ctx);
    /* LD H,B */
    /* 05:61e1 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 05:61e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e2 */     ctx->hl++;
    /* STOP */
    /* 05:61e3 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 05:61e5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 05:61e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61e6 */     ctx->hl++;
    /* STOP */
    /* 05:61e7 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 05:61e9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 05:61ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ea */     ctx->hl++;
    /* STOP */
    /* 05:61eb */     gb_stop(ctx);
    /* HALT */
    /* 05:61ed */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x61ee;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x61ee;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 05:61ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:61ee */     ctx->hl++;
    /* RST $38 */
    /* 05:61ef */     gb_push16(ctx, 0x61f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f0:
    /* RST $38 */
    /* 05:61f0 */     gb_push16(ctx, 0x61f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f1:
    /* RST $38 */
    /* 05:61f1 */     gb_push16(ctx, 0x61f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f2:
    /* RST $38 */
    /* 05:61f2 */     gb_push16(ctx, 0x61f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f3:
    /* RST $38 */
    /* 05:61f3 */     gb_push16(ctx, 0x61f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f4:
    /* RST $38 */
    /* 05:61f4 */     gb_push16(ctx, 0x61f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f5:
    /* RST $38 */
    /* 05:61f5 */     gb_push16(ctx, 0x61f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f6:
    /* RST $38 */
    /* 05:61f6 */     gb_push16(ctx, 0x61f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f7:
    /* RST $38 */
    /* 05:61f7 */     gb_push16(ctx, 0x61f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f8:
    /* RST $38 */
    /* 05:61f8 */     gb_push16(ctx, 0x61f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61f9:
    /* RST $38 */
    /* 05:61f9 */     gb_push16(ctx, 0x61fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fa:
    /* RST $38 */
    /* 05:61fa */     gb_push16(ctx, 0x61fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61fb:
    /* INC E */
    /* 05:61fb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 05:61fc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($140c),SP */
    /* 05:61fd */     gb_write16(ctx, 0x140c, ctx->sp);
    /* STOP */
    /* 05:6200 */     gb_stop(ctx);
    /* STOP */
    /* 05:6202 */     gb_stop(ctx);
    /* INC E */
    /* 05:6204 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($fc0c),SP */
    /* 05:6205 */     gb_write16(ctx, 0xfc0c, ctx->sp);
    /* STOP */
    /* 05:6208 */     gb_stop(ctx);
    /* STOP */
    /* 05:620a */     gb_stop(ctx);
    /* ADD A,B */
    /* 05:620c */     gb_add8(ctx, ctx->b);
    /* JP $f009 */
    /* 05:620d */     gb_tick(ctx, 16);
    ctx->pc = 0xf009; return;
}

/* Function at 05:6209 */
void func_05_6209(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6209: goto loc_6209;
        case 0x620b: goto loc_620b;
        case 0x6219: goto loc_6219;
        case 0x621e: goto loc_621e;
        case 0x6233: goto loc_6233;
        case 0x6238: goto loc_6238;
        case 0x623f: goto loc_623f;
        case 0x6241: goto loc_6241;
        case 0x6249: goto loc_6249;
        case 0x624d: goto loc_624d;
        case 0x625f: goto loc_625f;
        case 0x6265: goto loc_6265;
        default: break;
    }

loc_6209:
    /* STOP */
    /* 05:6209 */     gb_stop(ctx);
loc_620b:
    /* LD HL,$c380 */
    /* 05:620b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:620e */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f1) */
    /* 05:620f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,(HL) */
    /* 05:6211 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$607b */
    /* 05:6212 */     ctx->hl = 0x607b;
    /* CP $04 */
    /* 05:6215 */     gb_cp8(ctx, 0x04);
    /* JR C,5 */
    /* 05:6217 */     if (ctx->f_c) {
        ctx->pc = 0x621e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6219;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6219:
    /* SUB $04 */
    /* 05:6219 */     gb_sub8(ctx, 0x04);
    /* LD HL,$613b */
    /* 05:621b */     ctx->hl = 0x613b;
    ctx->pc = 0x621e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_621e:
    /* LD E,A */
    /* 05:621e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:621f */     ctx->d = ctx->b;
    /* SLA r */
    /* 05:6220 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6222 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6224 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6226 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD A,E */
    /* 05:6228 */     ctx->a = ctx->e;
    /* SLA r */
    /* 05:6229 */     ctx->e = gb_sla(ctx, ctx->e);
    /* ADD A,E */
    /* 05:622b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:622c */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 05:622d */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 05:622e */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 05:6230 */     gb_push16(ctx, 0x6233);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6233:
    /* LD A,$0a */
    /* 05:6233 */     ctx->a = 0x0a;
    /* CALL $3d97 */
    /* 05:6235 */     gb_push16(ctx, 0x6238);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6238:
    /* LD E,$00 */
    /* 05:6238 */     ctx->e = 0x00;
    /* LDH A,($FF00+$f1) */
    /* 05:623a */     ctx->a = gb_read8(ctx, 0xfff1);
    /* AND A */
    /* 05:623c */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 05:623d */     if (ctx->f_z) {
        ctx->pc = 0x6241;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x623f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_623f:
    /* LD E,$04 */
    /* 05:623f */     ctx->e = 0x04;
    ctx->pc = 0x6241;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6241:
    /* LD HL,$c380 */
    /* 05:6241 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:6244 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6245 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6246 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 05:6247 */     if (ctx->f_z) {
        ctx->pc = 0x624d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6249;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6249:
    /* LD A,E */
    /* 05:6249 */     ctx->a = ctx->e;
    /* ADD A,$08 */
    /* 05:624a */     gb_add8(ctx, 0x08);
    /* LD E,A */
    /* 05:624c */     ctx->e = ctx->a;
    ctx->pc = 0x624d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_624d:
    /* LD D,B */
    /* 05:624d */     ctx->d = ctx->b;
    /* LD HL,$61fb */
    /* 05:624e */     ctx->hl = 0x61fb;
    /* ADD HL,DE */
    /* 05:6251 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 05:6252 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 05:6253 */     ctx->d = ctx->h;
    /* PUSH BC */
    /* 05:6254 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 05:6255 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 05:6257 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 05:6259 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 05:625c */     gb_add16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 05:625d */     ctx->c = 0x04;
    ctx->pc = 0x625f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_625f:
    /* LD A,(DE) */
    /* 05:625f */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 05:6260 */     ctx->de++;
    /* LD (HL+),A */
    /* 05:6261 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6261 */     ctx->hl++;
    /* DEC C */
    /* 05:6262 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 05:6263 */     if (!ctx->f_z) {
        ctx->pc = 0x625f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6265;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6265:
    /* POP BC */
    /* 05:6265 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:6266 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:6267 */
void func_05_6267(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6267: goto loc_6267;
        case 0x626c: goto loc_626c;
        case 0x6279: goto loc_6279;
        case 0x627c: goto loc_627c;
        case 0x6286: goto loc_6286;
        case 0x6289: goto loc_6289;
        case 0x6296: goto loc_6296;
        case 0x629c: goto loc_629c;
        case 0x62a4: goto loc_62a4;
        case 0x62ae: goto loc_62ae;
        case 0x62b0: goto loc_62b0;
        case 0x62b1: goto loc_62b1;
        case 0x62e8: goto loc_62e8;
        case 0x62ed: goto loc_62ed;
        case 0x62f0: goto loc_62f0;
        default: break;
    }

loc_6267:
    /* LD A,H */
    /* 05:6267 */     ctx->a = ctx->h;
    /* NOP */
    /* 05:6268 */     /* NOP */
    /* LD A,H */
    /* 05:6269 */     ctx->a = ctx->h;
    /* JR NZ,124 */
    /* 05:626a */     if (!ctx->f_z) {
        ctx->pc = 0x62e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_626c:
    /* LD B,B */
    /* 05:626c */     ctx->b = ctx->b;
    /* LD A,H */
    /* 05:626d */     ctx->a = ctx->h;
    /* LD H,B */
    /* 05:626e */     ctx->h = ctx->b;
    /* LD A,$02 */
    /* 05:626f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:6271 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD DE,$6267 */
    /* 05:6273 */     ctx->de = 0x6267;
    /* CALL $3bb7 */
    /* 05:6276 */     gb_push16(ctx, 0x6279);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6279:
    /* CALL $7a53 */
    /* 05:6279 */     gb_push16(ctx, 0x627c);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_627c:
    /* LDH A,($FF00+$e7) */
    /* 05:627c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:627e */     gb_rra(ctx);
    /* RRA */
    /* 05:627f */     gb_rra(ctx);
    /* RRA */
    /* 05:6280 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:6281 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:6283 */     gb_push16(ctx, 0x6286);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6286:
    /* LDH A,($FF00+$f0) */
    /* 05:6286 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:6288 */     gb_push16(ctx, 0x6289);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6289:
    /* ADC A,L */
    /* 05:6289 */     gb_adc8(ctx, ctx->l);
    /* LD H,D */
    /* 05:628a */     ctx->h = ctx->d;
    /* OR D */
    /* 05:628b */     gb_or8(ctx, ctx->d);
    /* LD H,D */
    /* 05:628c */     ctx->h = ctx->d;
    /* LD HL,$c210 */
    /* 05:628d */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:6290 */     gb_add16(ctx, ctx->bc);
    /* LD E,$07 */
    /* 05:6291 */     ctx->e = 0x07;
    /* CALL $629c */
    /* 05:6293 */     gb_push16(ctx, 0x6296);
    ctx->pc = 0x629c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6296:
    /* LD HL,$c200 */
    /* 05:6296 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:6299 */     gb_add16(ctx, ctx->bc);
    /* LD E,$00 */
    /* 05:629a */     ctx->e = 0x00;
    ctx->pc = 0x629c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_629c:
    /* LDH A,($FF00+$e7) */
    /* 05:629c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,E */
    /* 05:629e */     gb_add8(ctx, ctx->e);
    /* LD D,A */
    /* 05:629f */     ctx->d = ctx->a;
    /* AND $03 */
    /* 05:62a0 */     gb_and8(ctx, 0x03);
    /* JR NZ,13 */
    /* 05:62a2 */     if (!ctx->f_z) {
        ctx->pc = 0x62b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62a4:
    /* LD A,D */
    /* 05:62a4 */     ctx->a = ctx->d;
    /* RRA */
    /* 05:62a5 */     gb_rra(ctx);
    /* RRA */
    /* 05:62a6 */     gb_rra(ctx);
    /* RRA */
    /* 05:62a7 */     gb_rra(ctx);
    /* RRA */
    /* 05:62a8 */     gb_rra(ctx);
    /* XOR C */
    /* 05:62a9 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 05:62aa */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 05:62ac */     if (ctx->f_z) {
        ctx->pc = 0x62b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62ae;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_62ae:
    /* INC (HL) */
    /* 05:62ae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:62af */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62b0:
    /* DEC (HL) */
    /* 05:62b0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62b1:
    /* RET */
    /* 05:62b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_62e8:
    /* LD D,E */
    /* 05:62e8 */     ctx->d = ctx->e;
    /* LD A,D */
    /* 05:62e9 */     ctx->a = ctx->d;
    /* CALL $7aca */
    /* 05:62ea */     gb_push16(ctx, 0x62ed);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62ed:
    /* LDH A,($FF00+$f0) */
    /* 05:62ed */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:62ef */     gb_push16(ctx, 0x62f0);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62f0:
    goto loc_62f0; /* fallthrough */
}

/* Function at 05:62b2 */
void func_05_62b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b2: goto loc_62b2;
        case 0x62b5: goto loc_62b5;
        case 0x62be: goto loc_62be;
        case 0x62bf: goto loc_62bf;
        case 0x62c8: goto loc_62c8;
        case 0x62c9: goto loc_62c9;
        case 0x62d0: goto loc_62d0;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_62b2:
    /* CALL $7aca */
    /* 05:62b2 */     gb_push16(ctx, 0x62b5);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b5:
    /* LD HL,$c240 */
    /* 05:62b5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:62b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:62b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $c0 */
    /* 05:62ba */     gb_cp8(ctx, 0xc0);
    /* JR Z,1 */
    /* 05:62bc */     if (ctx->f_z) {
        ctx->pc = 0x62bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62be:
    /* DEC (HL) */
    /* 05:62be */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62bf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62bf:
    /* LD HL,$c250 */
    /* 05:62bf */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:62c2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:62c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 05:62c4 */     gb_cp8(ctx, 0xf0);
    /* JR Z,1 */
    /* 05:62c6 */     if (ctx->f_z) {
        ctx->pc = 0x62c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62c8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62c8:
    /* DEC (HL) */
    /* 05:62c8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62c9:
    /* LDH A,($FF00+$ee) */
    /* 05:62c9 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $e0 */
    /* 05:62cb */     gb_cp8(ctx, 0xe0);
    /* JP NC,$7b64 */
    /* 05:62cd */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x62d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62d0:
    /* RET */
    /* 05:62d0 */     gb_ret(ctx);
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

/* Function at 05:62f1 */
void func_05_62f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62f1: goto loc_62f1;
        case 0x62f7: goto loc_62f7;
        case 0x62ff: goto loc_62ff;
        case 0x6302: goto loc_6302;
        case 0x630e: goto loc_630e;
        case 0x631a: goto loc_631a;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_62f1:
    /* LD H,D */
    /* 05:62f1 */     ctx->h = ctx->d;
    /* INC DE */
    /* 05:62f2 */     ctx->de++;
    /* LD H,E */
    /* 05:62f3 */     ctx->h = ctx->e;
    /* CALL $3b46 */
    /* 05:62f4 */     gb_push16(ctx, 0x62f7);
    ctx->pc = 0x3b46;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_62f7:
    /* LD HL,$c2a0 */
    /* 05:62f7 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:62fa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:62fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:62fc */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 05:62fd */     if (ctx->f_z) {
        ctx->pc = 0x630e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62ff;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_62ff:
    /* CALL $3b09 */
    /* 05:62ff */     gb_push16(ctx, 0x6302);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6302:
    /* LD HL,$c250 */
    /* 05:6302 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:6305 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$e0 */
    /* 05:6306 */     gb_write8(ctx, ctx->hl, 0xe0);
    /* LD HL,$c3b0 */
    /* 05:6308 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:630b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:630c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:630d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x630e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_630e:
    /* LD HL,$c250 */
    /* 05:630e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:6311 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:6312 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$ee) */
    /* 05:6313 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 05:6315 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7b64 */
    /* 05:6317 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x631a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_631a:
    /* RET */
    /* 05:631a */     gb_ret(ctx);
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

/* Function at 05:631b */
void func_05_631b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x631b: goto loc_631b;
        case 0x631e: goto loc_631e;
        default: break;
    }

loc_631b:
    /* CALL $0c01 */
    /* 05:631b */     gb_push16(ctx, 0x631e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_631e:
    /* LD (HL),$40 */
    /* 05:631e */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c3b0 */
    /* 05:6320 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:6323 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:6324 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c360 */
    /* 05:6326 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:6329 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:632a */     gb_write8(ctx, ctx->hl, 0xff);
    /* RET */
    /* 05:632c */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 05:632d */
void func_05_632d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x632d: goto loc_632d;
        case 0x6330: goto loc_6330;
        case 0x6333: goto loc_6333;
        case 0x633b: goto loc_633b;
        case 0x6340: goto loc_6340;
        case 0x6345: goto loc_6345;
        case 0x6348: goto loc_6348;
        case 0x634b: goto loc_634b;
        case 0x6351: goto loc_6351;
        case 0x6357: goto loc_6357;
        case 0x635e: goto loc_635e;
        case 0x6360: goto loc_6360;
        case 0x638e: goto loc_638e;
        case 0x6391: goto loc_6391;
        case 0x6394: goto loc_6394;
        case 0x6397: goto loc_6397;
        case 0x63a3: goto loc_63a3;
        case 0x63a7: goto loc_63a7;
        case 0x63ab: goto loc_63ab;
        case 0x63ad: goto loc_63ad;
        case 0x63db: goto loc_63db;
        case 0x63df: goto loc_63df;
        case 0x63e5: goto loc_63e5;
        case 0x6401: goto loc_6401;
        case 0x6743: goto loc_6743;
        case 0x6748: goto loc_6748;
        case 0x6751: goto loc_6751;
        case 0x676a: goto loc_676a;
        case 0x676d: goto loc_676d;
        case 0x678c: goto loc_678c;
        case 0x678f: goto loc_678f;
        case 0x6792: goto loc_6792;
        case 0x6795: goto loc_6795;
        case 0x679b: goto loc_679b;
        case 0x679c: goto loc_679c;
        case 0x67b1: goto loc_67b1;
        case 0x67b7: goto loc_67b7;
        case 0x67ba: goto loc_67ba;
        case 0x67bd: goto loc_67bd;
        case 0x67c0: goto loc_67c0;
        case 0x67c3: goto loc_67c3;
        case 0x67c7: goto loc_67c7;
        case 0x67ca: goto loc_67ca;
        case 0x67d8: goto loc_67d8;
        case 0x67dc: goto loc_67dc;
        case 0x67df: goto loc_67df;
        case 0x67e1: goto loc_67e1;
        case 0x6803: goto loc_6803;
        case 0x6809: goto loc_6809;
        case 0x680c: goto loc_680c;
        case 0x680f: goto loc_680f;
        case 0x6812: goto loc_6812;
        case 0x681f: goto loc_681f;
        case 0x6824: goto loc_6824;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_632d:
    /* CALL $3944 */
    /* 05:632d */     gb_push16(ctx, 0x6330);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6330:
    /* CALL $3edf */
    /* 05:6330 */     gb_push16(ctx, 0x6333);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6333:
    /* LD HL,$c2b0 */
    /* 05:6333 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:6336 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6337 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6338 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 05:6339 */     if (ctx->f_z) {
        ctx->pc = 0x6348;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x633b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_633b:
    /* CP $01 */
    /* 05:633b */     gb_cp8(ctx, 0x01);
    /* JP Z,$678f */
    /* 05:633d */     if (ctx->f_z) {
        ctx->pc = 0x678f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6340;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6340:
    /* CP $02 */
    /* 05:6340 */     gb_cp8(ctx, 0x02);
    /* JP Z,$67b1 */
    /* 05:6342 */     if (ctx->f_z) {
        ctx->pc = 0x67b1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6345;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6345:
    /* JP $6803 */
    /* 05:6345 */     gb_tick(ctx, 16);
    ctx->pc = 0x6803; return;
loc_6348:
    /* CALL $671e */
    /* 05:6348 */     gb_push16(ctx, 0x634b);
    ctx->pc = 0x671e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_634b:
    /* LDH A,($FF00+$ea) */
    /* 05:634b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 05:634d */     gb_cp8(ctx, 0x01);
    /* JR NZ,61 */
    /* 05:634f */     if (!ctx->f_z) {
        ctx->pc = 0x638e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6351;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6351:
    /* LD HL,$c2c0 */
    /* 05:6351 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:6354 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6355 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:6356 */     gb_push16(ctx, 0x6357);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6357:
    /* LD E,E */
    /* 05:6357 */     ctx->e = ctx->e;
    /* LD H,E */
    /* 05:6358 */     ctx->h = ctx->e;
    /* LD H,(HL) */
    /* 05:6359 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 05:635a */     ctx->h = ctx->e;
    /* CALL $0c01 */
    /* 05:635b */     gb_push16(ctx, 0x635e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_635e:
    /* LD (HL),$ff */
    /* 05:635e */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x6360;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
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
loc_638e:
    /* CALL $7a53 */
    /* 05:638e */     gb_push16(ctx, 0x6391);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6391:
    /* CALL $0c52 */
    /* 05:6391 */     gb_push16(ctx, 0x6394);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6394:
    /* LDH A,($FF00+$f0) */
    /* 05:6394 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:6396 */     gb_push16(ctx, 0x6397);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6397:
    /* POP BC */
    /* 05:6397 */     ctx->bc = gb_pop16(ctx);
    /* LD H,E */
    /* 05:6398 */     ctx->h = ctx->e;
    /* INC B */
    /* 05:6399 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,H */
    /* 05:639a */     ctx->h = ctx->h;
    /* AND A */
    /* 05:639b */     gb_and8(ctx, ctx->a);
    /* LD H,H */
    /* 05:639c */     ctx->h = ctx->h;
    /* LD C,L */
    /* 05:639d */     ctx->c = ctx->l;
    /* LD H,L */
    /* 05:639e */     ctx->h = ctx->l;
    /* SUB D */
    /* 05:639f */     gb_sub8(ctx, ctx->d);
    /* LD H,L */
    /* 05:63a0 */     ctx->h = ctx->l;
    /* JR Z,56 */
    /* 05:63a1 */     if (ctx->f_z) {
        ctx->pc = 0x63db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_63a3:
    /* LD E,B */
    /* 05:63a3 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 05:63a4 */     ctx->l = ctx->b;
    /* JR Z,56 */
    /* 05:63a5 */     if (ctx->f_z) {
        ctx->pc = 0x63df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63a7:
    /* LD E,B */
    /* 05:63a7 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 05:63a8 */     ctx->l = ctx->b;
    /* JR C,48 */
    /* 05:63a9 */     if (ctx->f_c) {
        ctx->pc = 0x63db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63ab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63ab:
    /* JR NC,56 */
    /* 05:63ab */     if (!ctx->f_c) {
        ctx->pc = 0x63e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63ad:
    /* LD C,B */
    /* 05:63ad */     ctx->c = ctx->b;
    /* LD E,B */
    /* 05:63ae */     ctx->e = ctx->b;
    /* LD E,B */
    /* 05:63af */     ctx->e = ctx->b;
    /* LD C,B */
    /* 05:63b0 */     ctx->c = ctx->b;
    /* STOP */
    /* 05:63b1 */     gb_stop(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:63b3 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* STOP */
    /* 05:63b5 */     gb_stop(ctx);
    /* LDH A,($FF00+$f0) */
    /* 05:63b7 */     ctx->a = gb_read8(ctx, 0xfff0);
    ctx->pc = 0x63b9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63b9 in bank 5 */
    return;
loc_63db:
    /* LD HL,$c210 */
    /* 05:63db */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:63de */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x63df;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63df:
    /* LD (HL),A */
    /* 05:63df */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$63b1 */
    /* 05:63e0 */     ctx->hl = 0x63b1;
    /* ADD HL,DE */
    /* 05:63e3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63e5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_63e5:
    /* LD HL,$c240 */
    /* 05:63e5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:63e8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:63e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$63b9 */
    /* 05:63ea */     ctx->hl = 0x63b9;
    /* ADD HL,DE */
    /* 05:63ed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:63ef */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:63f2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:63f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 05:63f4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:63f7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:63f8 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,$16 */
    /* 05:63fa */     ctx->a = 0x16;
    /* LDH ($FF00+$f3),A */
    /* 05:63fc */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $65f2 */
    /* 05:63fe */     gb_push16(ctx, 0x6401);
    ctx->pc = 0x65f2;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_6401:
    /* JP $3b09 */
    /* 05:6401 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6743:
    /* LDH A,($FF00+$f1) */
    /* 05:6743 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $05 */
    /* 05:6745 */     gb_cp8(ctx, 0x05);
    /* RET NC */
    /* 05:6747 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6748;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6748:
    /* LD HL,$c310 */
    /* 05:6748 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:674b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:674c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 05:674d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $08 */
    /* 05:674e */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 05:6750 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6751;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6751:
    /* LD HL,$c340 */
    /* 05:6751 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:6754 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6755 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 05:6756 */     gb_and8(ctx, 0xf0);
    /* OR $04 */
    /* 05:6758 */     gb_or8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:675a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 05:675b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 05:675d */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 05:675f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:6760 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$670e */
    /* 05:6762 */     ctx->hl = 0x670e;
    /* LD C,$04 */
    /* 05:6765 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6767 */     gb_push16(ctx, 0x676a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_676a:
    /* JP $3d81 */
    /* 05:676a */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_676d:
    /* LD HL,$c340 */
    /* 05:676d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:6770 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6771 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 05:6772 */     gb_and8(ctx, 0xf0);
    /* OR $04 */
    /* 05:6774 */     gb_or8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:6776 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 05:6777 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* DEC A */
    /* 05:6779 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 05:677a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RLA */
    /* 05:677b */     gb_rla(ctx);
    /* RLA */
    /* 05:677c */     gb_rla(ctx);
    /* RLA */
    /* 05:677d */     gb_rla(ctx);
    /* RLA */
    /* 05:677e */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:677f */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 05:6781 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6782 */     ctx->d = ctx->b;
    /* LD HL,$66be */
    /* 05:6783 */     ctx->hl = 0x66be;
    /* ADD HL,DE */
    /* 05:6786 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 05:6787 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6789 */     gb_push16(ctx, 0x678c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_678c:
    /* JP $6743 */
    /* 05:678c */     gb_tick(ctx, 16);
    ctx->pc = 0x6743; return;
loc_678f:
    /* CALL $0c01 */
    /* 05:678f */     gb_push16(ctx, 0x6792);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6792:
    /* JP Z,$7b64 */
    /* 05:6792 */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6795;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6795:
    /* CP $0a */
    /* 05:6795 */     gb_cp8(ctx, 0x0a);
    /* LD A,$05 */
    /* 05:6797 */     ctx->a = 0x05;
    /* JR C,1 */
    /* 05:6799 */     if (ctx->f_c) {
        ctx->pc = 0x679c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x679b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_679b:
    /* INC A */
    /* 05:679b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x679c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_679c:
    /* LDH ($FF00+$f1),A */
    /* 05:679c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $676d */
    /* 05:679e */     gb_tick(ctx, 16);
    ctx->pc = 0x676d; return;
loc_67b1:
    /* LD DE,$67a1 */
    /* 05:67b1 */     ctx->de = 0x67a1;
    /* CALL $3bb7 */
    /* 05:67b4 */     gb_push16(ctx, 0x67b7);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_67b7:
    /* CALL $7a53 */
    /* 05:67b7 */     gb_push16(ctx, 0x67ba);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ba:
    /* CALL $3b3b */
    /* 05:67ba */     gb_push16(ctx, 0x67bd);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67bd:
    /* LDH A,($FF00+$f0) */
    /* 05:67bd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:67bf */     gb_push16(ctx, 0x67c0);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_67c0:
    /* CALL NZ,$eb67 */
    /* 05:67c0 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x67c3);
        ctx->pc = 0xeb67;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67c3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67c3:
    /* LD H,A */
    /* 05:67c3 */     ctx->h = ctx->a;
    /* CALL $7aca */
    /* 05:67c4 */     gb_push16(ctx, 0x67c7);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_67c7:
    /* CALL $7b03 */
    /* 05:67c7 */     gb_push16(ctx, 0x67ca);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ca:
    /* LD HL,$c320 */
    /* 05:67ca */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:67cd */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:67ce */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:67cf */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:67d2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:67d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:67d4 */     gb_and8(ctx, 0x80);
    /* JR Z,9 */
    /* 05:67d6 */     if (ctx->f_z) {
        ctx->pc = 0x67e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_67d8:
    /* LD (HL),B */
    /* 05:67d8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:67d9 */     gb_push16(ctx, 0x67dc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67dc:
    /* CALL $0c01 */
    /* 05:67dc */     gb_push16(ctx, 0x67df);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67df:
    /* LD (HL),$0f */
    /* 05:67df */     gb_write8(ctx, ctx->hl, 0x0f);
    ctx->pc = 0x67e1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67e1:
    /* LDH A,($FF00+$e7) */
    /* 05:67e1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:67e3 */     gb_rra(ctx);
    /* RRA */
    /* 05:67e4 */     gb_rra(ctx);
    /* RRA */
    /* 05:67e5 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:67e6 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 05:67e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6803:
    /* LD DE,$67fb */
    /* 05:6803 */     ctx->de = 0x67fb;
    /* CALL $3bb7 */
    /* 05:6806 */     gb_push16(ctx, 0x6809);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6809:
    /* CALL $7a53 */
    /* 05:6809 */     gb_push16(ctx, 0x680c);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680c:
    /* CALL $7aca */
    /* 05:680c */     gb_push16(ctx, 0x680f);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680f:
    /* CALL $7b03 */
    /* 05:680f */     gb_push16(ctx, 0x6812);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6812:
    /* LD HL,$c320 */
    /* 05:6812 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:6815 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:6816 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:6817 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:681a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:681b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:681c */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 05:681e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x681f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_681f:
    /* XOR A */
    /* 05:681f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:6820 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 05:6821 */     gb_push16(ctx, 0x6824);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6824:
    /* LD (HL),$0f */
    /* 05:6824 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c2b0 */
    /* 05:6826 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:6829 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:682a */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$ff */
    /* 05:682c */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 05:682e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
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

/* Function at 05:6366 */
void func_05_6366(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6366: goto loc_6366;
        case 0x6369: goto loc_6369;
        case 0x636c: goto loc_636c;
        case 0x6374: goto loc_6374;
        case 0x6377: goto loc_6377;
        case 0x637a: goto loc_637a;
        case 0x7569: goto loc_7569;
        case 0x756c: goto loc_756c;
        case 0x756f: goto loc_756f;
        case 0x757c: goto loc_757c;
        case 0x7589: goto loc_7589;
        case 0x758c: goto loc_758c;
        case 0x7599: goto loc_7599;
        default: break;
    }

loc_6366:
    /* CALL $0c01 */
    /* 05:6366 */     gb_push16(ctx, 0x6369);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6369:
    /* JP Z,$6377 */
    /* 05:6369 */     if (ctx->f_z) {
        ctx->pc = 0x6377;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_636c:
    /* LD HL,$c420 */
    /* 05:636c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:636f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:6370 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $80 */
    /* 05:6371 */     gb_cp8(ctx, 0x80);
    /* RET NC */
    /* 05:6373 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6374;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6374:
    /* JP $7569 */
    /* 05:6374 */     gb_tick(ctx, 16);
    ctx->pc = 0x7569; return;
loc_6377:
    /* CALL $759e */
    /* 05:6377 */     gb_push16(ctx, 0x637a);
    ctx->pc = 0x759e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_637a:
    /* LD HL,$c200 */
    /* 05:637a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:637d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 05:637e */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD (HL),A */
    /* 05:6380 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:6381 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:6384 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$70 */
    /* 05:6385 */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD HL,$c310 */
    /* 05:6387 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:638a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$70 */
    /* 05:638b */     gb_write8(ctx, ctx->hl, 0x70);
    /* RET */
    /* 05:638d */     gb_ret(ctx);
    gb_tick(ctx, 120);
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

/* Function at 05:63c0 */
void func_05_63c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63c0: goto loc_63c0;
        case 0x63c4: goto loc_63c4;
        case 0x63c5: goto loc_63c5;
        case 0x63c8: goto loc_63c8;
        case 0x63db: goto loc_63db;
        case 0x63df: goto loc_63df;
        case 0x63e5: goto loc_63e5;
        case 0x6401: goto loc_6401;
        default: break;
    }

loc_63c0:
    /* INC BC */
    /* 05:63c0 */     ctx->bc++;
    /* CALL $0c01 */
    /* 05:63c1 */     gb_push16(ctx, 0x63c4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_63c4:
    /* RET NZ */
    /* 05:63c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63c5:
    /* CALL $2804 */
    /* 05:63c5 */     gb_push16(ctx, 0x63c8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63c8:
    /* AND $07 */
    /* 05:63c8 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:63ca */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:63cb */     ctx->d = ctx->b;
    /* LD HL,$63a1 */
    /* 05:63cc */     ctx->hl = 0x63a1;
    /* ADD HL,DE */
    /* 05:63cf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:63d1 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:63d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:63d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$63a9 */
    /* 05:63d6 */     ctx->hl = 0x63a9;
    /* ADD HL,DE */
    /* 05:63d9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63da */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63db;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_63db:
    /* LD HL,$c210 */
    /* 05:63db */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:63de */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x63df;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63df:
    /* LD (HL),A */
    /* 05:63df */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$63b1 */
    /* 05:63e0 */     ctx->hl = 0x63b1;
    /* ADD HL,DE */
    /* 05:63e3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63e5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_63e5:
    /* LD HL,$c240 */
    /* 05:63e5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:63e8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:63e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$63b9 */
    /* 05:63ea */     ctx->hl = 0x63b9;
    /* ADD HL,DE */
    /* 05:63ed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:63ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:63ef */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:63f2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:63f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 05:63f4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:63f7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:63f8 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,$16 */
    /* 05:63fa */     ctx->a = 0x16;
    /* LDH ($FF00+$f3),A */
    /* 05:63fc */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $65f2 */
    /* 05:63fe */     gb_push16(ctx, 0x6401);
    ctx->pc = 0x65f2;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_6401:
    /* JP $3b09 */
    /* 05:6401 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:6404 */
void func_05_6404(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6404: goto loc_6404;
        case 0x640c: goto loc_640c;
        case 0x6415: goto loc_6415;
        case 0x641e: goto loc_641e;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x643a: goto loc_643a;
        case 0x6445: goto loc_6445;
        case 0x644b: goto loc_644b;
        case 0x6456: goto loc_6456;
        case 0x645c: goto loc_645c;
        case 0x645d: goto loc_645d;
        case 0x6460: goto loc_6460;
        case 0x6463: goto loc_6463;
        case 0x6471: goto loc_6471;
        case 0x6475: goto loc_6475;
        case 0x647a: goto loc_647a;
        case 0x647e: goto loc_647e;
        case 0x6481: goto loc_6481;
        case 0x648a: goto loc_648a;
        case 0x6494: goto loc_6494;
        case 0x649c: goto loc_649c;
        case 0x64a6: goto loc_64a6;
        case 0x6586: goto loc_6586;
        default: break;
    }

loc_6404:
    /* LD HL,$c240 */
    /* 05:6404 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:6407 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6408 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6409 */     gb_and8(ctx, ctx->a);
    /* JR Z,81 */
    /* 05:640a */     if (ctx->f_z) {
        ctx->pc = 0x645d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x640c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_640c:
    /* LD HL,$c420 */
    /* 05:640c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:640f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6410 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0b */
    /* 05:6411 */     gb_cp8(ctx, 0x0b);
    /* JR C,72 */
    /* 05:6413 */     if (ctx->f_c) {
        ctx->pc = 0x645d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6415;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6415:
    /* LD HL,$c3d0 */
    /* 05:6415 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:6418 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6419 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 05:641a */     gb_cp8(ctx, 0x05);
    /* JR NC,62 */
    /* 05:641c */     if (!ctx->f_c) {
        ctx->pc = 0x645c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x641e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_641e:
    /* CALL $3b09 */
    /* 05:641e */     gb_push16(ctx, 0x6421);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6421:
    /* CALL $0c01 */
    /* 05:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* LD (HL),$40 */
    /* 05:6424 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c240 */
    /* 05:6426 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:6429 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:642a */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c250 */
    /* 05:642c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:642f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:6430 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 05:6432 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:6435 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:6436 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bf7 */
    /* 05:6437 */     gb_push16(ctx, 0x643a);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_643a:
    /* LD (HL),$40 */
    /* 05:643a */     gb_write8(ctx, ctx->hl, 0x40);
    /* LDH A,($FF00+$ee) */
    /* 05:643c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$f8 */
    /* 05:643e */     gb_add8(ctx, 0xf8);
    /* LDH ($FF00+$d7),A */
    /* 05:6440 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $644b */
    /* 05:6442 */     gb_push16(ctx, 0x6445);
    ctx->pc = 0x644b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6445:
    /* LDH A,($FF00+$ee) */
    /* 05:6445 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 05:6447 */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$d7),A */
    /* 05:6449 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x644b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_644b:
    /* LDH A,($FF00+$ec) */
    /* 05:644b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 05:644d */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$d8),A */
    /* 05:644f */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 05:6451 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 05:6453 */     gb_push16(ctx, 0x6456);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6456:
    /* LD HL,$c520 */
    /* 05:6456 */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 05:6459 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 05:645a */     gb_write8(ctx, ctx->hl, 0x0f);
    ctx->pc = 0x645c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_645c:
    /* RET */
    /* 05:645c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_645d:
    /* CALL $7aca */
    /* 05:645d */     gb_push16(ctx, 0x6460);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6460:
    /* CALL $7b03 */
    /* 05:6460 */     gb_push16(ctx, 0x6463);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6463:
    /* LD HL,$c320 */
    /* 05:6463 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:6466 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:6467 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:6468 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:646b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:646c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:646d */     gb_and8(ctx, 0x80);
    /* JR Z,25 */
    /* 05:646f */     if (ctx->f_z) {
        ctx->pc = 0x648a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6471;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6471:
    /* LD (HL),B */
    /* 05:6471 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 05:6472 */     gb_push16(ctx, 0x6475);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6475:
    /* LD (HL),$40 */
    /* 05:6475 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 05:6477 */     gb_push16(ctx, 0x647a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_647a:
    /* LD (HL),B */
    /* 05:647a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $662a */
    /* 05:647b */     gb_push16(ctx, 0x647e);
    ctx->pc = 0x662a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_647e:
    /* CALL $65f2 */
    /* 05:647e */     gb_push16(ctx, 0x6481);
    ctx->pc = 0x65f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6481:
    /* LD A,$32 */
    /* 05:6481 */     ctx->a = 0x32;
    /* LDH ($FF00+$f2),A */
    /* 05:6483 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$ff */
    /* 05:6485 */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 05:6487 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_648a:
    /* LD HL,$c3d0 */
    /* 05:648a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:648d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:648e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 05:648f */     gb_cp8(ctx, 0x05);
    /* JP NC,$6586 */
    /* 05:6491 */     if (!ctx->f_c) {
        ctx->pc = 0x6586;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6494;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6494:
    /* LD HL,$c240 */
    /* 05:6494 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:6497 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6498 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6499 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 05:649a */     if (ctx->f_z) {
        ctx->pc = 0x64a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x649c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_649c:
    /* LDH A,($FF00+$e7) */
    /* 05:649c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:649e */     gb_rra(ctx);
    /* RRA */
    /* 05:649f */     gb_rra(ctx);
    /* RRA */
    /* 05:64a0 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:64a1 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 05:64a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_64a6:
    /* RET */
    /* 05:64a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6586:
    /* LDH A,($FF00+$e7) */
    /* 05:6586 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:6588 */     gb_rra(ctx);
    /* RRA */
    /* 05:6589 */     gb_rra(ctx);
    /* RRA */
    /* 05:658a */     gb_rra(ctx);
    /* AND $01 */
    /* 05:658b */     gb_and8(ctx, 0x01);
    /* ADD A,$03 */
    /* 05:658d */     gb_add8(ctx, 0x03);
    /* JP $3b03 */
    /* 05:658f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:64a7 */
void func_05_64a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64a7: goto loc_64a7;
        case 0x64ac: goto loc_64ac;
        case 0x64af: goto loc_64af;
        case 0x64b1: goto loc_64b1;
        case 0x64b7: goto loc_64b7;
        case 0x64b9: goto loc_64b9;
        case 0x64c4: goto loc_64c4;
        case 0x64c8: goto loc_64c8;
        case 0x64cb: goto loc_64cb;
        case 0x64ce: goto loc_64ce;
        case 0x64d0: goto loc_64d0;
        case 0x64d6: goto loc_64d6;
        case 0x64dc: goto loc_64dc;
        case 0x64df: goto loc_64df;
        case 0x64e2: goto loc_64e2;
        case 0x64e5: goto loc_64e5;
        case 0x64ee: goto loc_64ee;
        case 0x64f4: goto loc_64f4;
        case 0x64fa: goto loc_64fa;
        case 0x6504: goto loc_6504;
        case 0x6507: goto loc_6507;
        case 0x650a: goto loc_650a;
        case 0x650d: goto loc_650d;
        case 0x6510: goto loc_6510;
        case 0x6518: goto loc_6518;
        case 0x651b: goto loc_651b;
        case 0x651e: goto loc_651e;
        case 0x6528: goto loc_6528;
        case 0x652e: goto loc_652e;
        case 0x6533: goto loc_6533;
        case 0x6536: goto loc_6536;
        case 0x653b: goto loc_653b;
        case 0x6540: goto loc_6540;
        default: break;
    }

loc_64a7:
    /* LD A,$02 */
    /* 05:64a7 */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 05:64a9 */     gb_push16(ctx, 0x64ac);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_64ac:
    /* CALL $0c01 */
    /* 05:64ac */     gb_push16(ctx, 0x64af);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64af:
    /* JR Z,23 */
    /* 05:64af */     if (ctx->f_z) {
        ctx->pc = 0x64c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64b1:
    /* AND $02 */
    /* 05:64b1 */     gb_and8(ctx, 0x02);
    /* LD E,$08 */
    /* 05:64b3 */     ctx->e = 0x08;
    /* JR Z,2 */
    /* 05:64b5 */     if (ctx->f_z) {
        ctx->pc = 0x64b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64b7:
    /* LD E,$f8 */
    /* 05:64b7 */     ctx->e = 0xf8;
    ctx->pc = 0x64b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64b9:
    /* LD HL,$c240 */
    /* 05:64b9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:64bc */     gb_add16(ctx, ctx->bc);
    /* PUSH HL */
    /* 05:64bd */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:64be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:64bf */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),E */
    /* 05:64c0 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $7ad7 */
    /* 05:64c1 */     gb_push16(ctx, 0x64c4);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_64c4:
    /* POP AF */
    /* 05:64c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 05:64c5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 05:64c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_64c8:
    /* CALL $3b30 */
    /* 05:64c8 */     gb_push16(ctx, 0x64cb);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64cb:
    /* CALL $0bf7 */
    /* 05:64cb */     gb_push16(ctx, 0x64ce);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64ce:
    /* JR NZ,21 */
    /* 05:64ce */     if (!ctx->f_z) {
        ctx->pc = 0x64e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64d0:
    /* LDH A,($FF00+$ee) */
    /* 05:64d0 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $70 */
    /* 05:64d2 */     gb_cp8(ctx, 0x70);
    /* JR NC,15 */
    /* 05:64d4 */     if (!ctx->f_c) {
        ctx->pc = 0x64e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64d6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64d6:
    /* LDH A,($FF00+$ec) */
    /* 05:64d6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $58 */
    /* 05:64d8 */     gb_cp8(ctx, 0x58);
    /* JR NC,9 */
    /* 05:64da */     if (!ctx->f_c) {
        ctx->pc = 0x64e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64dc:
    /* CALL $3d76 */
    /* 05:64dc */     gb_push16(ctx, 0x64df);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64df:
    /* CALL $3b09 */
    /* 05:64df */     gb_push16(ctx, 0x64e2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64e2:
    /* LD (HL),$01 */
    /* 05:64e2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:64e4 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_64e5:
    /* LD HL,$c420 */
    /* 05:64e5 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:64e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:64e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:64ea */     gb_cp8(ctx, 0x08);
    /* JR NZ,34 */
    /* 05:64ec */     if (!ctx->f_z) {
        ctx->pc = 0x6510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64ee:
    /* LDH A,($FF00+$ee) */
    /* 05:64ee */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $70 */
    /* 05:64f0 */     gb_cp8(ctx, 0x70);
    /* JR NC,28 */
    /* 05:64f2 */     if (!ctx->f_c) {
        ctx->pc = 0x6510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64f4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64f4:
    /* LDH A,($FF00+$ec) */
    /* 05:64f4 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $58 */
    /* 05:64f6 */     gb_cp8(ctx, 0x58);
    /* JR NC,22 */
    /* 05:64f8 */     if (!ctx->f_c) {
        ctx->pc = 0x6510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64fa:
    /* LD HL,$c3d0 */
    /* 05:64fa */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:64fd */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:64fe */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:64ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 05:6500 */     gb_cp8(ctx, 0x05);
    /* JR C,12 */
    /* 05:6502 */     if (ctx->f_c) {
        ctx->pc = 0x6510;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6504;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6504:
    /* CALL $3b09 */
    /* 05:6504 */     gb_push16(ctx, 0x6507);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6507:
    /* CALL $3d76 */
    /* 05:6507 */     gb_push16(ctx, 0x650a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650a:
    /* CALL $0c01 */
    /* 05:650a */     gb_push16(ctx, 0x650d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_650d:
    /* LD (HL),$80 */
    /* 05:650d */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:650f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6510:
    /* LD HL,$c420 */
    /* 05:6510 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:6513 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6514 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0b */
    /* 05:6515 */     gb_cp8(ctx, 0x0b);
    /* RET NC */
    /* 05:6517 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6518;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6518:
    /* CALL $7aca */
    /* 05:6518 */     gb_push16(ctx, 0x651b);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_651b:
    /* CALL $3b1a */
    /* 05:651b */     gb_push16(ctx, 0x651e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_651e:
    /* LD HL,$c2a0 */
    /* 05:651e */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:6521 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6522 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:6523 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $03 */
    /* 05:6524 */     gb_and8(ctx, 0x03);
    /* JR Z,6 */
    /* 05:6526 */     if (ctx->f_z) {
        ctx->pc = 0x652e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6528;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6528:
    /* LD HL,$c240 */
    /* 05:6528 */     ctx->hl = 0xc240;
    /* CALL $6536 */
    /* 05:652b */     gb_push16(ctx, 0x652e);
    ctx->pc = 0x6536;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_652e:
    /* POP AF */
    /* 05:652e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $0c */
    /* 05:652f */     gb_and8(ctx, 0x0c);
    /* JR Z,8 */
    /* 05:6531 */     if (ctx->f_z) {
        ctx->pc = 0x653b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6533;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6533:
    /* LD HL,$c250 */
    /* 05:6533 */     ctx->hl = 0xc250;
    ctx->pc = 0x6536;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6536:
    /* ADD HL,BC */
    /* 05:6536 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6537 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:6538 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:6539 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:653a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x653b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_653b:
    /* LDH A,($FF00+$e7) */
    /* 05:653b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:653d */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 05:653f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6540;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6540:
    /* LDH A,($FF00+$ee) */
    /* 05:6540 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 05:6542 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:6544 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 05:6546 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$0a */
    /* 05:6548 */     ctx->a = 0x0a;
    /* JP $0cc3 */
    /* 05:654a */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 05:64c3 */
void func_05_64c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c3: goto loc_64c3;
        case 0x64c4: goto loc_64c4;
        default: break;
    }

loc_64c3:
    /* LD A,D */
    /* 05:64c3 */     ctx->a = ctx->d;
    ctx->pc = 0x64c4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_64c4:
    /* POP AF */
    /* 05:64c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 05:64c5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 05:64c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:654d */
void func_05_654d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x654d: goto loc_654d;
        case 0x6550: goto loc_6550;
        case 0x6554: goto loc_6554;
        case 0x6556: goto loc_6556;
        case 0x655d: goto loc_655d;
        case 0x6563: goto loc_6563;
        case 0x6565: goto loc_6565;
        case 0x6570: goto loc_6570;
        case 0x6574: goto loc_6574;
        case 0x6577: goto loc_6577;
        case 0x657a: goto loc_657a;
        case 0x657f: goto loc_657f;
        case 0x6586: goto loc_6586;
        default: break;
    }

loc_654d:
    /* CALL $0c01 */
    /* 05:654d */     gb_push16(ctx, 0x6550);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6550:
    /* CP $40 */
    /* 05:6550 */     gb_cp8(ctx, 0x40);
    /* JR C,32 */
    /* 05:6552 */     if (ctx->f_c) {
        ctx->pc = 0x6574;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6554;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6554:
    /* JR NZ,7 */
    /* 05:6554 */     if (!ctx->f_z) {
        ctx->pc = 0x655d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6556;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6556:
    /* LD A,$29 */
    /* 05:6556 */     ctx->a = 0x29;
    /* LDH ($FF00+$f4),A */
    /* 05:6558 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $6598 */
    /* 05:655a */     gb_push16(ctx, 0x655d);
    ctx->pc = 0x6598;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_655d:
    /* AND $02 */
    /* 05:655d */     gb_and8(ctx, 0x02);
    /* LD E,$10 */
    /* 05:655f */     ctx->e = 0x10;
    /* JR Z,2 */
    /* 05:6561 */     if (ctx->f_z) {
        ctx->pc = 0x6565;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6563;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6563:
    /* LD E,$f0 */
    /* 05:6563 */     ctx->e = 0xf0;
    ctx->pc = 0x6565;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6565:
    /* LD HL,$c240 */
    /* 05:6565 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:6568 */     gb_add16(ctx, ctx->bc);
    /* PUSH HL */
    /* 05:6569 */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:656a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:656b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),E */
    /* 05:656c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $7ad7 */
    /* 05:656d */     gb_push16(ctx, 0x6570);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_6570:
    /* POP AF */
    /* 05:6570 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 05:6571 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 05:6572 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:6573 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_6574:
    /* AND A */
    /* 05:6574 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 05:6575 */     if (!ctx->f_z) {
        ctx->pc = 0x6586;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6577;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6577:
    /* CALL $3b09 */
    /* 05:6577 */     gb_push16(ctx, 0x657a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_657a:
    /* LD (HL),$01 */
    /* 05:657a */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3d76 */
    /* 05:657c */     gb_push16(ctx, 0x657f);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_657f:
    /* LD HL,$c360 */
    /* 05:657f */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:6582 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 05:6583 */     gb_write8(ctx, ctx->hl, 0x08);
    /* RET */
    /* 05:6585 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_6586:
    /* LDH A,($FF00+$e7) */
    /* 05:6586 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:6588 */     gb_rra(ctx);
    /* RRA */
    /* 05:6589 */     gb_rra(ctx);
    /* RRA */
    /* 05:658a */     gb_rra(ctx);
    /* AND $01 */
    /* 05:658b */     gb_and8(ctx, 0x01);
    /* ADD A,$03 */
    /* 05:658d */     gb_add8(ctx, 0x03);
    /* JP $3b03 */
    /* 05:658f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:6594 */
void func_05_6594(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6594: goto loc_6594;
        case 0x6598: goto loc_6598;
        case 0x659a: goto loc_659a;
        case 0x65a1: goto loc_65a1;
        case 0x65a3: goto loc_65a3;
        case 0x65ec: goto loc_65ec;
        case 0x65f1: goto loc_65f1;
        default: break;
    }

loc_6594:
    /* LD HL,SP+8 */
    /* 05:6594 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 05:6596 */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x6598;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6598:
    /* LD A,$02 */
    /* 05:6598 */     ctx->a = 0x02;
    ctx->pc = 0x659a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_659a:
    /* LDH ($FF00+$e8),A */
    /* 05:659a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$62 */
    /* 05:659c */     ctx->a = 0x62;
    /* CALL $3b7d */
    /* 05:659e */     gb_push16(ctx, 0x65a1);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_65a1:
    /* JR C,73 */
    /* 05:65a1 */     if (ctx->f_c) {
        ctx->pc = 0x65ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65a3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65a3:
    /* LD HL,$c2b0 */
    /* 05:65a3 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:65a6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:65a7 */     gb_write8(ctx, ctx->hl, 0x03);
    /* PUSH BC */
    /* 05:65a9 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 05:65aa */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 05:65ac */     ctx->c = ctx->a;
    /* LD HL,$6593 */
    /* 05:65ad */     ctx->hl = 0x6593;
    /* ADD HL,BC */
    /* 05:65b0 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:65b1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:65b3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:65b4 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:65b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:65b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:65b9 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:65bb */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:65be */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:65bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 05:65c0 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 05:65c2 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:65c5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:65c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 05:65c7 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 05:65ca */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e8) */
    /* 05:65cb */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 05:65cd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:65ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6595 */
    /* 05:65cf */     ctx->hl = 0x6595;
    /* ADD HL,BC */
    /* 05:65d2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:65d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:65d4 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:65d7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:65d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:65d9 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:65dc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 05:65dd */     gb_write8(ctx, ctx->hl, 0x04);
    /* POP BC */
    /* 05:65df */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c320 */
    /* 05:65e0 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:65e3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:65e4 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c340 */
    /* 05:65e6 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:65e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 05:65ea */     gb_write8(ctx, ctx->hl, 0x42);
    ctx->pc = 0x65ec;
    gb_tick(ctx, 420);
    if (ctx->stopped) return;
loc_65ec:
    /* LDH A,($FF00+$e8) */
    /* 05:65ec */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 05:65ee */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-87 */
    /* 05:65ef */     if (!ctx->f_z) {
        ctx->pc = 0x659a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65f1:
    /* RET */
    /* 05:65f1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:65f2 */
void func_05_65f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65f2: goto loc_65f2;
        case 0x65f7: goto loc_65f7;
        case 0x65f9: goto loc_65f9;
        case 0x6619: goto loc_6619;
        default: break;
    }

loc_65f2:
    /* LD A,$62 */
    /* 05:65f2 */     ctx->a = 0x62;
    /* CALL $3b7d */
    /* 05:65f4 */     gb_push16(ctx, 0x65f7);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_65f7:
    /* JR C,32 */
    /* 05:65f7 */     if (ctx->f_c) {
        ctx->pc = 0x6619;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65f9:
    /* LD HL,$c2b0 */
    /* 05:65f9 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:65fc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:65fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d7) */
    /* 05:65ff */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:6601 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:6604 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6605 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:6606 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:6608 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:660b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:660c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:660d */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:6610 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 05:6611 */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD HL,$c340 */
    /* 05:6613 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:6616 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c4 */
    /* 05:6617 */     gb_write8(ctx, ctx->hl, 0xc4);
    ctx->pc = 0x6619;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_6619:
    /* RET */
    /* 05:6619 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:6628 */
void func_05_6628(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6628: goto loc_6628;
        case 0x662a: goto loc_662a;
        case 0x662c: goto loc_662c;
        case 0x6633: goto loc_6633;
        case 0x6635: goto loc_6635;
        case 0x6678: goto loc_6678;
        case 0x667d: goto loc_667d;
        default: break;
    }

loc_6628:
    /* INC C */
    /* 05:6628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:6629 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x662a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_662a:
    /* LD A,$04 */
    /* 05:662a */     ctx->a = 0x04;
    ctx->pc = 0x662c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_662c:
    /* LDH ($FF00+$e8),A */
    /* 05:662c */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$62 */
    /* 05:662e */     ctx->a = 0x62;
    /* CALL $3b7d */
    /* 05:6630 */     gb_push16(ctx, 0x6633);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6633:
    /* JR C,67 */
    /* 05:6633 */     if (ctx->f_c) {
        ctx->pc = 0x6678;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6635;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6635:
    /* LD HL,$c2b0 */
    /* 05:6635 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:6638 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:6639 */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 05:663b */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 05:663c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 05:663e */     ctx->c = ctx->a;
    /* LD HL,$6619 */
    /* 05:663f */     ctx->hl = 0x6619;
    /* ADD HL,BC */
    /* 05:6642 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:6643 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:6645 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:6646 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:6649 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:664a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$661d */
    /* 05:664b */     ctx->hl = 0x661d;
    /* ADD HL,BC */
    /* 05:664e */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 05:664f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 05:6651 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 05:6652 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:6655 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6656 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6621 */
    /* 05:6657 */     ctx->hl = 0x6621;
    /* ADD HL,BC */
    /* 05:665a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:665b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:665c */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:665f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6660 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6625 */
    /* 05:6661 */     ctx->hl = 0x6625;
    /* ADD HL,BC */
    /* 05:6664 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6665 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:6666 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:6669 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:666a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 05:666b */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c320 */
    /* 05:666c */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:666f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$13 */
    /* 05:6670 */     gb_write8(ctx, ctx->hl, 0x13);
    /* LD HL,$c340 */
    /* 05:6672 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:6675 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 05:6676 */     gb_write8(ctx, ctx->hl, 0x42);
    ctx->pc = 0x6678;
    gb_tick(ctx, 388);
    if (ctx->stopped) return;
loc_6678:
    /* LDH A,($FF00+$e8) */
    /* 05:6678 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 05:667a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-81 */
    /* 05:667b */     if (!ctx->f_z) {
        ctx->pc = 0x662c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x667d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_667d:
    /* RET */
    /* 05:667d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:6704 */
void func_05_6704(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6704: goto loc_6704;
        case 0x671e: goto loc_671e;
        case 0x6724: goto loc_6724;
        case 0x6742: goto loc_6742;
        case 0x6743: goto loc_6743;
        case 0x6748: goto loc_6748;
        case 0x6751: goto loc_6751;
        case 0x676a: goto loc_676a;
        case 0x676d: goto loc_676d;
        case 0x678c: goto loc_678c;
        default: break;
    }

loc_6704:
    /* LD (HL),D */
    /* 05:6704 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 05:6705 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:6706 */     /* NOP */
    /* LD ($2272),SP */
    /* 05:6707 */     gb_write16(ctx, 0x2272, ctx->sp);
    /* NOP */
    /* 05:670a */     /* NOP */
    /* STOP */
    /* 05:670b */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 05:670d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:670d */     ctx->hl++;
    /* LD A,(BC) */
    /* 05:670e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* EI */
    /* 05:670f */     ctx->ime_pending = 1;
    /* LD H,$02 */
    /* 05:6710 */     ctx->h = 0x02;
    /* LD A,(BC) */
    /* 05:6712 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD BC,$0226 */
    /* 05:6713 */     ctx->bc = 0x0226;
    /* LD A,(BC) */
    /* 05:6716 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$26 */
    /* 05:6717 */     ctx->b = 0x26;
    /* LD (BC),A */
    /* 05:6719 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 05:671a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 05:671b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD H,$02 */
    /* 05:671c */     ctx->h = 0x02;
    ctx->pc = 0x671e;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_671e:
    /* LDH A,($FF00+$f1) */
    /* 05:671e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 05:6720 */     gb_cp8(ctx, 0x02);
    /* JR NC,73 */
    /* 05:6722 */     if (!ctx->f_c) {
        ctx->pc = 0x676d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6724;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6724:
    /* LD HL,$c340 */
    /* 05:6724 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:6727 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6728 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 05:6729 */     gb_and8(ctx, 0xf0);
    /* OR $08 */
    /* 05:672b */     gb_or8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:672d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 05:672e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:6730 */     gb_rla(ctx);
    /* RLA */
    /* 05:6731 */     gb_rla(ctx);
    /* RLA */
    /* 05:6732 */     gb_rla(ctx);
    /* RLA */
    /* 05:6733 */     gb_rla(ctx);
    /* RLA */
    /* 05:6734 */     gb_rla(ctx);
    /* AND $e0 */
    /* 05:6735 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 05:6737 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6738 */     ctx->d = ctx->b;
    /* LD HL,$667e */
    /* 05:6739 */     ctx->hl = 0x667e;
    /* ADD HL,DE */
    /* 05:673c */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 05:673d */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 05:673f */     gb_push16(ctx, 0x6742);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6742:
    /* NOP */
    /* 05:6742 */     /* NOP */
    ctx->pc = 0x6743;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6743:
    /* LDH A,($FF00+$f1) */
    /* 05:6743 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $05 */
    /* 05:6745 */     gb_cp8(ctx, 0x05);
    /* RET NC */
    /* 05:6747 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6748;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6748:
    /* LD HL,$c310 */
    /* 05:6748 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:674b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:674c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 05:674d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $08 */
    /* 05:674e */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 05:6750 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6751;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6751:
    /* LD HL,$c340 */
    /* 05:6751 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:6754 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6755 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 05:6756 */     gb_and8(ctx, 0xf0);
    /* OR $04 */
    /* 05:6758 */     gb_or8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:675a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 05:675b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 05:675d */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 05:675f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:6760 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$670e */
    /* 05:6762 */     ctx->hl = 0x670e;
    /* LD C,$04 */
    /* 05:6765 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6767 */     gb_push16(ctx, 0x676a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_676a:
    /* JP $3d81 */
    /* 05:676a */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_676d:
    /* LD HL,$c340 */
    /* 05:676d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:6770 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6771 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 05:6772 */     gb_and8(ctx, 0xf0);
    /* OR $04 */
    /* 05:6774 */     gb_or8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:6776 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 05:6777 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* DEC A */
    /* 05:6779 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 05:677a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RLA */
    /* 05:677b */     gb_rla(ctx);
    /* RLA */
    /* 05:677c */     gb_rla(ctx);
    /* RLA */
    /* 05:677d */     gb_rla(ctx);
    /* RLA */
    /* 05:677e */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:677f */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 05:6781 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6782 */     ctx->d = ctx->b;
    /* LD HL,$66be */
    /* 05:6783 */     ctx->hl = 0x66be;
    /* ADD HL,DE */
    /* 05:6786 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 05:6787 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6789 */     gb_push16(ctx, 0x678c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_678c:
    /* JP $6743 */
    /* 05:678c */     gb_tick(ctx, 16);
    ctx->pc = 0x6743; return;
}

/* Function at 05:67eb */
void func_05_67eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67eb: goto loc_67eb;
        case 0x67ee: goto loc_67ee;
        case 0x67f1: goto loc_67f1;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_67eb:
    /* CALL $0c01 */
    /* 05:67eb */     gb_push16(ctx, 0x67ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ee:
    /* JP Z,$7b64 */
    /* 05:67ee */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67f1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67f1:
    /* RRA */
    /* 05:67f1 */     gb_rra(ctx);
    /* RRA */
    /* 05:67f2 */     gb_rra(ctx);
    /* RRA */
    /* 05:67f3 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:67f4 */     gb_and8(ctx, 0x01);
    /* INC A */
    /* 05:67f6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 05:67f7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $3b03 */
    /* 05:67f8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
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

/* Function at 05:67fb */
void func_05_67fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67fb: goto loc_67fb;
        case 0x6803: goto loc_6803;
        case 0x6809: goto loc_6809;
        case 0x680c: goto loc_680c;
        case 0x680f: goto loc_680f;
        case 0x6812: goto loc_6812;
        case 0x681f: goto loc_681f;
        case 0x6824: goto loc_6824;
        default: break;
    }

loc_67fb:
    /* LD L,H */
    /* 05:67fb */     ctx->l = ctx->h;
    /* LD (BC),A */
    /* 05:67fc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 05:67fd */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:67fe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 05:67ff */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:6800 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6800 */     ctx->hl++;
    /* LD L,H */
    /* 05:6801 */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 05:6802 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6802 */     ctx->hl++;
    ctx->pc = 0x6803;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6803:
    /* LD DE,$67fb */
    /* 05:6803 */     ctx->de = 0x67fb;
    /* CALL $3bb7 */
    /* 05:6806 */     gb_push16(ctx, 0x6809);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6809:
    /* CALL $7a53 */
    /* 05:6809 */     gb_push16(ctx, 0x680c);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680c:
    /* CALL $7aca */
    /* 05:680c */     gb_push16(ctx, 0x680f);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680f:
    /* CALL $7b03 */
    /* 05:680f */     gb_push16(ctx, 0x6812);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6812:
    /* LD HL,$c320 */
    /* 05:6812 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:6815 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:6816 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:6817 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:681a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:681b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:681c */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 05:681e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x681f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_681f:
    /* XOR A */
    /* 05:681f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:6820 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 05:6821 */     gb_push16(ctx, 0x6824);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6824:
    /* LD (HL),$0f */
    /* 05:6824 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c2b0 */
    /* 05:6826 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:6829 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:682a */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$ff */
    /* 05:682c */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 05:682e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:6831 */
void func_05_6831(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6831: goto loc_6831;
        case 0x684a: goto loc_684a;
        case 0x6852: goto loc_6852;
        case 0x6859: goto loc_6859;
        case 0x6861: goto loc_6861;
        case 0x686a: goto loc_686a;
        case 0x686f: goto loc_686f;
        default: break;
    }

loc_6831:
    /* LD HL,$c460 */
    /* 05:6831 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 05:6834 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:6835 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 05:6836 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6838 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:683a */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:683c */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:683e */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6840 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 05:6842 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 05:6843 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:6846 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 05:6847 */     gb_push16(ctx, ctx->de);
    /* LD E,$20 */
    /* 05:6848 */     ctx->e = 0x20;
    ctx->pc = 0x684a;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_684a:
    /* XOR A */
    /* 05:684a */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 05:684b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:684b */     ctx->hl++;
    /* DEC E */
    /* 05:684c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:684d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 05:684e */     gb_cp8(ctx, 0x00);
    /* JR NZ,-8 */
    /* 05:6850 */     if (!ctx->f_z) {
        ctx->pc = 0x684a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6852;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6852:
    /* POP DE */
    /* 05:6852 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 05:6853 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:6856 */     gb_add16(ctx, ctx->de);
    /* LD E,$20 */
    /* 05:6857 */     ctx->e = 0x20;
    ctx->pc = 0x6859;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6859:
    /* XOR A */
    /* 05:6859 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 05:685a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:685a */     ctx->hl++;
    /* DEC E */
    /* 05:685b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:685c */     ctx->a = ctx->e;
    /* CP $00 */
    /* 05:685d */     gb_cp8(ctx, 0x00);
    /* JR NZ,-8 */
    /* 05:685f */     if (!ctx->f_z) {
        ctx->pc = 0x6859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6861:
    /* LD HL,$c250 */
    /* 05:6861 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:6864 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 05:6865 */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $0c01 */
    /* 05:6867 */     gb_push16(ctx, 0x686a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_686a:
    /* LD (HL),$40 */
    /* 05:686a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $0bfc */
    /* 05:686c */     gb_push16(ctx, 0x686f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_686f:
    /* LD (HL),$40 */
    /* 05:686f */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c3b0 */
    /* 05:6871 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:6874 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 05:6875 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 05:6877 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 05:68f8 */
void func_05_68f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68f8: goto loc_68f8;
        case 0x6909: goto loc_6909;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6918: goto loc_6918;
        case 0x6921: goto loc_6921;
        case 0x692a: goto loc_692a;
        case 0x6937: goto loc_6937;
        case 0x6944: goto loc_6944;
        case 0x694c: goto loc_694c;
        case 0x6954: goto loc_6954;
        case 0x696c: goto loc_696c;
        case 0x696f: goto loc_696f;
        default: break;
    }

loc_68f8:
    /* XOR $77 */
    /* 05:68f8 */     gb_xor8(ctx, 0x77);
    /* POP DE */
    /* 05:68fa */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 05:68fb */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:68fe */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 05:68ff */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD E,A */
    /* 05:6901 */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 05:6902 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:6903 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (HL),A */
    /* 05:6905 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7aca */
    /* 05:6906 */     gb_push16(ctx, 0x6909);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6909:
    /* CALL $3b1a */
    /* 05:6909 */     gb_push16(ctx, 0x690c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690c:
    /* LD E,$0f */
    /* 05:690c */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:690e */     ctx->d = ctx->b;
    ctx->pc = 0x690f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_690f:
    /* LD HL,$c280 */
    /* 05:690f */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:6912 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6913 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 05:6914 */     gb_cp8(ctx, 0x05);
    /* JR NZ,84 */
    /* 05:6916 */     if (!ctx->f_z) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6918;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6918:
    /* LD HL,$c3a0 */
    /* 05:6918 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:691b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:691c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 05:691d */     gb_cp8(ctx, 0x02);
    /* JR NZ,75 */
    /* 05:691f */     if (!ctx->f_z) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6921;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6921:
    /* LD HL,$c2e0 */
    /* 05:6921 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:6924 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6925 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $38 */
    /* 05:6926 */     gb_cp8(ctx, 0x38);
    /* JR C,66 */
    /* 05:6928 */     if (ctx->f_c) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x692a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_692a:
    /* LD HL,$c200 */
    /* 05:692a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:692d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 05:692e */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 05:6930 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$06 */
    /* 05:6931 */     gb_add8(ctx, 0x06);
    /* CP $0c */
    /* 05:6933 */     gb_cp8(ctx, 0x0c);
    /* JR NC,53 */
    /* 05:6935 */     if (!ctx->f_c) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6937;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6937:
    /* LD HL,$c210 */
    /* 05:6937 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:693a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:693b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 05:693d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$06 */
    /* 05:693e */     gb_add8(ctx, 0x06);
    /* CP $0c */
    /* 05:6940 */     gb_cp8(ctx, 0x0c);
    /* JR NC,40 */
    /* 05:6942 */     if (!ctx->f_c) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6944;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6944:
    /* LD HL,$c310 */
    /* 05:6944 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:6947 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6948 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:6949 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 05:694a */     if (!ctx->f_z) {
        ctx->pc = 0x696c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_694c:
    /* LD HL,$c280 */
    /* 05:694c */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:694f */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 05:6950 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:6951 */     gb_push16(ctx, 0x6954);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6954:
    /* LD (HL),$02 */
    /* 05:6954 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c300 */
    /* 05:6956 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:6959 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 05:695a */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c420 */
    /* 05:695c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:695f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 05:6960 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c440 */
    /* 05:6962 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:6965 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:6966 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2a */
    /* 05:6967 */     ctx->a = 0x2a;
    /* LDH ($FF00+$f2),A */
    /* 05:6969 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 05:696b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_696c:
    /* DEC E */
    /* 05:696c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-96 */
    /* 05:696d */     if (!ctx->f_z) {
        ctx->pc = 0x690f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x696f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_696f:
    /* RET */
    /* 05:696f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:6970 */
void func_05_6970(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6970: goto loc_6970;
        case 0x6973: goto loc_6973;
        case 0x6975: goto loc_6975;
        case 0x6978: goto loc_6978;
        case 0x6980: goto loc_6980;
        case 0x698c: goto loc_698c;
        case 0x698f: goto loc_698f;
        case 0x6991: goto loc_6991;
        case 0x6994: goto loc_6994;
        case 0x6997: goto loc_6997;
        case 0x699f: goto loc_699f;
        case 0x69b9: goto loc_69b9;
        default: break;
    }

loc_6970:
    /* CALL $0c01 */
    /* 05:6970 */     gb_push16(ctx, 0x6973);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6973:
    /* JR NZ,68 */
    /* 05:6973 */     if (!ctx->f_z) {
        ctx->pc = 0x69b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6975:
    /* CALL $2804 */
    /* 05:6975 */     gb_push16(ctx, 0x6978);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6978:
    /* AND $1f */
    /* 05:6978 */     gb_and8(ctx, 0x1f);
    /* ADD A,$40 */
    /* 05:697a */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 05:697c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 05:697d */     gb_push16(ctx, 0x6980);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6980:
    /* LD (HL),B */
    /* 05:6980 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2d0 */
    /* 05:6981 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:6984 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6985 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:6986 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 05:6987 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 05:6989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NZ,5 */
    /* 05:698a */     if (!ctx->f_z) {
        ctx->pc = 0x6991;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x698c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_698c:
    /* CALL $7b3d */
    /* 05:698c */     gb_push16(ctx, 0x698f);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_698f:
    /* JR 6 */
    /* 05:698f */     gb_tick(ctx, 12);
    ctx->pc = 0x6997; return;
loc_6991:
    /* CALL $2804 */
    /* 05:6991 */     gb_push16(ctx, 0x6994);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6994:
    /* AND $03 */
    /* 05:6994 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 05:6996 */     ctx->e = ctx->a;
    ctx->pc = 0x6997;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6997:
    /* LD HL,$fff1 */
    /* 05:6997 */     ctx->hl = 0xfff1;
    /* XOR (HL) */
    /* 05:699a */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $02 */
    /* 05:699b */     gb_and8(ctx, 0x02);
    /* JR Z,-14 */
    /* 05:699d */     if (ctx->f_z) {
        ctx->pc = 0x6991;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x699f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_699f:
    /* LD D,B */
    /* 05:699f */     ctx->d = ctx->b;
    /* LD HL,$c3b0 */
    /* 05:69a0 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:69a3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:69a4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$6878 */
    /* 05:69a5 */     ctx->hl = 0x6878;
    /* ADD HL,DE */
    /* 05:69a8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:69a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:69aa */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:69ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:69ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$687c */
    /* 05:69af */     ctx->hl = 0x687c;
    /* ADD HL,DE */
    /* 05:69b2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:69b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:69b4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:69b7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:69b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x69b9;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_69b9:
    /* RET */
    /* 05:69b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:69c9 */
void func_05_69c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69c9: goto loc_69c9;
        case 0x69d2: goto loc_69d2;
        case 0x69d5: goto loc_69d5;
        case 0x69da: goto loc_69da;
        case 0x69dd: goto loc_69dd;
        case 0x69e1: goto loc_69e1;
        case 0x69e4: goto loc_69e4;
        case 0x69e8: goto loc_69e8;
        case 0x6a03: goto loc_6a03;
        case 0x6a04: goto loc_6a04;
        case 0x6a07: goto loc_6a07;
        case 0x6a0f: goto loc_6a0f;
        case 0x6a14: goto loc_6a14;
        case 0x6a15: goto loc_6a15;
        case 0x75a5: goto loc_75a5;
        case 0x75aa: goto loc_75aa;
        case 0x75b2: goto loc_75b2;
        case 0x75c5: goto loc_75c5;
        case 0x75cd: goto loc_75cd;
        case 0x75d9: goto loc_75d9;
        case 0x75dc: goto loc_75dc;
        case 0x7ebc: goto loc_7ebc;
        case 0x7ec7: goto loc_7ec7;
        case 0x7eca: goto loc_7eca;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ed5: goto loc_7ed5;
        case 0x7ede: goto loc_7ede;
        case 0x7ee4: goto loc_7ee4;
        case 0x7eeb: goto loc_7eeb;
        case 0x7ef0: goto loc_7ef0;
        case 0x7ef6: goto loc_7ef6;
        case 0x7f03: goto loc_7f03;
        case 0x7f08: goto loc_7f08;
        case 0x7f0c: goto loc_7f0c;
        case 0x7f10: goto loc_7f10;
        case 0x7f11: goto loc_7f11;
        default: break;
    }

loc_69c9:
    /* INC C */
    /* 05:69c9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,$c300 */
    /* 05:69ca */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:69cd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:69ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:69cf */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 05:69d0 */     if (!ctx->f_z) {
        ctx->pc = 0x69dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69d2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_69d2:
    /* CALL $0c01 */
    /* 05:69d2 */     gb_push16(ctx, 0x69d5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d5:
    /* LD (HL),$30 */
    /* 05:69d5 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 05:69d7 */     gb_push16(ctx, 0x69da);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_69da:
    /* LD (HL),$01 */
    /* 05:69da */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:69dc */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_69dd:
    /* CP $24 */
    /* 05:69dd */     gb_cp8(ctx, 0x24);
    /* JR NZ,3 */
    /* 05:69df */     if (!ctx->f_z) {
        ctx->pc = 0x69e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69e1:
    /* CALL $0c47 */
    /* 05:69e1 */     gb_push16(ctx, 0x69e4);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69e4:
    /* CP $04 */
    /* 05:69e4 */     gb_cp8(ctx, 0x04);
    /* JR NZ,28 */
    /* 05:69e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69e8:
    /* LDH A,($FF00+$f1) */
    /* 05:69e8 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 05:69ea */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:69eb */     ctx->d = ctx->b;
    /* LD HL,$69c2 */
    /* 05:69ec */     ctx->hl = 0x69c2;
    /* ADD HL,DE */
    /* 05:69ef */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 05:69f0 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 05:69f2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 05:69f3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$69c6 */
    /* 05:69f5 */     ctx->hl = 0x69c6;
    /* ADD HL,DE */
    /* 05:69f8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:69f9 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 05:69fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 05:69fc */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 05:69fe */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 05:6a00 */     gb_push16(ctx, 0x6a03);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_6a03:
    /* XOR A */
    /* 05:6a03 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6a04;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a04:
    /* CP $20 */
    /* 05:6a04 */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 05:6a06 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a07;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a07:
    /* LD HL,$c440 */
    /* 05:6a07 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:6a0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6a0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:6a0c */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 05:6a0e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a0f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a0f:
    /* LD A,$02 */
    /* 05:6a0f */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 05:6a11 */     gb_push16(ctx, 0x6a14);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a14:
    /* RET C */
    /* 05:6a14 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6a15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a15:
    /* LD HL,$c2e0 */
    /* 05:6a15 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:6a18 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 05:6a19 */     gb_write8(ctx, ctx->hl, 0x17);
    /* PUSH BC */
    /* 05:6a1b */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3b0 */
    /* 05:6a1c */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:6a1f */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 05:6a20 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$69ba */
    /* 05:6a21 */     ctx->hl = 0x69ba;
    /* ADD HL,BC */
    /* 05:6a24 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:6a25 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:6a27 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:6a28 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:6a2b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6a2c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$69be */
    /* 05:6a2d */     ctx->hl = 0x69be;
    /* ADD HL,BC */
    /* 05:6a30 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 05:6a31 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 05:6a33 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 05:6a34 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:6a37 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6a38 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 05:6a39 */     ctx->bc = gb_pop16(ctx);
    /* JP $7ebc */
    /* 05:6a3a */     gb_tick(ctx, 16);
    ctx->pc = 0x7ebc; return;
loc_75a5:
    /* LD A,$36 */
    /* 05:75a5 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 05:75a7 */     gb_push16(ctx, 0x75aa);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_75aa:
    /* LD A,$48 */
    /* 05:75aa */     ctx->a = 0x48;
    /* LDH ($FF00+$d7),A */
    /* 05:75ac */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$10 */
    /* 05:75ae */     ctx->a = 0x10;
    /* LDH ($FF00+$d8),A */
    /* 05:75b0 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x75b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75b2:
    /* LDH A,($FF00+$d8) */
    /* 05:75b2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:75b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:75b9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:75bb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:75be */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 05:75c0 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 05:75c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 05:75c3 */     if (ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_75c5:
    /* LD HL,$c250 */
    /* 05:75c5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:75c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:75c9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 05:75cb */     gb_tick(ctx, 12);
    ctx->pc = 0x75d9; return;
loc_75cd:
    /* LD HL,$c320 */
    /* 05:75cd */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:75d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 05:75d1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 05:75d3 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:75d6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:75d7 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x75d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75d9:
    /* CALL $7b64 */
    /* 05:75d9 */     gb_push16(ctx, 0x75dc);
    ctx->pc = 0x7b64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75dc:
    /* LD HL,$fff4 */
    /* 05:75dc */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 05:75df */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 05:75e1 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7ebc:
    /* LD A,$1a */
    /* 05:7ebc */     ctx->a = 0x1a;
    /* LDH ($FF00+$f4),A */
    /* 05:7ebe */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 05:7ec0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $63 */
    /* 05:7ec2 */     gb_cp8(ctx, 0x63);
    /* JP Z,$75a5 */
    /* 05:7ec4 */     if (ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7ec7:
    /* CALL $3f47 */
    /* 05:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* LD E,$0f */
    /* 05:7eca */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:7ecc */     ctx->d = ctx->b;
    ctx->pc = 0x7ecd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ecd:
    /* LD HL,$c280 */
    /* 05:7ecd */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:7ed0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7ed1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7ed2 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 05:7ed3 */     if (ctx->f_z) {
        ctx->pc = 0x7ede;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ed5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ed5:
    /* LD HL,$c430 */
    /* 05:7ed5 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:7ed8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:7eda */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 05:7edc */     if (!ctx->f_z) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ede;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ede:
    /* DEC E */
    /* 05:7ede */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:7edf */     ctx->a = ctx->e;
    /* CP $ff */
    /* 05:7ee0 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-23 */
    /* 05:7ee2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ecd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ee4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ee4:
    /* XOR A */
    /* 05:7ee4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cf),A */
    /* 05:7ee5 */     gb_write8(ctx, 0xc1cf, ctx->a);
    /* JP $27d4 */
    /* 05:7ee8 */     gb_tick(ctx, 16);
    ctx->pc = 0x27d4; return;
loc_7eeb:
    /* LDH A,($FF00+$f7) */
    /* 05:7eeb */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $05 */
    /* 05:7eed */     gb_cp8(ctx, 0x05);
    /* RET NC */
    /* 05:7eef */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7ef0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ef0:
    /* JP $7ef6 */
    /* 05:7ef0 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ef6; return;
loc_7ef6:
    /* LD HL,$d900 */
    /* 05:7ef6 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 05:7ef9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 05:7efb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7efc */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 05:7efd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 05:7eff */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 05:7f01 */     if (!ctx->f_z) {
        ctx->pc = 0x7f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7f03:
    /* LD HL,$dde0 */
    /* 05:7f03 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 05:7f06 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f11; return;
loc_7f08:
    /* CP $1a */
    /* 05:7f08 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 05:7f0a */     if (!ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f0c:
    /* CP $06 */
    /* 05:7f0c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 05:7f0e */     if (ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f10:
    /* INC D */
    /* 05:7f10 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7f11;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7f11:
    /* ADD HL,DE */
    /* 05:7f11 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 05:7f12 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 05:7f14 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 05:6a3d */
void func_05_6a3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a3d: goto loc_6a3d;
        case 0x6a54: goto loc_6a54;
        case 0x6a60: goto loc_6a60;
        case 0x6a66: goto loc_6a66;
        case 0x6a69: goto loc_6a69;
        case 0x6a6c: goto loc_6a6c;
        case 0x6a6f: goto loc_6a6f;
        case 0x6a72: goto loc_6a72;
        case 0x6a75: goto loc_6a75;
        case 0x6c90: goto loc_6c90;
        case 0x6c99: goto loc_6c99;
        case 0x6c9d: goto loc_6c9d;
        case 0x6ca4: goto loc_6ca4;
        case 0x6ca8: goto loc_6ca8;
        case 0x6cab: goto loc_6cab;
        case 0x6cc2: goto loc_6cc2;
        case 0x6cc7: goto loc_6cc7;
        case 0x6cda: goto loc_6cda;
        default: break;
    }

loc_6a3d:
    /* LD H,(HL) */
    /* 05:6a3d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 05:6a3e */     ctx->hl++;
    /* LD H,H */
    /* 05:6a3f */     ctx->h = ctx->h;
    /* INC HL */
    /* 05:6a40 */     ctx->hl++;
    /* LD H,H */
    /* 05:6a41 */     ctx->h = ctx->h;
    /* INC BC */
    /* 05:6a42 */     ctx->bc++;
    /* LD H,(HL) */
    /* 05:6a43 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 05:6a44 */     ctx->bc++;
    /* LD H,D */
    /* 05:6a45 */     ctx->h = ctx->d;
    /* INC BC */
    /* 05:6a46 */     ctx->bc++;
    /* LD H,D */
    /* 05:6a47 */     ctx->h = ctx->d;
    /* INC HL */
    /* 05:6a48 */     ctx->hl++;
    /* LD H,B */
    /* 05:6a49 */     ctx->h = ctx->b;
    /* INC BC */
    /* 05:6a4a */     ctx->bc++;
    /* LD H,B */
    /* 05:6a4b */     ctx->h = ctx->b;
    /* INC HL */
    /* 05:6a4c */     ctx->hl++;
    /* LD L,B */
    /* 05:6a4d */     ctx->l = ctx->b;
    /* INC BC */
    /* 05:6a4e */     ctx->bc++;
    /* LD L,B */
    /* 05:6a4f */     ctx->l = ctx->b;
    /* INC HL */
    /* 05:6a50 */     ctx->hl++;
    /* CALL $0bfc */
    /* 05:6a51 */     gb_push16(ctx, 0x6a54);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6a54:
    /* LD HL,$c124 */
    /* 05:6a54 */     ctx->hl = 0xc124;
    /* OR (HL) */
    /* 05:6a57 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c300 */
    /* 05:6a58 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:6a5b */     gb_add16(ctx, ctx->bc);
    /* OR (HL) */
    /* 05:6a5c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$6c90 */
    /* 05:6a5d */     if (!ctx->f_z) {
        ctx->pc = 0x6c90;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a60;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a60:
    /* LDH A,($FF00+$f1) */
    /* 05:6a60 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 05:6a62 */     gb_cp8(ctx, 0x02);
    /* JR NZ,9 */
    /* 05:6a64 */     if (!ctx->f_z) {
        ctx->pc = 0x6a6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a66:
    /* CALL $6abe */
    /* 05:6a66 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x6abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a69:
    /* CALL $6a78 */
    /* 05:6a69 */     gb_push16(ctx, 0x6a6c);
    ctx->pc = 0x6a78;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a6c:
    /* JP $3d81 */
    /* 05:6a6c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_6a6f:
    /* CALL $6a78 */
    /* 05:6a6f */     gb_push16(ctx, 0x6a72);
    ctx->pc = 0x6a78;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a72:
    /* CALL $6abe */
    /* 05:6a72 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x6abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a75:
    /* JP $3d81 */
    /* 05:6a75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_6c90:
    /* LD HL,$c300 */
    /* 05:6c90 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:6c93 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6c94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:6c95 */     gb_cp8(ctx, 0x08);
    /* JR C,46 */
    /* 05:6c97 */     if (ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c99;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c99:
    /* CP $28 */
    /* 05:6c99 */     gb_cp8(ctx, 0x28);
    /* JR NC,42 */
    /* 05:6c9b */     if (!ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c9d:
    /* LD HL,$6bf0 */
    /* 05:6c9d */     ctx->hl = 0x6bf0;
    /* CP $0e */
    /* 05:6ca0 */     gb_cp8(ctx, 0x0e);
    /* JR C,7 */
    /* 05:6ca2 */     if (ctx->f_c) {
        ctx->pc = 0x6cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ca4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ca4:
    /* CP $22 */
    /* 05:6ca4 */     gb_cp8(ctx, 0x22);
    /* JR NC,3 */
    /* 05:6ca6 */     if (!ctx->f_c) {
        ctx->pc = 0x6cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ca8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ca8:
    /* LD HL,$6b50 */
    /* 05:6ca8 */     ctx->hl = 0x6b50;
    ctx->pc = 0x6cab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cab:
    /* LDH A,($FF00+$f1) */
    /* 05:6cab */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 05:6cad */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6cae */     ctx->d = ctx->b;
    /* SLA r */
    /* 05:6caf */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb1 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb3 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD A,E */
    /* 05:6cb5 */     ctx->a = ctx->e;
    /* SLA r */
    /* 05:6cb6 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb8 */     ctx->e = gb_sla(ctx, ctx->e);
    /* ADD A,E */
    /* 05:6cba */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:6cbb */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 05:6cbc */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 05:6cbd */     ctx->c = 0x0a;
    /* CALL $3cdd */
    /* 05:6cbf */     gb_push16(ctx, 0x6cc2);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6cc2:
    /* LD A,$08 */
    /* 05:6cc2 */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 05:6cc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_6cc7:
    /* LDH A,($FF00+$f1) */
    /* 05:6cc7 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:6cc9 */     gb_rla(ctx);
    /* RLA */
    /* 05:6cca */     gb_rla(ctx);
    /* RLA */
    /* 05:6ccb */     gb_rla(ctx);
    /* RLA */
    /* 05:6ccc */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:6ccd */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 05:6ccf */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6cd0 */     ctx->d = ctx->b;
    /* LD HL,$6b10 */
    /* 05:6cd1 */     ctx->hl = 0x6b10;
    /* ADD HL,DE */
    /* 05:6cd4 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 05:6cd5 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6cd7 */     gb_push16(ctx, 0x6cda);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6cda:
    /* LD A,$02 */
    /* 05:6cda */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 05:6cdc */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:6a70 */
void func_05_6a70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a70: goto loc_6a70;
        case 0x6a72: goto loc_6a72;
        case 0x6a75: goto loc_6a75;
        default: break;
    }

loc_6a70:
    /* LD A,B */
    /* 05:6a70 */     ctx->a = ctx->b;
    /* LD L,D */
    /* 05:6a71 */     ctx->l = ctx->d;
    ctx->pc = 0x6a72;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a72:
    /* CALL $6abe */
    /* 05:6a72 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x6abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a75:
    /* JP $3d81 */
    /* 05:6a75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 05:6a78 */
void func_05_6a78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a78: goto loc_6a78;
        default: break;
    }

loc_6a78:
    /* LD HL,$c3d0 */
    /* 05:6a78 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:6a7b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6a7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 05:6a7d */     gb_write8(ctx, 0xffd7, ctx->a);
    /* PUSH BC */
    /* 05:6a7f */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c460 */
    /* 05:6a80 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 05:6a83 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:6a84 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 05:6a85 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:6a88 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 05:6a89 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 05:6a8a */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6a8c */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6a8e */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6a90 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6a92 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6a94 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 05:6a96 */     ctx->d = ctx->b;
    /* PUSH DE */
    /* 05:6a97 */     gb_push16(ctx, ctx->de);
    /* LD HL,$d000 */
    /* 05:6a98 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:6a9b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 05:6a9c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB C */
    /* 05:6a9e */     gb_sub8(ctx, ctx->c);
    /* AND $3f */
    /* 05:6a9f */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:6aa1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6aa2 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 05:6aa3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6aa4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 05:6aa5 */     gb_write8(ctx, 0xffee, ctx->a);
    /* POP DE */
    /* 05:6aa7 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 05:6aa8 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:6aab */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 05:6aac */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB C */
    /* 05:6aae */     gb_sub8(ctx, ctx->c);
    /* AND $3f */
    /* 05:6aaf */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:6ab1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6ab2 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 05:6ab3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6ab4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 05:6ab5 */     gb_write8(ctx, 0xffec, ctx->a);
    /* POP BC */
    /* 05:6ab7 */     ctx->bc = gb_pop16(ctx);
    /* LD DE,$6a3d */
    /* 05:6ab8 */     ctx->de = 0x6a3d;
    /* JP $3bb7 */
    /* 05:6abb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:6abe */
void func_05_6abe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6abe: goto loc_6abe;
        case 0x6b08: goto loc_6b08;
        default: break;
    }

loc_6abe:
    /* LD HL,$c3d0 */
    /* 05:6abe */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:6ac1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6ac2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 05:6ac3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* PUSH BC */
    /* 05:6ac5 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c460 */
    /* 05:6ac6 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 05:6ac9 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:6aca */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 05:6acb */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:6ace */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 05:6acf */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 05:6ad0 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6ad2 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6ad4 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6ad6 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6ad8 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6ada */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 05:6adc */     ctx->d = ctx->b;
    /* PUSH DE */
    /* 05:6add */     gb_push16(ctx, ctx->de);
    /* LD HL,$d000 */
    /* 05:6ade */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:6ae1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 05:6ae2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB C */
    /* 05:6ae4 */     gb_sub8(ctx, ctx->c);
    /* AND $3f */
    /* 05:6ae5 */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:6ae7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6ae8 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 05:6ae9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6aea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 05:6aeb */     gb_write8(ctx, 0xffee, ctx->a);
    /* POP DE */
    /* 05:6aed */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 05:6aee */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:6af1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 05:6af2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB C */
    /* 05:6af4 */     gb_sub8(ctx, ctx->c);
    /* AND $3f */
    /* 05:6af5 */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:6af7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6af8 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 05:6af9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:6afa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 05:6afb */     gb_write8(ctx, 0xffec, ctx->a);
    /* POP BC */
    /* 05:6afd */     ctx->bc = gb_pop16(ctx);
    /* LD A,$04 */
    /* 05:6afe */     ctx->a = 0x04;
    /* LDH ($FF00+$f1),A */
    /* 05:6b00 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$6a3d */
    /* 05:6b02 */     ctx->de = 0x6a3d;
    /* CALL $3bb7 */
    /* 05:6b05 */     gb_push16(ctx, 0x6b08);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 420);
    if (ctx->stopped) return;
    return;
loc_6b08:
    /* LD HL,$c3b0 */
    /* 05:6b08 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:6b0b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6b0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 05:6b0d */     gb_write8(ctx, 0xfff1, ctx->a);
    /* RET */
    /* 05:6b0f */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 05:6c6a */
void func_05_6c6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6a: goto loc_6c6a;
        case 0x6c6c: goto loc_6c6c;
        case 0x6c71: goto loc_6c71;
        case 0x6c75: goto loc_6c75;
        case 0x6c79: goto loc_6c79;
        case 0x6c7a: goto loc_6c7a;
        case 0x6c7d: goto loc_6c7d;
        case 0x6c81: goto loc_6c81;
        case 0x6c90: goto loc_6c90;
        case 0x6c99: goto loc_6c99;
        case 0x6c9d: goto loc_6c9d;
        case 0x6ca4: goto loc_6ca4;
        case 0x6ca8: goto loc_6ca8;
        case 0x6cab: goto loc_6cab;
        case 0x6cc2: goto loc_6cc2;
        case 0x6cc7: goto loc_6cc7;
        case 0x6cda: goto loc_6cda;
        default: break;
    }

loc_6c6a:
    /* LD H,B */
    /* 05:6c6a */     ctx->h = ctx->b;
    /* NOP */
    /* 05:6c6b */     /* NOP */
    ctx->pc = 0x6c6c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c6c:
    /* LD (BC),A */
    /* 05:6c6c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($2060),SP */
    /* 05:6c6d */     gb_write16(ctx, 0x2060, ctx->sp);
    /* RST $28 */
    /* 05:6c70 */     gb_push16(ctx, 0x6c71);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c71:
    /* EI */
    /* 05:6c71 */     ctx->ime_pending = 1;
    /* LD L,H */
    /* 05:6c72 */     ctx->l = ctx->h;
    /* NOP */
    /* 05:6c73 */     /* NOP */
    /* RST $28 */
    /* 05:6c74 */     gb_push16(ctx, 0x6c75);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c75:
    /* INC BC */
    /* 05:6c75 */     ctx->bc++;
    /* LD L,(HL) */
    /* 05:6c76 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 05:6c77 */     /* NOP */
    /* RST $28 */
    /* 05:6c78 */     gb_push16(ctx, 0x6c79);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c79:
    /* DEC B */
    /* 05:6c79 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x6c7a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6c7a:
    /* LD L,(HL) */
    /* 05:6c7a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,-17 */
    /* 05:6c7b */     if (!ctx->f_z) {
        ctx->pc = 0x6c6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c7d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c7d:
    /* DEC C */
    /* 05:6c7d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD L,H */
    /* 05:6c7e */     ctx->l = ctx->h;
    /* JR NZ,-7 */
    /* 05:6c7f */     if (!ctx->f_z) {
        ctx->pc = 0x6c7a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c81:
    /* EI */
    /* 05:6c81 */     ctx->ime_pending = 1;
    /* LD L,H */
    /* 05:6c82 */     ctx->l = ctx->h;
    /* LD B,B */
    /* 05:6c83 */     ctx->b = ctx->b;
    /* LD SP,HL */
    /* 05:6c84 */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 05:6c85 */     ctx->bc++;
    /* LD L,(HL) */
    /* 05:6c86 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 05:6c87 */     ctx->b = ctx->b;
    /* LD SP,HL */
    /* 05:6c88 */     ctx->sp = ctx->hl;
    /* DEC B */
    /* 05:6c89 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 05:6c8a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 05:6c8b */     ctx->h = ctx->b;
    /* LD SP,HL */
    /* 05:6c8c */     ctx->sp = ctx->hl;
    /* DEC C */
    /* 05:6c8d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD L,H */
    /* 05:6c8e */     ctx->l = ctx->h;
    /* LD H,B */
    /* 05:6c8f */     ctx->h = ctx->b;
    ctx->pc = 0x6c90;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6c90:
    /* LD HL,$c300 */
    /* 05:6c90 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:6c93 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6c94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:6c95 */     gb_cp8(ctx, 0x08);
    /* JR C,46 */
    /* 05:6c97 */     if (ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c99;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6c99:
    /* CP $28 */
    /* 05:6c99 */     gb_cp8(ctx, 0x28);
    /* JR NC,42 */
    /* 05:6c9b */     if (!ctx->f_c) {
        ctx->pc = 0x6cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c9d:
    /* LD HL,$6bf0 */
    /* 05:6c9d */     ctx->hl = 0x6bf0;
    /* CP $0e */
    /* 05:6ca0 */     gb_cp8(ctx, 0x0e);
    /* JR C,7 */
    /* 05:6ca2 */     if (ctx->f_c) {
        ctx->pc = 0x6cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ca4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ca4:
    /* CP $22 */
    /* 05:6ca4 */     gb_cp8(ctx, 0x22);
    /* JR NC,3 */
    /* 05:6ca6 */     if (!ctx->f_c) {
        ctx->pc = 0x6cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ca8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ca8:
    /* LD HL,$6b50 */
    /* 05:6ca8 */     ctx->hl = 0x6b50;
    ctx->pc = 0x6cab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cab:
    /* LDH A,($FF00+$f1) */
    /* 05:6cab */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 05:6cad */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6cae */     ctx->d = ctx->b;
    /* SLA r */
    /* 05:6caf */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb1 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb3 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD A,E */
    /* 05:6cb5 */     ctx->a = ctx->e;
    /* SLA r */
    /* 05:6cb6 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 05:6cb8 */     ctx->e = gb_sla(ctx, ctx->e);
    /* ADD A,E */
    /* 05:6cba */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 05:6cbb */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 05:6cbc */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 05:6cbd */     ctx->c = 0x0a;
    /* CALL $3cdd */
    /* 05:6cbf */     gb_push16(ctx, 0x6cc2);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6cc2:
    /* LD A,$08 */
    /* 05:6cc2 */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 05:6cc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_6cc7:
    /* LDH A,($FF00+$f1) */
    /* 05:6cc7 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:6cc9 */     gb_rla(ctx);
    /* RLA */
    /* 05:6cca */     gb_rla(ctx);
    /* RLA */
    /* 05:6ccb */     gb_rla(ctx);
    /* RLA */
    /* 05:6ccc */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:6ccd */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 05:6ccf */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:6cd0 */     ctx->d = ctx->b;
    /* LD HL,$6b10 */
    /* 05:6cd1 */     ctx->hl = 0x6b10;
    /* ADD HL,DE */
    /* 05:6cd4 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 05:6cd5 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:6cd7 */     gb_push16(ctx, 0x6cda);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6cda:
    /* LD A,$02 */
    /* 05:6cda */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 05:6cdc */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:6cdf */
void func_05_6cdf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cdf: goto loc_6cdf;
        case 0x6ce2: goto loc_6ce2;
        default: break;
    }

loc_6cdf:
    /* CALL $0c01 */
    /* 05:6cdf */     gb_push16(ctx, 0x6ce2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce2:
    /* LD (HL),$80 */
    /* 05:6ce2 */     gb_write8(ctx, ctx->hl, 0x80);
    /* XOR A */
    /* 05:6ce4 */     gb_xor8(ctx, ctx->a);
    /* LD ($d200),A */
    /* 05:6ce5 */     gb_write8(ctx, 0xd200, ctx->a);
    /* LD ($d203),A */
    /* 05:6ce8 */     gb_write8(ctx, 0xd203, ctx->a);
    /* LD ($d204),A */
    /* 05:6ceb */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD HL,$c390 */
    /* 05:6cee */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 05:6cf1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 05:6cf2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:6cf4 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 05:6cf5 */
void func_05_6cf5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cf5: goto loc_6cf5;
        case 0x6cf8: goto loc_6cf8;
        case 0x6cfb: goto loc_6cfb;
        case 0x6cfe: goto loc_6cfe;
        case 0x6d04: goto loc_6d04;
        case 0x6d07: goto loc_6d07;
        case 0x6d11: goto loc_6d11;
        case 0x6d1c: goto loc_6d1c;
        case 0x6d1d: goto loc_6d1d;
        default: break;
    }

loc_6cf5:
    /* CALL $3944 */
    /* 05:6cf5 */     gb_push16(ctx, 0x6cf8);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cf8:
    /* CALL $3edf */
    /* 05:6cf8 */     gb_push16(ctx, 0x6cfb);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cfb:
    /* CALL $0c52 */
    /* 05:6cfb */     gb_push16(ctx, 0x6cfe);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cfe:
    /* LD HL,$c2b0 */
    /* 05:6cfe */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:6d01 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6d02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:6d03 */     gb_push16(ctx, 0x6d04);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d04:
    /* LD A,(BC) */
    /* 05:6d04 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,L */
    /* 05:6d05 */     ctx->l = ctx->l;
    /* RST $38 */
    /* 05:6d06 */     gb_push16(ctx, 0x6d07);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d07:
    /* LD (HL),D */
    /* 05:6d07 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD ($7975),A */
    /* 05:6d08 */     gb_write8(ctx, 0x7975, ctx->a);
    /* LD ($d201),A */
    /* 05:6d0b */     gb_write8(ctx, 0xd201, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 05:6d0e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:6d10 */     gb_push16(ctx, 0x6d11);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d11:
    /* ADD HL,DE */
    /* 05:6d11 */     gb_add16(ctx, ctx->de);
    /* LD L,L */
    /* 05:6d12 */     ctx->l = ctx->l;
    /* LD E,E */
    /* 05:6d13 */     ctx->e = ctx->e;
    /* LD L,L */
    /* 05:6d14 */     ctx->l = ctx->l;
    /* SUB (HL) */
    /* 05:6d15 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,(HL) */
    /* 05:6d16 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 05:6d17 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),C */
    /* 05:6d18 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* CALL $0c01 */
    /* 05:6d19 */     gb_push16(ctx, 0x6d1c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6d1c:
    /* RET NZ */
    /* 05:6d1c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d1d:
    /* LD (HL),$80 */
    /* 05:6d1d */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$ff */
    /* 05:6d1f */     ctx->a = 0xff;
    /* LD ($c157),A */
    /* 05:6d21 */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$3e */
    /* 05:6d24 */     ctx->a = 0x3e;
    /* LDH ($FF00+$f4),A */
    /* 05:6d26 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD ($d3e8),A */
    /* 05:6d28 */     gb_write8(ctx, 0xd3e8, ctx->a);
    /* LD A,$04 */
    /* 05:6d2b */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 05:6d2d */     gb_write8(ctx, 0xc158, ctx->a);
    /* JP $3b09 */
    /* 05:6d30 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:6dd6 */
void func_05_6dd6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd6: goto loc_6dd6;
        case 0x6de3: goto loc_6de3;
        case 0x6dee: goto loc_6dee;
        case 0x6e03: goto loc_6e03;
        case 0x6e0e: goto loc_6e0e;
        case 0x6e28: goto loc_6e28;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2e: goto loc_6e2e;
        default: break;
    }

loc_6dd6:
    /* LDH ($FF00+$d0),A */
    /* 05:6dd6 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* PUSH HL */
    /* 05:6dd8 */     gb_push16(ctx, ctx->hl);
    /* LD A,$af */
    /* 05:6dd9 */     ctx->a = 0xaf;
    /* LD ($ddd8),A */
    /* 05:6ddb */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$05 */
    /* 05:6dde */     ctx->a = 0x05;
    /* CALL $0918 */
    /* 05:6de0 */     gb_push16(ctx, 0x6de3);
    ctx->pc = 0x918;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6de3:
    /* LDH A,($FF00+$d0) */
    /* 05:6de3 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 05:6de5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 05:6de6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 05:6de7 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$05 */
    /* 05:6de9 */     ctx->a = 0x05;
    /* CALL $0918 */
    /* 05:6deb */     gb_push16(ctx, 0x6dee);
    ctx->pc = 0x918;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6dee:
    /* POP HL */
    /* 05:6dee */     ctx->hl = gb_pop16(ctx);
    /* LD DE,$0040 */
    /* 05:6def */     ctx->de = 0x0040;
    /* ADD HL,DE */
    /* 05:6df2 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 05:6df3 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 05:6df4 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 05:6df6 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 05:6df7 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$b0 */
    /* 05:6df9 */     ctx->a = 0xb0;
    /* LD ($ddd8),A */
    /* 05:6dfb */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$05 */
    /* 05:6dfe */     ctx->a = 0x05;
    /* CALL $0918 */
    /* 05:6e00 */     gb_push16(ctx, 0x6e03);
    ctx->pc = 0x918;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_6e03:
    /* LDH A,($FF00+$d0) */
    /* 05:6e03 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 05:6e05 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 05:6e06 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 05:6e07 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$05 */
    /* 05:6e09 */     ctx->a = 0x05;
    /* CALL $0918 */
    /* 05:6e0b */     gb_push16(ctx, 0x6e0e);
    ctx->pc = 0x918;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6e0e:
    /* POP HL */
    /* 05:6e0e */     ctx->hl = gb_pop16(ctx);
    /* LD A,H */
    /* 05:6e0f */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 05:6e10 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 05:6e12 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 05:6e13 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 05:6e15 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($d600) */
    /* 05:6e16 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 05:6e19 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 05:6e1a */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 05:6e1c */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 05:6e1f */     gb_add16(ctx, ctx->de);
    /* ADD A,$1c */
    /* 05:6e20 */     gb_add8(ctx, 0x1c);
    /* LD ($d600),A */
    /* 05:6e22 */     gb_write8(ctx, 0xd600, ctx->a);
    /* CALL $6e2e */
    /* 05:6e25 */     gb_push16(ctx, 0x6e28);
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6e28:
    /* CALL $6e2e */
    /* 05:6e28 */     gb_push16(ctx, 0x6e2b);
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e2b:
    /* CALL $6e2e */
    /* 05:6e2b */     gb_push16(ctx, 0x6e2e);
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e2e:
    /* LDH A,($FF00+$cf) */
    /* 05:6e2e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 05:6e30 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e30 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 05:6e31 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 05:6e33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 05:6e34 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD (HL+),A */
    /* 05:6e36 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e36 */     ctx->hl++;
    /* LD A,$83 */
    /* 05:6e37 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 05:6e39 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e39 */     ctx->hl++;
    /* LD A,$76 */
    /* 05:6e3a */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 05:6e3c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e3c */     ctx->hl++;
    /* LD A,$7e */
    /* 05:6e3d */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 05:6e3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e3f */     ctx->hl++;
    /* LD A,$7e */
    /* 05:6e40 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 05:6e42 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e42 */     ctx->hl++;
    /* LD A,$77 */
    /* 05:6e43 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 05:6e45 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e45 */     ctx->hl++;
    /* XOR A */
    /* 05:6e46 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:6e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:6e48 */     gb_ret(ctx);
    gb_tick(ctx, 164);
    return;
}

/* Function at 05:6e49 */
void func_05_6e49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e49: goto loc_6e49;
        case 0x6e4e: goto loc_6e4e;
        case 0x6e51: goto loc_6e51;
        case 0x6e63: goto loc_6e63;
        case 0x6e95: goto loc_6e95;
        default: break;
    }

loc_6e49:
    /* CP $40 */
    /* 05:6e49 */     gb_cp8(ctx, 0x40);
    /* JP NZ,$6e95 */
    /* 05:6e4b */     if (!ctx->f_z) {
        ctx->pc = 0x6e95;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e4e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e4e:
    /* CALL $287e */
    /* 05:6e4e */     gb_push16(ctx, 0x6e51);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e51:
    /* LD A,($d600) */
    /* 05:6e51 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 05:6e54 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 05:6e55 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 05:6e57 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 05:6e5a */     gb_add16(ctx, ctx->de);
    /* ADD A,$1c */
    /* 05:6e5b */     gb_add8(ctx, 0x1c);
    /* LD ($d600),A */
    /* 05:6e5d */     gb_write8(ctx, 0xd600, ctx->a);
    /* CALL $6e63 */
    /* 05:6e60 */     gb_push16(ctx, 0x6e63);
    ctx->pc = 0x6e63;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6e63:
    /* LDH A,($FF00+$cf) */
    /* 05:6e63 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 05:6e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e65 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 05:6e66 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 05:6e68 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 05:6e69 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD (HL+),A */
    /* 05:6e6b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e6b */     ctx->hl++;
    /* LD A,$83 */
    /* 05:6e6c */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 05:6e6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e6e */     ctx->hl++;
    /* LD A,$1c */
    /* 05:6e6f */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 05:6e71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e71 */     ctx->hl++;
    /* LD A,$1e */
    /* 05:6e72 */     ctx->a = 0x1e;
    /* LD (HL+),A */
    /* 05:6e74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e74 */     ctx->hl++;
    /* LD A,$1c */
    /* 05:6e75 */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 05:6e77 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e77 */     ctx->hl++;
    /* LD A,$1e */
    /* 05:6e78 */     ctx->a = 0x1e;
    /* LD (HL+),A */
    /* 05:6e7a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e7a */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 05:6e7b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 05:6e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e7d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 05:6e7e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 05:6e80 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 05:6e81 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD (HL+),A */
    /* 05:6e83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e83 */     ctx->hl++;
    /* LD A,$83 */
    /* 05:6e84 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 05:6e86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e86 */     ctx->hl++;
    /* LD A,$1d */
    /* 05:6e87 */     ctx->a = 0x1d;
    /* LD (HL+),A */
    /* 05:6e89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e89 */     ctx->hl++;
    /* LD A,$1f */
    /* 05:6e8a */     ctx->a = 0x1f;
    /* LD (HL+),A */
    /* 05:6e8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e8c */     ctx->hl++;
    /* LD A,$1d */
    /* 05:6e8d */     ctx->a = 0x1d;
    /* LD (HL+),A */
    /* 05:6e8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e8f */     ctx->hl++;
    /* LD A,$1f */
    /* 05:6e90 */     ctx->a = 0x1f;
    /* LD (HL+),A */
    /* 05:6e92 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6e92 */     ctx->hl++;
    /* XOR A */
    /* 05:6e93 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:6e94 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6e95;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_6e95:
    /* RET */
    /* 05:6e95 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:6f26 */
void func_05_6f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f26: goto loc_6f26;
        case 0x6f52: goto loc_6f52;
        case 0x6f87: goto loc_6f87;
        case 0x6f91: goto loc_6f91;
        case 0x6f99: goto loc_6f99;
        default: break;
    }

loc_6f26:
    /* LD A,(DE) */
    /* 05:6f26 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 05:6f27 */     ctx->de++;
    /* LD (HL+),A */
    /* 05:6f28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6f28 */     ctx->hl++;
    /* LD A,(DE) */
    /* 05:6f29 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 05:6f2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:6f2a */     ctx->hl++;
    /* XOR A */
    /* 05:6f2b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:6f2c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$d5 */
    /* 05:6f2d */     ctx->a = 0xd5;
    /* LD ($d713),A */
    /* 05:6f2f */     gb_write8(ctx, 0xd713, ctx->a);
    /* LD ($d717),A */
    /* 05:6f32 */     gb_write8(ctx, 0xd717, ctx->a);
    /* LD A,$d6 */
    /* 05:6f35 */     ctx->a = 0xd6;
    /* LD ($d714),A */
    /* 05:6f37 */     gb_write8(ctx, 0xd714, ctx->a);
    /* LD ($d718),A */
    /* 05:6f3a */     gb_write8(ctx, 0xd718, ctx->a);
    /* LD A,$d7 */
    /* 05:6f3d */     ctx->a = 0xd7;
    /* LD ($d783),A */
    /* 05:6f3f */     gb_write8(ctx, 0xd783, ctx->a);
    /* LD ($d787),A */
    /* 05:6f42 */     gb_write8(ctx, 0xd787, ctx->a);
    /* LD A,$d8 */
    /* 05:6f45 */     ctx->a = 0xd8;
    /* LD ($d784),A */
    /* 05:6f47 */     gb_write8(ctx, 0xd784, ctx->a);
    /* LD ($d788),A */
    /* 05:6f4a */     gb_write8(ctx, 0xd788, ctx->a);
    /* LD A,$5d */
    /* 05:6f4d */     ctx->a = 0x5d;
    /* CALL $3b7d */
    /* 05:6f4f */     gb_push16(ctx, 0x6f52);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
    return;
loc_6f52:
    /* LD HL,$c2b0 */
    /* 05:6f52 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:6f55 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:6f56 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c200 */
    /* 05:6f58 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:6f5b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 05:6f5c */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$10 */
    /* 05:6f5e */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 05:6f60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 05:6f61 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:6f64 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:6f65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:6f66 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:6f69 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 05:6f6a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 05:6f6c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 05:6f6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:6f6f */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:6f72 */     gb_add16(ctx, ctx->bc);
    /* ADD A,$08 */
    /* 05:6f73 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:6f75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:6f76 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:6f79 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$2f */
    /* 05:6f7a */     gb_write8(ctx, ctx->hl, 0x2f);
    /* LD HL,$c3d0 */
    /* 05:6f7c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:6f7f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6f80 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:6f81 */     gb_cp8(ctx, 0x03);
    /* LD A,$00 */
    /* 05:6f83 */     ctx->a = 0x00;
    /* JR C,10 */
    /* 05:6f85 */     if (ctx->f_c) {
        ctx->pc = 0x6f91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f87;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
loc_6f87:
    /* LD HL,$c210 */
    /* 05:6f87 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:6f8a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:6f8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:6f8c */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:6f8e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 05:6f8f */     ctx->a = 0x01;
    ctx->pc = 0x6f91;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f91:
    /* LD HL,$c380 */
    /* 05:6f91 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 05:6f94 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:6f95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e2b */
    /* 05:6f96 */     gb_push16(ctx, 0x6f99);
    ctx->pc = 0x3e2b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6f99:
    /* LD HL,$c280 */
    /* 05:6f99 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:6f9c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 05:6f9d */     gb_write8(ctx, ctx->hl, 0x05);
    /* JP $0c47 */
    /* 05:6f9f */     gb_tick(ctx, 16);
    ctx->pc = 0x0c47; return;
}

/* Function at 05:6fa2 */
void func_05_6fa2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fa2: goto loc_6fa2;
        case 0x6fa3: goto loc_6fa3;
        case 0x6fa7: goto loc_6fa7;
        case 0x6faa: goto loc_6faa;
        case 0x6fb4: goto loc_6fb4;
        case 0x6fbc: goto loc_6fbc;
        case 0x6fbf: goto loc_6fbf;
        case 0x6fe3: goto loc_6fe3;
        default: break;
    }

loc_6fa2:
    /* RET NC */
    /* 05:6fa2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6fa3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fa3:
    /* POP DE */
    /* 05:6fa3 */     ctx->de = gb_pop16(ctx);
    /* CALL NC,$dfd9 */
    /* 05:6fa4 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6fa7);
        ctx->pc = 0xdfd9;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6fa7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fa7:
    /* AND $ee */
    /* 05:6fa7 */     gb_and8(ctx, 0xee);
    /* RST $30 */
    /* 05:6fa9 */     gb_push16(ctx, 0x6faa);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6faa:
    /* NOP */
    /* 05:6faa */     /* NOP */
    /* ADD HL,BC */
    /* 05:6fab */     gb_add16(ctx, ctx->bc);
    /* LD (DE),A */
    /* 05:6fac */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,(DE) */
    /* 05:6fad */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD HL,$2c27 */
    /* 05:6fae */     ctx->hl = 0x2c27;
    /* CPL */
    /* 05:6fb1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,47 */
    /* 05:6fb2 */     if (!ctx->f_c) {
        ctx->pc = 0x6fe3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6fb4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6fb4:
    /* INC L */
    /* 05:6fb4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DAA */
    /* 05:6fb5 */     gb_daa(ctx);
    /* LD HL,$121a */
    /* 05:6fb6 */     ctx->hl = 0x121a;
    /* ADD HL,BC */
    /* 05:6fb9 */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 05:6fba */     /* NOP */
    /* RST $30 */
    /* 05:6fbb */     gb_push16(ctx, 0x6fbc);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fbc:
    /* XOR $e6 */
    /* 05:6fbc */     gb_xor8(ctx, 0xe6);
    /* RST $18 */
    /* 05:6fbe */     gb_push16(ctx, 0x6fbf);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fbf:
    /* RETI */
    /* 05:6fbf */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6fc0 in bank 5 */
    return;
loc_6fe3:
    /* LD SP,HL */
    /* 05:6fe3 */     ctx->sp = ctx->hl;
    /* LDH A,(C) */
    /* 05:6fe4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x6fe5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fe5 in bank 5 */
    return;
}

/* Function at 05:7274 */
void func_05_7274(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7274: goto loc_7274;
        case 0x7279: goto loc_7279;
        case 0x728f: goto loc_728f;
        case 0x729c: goto loc_729c;
        case 0x72b4: goto loc_72b4;
        case 0x72c0: goto loc_72c0;
        case 0x72cc: goto loc_72cc;
        case 0x72d2: goto loc_72d2;
        case 0x72d5: goto loc_72d5;
        case 0x72da: goto loc_72da;
        case 0x72e2: goto loc_72e2;
        case 0x72e3: goto loc_72e3;
        default: break;
    }

loc_7274:
    /* LD A,$01 */
    /* 05:7274 */     ctx->a = 0x01;
    /* CALL $729c */
    /* 05:7276 */     gb_push16(ctx, 0x7279);
    ctx->pc = 0x729c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7279:
    /* LD HL,$c2c0 */
    /* 05:7279 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:727c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:727d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:727e */     ctx->d = ctx->b;
    /* PUSH DE */
    /* 05:727f */     gb_push16(ctx, ctx->de);
    /* LD HL,$c2d0 */
    /* 05:7280 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7283 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:7284 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DEC E */
    /* 05:7285 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC E */
    /* 05:7286 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC E */
    /* 05:7287 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC E */
    /* 05:7288 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:7289 */     ctx->a = ctx->e;
    /* CP $f0 */
    /* 05:728a */     gb_cp8(ctx, 0xf0);
    /* JP NC,$72e3 */
    /* 05:728c */     if (!ctx->f_c) {
        ctx->pc = 0x72e3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x728f;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_728f:
    /* SLA r */
    /* 05:728f */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 05:7291 */     ctx->d = ctx->b;
    /* LD HL,$70ea */
    /* 05:7292 */     ctx->hl = 0x70ea;
    /* ADD HL,DE */
    /* 05:7295 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 05:7296 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:7296 */     ctx->hl++;
    /* LD H,(HL) */
    /* 05:7297 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 05:7298 */     ctx->l = ctx->a;
    /* POP DE */
    /* 05:7299 */     ctx->de = gb_pop16(ctx);
    /* LD A,$00 */
    /* 05:729a */     ctx->a = 0x00;
    ctx->pc = 0x729c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_729c:
    /* LDH ($FF00+$f1),A */
    /* 05:729c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* ADD HL,DE */
    /* 05:729e */     gb_add16(ctx, ctx->de);
    /* LD A,$48 */
    /* 05:729f */     ctx->a = 0x48;
    /* ADD A,(HL) */
    /* 05:72a1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 05:72a2 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,L */
    /* 05:72a4 */     ctx->a = ctx->l;
    /* ADD A,$08 */
    /* 05:72a5 */     gb_add8(ctx, 0x08);
    /* LD L,A */
    /* 05:72a7 */     ctx->l = ctx->a;
    /* LD A,H */
    /* 05:72a8 */     ctx->a = ctx->h;
    /* ADC A,$00 */
    /* 05:72a9 */     gb_adc8(ctx, 0x00);
    /* LD H,A */
    /* 05:72ab */     ctx->h = ctx->a;
    /* LD A,$50 */
    /* 05:72ac */     ctx->a = 0x50;
    /* ADD A,(HL) */
    /* 05:72ae */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 05:72af */     gb_write8(ctx, 0xffee, ctx->a);
    /* CALL $72f9 */
    /* 05:72b1 */     gb_push16(ctx, 0x72b4);
    ctx->pc = 0x72f9;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_72b4:
    /* LDH A,($FF00+$98) */
    /* 05:72b4 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 05:72b6 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 05:72b9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 05:72ba */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:72bc */     gb_cp8(ctx, 0x10);
    /* JR NC,34 */
    /* 05:72be */     if (!ctx->f_c) {
        ctx->pc = 0x72e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72c0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72c0:
    /* LDH A,($FF00+$99) */
    /* 05:72c0 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffec */
    /* 05:72c2 */     ctx->hl = 0xffec;
    /* SUB (HL) */
    /* 05:72c5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 05:72c6 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:72c8 */     gb_cp8(ctx, 0x10);
    /* JR NC,22 */
    /* 05:72ca */     if (!ctx->f_c) {
        ctx->pc = 0x72e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72cc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72cc:
    /* LD A,($c11c) */
    /* 05:72cc */     ctx->a = gb_read8(ctx, 0xc11c);
    /* AND A */
    /* 05:72cf */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 05:72d0 */     if (!ctx->f_z) {
        ctx->pc = 0x72e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72d2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72d2:
    /* CALL $3b0f */
    /* 05:72d2 */     gb_push16(ctx, 0x72d5);
    ctx->pc = 0x3b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72d5:
    /* LD A,$18 */
    /* 05:72d5 */     ctx->a = 0x18;
    /* CALL $3bac */
    /* 05:72d7 */     gb_push16(ctx, 0x72da);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_72da:
    /* LDH A,($FF00+$d7) */
    /* 05:72da */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 05:72dc */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:72de */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 05:72e0 */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x72e2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_72e2:
    /* RET */
    /* 05:72e2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_72e3:
    /* POP DE */
    /* 05:72e3 */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 05:72e4 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:72f1 */
void func_05_72f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72f1: goto loc_72f1;
        default: break;
    }

loc_72f1:
    /* LD A,H */
    /* 05:72f1 */     ctx->a = ctx->h;
    /* LD B,$7c */
    /* 05:72f2 */     ctx->b = 0x7c;
    /* LD H,$7e */
    /* 05:72f4 */     ctx->h = 0x7e;
    /* LD B,$7e */
    /* 05:72f6 */     ctx->b = 0x7e;
    /* LD H,$11 */
    /* 05:72f8 */     ctx->h = 0x11;
    /* PUSH HL */
    /* 05:72fa */     gb_push16(ctx, ctx->hl);
    /* LD (HL),D */
    /* 05:72fb */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JP $3bb7 */
    /* 05:72fc */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:72ff */
void func_05_72ff(GBContext* ctx) {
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
        case 0x72ff: goto loc_72ff;
        case 0x7302: goto loc_7302;
        case 0x7305: goto loc_7305;
        case 0x7308: goto loc_7308;
        case 0x7311: goto loc_7311;
        case 0x7321: goto loc_7321;
        case 0x7324: goto loc_7324;
        case 0x7329: goto loc_7329;
        case 0x732d: goto loc_732d;
        case 0x7340: goto loc_7340;
        case 0x7343: goto loc_7343;
        case 0x754e: goto loc_754e;
        case 0x7b64: goto loc_7b64;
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
loc_72ff:
    /* CALL $799b */
    /* 05:72ff */     gb_push16(ctx, 0x7302);
    ctx->pc = 0x799b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7302:
    /* CALL $7a53 */
    /* 05:7302 */     gb_push16(ctx, 0x7305);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7305:
    /* LDH A,($FF00+$f0) */
    /* 05:7305 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7307 */     gb_push16(ctx, 0x7308);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7308:
    /* LD E,$73 */
    /* 05:7308 */     ctx->e = 0x73;
    /* LD A,H */
    /* 05:730a */     ctx->a = ctx->h;
    /* LD (HL),E */
    /* 05:730b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,$74 */
    /* 05:730c */     ctx->a = 0x74;
    /* JP Z,$5574 */
    /* 05:730e */     if (ctx->f_z) {
        ctx->pc = 0x5574;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7311;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7311:
    /* LD (HL),L */
    /* 05:7311 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADD HL,BC */
    /* 05:7312 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 05:7313 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 05:7314 */     ctx->bc--;
    /* DEC BC */
    /* 05:7315 */     ctx->bc--;
    /* DEC BC */
    /* 05:7316 */     ctx->bc--;
    /* DEC BC */
    /* 05:7317 */     ctx->bc--;
    /* INC C */
    /* 05:7318 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 05:7319 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0e */
    /* 05:731a */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 05:731c */     ctx->c = 0x0e;
    /* CALL $0c01 */
    /* 05:731e */     gb_push16(ctx, 0x7321);
    ctx->pc = 0xc01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7321:
    /* JP Z,$754e */
    /* 05:7321 */     if (ctx->f_z) {
        ctx->pc = 0x754e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7324;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7324:
    /* LD E,A */
    /* 05:7324 */     ctx->e = ctx->a;
    /* CP $18 */
    /* 05:7325 */     gb_cp8(ctx, 0x18);
    /* JR NZ,4 */
    /* 05:7327 */     if (!ctx->f_z) {
        ctx->pc = 0x732d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7329;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7329:
    /* LD A,$16 */
    /* 05:7329 */     ctx->a = 0x16;
    /* LDH ($FF00+$f3),A */
    /* 05:732b */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x732d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_732d:
    /* LD A,E */
    /* 05:732d */     ctx->a = ctx->e;
    /* RRA */
    /* 05:732e */     gb_rra(ctx);
    /* RRA */
    /* 05:732f */     gb_rra(ctx);
    /* RRA */
    /* 05:7330 */     gb_rra(ctx);
    /* AND $07 */
    /* 05:7331 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:7333 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7334 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 05:7335 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:7338 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7339 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:733a */     gb_and8(ctx, ctx->a);
    /* LD HL,$7312 */
    /* 05:733b */     ctx->hl = 0x7312;
    /* JR Z,3 */
    /* 05:733e */     if (ctx->f_z) {
        ctx->pc = 0x7343;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7340;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7340:
    /* LD HL,$7318 */
    /* 05:7340 */     ctx->hl = 0x7318;
    ctx->pc = 0x7343;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7343:
    /* ADD HL,DE */
    /* 05:7343 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7344 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:7345 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_754e:
    /* XOR A */
    /* 05:754e */     gb_xor8(ctx, ctx->a);
    /* LD ($d200),A */
    /* 05:754f */     gb_write8(ctx, 0xd200, ctx->a);
    /* JP $7b64 */
    /* 05:7552 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b64; return;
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

/* Function at 05:7348 */
void func_05_7348(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7348: goto loc_7348;
        case 0x7352: goto loc_7352;
        default: break;
    }

loc_7348:
    /* ADD HL,BC */
    /* 05:7348 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:7349 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 05:734a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 05:734b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 05:734c */     ctx->bc--;
    /* DEC BC */
    /* 05:734d */     ctx->bc--;
    /* DEC BC */
    /* 05:734e */     ctx->bc--;
    /* DEC BC */
    /* 05:734f */     ctx->bc--;
    /* DEC BC */
    /* 05:7350 */     ctx->bc--;
    /* DEC BC */
    /* 05:7351 */     ctx->bc--;
    ctx->pc = 0x7352;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7352:
    /* DEC BC */
    /* 05:7352 */     ctx->bc--;
    /* DEC BC */
    /* 05:7353 */     ctx->bc--;
    /* LD A,(BC) */
    /* 05:7354 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 05:7355 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:7356 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:7357 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:7358 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:7359 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735a */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735b */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735c */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735e */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 05:735f */     gb_add16(ctx, ctx->bc);
    /* INC C */
    /* 05:7360 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7361 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 05:7362 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 05:7363 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0e */
    /* 05:7364 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 05:7366 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 05:7368 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 05:736a */     ctx->c = 0x0e;
    /* DEC C */
    /* 05:736c */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 05:736d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 05:736e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:736f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7370 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7371 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7372 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7373 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7374 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7375 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7376 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 05:7377 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR -40 */
    /* 05:7378 */     gb_tick(ctx, 12);
    ctx->pc = 0x7352; return;
}

/* Function at 05:73b5 */
void func_05_73b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73b5: goto loc_73b5;
        case 0x73bc: goto loc_73bc;
        case 0x73ca: goto loc_73ca;
        case 0x73d3: goto loc_73d3;
        case 0x73e0: goto loc_73e0;
        case 0x73ed: goto loc_73ed;
        case 0x73f8: goto loc_73f8;
        case 0x73fb: goto loc_73fb;
        case 0x73ff: goto loc_73ff;
        case 0x7408: goto loc_7408;
        case 0x742d: goto loc_742d;
        case 0x7430: goto loc_7430;
        case 0x743d: goto loc_743d;
        case 0x7790: goto loc_7790;
        case 0x7795: goto loc_7795;
        case 0x779a: goto loc_779a;
        default: break;
    }

loc_73b5:
    /* LD A,($c1a6) */
    /* 05:73b5 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 05:73b8 */     gb_and8(ctx, ctx->a);
    /* JP Z,$743d */
    /* 05:73b9 */     if (ctx->f_z) {
        ctx->pc = 0x743d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73bc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_73bc:
    /* DEC A */
    /* 05:73bc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d202),A */
    /* 05:73bd */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD E,A */
    /* 05:73c0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:73c1 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 05:73c2 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:73c5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:73c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:73c7 */     gb_and8(ctx, ctx->a);
    /* JR Z,115 */
    /* 05:73c8 */     if (ctx->f_z) {
        ctx->pc = 0x743d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73ca;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_73ca:
    /* LD HL,$c3a0 */
    /* 05:73ca */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:73cd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:73ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:73cf */     gb_cp8(ctx, 0x03);
    /* JR NZ,106 */
    /* 05:73d1 */     if (!ctx->f_z) {
        ctx->pc = 0x743d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73d3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_73d3:
    /* LD HL,$c200 */
    /* 05:73d3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:73d6 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 05:73d7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 05:73d9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 05:73da */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:73dc */     gb_cp8(ctx, 0x10);
    /* JR NC,93 */
    /* 05:73de */     if (!ctx->f_c) {
        ctx->pc = 0x743d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73e0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_73e0:
    /* LD HL,$c210 */
    /* 05:73e0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:73e3 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:73e4 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 05:73e6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0c */
    /* 05:73e7 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 05:73e9 */     gb_cp8(ctx, 0x18);
    /* JR NC,80 */
    /* 05:73eb */     if (!ctx->f_c) {
        ctx->pc = 0x743d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73ed;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_73ed:
    /* LD A,($d203) */
    /* 05:73ed */     ctx->a = gb_read8(ctx, 0xd203);
    /* INC A */
    /* 05:73f0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d203),A */
    /* 05:73f1 */     gb_write8(ctx, 0xd203, ctx->a);
    /* CP $04 */
    /* 05:73f4 */     gb_cp8(ctx, 0x04);
    /* JR C,53 */
    /* 05:73f6 */     if (ctx->f_c) {
        ctx->pc = 0x742d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73f8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_73f8:
    /* CALL $2804 */
    /* 05:73f8 */     gb_push16(ctx, 0x73fb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73fb:
    /* AND $01 */
    /* 05:73fb */     gb_and8(ctx, 0x01);
    /* JR NZ,46 */
    /* 05:73fd */     if (!ctx->f_z) {
        ctx->pc = 0x742d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73ff:
    /* LD HL,$c2b0 */
    /* 05:73ff */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7402 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 05:7403 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0bf7 */
    /* 05:7405 */     gb_push16(ctx, 0x7408);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7408:
    /* LD (HL),$30 */
    /* 05:7408 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c300 */
    /* 05:740a */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:740d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 05:740e */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c380 */
    /* 05:7410 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:7413 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:7414 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:7415 */     ctx->d = ctx->b;
    /* LD HL,$7378 */
    /* 05:7416 */     ctx->hl = 0x7378;
    /* ADD HL,DE */
    /* 05:7419 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:741a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:741b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:741e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:741f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$737a */
    /* 05:7420 */     ctx->hl = 0x737a;
    /* ADD HL,DE */
    /* 05:7423 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7424 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c290 */
    /* 05:7425 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:7428 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7429 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7790 */
    /* 05:742a */     gb_tick(ctx, 16);
    ctx->pc = 0x7790; return;
loc_742d:
    /* CALL $3b09 */
    /* 05:742d */     gb_push16(ctx, 0x7430);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7430:
    /* LD A,($d201) */
    /* 05:7430 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7433 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7434 */     ctx->d = ctx->b;
    /* LD HL,$c390 */
    /* 05:7435 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 05:7438 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7439 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:743a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:743b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:743c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x743d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_743d:
    /* RET */
    /* 05:743d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7790:
    /* LD E,$80 */
    /* 05:7790 */     ctx->e = 0x80;
    /* LD HL,$d100 */
    /* 05:7792 */     ctx->hl = 0xd100;
    ctx->pc = 0x7795;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7795:
    /* XOR A */
    /* 05:7795 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 05:7796 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:7796 */     ctx->hl++;
    /* DEC E */
    /* 05:7797 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 05:7798 */     if (!ctx->f_z) {
        ctx->pc = 0x7795;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_779a:
    /* RET */
    /* 05:779a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:743e */
void func_05_743e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x743e: goto loc_743e;
        case 0x7441: goto loc_7441;
        case 0x7453: goto loc_7453;
        case 0x7459: goto loc_7459;
        case 0x7471: goto loc_7471;
        case 0x7477: goto loc_7477;
        case 0x7478: goto loc_7478;
        case 0x747e: goto loc_747e;
        case 0x7482: goto loc_7482;
        case 0x748c: goto loc_748c;
        case 0x748e: goto loc_748e;
        case 0x7491: goto loc_7491;
        case 0x7494: goto loc_7494;
        case 0x7497: goto loc_7497;
        default: break;
    }

loc_743e:
    /* CALL $79c0 */
    /* 05:743e */     gb_push16(ctx, 0x7441);
    ctx->pc = 0x79c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7441:
    /* LD A,$01 */
    /* 05:7441 */     ctx->a = 0x01;
    /* LD ($d200),A */
    /* 05:7443 */     gb_write8(ctx, 0xd200, ctx->a);
    /* LD A,($d202) */
    /* 05:7446 */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD E,A */
    /* 05:7449 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:744a */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 05:744b */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:744e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:744f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7450 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 05:7451 */     if (ctx->f_z) {
        ctx->pc = 0x7491;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7453;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7453:
    /* LD A,($dbc7) */
    /* 05:7453 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND A */
    /* 05:7456 */     gb_and8(ctx, ctx->a);
    /* JR NZ,56 */
    /* 05:7457 */     if (!ctx->f_z) {
        ctx->pc = 0x7491;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7459;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7459:
    /* LD HL,$c210 */
    /* 05:7459 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:745c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:745d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 05:745e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7461 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7462 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d201) */
    /* 05:7463 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7466 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7467 */     ctx->d = ctx->b;
    /* LD HL,$c2d0 */
    /* 05:7468 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:746b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:746c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 05:746d */     gb_cp8(ctx, 0x00);
    /* JR Z,7 */
    /* 05:746f */     if (ctx->f_z) {
        ctx->pc = 0x7478;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7471;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7471:
    /* LDH A,($FF00+$e7) */
    /* 05:7471 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 05:7473 */     gb_and8(ctx, 0x03);
    /* JR NZ,1 */
    /* 05:7475 */     if (!ctx->f_z) {
        ctx->pc = 0x7478;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7477;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7477:
    /* DEC (HL) */
    /* 05:7477 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7478;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7478:
    /* LDH A,($FF00+$e7) */
    /* 05:7478 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:747a */     gb_and8(ctx, 0x07);
    /* JR NZ,4 */
    /* 05:747c */     if (!ctx->f_z) {
        ctx->pc = 0x7482;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x747e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_747e:
    /* LD A,$29 */
    /* 05:747e */     ctx->a = 0x29;
    /* LDH ($FF00+$f2),A */
    /* 05:7480 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7482;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7482:
    /* LD HL,$c380 */
    /* 05:7482 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:7485 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7487 */     gb_and8(ctx, ctx->a);
    /* LD A,$00 */
    /* 05:7488 */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 05:748a */     if (ctx->f_z) {
        ctx->pc = 0x748e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x748c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_748c:
    /* LD A,$01 */
    /* 05:748c */     ctx->a = 0x01;
    ctx->pc = 0x748e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_748e:
    /* JP $3b03 */
    /* 05:748e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7491:
    /* CALL $3b09 */
    /* 05:7491 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7494:
    /* CALL $0c01 */
    /* 05:7494 */     gb_push16(ctx, 0x7497);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7497:
    /* LD (HL),$5f */
    /* 05:7497 */     gb_write8(ctx, ctx->hl, 0x5f);
    /* RET */
    /* 05:7499 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:74de */
void func_05_74de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74de: goto loc_74de;
        case 0x74e1: goto loc_74e1;
        case 0x74f8: goto loc_74f8;
        case 0x7506: goto loc_7506;
        case 0x7517: goto loc_7517;
        case 0x7523: goto loc_7523;
        case 0x7526: goto loc_7526;
        case 0x752f: goto loc_752f;
        case 0x753e: goto loc_753e;
        case 0x754c: goto loc_754c;
        case 0x754d: goto loc_754d;
        default: break;
    }

loc_74de:
    /* CALL $3b03 */
    /* 05:74de */     gb_push16(ctx, 0x74e1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74e1:
    /* LDH A,($FF00+$98) */
    /* 05:74e1 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 05:74e3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c2c0 */
    /* 05:74e4 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:74e7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:74e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 05:74e9 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:74eb */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 05:74ed */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c2d0 */
    /* 05:74ee */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:74f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:74f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 05:74f3 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 05:74f5 */     gb_push16(ctx, 0x74f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_74f8:
    /* RRA */
    /* 05:74f8 */     gb_rra(ctx);
    /* RRA */
    /* 05:74f9 */     gb_rra(ctx);
    /* AND $3f */
    /* 05:74fa */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:74fc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:74fd */     ctx->d = ctx->b;
    /* LD HL,$749a */
    /* 05:74fe */     ctx->hl = 0x749a;
    /* ADD HL,DE */
    /* 05:7501 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7502 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3bac */
    /* 05:7503 */     gb_push16(ctx, 0x7506);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_7506:
    /* LDH A,($FF00+$d8) */
    /* 05:7506 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 05:7508 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:750b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:750c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:750d */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 05:750f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7512 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7513 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7aca */
    /* 05:7514 */     gb_push16(ctx, 0x7517);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7517:
    /* LDH A,($FF00+$99) */
    /* 05:7517 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffec */
    /* 05:7519 */     ctx->hl = 0xffec;
    /* SUB (HL) */
    /* 05:751c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 05:751d */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 05:751f */     gb_cp8(ctx, 0x06);
    /* JR NC,3 */
    /* 05:7521 */     if (!ctx->f_c) {
        ctx->pc = 0x7526;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7523;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7523:
    /* CALL $754e */
    /* 05:7523 */     gb_push16(ctx, 0x7526);
    ctx->pc = 0x754e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7526:
    /* POP AF */
    /* 05:7526 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 05:7527 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 05:7529 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 05:752a */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $0c01 */
    /* 05:752c */     gb_push16(ctx, 0x752f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_752f:
    /* RRA */
    /* 05:752f */     gb_rra(ctx);
    /* RRA */
    /* 05:7530 */     gb_rra(ctx);
    /* AND $3f */
    /* 05:7531 */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 05:7533 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7534 */     ctx->d = ctx->b;
    /* LD HL,$74b2 */
    /* 05:7535 */     ctx->hl = 0x74b2;
    /* ADD HL,DE */
    /* 05:7538 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 05:7539 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND (HL) */
    /* 05:753b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 05:753c */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x753e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_753e:
    /* LD A,($d201) */
    /* 05:753e */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7541 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7542 */     ctx->d = ctx->b;
    /* LD HL,$c2d0 */
    /* 05:7543 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:7546 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7547 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 05:7548 */     gb_cp8(ctx, 0x04);
    /* JR Z,1 */
    /* 05:754a */     if (ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x754c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_754c:
    /* INC (HL) */
    /* 05:754c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x754d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_754d:
    /* RET */
    /* 05:754d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:7551 */
void func_05_7551(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c3: goto loc_64c3;
        case 0x64c4: goto loc_64c4;
        case 0x7551: goto loc_7551;
        case 0x7554: goto loc_7554;
        case 0x7558: goto loc_7558;
        case 0x755b: goto loc_755b;
        case 0x755e: goto loc_755e;
        case 0x7566: goto loc_7566;
        case 0x7569: goto loc_7569;
        case 0x756c: goto loc_756c;
        case 0x756f: goto loc_756f;
        case 0x757c: goto loc_757c;
        case 0x7589: goto loc_7589;
        case 0x758c: goto loc_758c;
        case 0x7599: goto loc_7599;
        case 0x759e: goto loc_759e;
        case 0x75a3: goto loc_75a3;
        case 0x75b2: goto loc_75b2;
        case 0x75c5: goto loc_75c5;
        case 0x75cd: goto loc_75cd;
        case 0x75d9: goto loc_75d9;
        case 0x75dc: goto loc_75dc;
        default: break;
    }

loc_64c3:
    /* LD A,D */
    /* 05:64c3 */     ctx->a = ctx->d;
    ctx->pc = 0x64c4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_64c4:
    /* POP AF */
    /* 05:64c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 05:64c5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 05:64c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7551:
    /* JP NC,$64c3 */
    /* 05:7551 */     if (!ctx->f_c) {
        ctx->pc = 0x64c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7554;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7554:
    /* LD A,E */
    /* 05:7554 */     ctx->a = ctx->e;
    /* CALL $79c0 */
    /* 05:7555 */     gb_push16(ctx, 0x7558);
    ctx->pc = 0x79c0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7558:
    /* CALL $0c01 */
    /* 05:7558 */     gb_push16(ctx, 0x755b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755b:
    /* JP Z,$759e */
    /* 05:755b */     if (ctx->f_z) {
        ctx->pc = 0x759e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x755e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_755e:
    /* LD HL,$c420 */
    /* 05:755e */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7561 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7562 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $80 */
    /* 05:7563 */     gb_cp8(ctx, 0x80);
    /* RET NC */
    /* 05:7565 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7566;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7566:
    /* JP $7569 */
    /* 05:7566 */     gb_tick(ctx, 16);
    ctx->pc = 0x7569; return;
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
loc_759e:
    /* LD A,$36 */
    /* 05:759e */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 05:75a0 */     gb_push16(ctx, 0x75a3);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_75a3:
    /* JR 13 */
    /* 05:75a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x75b2; return;
loc_75b2:
    /* LDH A,($FF00+$d8) */
    /* 05:75b2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:75b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:75b9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:75bb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:75be */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 05:75c0 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 05:75c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 05:75c3 */     if (ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_75c5:
    /* LD HL,$c250 */
    /* 05:75c5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:75c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:75c9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 05:75cb */     gb_tick(ctx, 12);
    ctx->pc = 0x75d9; return;
loc_75cd:
    /* LD HL,$c320 */
    /* 05:75cd */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:75d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 05:75d1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 05:75d3 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:75d6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:75d7 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x75d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75d9:
    /* CALL $7b64 */
    /* 05:75d9 */     gb_push16(ctx, 0x75dc);
    ctx->pc = 0x7b64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75dc:
    /* LD HL,$fff4 */
    /* 05:75dc */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 05:75df */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 05:75e1 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 05:759f */
void func_05_759f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x759f: goto loc_759f;
        case 0x75a3: goto loc_75a3;
        case 0x75b2: goto loc_75b2;
        case 0x75c5: goto loc_75c5;
        case 0x75cd: goto loc_75cd;
        case 0x75d9: goto loc_75d9;
        case 0x75dc: goto loc_75dc;
        default: break;
    }

loc_759f:
    /* LD (HL),$cd */
    /* 05:759f */     gb_write8(ctx, ctx->hl, 0xcd);
    /* LD A,L */
    /* 05:75a1 */     ctx->a = ctx->l;
    /* DEC SP */
    /* 05:75a2 */     ctx->sp--;
    ctx->pc = 0x75a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75a3:
    /* JR 13 */
    /* 05:75a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x75b2; return;
loc_75b2:
    /* LDH A,($FF00+$d8) */
    /* 05:75b2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:75b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:75b9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:75bb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:75be */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 05:75c0 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 05:75c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 05:75c3 */     if (ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_75c5:
    /* LD HL,$c250 */
    /* 05:75c5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:75c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:75c9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 05:75cb */     gb_tick(ctx, 12);
    ctx->pc = 0x75d9; return;
loc_75cd:
    /* LD HL,$c320 */
    /* 05:75cd */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:75d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 05:75d1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 05:75d3 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:75d6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:75d7 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x75d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75d9:
    /* CALL $7b64 */
    /* 05:75d9 */     gb_push16(ctx, 0x75dc);
    ctx->pc = 0x7b64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75dc:
    /* LD HL,$fff4 */
    /* 05:75dc */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 05:75df */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 05:75e1 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 05:75e2 */
void func_05_75e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x754e: goto loc_754e;
        case 0x75e2: goto loc_75e2;
        case 0x75ed: goto loc_75ed;
        case 0x75f0: goto loc_75f0;
        case 0x75f3: goto loc_75f3;
        case 0x75fb: goto loc_75fb;
        case 0x75ff: goto loc_75ff;
        case 0x7602: goto loc_7602;
        case 0x7612: goto loc_7612;
        case 0x7615: goto loc_7615;
        case 0x7632: goto loc_7632;
        case 0x763a: goto loc_763a;
        case 0x7640: goto loc_7640;
        case 0x764d: goto loc_764d;
        case 0x764e: goto loc_764e;
        case 0x766f: goto loc_766f;
        case 0x7672: goto loc_7672;
        case 0x7674: goto loc_7674;
        case 0x7677: goto loc_7677;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_754e:
    /* XOR A */
    /* 05:754e */     gb_xor8(ctx, ctx->a);
    /* LD ($d200),A */
    /* 05:754f */     gb_write8(ctx, 0xd200, ctx->a);
    /* JP $7b64 */
    /* 05:7552 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b64; return;
loc_75e2:
    /* INC BC */
    /* 05:75e2 */     ctx->bc++;
    /* DEC B */
    /* 05:75e3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 05:75e4 */     /* NOP */
    /* INC B */
    /* 05:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 05:75e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$01 */
    /* 05:75e7 */     ctx->b = 0x01;
    /* RLCA */
    /* 05:75e9 */     gb_rlca(ctx);
    /* CALL $7687 */
    /* 05:75ea */     gb_push16(ctx, 0x75ed);
    ctx->pc = 0x7687;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_75ed:
    /* CALL $3d81 */
    /* 05:75ed */     gb_push16(ctx, 0x75f0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75f0:
    /* CALL $7a53 */
    /* 05:75f0 */     gb_push16(ctx, 0x75f3);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75f3:
    /* LD A,$01 */
    /* 05:75f3 */     ctx->a = 0x01;
    /* LD ($d200),A */
    /* 05:75f5 */     gb_write8(ctx, 0xd200, ctx->a);
    /* CALL $0bf7 */
    /* 05:75f8 */     gb_push16(ctx, 0x75fb);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_75fb:
    /* CP $10 */
    /* 05:75fb */     gb_cp8(ctx, 0x10);
    /* JR NC,59 */
    /* 05:75fd */     if (!ctx->f_c) {
        ctx->pc = 0x763a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75ff:
    /* AND A */
    /* 05:75ff */     gb_and8(ctx, ctx->a);
    /* JR NZ,48 */
    /* 05:7600 */     if (!ctx->f_z) {
        ctx->pc = 0x7632;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7602;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7602:
    /* LD A,($d201) */
    /* 05:7602 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7605 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7606 */     ctx->d = ctx->b;
    /* LD HL,$c2f0 */
    /* 05:7607 */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 05:760a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 05:760b */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD A,$02 */
    /* 05:760d */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 05:760f */     gb_push16(ctx, 0x7612);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_7612:
    /* CALL $0c47 */
    /* 05:7612 */     gb_push16(ctx, 0x7615);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7615:
    /* LDH A,($FF00+$d7) */
    /* 05:7615 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:7617 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:761a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:761b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:761c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:761e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:7621 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:7622 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:7623 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:7626 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 05:7627 */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 05:7629 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 05:762c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:762d */     gb_write8(ctx, ctx->hl, 0x01);
    /* JP $754e */
    /* 05:762f */     gb_tick(ctx, 16);
    ctx->pc = 0x754e; return;
loc_7632:
    /* LDH A,($FF00+$e7) */
    /* 05:7632 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 05:7634 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7637 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7638 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 05:7639 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_763a:
    /* LDH A,($FF00+$e7) */
    /* 05:763a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:763c */     gb_and8(ctx, 0x07);
    /* JR NZ,14 */
    /* 05:763e */     if (!ctx->f_z) {
        ctx->pc = 0x764e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7640;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7640:
    /* LD A,($d201) */
    /* 05:7640 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7643 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7644 */     ctx->d = ctx->b;
    /* LD HL,$c2d0 */
    /* 05:7645 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:7648 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7649 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:764a */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 05:764b */     if (ctx->f_z) {
        ctx->pc = 0x764e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x764d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_764d:
    /* DEC (HL) */
    /* 05:764d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x764e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_764e:
    /* LD HL,$c3d0 */
    /* 05:764e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7651 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7652 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:7653 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $7f */
    /* 05:7654 */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 05:7656 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 05:7657 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7658 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 05:7659 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:765c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 05:765d */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 05:765f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d100 */
    /* 05:7660 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:7663 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:7664 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (HL),A */
    /* 05:7666 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c300 */
    /* 05:7667 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:766a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:766b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:766c */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 05:766d */     if (ctx->f_z) {
        ctx->pc = 0x7674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x766f;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_766f:
    /* CALL $7aca */
    /* 05:766f */     gb_push16(ctx, 0x7672);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7672:
    /* JR 3 */
    /* 05:7672 */     gb_tick(ctx, 12);
    ctx->pc = 0x7677; return;
loc_7674:
    /* CALL $771b */
    /* 05:7674 */     gb_push16(ctx, 0x7677);
    ctx->pc = 0x771b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7677:
    /* LD HL,$c290 */
    /* 05:7677 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:767a */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:767b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 05:767c */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 05:767e */     ctx->d = ctx->b;
    /* LD HL,$75e2 */
    /* 05:767f */     ctx->hl = 0x75e2;
    /* ADD HL,DE */
    /* 05:7682 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7683 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:7684 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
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

/* Function at 05:7687 */
void func_05_7687(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7687: goto loc_7687;
        case 0x768e: goto loc_768e;
        case 0x769b: goto loc_769b;
        case 0x76a0: goto loc_76a0;
        case 0x76c7: goto loc_76c7;
        case 0x76e7: goto loc_76e7;
        default: break;
    }

loc_7687:
    /* LDH A,($FF00+$f1) */
    /* 05:7687 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:7689 */     gb_rla(ctx);
    /* RLA */
    /* 05:768a */     gb_rla(ctx);
    /* RLA */
    /* 05:768b */     gb_rla(ctx);
    /* RLA */
    /* 05:768c */     gb_rla(ctx);
    /* RLA */
    /* 05:768d */     gb_rla(ctx);
    ctx->pc = 0x768e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_768e:
    /* AND $e0 */
    /* 05:768e */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 05:7690 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7691 */     ctx->d = ctx->b;
    /* LD HL,$779b */
    /* 05:7692 */     ctx->hl = 0x779b;
    /* ADD HL,DE */
    /* 05:7695 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 05:7696 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 05:7698 */     gb_push16(ctx, 0x769b);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_769b:
    /* LD A,$08 */
    /* 05:769b */     ctx->a = 0x08;
    /* CALL $3d97 */
    /* 05:769d */     gb_push16(ctx, 0x76a0);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_76a0:
    /* LD HL,$c3d0 */
    /* 05:76a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:76a3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:76a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 05:76a5 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:76a7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 05:76a9 */     gb_sub8(ctx, 0x0c);
    /* AND $7f */
    /* 05:76ab */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 05:76ad */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:76ae */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 05:76af */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:76b2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 05:76b4 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 05:76b6 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:76b9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 05:76bb */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 05:76bd */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 05:76bf */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$72e5 */
    /* 05:76c1 */     ctx->de = 0x72e5;
    /* CALL $3bb7 */
    /* 05:76c4 */     gb_push16(ctx, 0x76c7);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_76c7:
    /* LDH A,($FF00+$d7) */
    /* 05:76c7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $18 */
    /* 05:76c9 */     gb_sub8(ctx, 0x18);
    /* AND $7f */
    /* 05:76cb */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 05:76cd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:76ce */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 05:76cf */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:76d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 05:76d4 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 05:76d6 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:76d9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 05:76db */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 05:76dd */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 05:76df */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$72e5 */
    /* 05:76e1 */     ctx->de = 0x72e5;
    /* CALL $3bb7 */
    /* 05:76e4 */     gb_push16(ctx, 0x76e7);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_76e7:
    /* LDH A,($FF00+$d7) */
    /* 05:76e7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $24 */
    /* 05:76e9 */     gb_sub8(ctx, 0x24);
    /* AND $7f */
    /* 05:76eb */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 05:76ed */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:76ee */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 05:76ef */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 05:76f2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 05:76f4 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 05:76f6 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 05:76f9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:76fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 05:76fb */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$02 */
    /* 05:76fd */     ctx->a = 0x02;
    /* LDH ($FF00+$f1),A */
    /* 05:76ff */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$72e5 */
    /* 05:7701 */     ctx->de = 0x72e5;
    /* JP $3bb7 */
    /* 05:7704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:7709 */
void func_05_7709(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7709: goto loc_7709;
        default: break;
    }

loc_7709:
    /* INC C */
    /* 05:7709 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 05:770a */     ctx->c = 0x10;
    /* LD C,$0c */
    /* 05:770c */     ctx->c = 0x0c;
    /* LD B,$00 */
    /* 05:770e */     ctx->b = 0x00;
    /* LD A,($f2f4) */
    /* 05:7710 */     ctx->a = gb_read8(ctx, 0xf2f4);
    /* LDH A,($FF00+$f2) */
    /* 05:7713 */     ctx->a = gb_read8(ctx, 0xfff2);
    ctx->pc = 0x7715;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7715 in bank 5 */
    return;
}

/* Function at 05:771b */
void func_05_771b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x771b: goto loc_771b;
        case 0x771e: goto loc_771e;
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

loc_771b:
    /* CALL $7aca */
    /* 05:771b */     gb_push16(ctx, 0x771e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_771e:
    /* CALL $3b3b */
    /* 05:771e */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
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

/* Function at 05:795b */
void func_05_795b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x795b: goto loc_795b;
        case 0x799b: goto loc_799b;
        case 0x79b9: goto loc_79b9;
        default: break;
    }

loc_795b:
    /* LD HL,SP+-8 */
    /* 05:795b */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,B */
    /* 05:795d */     ctx->a = ctx->b;
    /* LD B,A */
    /* 05:795e */     ctx->b = ctx->a;
    /* LD HL,SP+0 */
    /* 05:795f */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,D */
    /* 05:7961 */     ctx->a = ctx->d;
    /* LD B,A */
    /* 05:7962 */     ctx->b = ctx->a;
    /* LD HL,SP+8 */
    /* 05:7963 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,D */
    /* 05:7965 */     ctx->a = ctx->d;
    /* LD H,A */
    /* 05:7966 */     ctx->h = ctx->a;
    /* LD HL,SP+16 */
    /* 05:7967 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,B */
    /* 05:7969 */     ctx->a = ctx->b;
    /* LD H,A */
    /* 05:796a */     ctx->h = ctx->a;
    /* LD HL,SP+-8 */
    /* 05:796b */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,B */
    /* 05:796d */     ctx->a = ctx->b;
    /* LD B,A */
    /* 05:796e */     ctx->b = ctx->a;
    /* LD HL,SP+0 */
    /* 05:796f */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,D */
    /* 05:7971 */     ctx->a = ctx->d;
    /* LD B,A */
    /* 05:7972 */     ctx->b = ctx->a;
    /* LD HL,SP+8 */
    /* 05:7973 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,D */
    /* 05:7975 */     ctx->a = ctx->d;
    /* LD H,A */
    /* 05:7976 */     ctx->h = ctx->a;
    /* LD HL,SP+16 */
    /* 05:7977 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,B */
    /* 05:7979 */     ctx->a = ctx->b;
    /* LD H,A */
    /* 05:797a */     ctx->h = ctx->a;
    /* LD ($60f8),SP */
    /* 05:797b */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* LD B,A */
    /* 05:797e */     ctx->b = ctx->a;
    /* LD ($6200),SP */
    /* 05:797f */     gb_write16(ctx, 0x6200, ctx->sp);
    /* LD B,A */
    /* 05:7982 */     ctx->b = ctx->a;
    /* LD ($6208),SP */
    /* 05:7983 */     gb_write16(ctx, 0x6208, ctx->sp);
    /* LD H,A */
    /* 05:7986 */     ctx->h = ctx->a;
    /* LD ($6010),SP */
    /* 05:7987 */     gb_write16(ctx, 0x6010, ctx->sp);
    /* LD H,A */
    /* 05:798a */     ctx->h = ctx->a;
    /* LD HL,SP+-8 */
    /* 05:798b */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,B */
    /* 05:798d */     ctx->a = ctx->b;
    /* LD B,A */
    /* 05:798e */     ctx->b = ctx->a;
    /* LD HL,SP+0 */
    /* 05:798f */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,D */
    /* 05:7991 */     ctx->a = ctx->d;
    /* LD B,A */
    /* 05:7992 */     ctx->b = ctx->a;
    /* LD HL,SP+8 */
    /* 05:7993 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,D */
    /* 05:7995 */     ctx->a = ctx->d;
    /* LD H,A */
    /* 05:7996 */     ctx->h = ctx->a;
    /* LD HL,SP+16 */
    /* 05:7997 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,B */
    /* 05:7999 */     ctx->a = ctx->b;
    /* LD H,A */
    /* 05:799a */     ctx->h = ctx->a;
    ctx->pc = 0x799b;
    gb_tick(ctx, 336);
    if (ctx->stopped) return;
loc_799b:
    /* LDH A,($FF00+$f1) */
    /* 05:799b */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD D,B */
    /* 05:799d */     ctx->d = ctx->b;
    /* RLA */
    /* 05:799e */     gb_rla(ctx);
    /* RL r */
    /* 05:799f */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 05:79a1 */     gb_rla(ctx);
    /* RL r */
    /* 05:79a2 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 05:79a4 */     gb_rla(ctx);
    /* RL r */
    /* 05:79a5 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 05:79a7 */     gb_rla(ctx);
    /* RL r */
    /* 05:79a8 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 05:79aa */     gb_rla(ctx);
    /* RL r */
    /* 05:79ab */     ctx->d = gb_rl(ctx, ctx->d);
    /* AND $e0 */
    /* 05:79ad */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 05:79af */     ctx->e = ctx->a;
    /* LD HL,$779b */
    /* 05:79b0 */     ctx->hl = 0x779b;
    /* ADD HL,DE */
    /* 05:79b3 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 05:79b4 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 05:79b6 */     gb_push16(ctx, 0x79b9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_79b9:
    /* LD A,$08 */
    /* 05:79b9 */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 05:79bb */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:79be */
void func_05_79be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79be: goto loc_79be;
        case 0x79c2: goto loc_79c2;
        case 0x79c8: goto loc_79c8;
        case 0x79c9: goto loc_79c9;
        case 0x79cc: goto loc_79cc;
        case 0x79e0: goto loc_79e0;
        case 0x79e4: goto loc_79e4;
        case 0x79ea: goto loc_79ea;
        case 0x79f0: goto loc_79f0;
        case 0x79f5: goto loc_79f5;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a0d: goto loc_7a0d;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1f: goto loc_7a1f;
        case 0x7a24: goto loc_7a24;
        case 0x7a33: goto loc_7a33;
        case 0x7a36: goto loc_7a36;
        case 0x7a38: goto loc_7a38;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a43: goto loc_7a43;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a52: goto loc_7a52;
        default: break;
    }

loc_79be:
    /* LDH A,(C) */
    /* 05:79be */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,$f0 */
    /* 05:79bf */     ctx->c = 0xf0;
    /* RST $20 */
    /* 05:79c1 */     gb_push16(ctx, 0x79c2);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c2:
    /* AND $10 */
    /* 05:79c2 */     gb_and8(ctx, 0x10);
    /* LD A,$03 */
    /* 05:79c4 */     ctx->a = 0x03;
    /* JR Z,1 */
    /* 05:79c6 */     if (ctx->f_z) {
        ctx->pc = 0x79c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79c8:
    /* INC A */
    /* 05:79c8 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x79c9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79c9:
    /* LDH ($FF00+$f1),A */
    /* 05:79c9 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* NOP */
    /* 05:79cb */     /* NOP */
    ctx->pc = 0x79cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79cc:
    /* LD HL,$c380 */
    /* 05:79cc */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:79cf */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:79d0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:79d1 */     ctx->d = ctx->b;
    /* LD HL,$79be */
    /* 05:79d2 */     ctx->hl = 0x79be;
    /* ADD HL,DE */
    /* 05:79d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:79d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffec */
    /* 05:79d7 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 05:79da */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:79db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $14 */
    /* 05:79dc */     gb_cp8(ctx, 0x14);
    /* JR C,88 */
    /* 05:79de */     if (ctx->f_c) {
        ctx->pc = 0x7a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x79e0;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_79e0:
    /* CP $7c */
    /* 05:79e0 */     gb_cp8(ctx, 0x7c);
    /* JR NC,84 */
    /* 05:79e2 */     if (!ctx->f_c) {
        ctx->pc = 0x7a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79e4:
    /* LD DE,$72e5 */
    /* 05:79e4 */     ctx->de = 0x72e5;
    /* CALL $3bb7 */
    /* 05:79e7 */     gb_push16(ctx, 0x79ea);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_79ea:
    /* LDH A,($FF00+$f0) */
    /* 05:79ea */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 05:79ec */     gb_cp8(ctx, 0x04);
    /* JR NC,70 */
    /* 05:79ee */     if (!ctx->f_c) {
        ctx->pc = 0x7a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79f0:
    /* LDH A,($FF00+$f1) */
    /* 05:79f0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* AND A */
    /* 05:79f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 05:79f3 */     if (ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79f5:
    /* XOR A */
    /* 05:79f5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:79f6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $3b67 */
    /* 05:79f8 */     gb_push16(ctx, 0x79fb);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_79fb:
    /* LD HL,$c420 */
    /* 05:79fb */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:79fe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:79ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $16 */
    /* 05:7a00 */     gb_cp8(ctx, 0x16);
    /* JR NZ,47 */
    /* 05:7a02 */     if (!ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d204 */
    /* 05:7a04 */     ctx->hl = 0xd204;
    /* INC (HL) */
    /* 05:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:7a09 */     gb_cp8(ctx, 0x08);
    /* JR NZ,38 */
    /* 05:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a0d:
    /* LD A,($d201) */
    /* 05:7a0d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7a10 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7a11 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 05:7a12 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:7a15 */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 05:7a16 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:7a17 */     gb_push16(ctx, 0x7a1a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_7a1a:
    /* LD (HL),$04 */
    /* 05:7a1a */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $0c01 */
    /* 05:7a1c */     gb_push16(ctx, 0x7a1f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a1f:
    /* LD (HL),$ff */
    /* 05:7a1f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $27e9 */
    /* 05:7a21 */     gb_push16(ctx, 0x7a24);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a24:
    /* LD A,$03 */
    /* 05:7a24 */     ctx->a = 0x03;
    /* LD ($c5a7),A */
    /* 05:7a26 */     gb_write8(ctx, 0xc5a7, ctx->a);
    /* LD A,$5e */
    /* 05:7a29 */     ctx->a = 0x5e;
    /* LD ($d368),A */
    /* 05:7a2b */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$b5 */
    /* 05:7a2e */     ctx->a = 0xb5;
    /* CALL $237c */
    /* 05:7a30 */     gb_push16(ctx, 0x7a33);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7a33:
    /* CALL $3b3b */
    /* 05:7a33 */     gb_push16(ctx, 0x7a36);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a36:
    /* JR -108 */
    /* 05:7a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cc; return;
loc_7a38:
    /* CALL $3d81 */
    /* 05:7a38 */     gb_push16(ctx, 0x7a3b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3b:
    /* LD HL,$c420 */
    /* 05:7a3b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7a3e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7a40 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 05:7a41 */     if (!ctx->f_z) {
        ctx->pc = 0x7a52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a43;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a43:
    /* LD HL,$c430 */
    /* 05:7a43 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:7a46 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c0 */
    /* 05:7a47 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b67 */
    /* 05:7a49 */     gb_push16(ctx, 0x7a4c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7a4c:
    /* LD HL,$c430 */
    /* 05:7a4c */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:7a4f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7a50 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x7a52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a52:
    /* RET */
    /* 05:7a52 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:79c0 */
void func_05_79c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79c0: goto loc_79c0;
        case 0x79c2: goto loc_79c2;
        case 0x79c8: goto loc_79c8;
        case 0x79c9: goto loc_79c9;
        case 0x79cc: goto loc_79cc;
        case 0x79e0: goto loc_79e0;
        case 0x79e4: goto loc_79e4;
        case 0x79ea: goto loc_79ea;
        case 0x79f0: goto loc_79f0;
        case 0x79f5: goto loc_79f5;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a0d: goto loc_7a0d;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1f: goto loc_7a1f;
        case 0x7a24: goto loc_7a24;
        case 0x7a33: goto loc_7a33;
        case 0x7a36: goto loc_7a36;
        case 0x7a38: goto loc_7a38;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a43: goto loc_7a43;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a52: goto loc_7a52;
        default: break;
    }

loc_79c0:
    /* LDH A,($FF00+$e7) */
    /* 05:79c0 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x79c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79c2:
    /* AND $10 */
    /* 05:79c2 */     gb_and8(ctx, 0x10);
    /* LD A,$03 */
    /* 05:79c4 */     ctx->a = 0x03;
    /* JR Z,1 */
    /* 05:79c6 */     if (ctx->f_z) {
        ctx->pc = 0x79c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79c8:
    /* INC A */
    /* 05:79c8 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x79c9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79c9:
    /* LDH ($FF00+$f1),A */
    /* 05:79c9 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* NOP */
    /* 05:79cb */     /* NOP */
    ctx->pc = 0x79cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79cc:
    /* LD HL,$c380 */
    /* 05:79cc */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:79cf */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:79d0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:79d1 */     ctx->d = ctx->b;
    /* LD HL,$79be */
    /* 05:79d2 */     ctx->hl = 0x79be;
    /* ADD HL,DE */
    /* 05:79d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:79d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffec */
    /* 05:79d7 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 05:79da */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:79db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $14 */
    /* 05:79dc */     gb_cp8(ctx, 0x14);
    /* JR C,88 */
    /* 05:79de */     if (ctx->f_c) {
        ctx->pc = 0x7a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x79e0;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_79e0:
    /* CP $7c */
    /* 05:79e0 */     gb_cp8(ctx, 0x7c);
    /* JR NC,84 */
    /* 05:79e2 */     if (!ctx->f_c) {
        ctx->pc = 0x7a38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79e4:
    /* LD DE,$72e5 */
    /* 05:79e4 */     ctx->de = 0x72e5;
    /* CALL $3bb7 */
    /* 05:79e7 */     gb_push16(ctx, 0x79ea);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_79ea:
    /* LDH A,($FF00+$f0) */
    /* 05:79ea */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 05:79ec */     gb_cp8(ctx, 0x04);
    /* JR NC,70 */
    /* 05:79ee */     if (!ctx->f_c) {
        ctx->pc = 0x7a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79f0:
    /* LDH A,($FF00+$f1) */
    /* 05:79f0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* AND A */
    /* 05:79f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 05:79f3 */     if (ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79f5:
    /* XOR A */
    /* 05:79f5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:79f6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $3b67 */
    /* 05:79f8 */     gb_push16(ctx, 0x79fb);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_79fb:
    /* LD HL,$c420 */
    /* 05:79fb */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:79fe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:79ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $16 */
    /* 05:7a00 */     gb_cp8(ctx, 0x16);
    /* JR NZ,47 */
    /* 05:7a02 */     if (!ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD HL,$d204 */
    /* 05:7a04 */     ctx->hl = 0xd204;
    /* INC (HL) */
    /* 05:7a07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 05:7a09 */     gb_cp8(ctx, 0x08);
    /* JR NZ,38 */
    /* 05:7a0b */     if (!ctx->f_z) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a0d:
    /* LD A,($d201) */
    /* 05:7a0d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 05:7a10 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7a11 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 05:7a12 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:7a15 */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 05:7a16 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:7a17 */     gb_push16(ctx, 0x7a1a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_7a1a:
    /* LD (HL),$04 */
    /* 05:7a1a */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $0c01 */
    /* 05:7a1c */     gb_push16(ctx, 0x7a1f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a1f:
    /* LD (HL),$ff */
    /* 05:7a1f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $27e9 */
    /* 05:7a21 */     gb_push16(ctx, 0x7a24);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a24:
    /* LD A,$03 */
    /* 05:7a24 */     ctx->a = 0x03;
    /* LD ($c5a7),A */
    /* 05:7a26 */     gb_write8(ctx, 0xc5a7, ctx->a);
    /* LD A,$5e */
    /* 05:7a29 */     ctx->a = 0x5e;
    /* LD ($d368),A */
    /* 05:7a2b */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$b5 */
    /* 05:7a2e */     ctx->a = 0xb5;
    /* CALL $237c */
    /* 05:7a30 */     gb_push16(ctx, 0x7a33);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7a33:
    /* CALL $3b3b */
    /* 05:7a33 */     gb_push16(ctx, 0x7a36);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a36:
    /* JR -108 */
    /* 05:7a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x79cc; return;
loc_7a38:
    /* CALL $3d81 */
    /* 05:7a38 */     gb_push16(ctx, 0x7a3b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3b:
    /* LD HL,$c420 */
    /* 05:7a3b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7a3e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7a40 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 05:7a41 */     if (!ctx->f_z) {
        ctx->pc = 0x7a52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a43;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a43:
    /* LD HL,$c430 */
    /* 05:7a43 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:7a46 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c0 */
    /* 05:7a47 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b67 */
    /* 05:7a49 */     gb_push16(ctx, 0x7a4c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7a4c:
    /* LD HL,$c430 */
    /* 05:7a4c */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:7a4f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7a50 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x7a52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a52:
    /* RET */
    /* 05:7a52 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:7a53 */
void func_05_7a53(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a53: goto loc_7a53;
        case 0x7a59: goto loc_7a59;
        case 0x7a60: goto loc_7a60;
        case 0x7a64: goto loc_7a64;
        case 0x7a6b: goto loc_7a6b;
        case 0x7a78: goto loc_7a78;
        case 0x7a7e: goto loc_7a7e;
        case 0x7a7f: goto loc_7a7f;
        default: break;
    }

loc_7a53:
    /* LDH A,($FF00+$ea) */
    /* 05:7a53 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:7a55 */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 05:7a57 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a59;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a59:
    /* LD A,($db95) */
    /* 05:7a59 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 05:7a5c */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 05:7a5e */     if (ctx->f_z) {
        ctx->pc = 0x7a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a60;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a60:
    /* CP $0b */
    /* 05:7a60 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 05:7a62 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a64;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a64:
    /* LD A,($c16b) */
    /* 05:7a64 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:7a67 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 05:7a69 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a6b:
    /* LD HL,$c1a8 */
    /* 05:7a6b */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 05:7a6e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 05:7a71 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 05:7a72 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 05:7a75 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 05:7a76 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a78;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7a78:
    /* LD A,($c124) */
    /* 05:7a78 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 05:7a7b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 05:7a7c */     if (ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a7e:
    /* POP AF */
    /* 05:7a7e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a7f:
    /* RET */
    /* 05:7a7f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:7a80 */
void func_05_7a80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a80: goto loc_7a80;
        case 0x7a88: goto loc_7a88;
        case 0x7a8d: goto loc_7a8d;
        case 0x7ab0: goto loc_7ab0;
        case 0x7ab9: goto loc_7ab9;
        case 0x7abc: goto loc_7abc;
        case 0x7ac9: goto loc_7ac9;
        default: break;
    }

loc_7a80:
    /* LD HL,$c410 */
    /* 05:7a80 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 05:7a83 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7a85 */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 05:7a86 */     if (ctx->f_z) {
        ctx->pc = 0x7ac9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a88;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a88:
    /* DEC A */
    /* 05:7a88 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:7a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 05:7a8a */     gb_push16(ctx, 0x7a8d);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a8d:
    /* LD HL,$c240 */
    /* 05:7a8d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7a90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:7a92 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 05:7a93 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7a96 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 05:7a98 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 05:7a99 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 05:7a9c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7a9d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7a9e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7aa1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7aa2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 05:7aa3 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 05:7aa6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7aa7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:7aa8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7aab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7aac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7aca */
    /* 05:7aad */     gb_push16(ctx, 0x7ab0);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_7ab0:
    /* LD HL,$c430 */
    /* 05:7ab0 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 05:7ab3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7ab4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 05:7ab5 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 05:7ab7 */     if (!ctx->f_z) {
        ctx->pc = 0x7abc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ab9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ab9:
    /* CALL $3b1a */
    /* 05:7ab9 */     gb_push16(ctx, 0x7abc);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7abc:
    /* LD HL,$c250 */
    /* 05:7abc */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7abf */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 05:7ac0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 05:7ac1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 05:7ac2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7ac5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 05:7ac6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 05:7ac7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 05:7ac8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7ac9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7ac9:
    /* RET */
    /* 05:7ac9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:7aca */
void func_05_7aca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aca: goto loc_7aca;
        case 0x7acd: goto loc_7acd;
        case 0x7ad5: goto loc_7ad5;
        default: break;
    }

loc_7aca:
    /* CALL $7ad7 */
    /* 05:7aca */     gb_push16(ctx, 0x7acd);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7acd:
    /* PUSH BC */
    /* 05:7acd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 05:7ace */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 05:7acf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 05:7ad1 */     ctx->c = ctx->a;
    /* CALL $7ad7 */
    /* 05:7ad2 */     gb_push16(ctx, 0x7ad5);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7ad5:
    /* POP BC */
    /* 05:7ad5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:7ad6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:7ad7 */
void func_05_7ad7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ad7: goto loc_7ad7;
        case 0x7adf: goto loc_7adf;
        case 0x7aef: goto loc_7aef;
        case 0x7af7: goto loc_7af7;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        default: break;
    }

loc_7ad7:
    /* LD HL,$c240 */
    /* 05:7ad7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7ada */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7adb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7adc */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 05:7add */     if (ctx->f_z) {
        ctx->pc = 0x7b02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7adf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7adf:
    /* PUSH AF */
    /* 05:7adf */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 05:7ae0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 05:7ae2 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 05:7ae4 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 05:7ae7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 05:7ae8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:7ae9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 05:7aea */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 05:7aec */     ctx->hl = 0xc200;
    ctx->pc = 0x7aef;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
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
}

/* Function at 05:7b1d */
void func_05_7b1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b1d: goto loc_7b1d;
        case 0x7b2a: goto loc_7b2a;
        case 0x7b2b: goto loc_7b2b;
        default: break;
    }

loc_7b1d:
    /* LD E,$00 */
    /* 05:7b1d */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 05:7b1f */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 05:7b21 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:7b24 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:7b25 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 05:7b26 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 05:7b28 */     if (ctx->f_z) {
        ctx->pc = 0x7b2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b2a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7b2a:
    /* INC E */
    /* 05:7b2a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7b2b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7b2b:
    /* LD D,A */
    /* 05:7b2b */     ctx->d = ctx->a;
    /* RET */
    /* 05:7b2c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 05:7b2d */
void func_05_7b2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b2d: goto loc_7b2d;
        case 0x7b3a: goto loc_7b3a;
        case 0x7b3b: goto loc_7b3b;
        default: break;
    }

loc_7b2d:
    /* LD E,$02 */
    /* 05:7b2d */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 05:7b2f */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 05:7b31 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7b34 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:7b35 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 05:7b36 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 05:7b38 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b3a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7b3a:
    /* INC E */
    /* 05:7b3a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7b3b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7b3b:
    /* LD D,A */
    /* 05:7b3b */     ctx->d = ctx->a;
    /* RET */
    /* 05:7b3c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 05:7b3d */
void func_05_7b3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b3d: goto loc_7b3d;
        case 0x7b40: goto loc_7b40;
        case 0x7b48: goto loc_7b48;
        case 0x7b4a: goto loc_7b4a;
        case 0x7b4e: goto loc_7b4e;
        case 0x7b56: goto loc_7b56;
        case 0x7b58: goto loc_7b58;
        case 0x7b5c: goto loc_7b5c;
        case 0x7b60: goto loc_7b60;
        case 0x7b62: goto loc_7b62;
        default: break;
    }

loc_7b3d:
    /* CALL $7b1d */
    /* 05:7b3d */     gb_push16(ctx, 0x7b40);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b40:
    /* LD A,E */
    /* 05:7b40 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 05:7b41 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 05:7b43 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 05:7b44 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:7b46 */     if (ctx->f_z) {
        ctx->pc = 0x7b4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b48;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7b48:
    /* CPL */
    /* 05:7b48 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:7b49 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7b4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b4a:
    /* PUSH AF */
    /* 05:7b4a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7b2d */
    /* 05:7b4b */     gb_push16(ctx, 0x7b4e);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7b4e:
    /* LD A,E */
    /* 05:7b4e */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 05:7b4f */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 05:7b51 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 05:7b52 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:7b54 */     if (ctx->f_z) {
        ctx->pc = 0x7b58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b56;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7b56:
    /* CPL */
    /* 05:7b56 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:7b57 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7b58;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b58:
    /* POP DE */
    /* 05:7b58 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 05:7b59 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 05:7b5a */     if (!ctx->f_c) {
        ctx->pc = 0x7b60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b5c:
    /* LDH A,($FF00+$d7) */
    /* 05:7b5c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 05:7b5e */     gb_tick(ctx, 12);
    ctx->pc = 0x7b62; return;
loc_7b60:
    /* LDH A,($FF00+$d8) */
    /* 05:7b60 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x7b62;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b62:
    /* LD E,A */
    /* 05:7b62 */     ctx->e = ctx->a;
    /* RET */
    /* 05:7b63 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 05:7b78 */
void func_05_7b78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7709: goto loc_7709;
        case 0x7b78: goto loc_7b78;
        case 0x7b83: goto loc_7b83;
        case 0x7bed: goto loc_7bed;
        case 0x7bf0: goto loc_7bf0;
        case 0x7bf9: goto loc_7bf9;
        case 0x7bfb: goto loc_7bfb;
        case 0x7c61: goto loc_7c61;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        default: break;
    }

loc_7709:
    /* INC C */
    /* 05:7709 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 05:770a */     ctx->c = 0x10;
    /* LD C,$0c */
    /* 05:770c */     ctx->c = 0x0c;
    /* LD B,$00 */
    /* 05:770e */     ctx->b = 0x00;
    /* LD A,($f2f4) */
    /* 05:7710 */     ctx->a = gb_read8(ctx, 0xf2f4);
    /* LDH A,($FF00+$f2) */
    /* 05:7713 */     ctx->a = gb_read8(ctx, 0xfff2);
    ctx->pc = 0x7715;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7715 in bank 5 */
    return;
loc_7b78:
    /* LD H,B */
    /* 05:7b78 */     ctx->h = ctx->b;
    /* NOP */
    /* 05:7b79 */     /* NOP */
    /* NOP */
    /* 05:7b7a */     /* NOP */
    /* LD ($2060),SP */
    /* 05:7b7b */     gb_write16(ctx, 0x2060, ctx->sp);
    /* NOP */
    /* 05:7b7e */     /* NOP */
    /* STOP */
    /* 05:7b7f */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 05:7b81 */     if (!ctx->f_z) {
        ctx->pc = 0x7b83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b83;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7b83:
    /* JR 104 */
    /* 05:7b83 */     gb_tick(ctx, 12);
    ctx->pc = 0x7bed; return;
loc_7bed:
    /* NOP */
    /* 05:7bed */     /* NOP */
    /* NOP */
    /* 05:7bee */     /* NOP */
    /* NOP */
    /* 05:7bef */     /* NOP */
    ctx->pc = 0x7bf0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7bf0:
    /* LD H,D */
    /* 05:7bf0 */     ctx->h = ctx->d;
    /* NOP */
    /* 05:7bf1 */     /* NOP */
    /* NOP */
    /* 05:7bf2 */     /* NOP */
    /* LD ($2062),SP */
    /* 05:7bf3 */     gb_write16(ctx, 0x2062, ctx->sp);
    /* NOP */
    /* 05:7bf6 */     /* NOP */
    /* STOP */
    /* 05:7bf7 */     gb_stop(ctx);
loc_7bf9:
    /* JR NZ,0 */
    /* 05:7bf9 */     if (!ctx->f_z) {
        ctx->pc = 0x7bfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bfb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bfb:
    /* JR 100 */
    /* 05:7bfb */     gb_tick(ctx, 12);
    ctx->pc = 0x7c61; return;
loc_7c61:
    /* LD B,B */
    /* 05:7c61 */     ctx->b = ctx->b;
    /* JP NZ,$7709 */
    /* 05:7c62 */     if (!ctx->f_z) {
        ctx->pc = 0x7709;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c65;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:7b90 */
void func_05_7b90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b90: goto loc_7b90;
        case 0x7b9b: goto loc_7b9b;
        case 0x7c09: goto loc_7c09;
        case 0x7c0d: goto loc_7c0d;
        case 0x7c0f: goto loc_7c0f;
        case 0x7c26: goto loc_7c26;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c32: goto loc_7c32;
        case 0x7c35: goto loc_7c35;
        case 0x7c38: goto loc_7c38;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c41: goto loc_7c41;
        case 0x7c44: goto loc_7c44;
        case 0x7c47: goto loc_7c47;
        case 0x7c52: goto loc_7c52;
        case 0x7c59: goto loc_7c59;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        case 0x7e09: goto loc_7e09;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e15: goto loc_7e15;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e21: goto loc_7e21;
        case 0x7e8b: goto loc_7e8b;
        case 0x7e91: goto loc_7e91;
        case 0x7e9a: goto loc_7e9a;
        case 0x7ea2: goto loc_7ea2;
        default: break;
    }

loc_7b90:
    /* LD H,B */
    /* 05:7b90 */     ctx->h = ctx->b;
    /* NOP */
    /* 05:7b91 */     /* NOP */
    /* NOP */
    /* 05:7b92 */     /* NOP */
    /* LD ($2060),SP */
    /* 05:7b93 */     gb_write16(ctx, 0x2060, ctx->sp);
    /* NOP */
    /* 05:7b96 */     /* NOP */
    /* STOP */
    /* 05:7b97 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 05:7b99 */     if (!ctx->f_z) {
        ctx->pc = 0x7b9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b9b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7b9b:
    /* JR 108 */
    /* 05:7b9b */     gb_tick(ctx, 12);
    ctx->pc = 0x7c09; return;
loc_7c09:
    /* SUB B */
    /* 05:7c09 */     gb_sub8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 05:7c0a */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c0d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c0d:
    /* LDH ($FF00+$f0),A */
    /* 05:7c0d */     gb_write8(ctx, 0xfff0, ctx->a);
    ctx->pc = 0x7c0f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c0f:
    /* LDH A,($FF00+$f1) */
    /* 05:7c0f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:7c11 */     gb_rla(ctx);
    /* RLA */
    /* 05:7c12 */     gb_rla(ctx);
    /* RLA */
    /* 05:7c13 */     gb_rla(ctx);
    /* AND $f8 */
    /* 05:7c14 */     gb_and8(ctx, 0xf8);
    /* LD C,A */
    /* 05:7c16 */     ctx->c = ctx->a;
    /* RLA */
    /* 05:7c17 */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:7c18 */     gb_and8(ctx, 0xf0);
    /* ADD A,C */
    /* 05:7c1a */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 05:7c1b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c1c */     ctx->d = ctx->b;
    /* LD HL,$7b6e */
    /* 05:7c1d */     ctx->hl = 0x7b6e;
    /* ADD HL,DE */
    /* 05:7c20 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 05:7c21 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 05:7c23 */     gb_push16(ctx, 0x7c26);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7c26:
    /* LD A,$06 */
    /* 05:7c26 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 05:7c28 */     gb_push16(ctx, 0x7c2b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c2b:
    /* LDH A,($FF00+$ea) */
    /* 05:7c2b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:7c2d */     gb_cp8(ctx, 0x05);
    /* JP NZ,$7e8b */
    /* 05:7c2f */     if (!ctx->f_z) {
        ctx->pc = 0x7e8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c32:
    /* CALL $7a53 */
    /* 05:7c32 */     gb_push16(ctx, 0x7c35);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c35:
    /* CALL $3edf */
    /* 05:7c35 */     gb_push16(ctx, 0x7c38);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c38:
    /* CALL $3b30 */
    /* 05:7c38 */     gb_push16(ctx, 0x7c3b);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3b:
    /* CALL $7aca */
    /* 05:7c3b */     gb_push16(ctx, 0x7c3e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3e:
    /* CALL $3b1a */
    /* 05:7c3e */     gb_push16(ctx, 0x7c41);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c41:
    /* CALL $0c52 */
    /* 05:7c41 */     gb_push16(ctx, 0x7c44);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c44:
    /* LDH A,($FF00+$f0) */
    /* 05:7c44 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7c46 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c47:
    /* LD C,A */
    /* 05:7c47 */     ctx->c = ctx->a;
    /* LD A,H */
    /* 05:7c48 */     ctx->a = ctx->h;
    /* LD L,E */
    /* 05:7c49 */     ctx->l = ctx->e;
    /* LD A,H */
    /* 05:7c4a */     ctx->a = ctx->h;
    /* ADD A,C */
    /* 05:7c4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 05:7c4c */     ctx->a = ctx->l;
    /* ADD HL,HL */
    /* 05:7c4d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:7c4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $2804 */
    /* 05:7c4f */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7c52:
    /* AND $01 */
    /* 05:7c52 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 05:7c54 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c59;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c59:
    /* LD E,A */
    /* 05:7c59 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c5a */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7c5b */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7c5e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c60 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c63 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c64 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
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
loc_7e8b:
    /* LD HL,$c2c0 */
    /* 05:7e8b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7e8e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* SUB A */
    /* 05:7e91 */     gb_sub8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR B */
    /* 05:7e93 */     gb_xor8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 05:7e94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR A */
    /* 05:7e95 */     gb_or8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 05:7e97 */     gb_push16(ctx, 0x7e9a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e9a:
    /* LD (HL),$a0 */
    /* 05:7e9a */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 05:7e9c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7e9f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:7ea0 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7ea2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea2:
    /* LD HL,$c2c0 */
    /* 05:7ea2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7ea5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:7ea7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:7ba8 */
void func_05_7ba8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ba8: goto loc_7ba8;
        case 0x7bb3: goto loc_7bb3;
        case 0x7c19: goto loc_7c19;
        case 0x7c26: goto loc_7c26;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c32: goto loc_7c32;
        case 0x7c35: goto loc_7c35;
        case 0x7c38: goto loc_7c38;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c41: goto loc_7c41;
        case 0x7c44: goto loc_7c44;
        case 0x7c47: goto loc_7c47;
        case 0x7c52: goto loc_7c52;
        case 0x7c59: goto loc_7c59;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        case 0x7e8b: goto loc_7e8b;
        case 0x7e91: goto loc_7e91;
        case 0x7e9a: goto loc_7e9a;
        case 0x7ea2: goto loc_7ea2;
        default: break;
    }

loc_7ba8:
    /* LD H,B */
    /* 05:7ba8 */     ctx->h = ctx->b;
    /* NOP */
    /* 05:7ba9 */     /* NOP */
    /* NOP */
    /* 05:7baa */     /* NOP */
    /* LD ($2060),SP */
    /* 05:7bab */     gb_write16(ctx, 0x2060, ctx->sp);
    /* NOP */
    /* 05:7bae */     /* NOP */
    /* STOP */
    /* 05:7baf */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 05:7bb1 */     if (!ctx->f_z) {
        ctx->pc = 0x7bb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bb3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7bb3:
    /* JR 100 */
    /* 05:7bb3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c19; return;
loc_7c19:
    /* LDH A,($FF00+$81) */
    /* 05:7c19 */     ctx->a = gb_read8(ctx, 0xff81);
    /* LD E,A */
    /* 05:7c1b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c1c */     ctx->d = ctx->b;
    /* LD HL,$7b6e */
    /* 05:7c1d */     ctx->hl = 0x7b6e;
    /* ADD HL,DE */
    /* 05:7c20 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 05:7c21 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 05:7c23 */     gb_push16(ctx, 0x7c26);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7c26:
    /* LD A,$06 */
    /* 05:7c26 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 05:7c28 */     gb_push16(ctx, 0x7c2b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c2b:
    /* LDH A,($FF00+$ea) */
    /* 05:7c2b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:7c2d */     gb_cp8(ctx, 0x05);
    /* JP NZ,$7e8b */
    /* 05:7c2f */     if (!ctx->f_z) {
        ctx->pc = 0x7e8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c32:
    /* CALL $7a53 */
    /* 05:7c32 */     gb_push16(ctx, 0x7c35);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c35:
    /* CALL $3edf */
    /* 05:7c35 */     gb_push16(ctx, 0x7c38);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c38:
    /* CALL $3b30 */
    /* 05:7c38 */     gb_push16(ctx, 0x7c3b);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3b:
    /* CALL $7aca */
    /* 05:7c3b */     gb_push16(ctx, 0x7c3e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3e:
    /* CALL $3b1a */
    /* 05:7c3e */     gb_push16(ctx, 0x7c41);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c41:
    /* CALL $0c52 */
    /* 05:7c41 */     gb_push16(ctx, 0x7c44);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c44:
    /* LDH A,($FF00+$f0) */
    /* 05:7c44 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7c46 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c47:
    /* LD C,A */
    /* 05:7c47 */     ctx->c = ctx->a;
    /* LD A,H */
    /* 05:7c48 */     ctx->a = ctx->h;
    /* LD L,E */
    /* 05:7c49 */     ctx->l = ctx->e;
    /* LD A,H */
    /* 05:7c4a */     ctx->a = ctx->h;
    /* ADD A,C */
    /* 05:7c4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 05:7c4c */     ctx->a = ctx->l;
    /* ADD HL,HL */
    /* 05:7c4d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:7c4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $2804 */
    /* 05:7c4f */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7c52:
    /* AND $01 */
    /* 05:7c52 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 05:7c54 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c59;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c59:
    /* LD E,A */
    /* 05:7c59 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c5a */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7c5b */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7c5e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c60 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c63 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c64 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7e8b:
    /* LD HL,$c2c0 */
    /* 05:7e8b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7e8e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* SUB A */
    /* 05:7e91 */     gb_sub8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR B */
    /* 05:7e93 */     gb_xor8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 05:7e94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR A */
    /* 05:7e95 */     gb_or8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 05:7e97 */     gb_push16(ctx, 0x7e9a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e9a:
    /* LD (HL),$a0 */
    /* 05:7e9a */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 05:7e9c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7e9f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:7ea0 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7ea2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea2:
    /* LD HL,$c2c0 */
    /* 05:7ea2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7ea5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:7ea7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:7bc0 */
void func_05_7bc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc0: goto loc_7bc0;
        case 0x7bcb: goto loc_7bcb;
        case 0x7c35: goto loc_7c35;
        case 0x7c38: goto loc_7c38;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c41: goto loc_7c41;
        case 0x7c44: goto loc_7c44;
        case 0x7c47: goto loc_7c47;
        case 0x7c52: goto loc_7c52;
        case 0x7c59: goto loc_7c59;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        default: break;
    }

loc_7bc0:
    /* LD H,D */
    /* 05:7bc0 */     ctx->h = ctx->d;
    /* NOP */
    /* 05:7bc1 */     /* NOP */
    /* NOP */
    /* 05:7bc2 */     /* NOP */
    /* LD ($2062),SP */
    /* 05:7bc3 */     gb_write16(ctx, 0x2062, ctx->sp);
    /* NOP */
    /* 05:7bc6 */     /* NOP */
    /* STOP */
    /* 05:7bc7 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 05:7bc9 */     if (!ctx->f_z) {
        ctx->pc = 0x7bcb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bcb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7bcb:
    /* JR 104 */
    /* 05:7bcb */     gb_tick(ctx, 12);
    ctx->pc = 0x7c35; return;
loc_7c35:
    /* CALL $3edf */
    /* 05:7c35 */     gb_push16(ctx, 0x7c38);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c38:
    /* CALL $3b30 */
    /* 05:7c38 */     gb_push16(ctx, 0x7c3b);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3b:
    /* CALL $7aca */
    /* 05:7c3b */     gb_push16(ctx, 0x7c3e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3e:
    /* CALL $3b1a */
    /* 05:7c3e */     gb_push16(ctx, 0x7c41);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c41:
    /* CALL $0c52 */
    /* 05:7c41 */     gb_push16(ctx, 0x7c44);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c44:
    /* LDH A,($FF00+$f0) */
    /* 05:7c44 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7c46 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c47:
    /* LD C,A */
    /* 05:7c47 */     ctx->c = ctx->a;
    /* LD A,H */
    /* 05:7c48 */     ctx->a = ctx->h;
    /* LD L,E */
    /* 05:7c49 */     ctx->l = ctx->e;
    /* LD A,H */
    /* 05:7c4a */     ctx->a = ctx->h;
    /* ADD A,C */
    /* 05:7c4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 05:7c4c */     ctx->a = ctx->l;
    /* ADD HL,HL */
    /* 05:7c4d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:7c4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $2804 */
    /* 05:7c4f */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7c52:
    /* AND $01 */
    /* 05:7c52 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 05:7c54 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c59;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c59:
    /* LD E,A */
    /* 05:7c59 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c5a */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7c5b */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7c5e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c60 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c63 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c64 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:7bd8 */
void func_05_7bd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7709: goto loc_7709;
        case 0x7bd8: goto loc_7bd8;
        case 0x7be3: goto loc_7be3;
        case 0x7c39: goto loc_7c39;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c41: goto loc_7c41;
        case 0x7c44: goto loc_7c44;
        case 0x7c47: goto loc_7c47;
        case 0x7c51: goto loc_7c51;
        case 0x7c52: goto loc_7c52;
        case 0x7c53: goto loc_7c53;
        case 0x7c59: goto loc_7c59;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        case 0x7c76: goto loc_7c76;
        case 0x7c78: goto loc_7c78;
        case 0x7c7b: goto loc_7c7b;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c81: goto loc_7c81;
        case 0x7c84: goto loc_7c84;
        case 0x7c97: goto loc_7c97;
        case 0x7c9a: goto loc_7c9a;
        case 0x7ca2: goto loc_7ca2;
        case 0x7cb0: goto loc_7cb0;
        case 0x7cb3: goto loc_7cb3;
        case 0x7cb5: goto loc_7cb5;
        case 0x7cc2: goto loc_7cc2;
        case 0x7cc7: goto loc_7cc7;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd7: goto loc_7cd7;
        case 0x7cdf: goto loc_7cdf;
        case 0x7ce2: goto loc_7ce2;
        case 0x7ceb: goto loc_7ceb;
        case 0x7cee: goto loc_7cee;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf6: goto loc_7cf6;
        case 0x7d07: goto loc_7d07;
        case 0x7d10: goto loc_7d10;
        case 0x7d13: goto loc_7d13;
        case 0x7d15: goto loc_7d15;
        case 0x7d20: goto loc_7d20;
        case 0x7d28: goto loc_7d28;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d2d: goto loc_7d2d;
        case 0x7d40: goto loc_7d40;
        case 0x7d43: goto loc_7d43;
        case 0x7d48: goto loc_7d48;
        case 0x7d4c: goto loc_7d4c;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d65: goto loc_7d65;
        case 0x7d67: goto loc_7d67;
        case 0x7d6d: goto loc_7d6d;
        case 0x7d77: goto loc_7d77;
        case 0x7d79: goto loc_7d79;
        case 0x7d7e: goto loc_7d7e;
        default: break;
    }

loc_7709:
    /* INC C */
    /* 05:7709 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 05:770a */     ctx->c = 0x10;
    /* LD C,$0c */
    /* 05:770c */     ctx->c = 0x0c;
    /* LD B,$00 */
    /* 05:770e */     ctx->b = 0x00;
    /* LD A,($f2f4) */
    /* 05:7710 */     ctx->a = gb_read8(ctx, 0xf2f4);
    /* LDH A,($FF00+$f2) */
    /* 05:7713 */     ctx->a = gb_read8(ctx, 0xfff2);
    ctx->pc = 0x7715;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7715 in bank 5 */
    return;
loc_7bd8:
    /* LD H,D */
    /* 05:7bd8 */     ctx->h = ctx->d;
    /* NOP */
    /* 05:7bd9 */     /* NOP */
    /* NOP */
    /* 05:7bda */     /* NOP */
    /* LD ($2062),SP */
    /* 05:7bdb */     gb_write16(ctx, 0x2062, ctx->sp);
    /* NOP */
    /* 05:7bde */     /* NOP */
    /* STOP */
    /* 05:7bdf */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 05:7be1 */     if (!ctx->f_z) {
        ctx->pc = 0x7be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7be3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7be3:
    /* JR 108 */
    /* 05:7be3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c51; return;
loc_7c39:
    /* JR NC,59 */
    /* 05:7c39 */     if (!ctx->f_c) {
        ctx->pc = 0x7c76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c3b:
    /* CALL $7aca */
    /* 05:7c3b */     gb_push16(ctx, 0x7c3e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3e:
    /* CALL $3b1a */
    /* 05:7c3e */     gb_push16(ctx, 0x7c41);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c41:
    /* CALL $0c52 */
    /* 05:7c41 */     gb_push16(ctx, 0x7c44);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c44:
    /* LDH A,($FF00+$f0) */
    /* 05:7c44 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7c46 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c47:
    /* LD C,A */
    /* 05:7c47 */     ctx->c = ctx->a;
    /* LD A,H */
    /* 05:7c48 */     ctx->a = ctx->h;
    /* LD L,E */
    /* 05:7c49 */     ctx->l = ctx->e;
    /* LD A,H */
    /* 05:7c4a */     ctx->a = ctx->h;
    /* ADD A,C */
    /* 05:7c4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 05:7c4c */     ctx->a = ctx->l;
    /* ADD HL,HL */
    /* 05:7c4d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:7c4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $2804 */
    /* 05:7c4f */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
    goto loc_7c52; /* fallthrough */
loc_7c51:
    /* JR Z,-26 */
    /* 05:7c51 */     if (ctx->f_z) {
        ctx->pc = 0x7c39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c53;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7c53; /* fallthrough */
loc_7c52:
    /* AND $01 */
    /* 05:7c52 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 05:7c54 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c59;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_7c59; /* fallthrough */
loc_7c53:
    /* LD BC,$b021 */
    /* 05:7c53 */     ctx->bc = 0xb021;
    /* JP NZ,$7709 */
    /* 05:7c56 */     if (!ctx->f_z) {
        ctx->pc = 0x7709;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c59;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c59:
    /* LD E,A */
    /* 05:7c59 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c5a */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7c5b */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7c5e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c60 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c63 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c64 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c76:
    /* RLCA */
    /* 05:7c76 */     gb_rlca(ctx);
    /* LD A,L */
    /* 05:7c77 */     ctx->a = ctx->l;
    ctx->pc = 0x7c78;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c78:
    /* CALL $0c01 */
    /* 05:7c78 */     gb_push16(ctx, 0x7c7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c7b:
    /* JR Z,37 */
    /* 05:7c7b */     if (ctx->f_z) {
        ctx->pc = 0x7ca2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c7d:
    /* CP $01 */
    /* 05:7c7d */     gb_cp8(ctx, 0x01);
    /* JR NZ,52 */
    /* 05:7c7f */     if (!ctx->f_z) {
        ctx->pc = 0x7cb5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c81:
    /* CALL $7b1d */
    /* 05:7c81 */     gb_push16(ctx, 0x7c84);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c84:
    /* LD D,B */
    /* 05:7c84 */     ctx->d = ctx->b;
    /* LD HL,$7b6c */
    /* 05:7c85 */     ctx->hl = 0x7b6c;
    /* ADD HL,DE */
    /* 05:7c88 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c8a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c8d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c8e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:7c8f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7c92 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7c93 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bfc */
    /* 05:7c94 */     gb_push16(ctx, 0x7c97);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7c97:
    /* CALL $2804 */
    /* 05:7c97 */     gb_push16(ctx, 0x7c9a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c9a:
    /* AND $3f */
    /* 05:7c9a */     gb_and8(ctx, 0x3f);
    /* ADD A,$60 */
    /* 05:7c9c */     gb_add8(ctx, 0x60);
    /* LD (HL),A */
    /* 05:7c9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d07 */
    /* 05:7c9f */     gb_tick(ctx, 16);
    ctx->pc = 0x7d07; return;
loc_7ca2:
    /* LD HL,$c210 */
    /* 05:7ca2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7ca5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 05:7ca7 */     gb_add8(ctx, 0x08);
    /* LD HL,$ff99 */
    /* 05:7ca9 */     ctx->hl = 0xff99;
    /* CP (HL) */
    /* 05:7cac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP C,$7ccc */
    /* 05:7cad */     if (ctx->f_c) {
        ctx->pc = 0x7ccc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7cb0;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7cb0:
    /* CALL $0c01 */
    /* 05:7cb0 */     gb_push16(ctx, 0x7cb3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cb3:
    /* LD (HL),$60 */
    /* 05:7cb3 */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x7cb5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cb5:
    /* LD HL,$c250 */
    /* 05:7cb5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7cb8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7cb9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c240 */
    /* 05:7cba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7cbd */     gb_add16(ctx, ctx->bc);
    /* AND $04 */
    /* 05:7cbe */     gb_and8(ctx, 0x04);
    /* JR NZ,5 */
    /* 05:7cc0 */     if (!ctx->f_z) {
        ctx->pc = 0x7cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cc2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7cc2:
    /* LD (HL),$08 */
    /* 05:7cc2 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $7d5f */
    /* 05:7cc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7cc7:
    /* LD (HL),$f8 */
    /* 05:7cc7 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JP $7d5f */
    /* 05:7cc9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7ccc:
    /* LD HL,$c210 */
    /* 05:7ccc */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7ccf */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 05:7cd0 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 05:7cd2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $28 */
    /* 05:7cd3 */     gb_cp8(ctx, 0x28);
    /* JR NC,48 */
    /* 05:7cd5 */     if (!ctx->f_c) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7cd7:
    /* LD HL,$c480 */
    /* 05:7cd7 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 05:7cda */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7cdb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7cdc */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 05:7cdd */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cdf:
    /* CALL $2804 */
    /* 05:7cdf */     gb_push16(ctx, 0x7ce2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ce2:
    /* AND $7f */
    /* 05:7ce2 */     gb_and8(ctx, 0x7f);
    /* ADD A,$40 */
    /* 05:7ce4 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 05:7ce6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 05:7ce7 */     gb_and8(ctx, 0x03);
    /* JR Z,85 */
    /* 05:7ce9 */     if (ctx->f_z) {
        ctx->pc = 0x7d40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ceb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ceb:
    /* DEC A */
    /* 05:7ceb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,25 */
    /* 05:7cec */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cee:
    /* CALL $3b09 */
    /* 05:7cee */     gb_push16(ctx, 0x7cf1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cf1:
    /* LD (HL),$03 */
    /* 05:7cf1 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3d76 */
    /* 05:7cf3 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cf6:
    /* LD HL,$c300 */
    /* 05:7cf6 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7cf9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 05:7cfa */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c350 */
    /* 05:7cfc */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:7cff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7d00 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 05:7d02 */     ctx->a = 0x01;
    /* JP $7d7e */
    /* 05:7d04 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d7e; return;
loc_7d07:
    /* LD HL,$c2a0 */
    /* 05:7d07 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:7d0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 05:7d0c */     gb_and8(ctx, 0x03);
    /* JR Z,24 */
    /* 05:7d0e */     if (ctx->f_z) {
        ctx->pc = 0x7d28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d10:
    /* CALL $0bfc */
    /* 05:7d10 */     gb_push16(ctx, 0x7d13);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d13:
    /* JR Z,11 */
    /* 05:7d13 */     if (ctx->f_z) {
        ctx->pc = 0x7d20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d15:
    /* LD HL,$c240 */
    /* 05:7d15 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d18 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d19 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 05:7d1a */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 05:7d1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d5f */
    /* 05:7d1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7d20:
    /* LD HL,$c2b0 */
    /* 05:7d20 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 05:7d25 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 05:7d27 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7d28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d28:
    /* CALL $0bfc */
    /* 05:7d28 */     gb_push16(ctx, 0x7d2b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d2b:
    /* JR NZ,50 */
    /* 05:7d2b */     if (!ctx->f_z) {
        ctx->pc = 0x7d5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d2d:
    /* LD HL,$c2b0 */
    /* 05:7d2d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 05:7d32 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7d33 */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7d34 */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7d37 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7d38 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7d39 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d3c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 39 */
    /* 05:7d3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d40:
    /* CALL $0c01 */
    /* 05:7d40 */     gb_push16(ctx, 0x7d43);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d43:
    /* LD (HL),$60 */
    /* 05:7d43 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $0bfc */
    /* 05:7d45 */     gb_push16(ctx, 0x7d48);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7d48:
    /* LD (HL),B */
    /* 05:7d48 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:7d49 */     gb_push16(ctx, 0x7d4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7d4c:
    /* LD (HL),$02 */
    /* 05:7d4c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2b0 */
    /* 05:7d4e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d51 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7d52 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c210 */
    /* 05:7d53 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7d56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 05:7d58 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7d5b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 05:7d5d */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d5f:
    /* LDH A,($FF00+$e7) */
    /* 05:7d5f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:7d61 */     gb_and8(ctx, 0x07);
    /* JR Z,8 */
    /* 05:7d63 */     if (ctx->f_z) {
        ctx->pc = 0x7d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d65:
    /* JR 18 */
    /* 05:7d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d79; return;
loc_7d67:
    /* LDH A,($FF00+$e7) */
    /* 05:7d67 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:7d69 */     gb_and8(ctx, 0x0f);
    /* JR NZ,12 */
    /* 05:7d6b */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d6d:
    /* LD HL,$c3d0 */
    /* 05:7d6d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d70 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7d71 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:7d73 */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 05:7d75 */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d77;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d77:
    /* LD (HL),$00 */
    /* 05:7d77 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d79;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d79:
    /* LD HL,$c3d0 */
    /* 05:7d79 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d7c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d7d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d7e:
    /* JP $3b03 */
    /* 05:7d7e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:7bfd */
void func_05_7bfd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7709: goto loc_7709;
        case 0x7bf9: goto loc_7bf9;
        case 0x7bfb: goto loc_7bfb;
        case 0x7bfd: goto loc_7bfd;
        case 0x7bff: goto loc_7bff;
        case 0x7c05: goto loc_7c05;
        case 0x7c08: goto loc_7c08;
        case 0x7c0d: goto loc_7c0d;
        case 0x7c0f: goto loc_7c0f;
        case 0x7c26: goto loc_7c26;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c32: goto loc_7c32;
        case 0x7c35: goto loc_7c35;
        case 0x7c38: goto loc_7c38;
        case 0x7c3b: goto loc_7c3b;
        case 0x7c3e: goto loc_7c3e;
        case 0x7c41: goto loc_7c41;
        case 0x7c44: goto loc_7c44;
        case 0x7c47: goto loc_7c47;
        case 0x7c52: goto loc_7c52;
        case 0x7c59: goto loc_7c59;
        case 0x7c61: goto loc_7c61;
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        case 0x7e8b: goto loc_7e8b;
        case 0x7e91: goto loc_7e91;
        case 0x7e9a: goto loc_7e9a;
        case 0x7ea2: goto loc_7ea2;
        default: break;
    }

loc_7709:
    /* INC C */
    /* 05:7709 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 05:770a */     ctx->c = 0x10;
    /* LD C,$0c */
    /* 05:770c */     ctx->c = 0x0c;
    /* LD B,$00 */
    /* 05:770e */     ctx->b = 0x00;
    /* LD A,($f2f4) */
    /* 05:7710 */     ctx->a = gb_read8(ctx, 0xf2f4);
    /* LDH A,($FF00+$f2) */
    /* 05:7713 */     ctx->a = gb_read8(ctx, 0xfff2);
    ctx->pc = 0x7715;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7715 in bank 5 */
    return;
loc_7bf9:
    /* JR NZ,0 */
    /* 05:7bf9 */     if (!ctx->f_z) {
        ctx->pc = 0x7bfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bfb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bfb:
    /* JR 100 */
    /* 05:7bfb */     gb_tick(ctx, 12);
    ctx->pc = 0x7c61; return;
loc_7bfd:
    /* JR NZ,-6 */
    /* 05:7bfd */     if (!ctx->f_z) {
        ctx->pc = 0x7bf9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bff:
    /* LD H,(HL) */
    /* 05:7bff */     ctx->h = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 05:7c00 */     ctx->bc = gb_pop16(ctx);
    /* CP $01 */
    /* 05:7c01 */     gb_cp8(ctx, 0x01);
    /* JR NZ,10 */
    /* 05:7c03 */     if (!ctx->f_z) {
        ctx->pc = 0x7c0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c05;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c05:
    /* CALL $7cee */
    /* 05:7c05 */     gb_push16(ctx, 0x7c08);
    ctx->pc = 0x7cee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c08:
    /* LD HL,$c290 */
    /* 05:7c08 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:7c0b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7c0c */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7c0d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c0d:
    /* LDH ($FF00+$f0),A */
    /* 05:7c0d */     gb_write8(ctx, 0xfff0, ctx->a);
    ctx->pc = 0x7c0f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c0f:
    /* LDH A,($FF00+$f1) */
    /* 05:7c0f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:7c11 */     gb_rla(ctx);
    /* RLA */
    /* 05:7c12 */     gb_rla(ctx);
    /* RLA */
    /* 05:7c13 */     gb_rla(ctx);
    /* AND $f8 */
    /* 05:7c14 */     gb_and8(ctx, 0xf8);
    /* LD C,A */
    /* 05:7c16 */     ctx->c = ctx->a;
    /* RLA */
    /* 05:7c17 */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:7c18 */     gb_and8(ctx, 0xf0);
    /* ADD A,C */
    /* 05:7c1a */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 05:7c1b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c1c */     ctx->d = ctx->b;
    /* LD HL,$7b6e */
    /* 05:7c1d */     ctx->hl = 0x7b6e;
    /* ADD HL,DE */
    /* 05:7c20 */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 05:7c21 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 05:7c23 */     gb_push16(ctx, 0x7c26);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7c26:
    /* LD A,$06 */
    /* 05:7c26 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 05:7c28 */     gb_push16(ctx, 0x7c2b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c2b:
    /* LDH A,($FF00+$ea) */
    /* 05:7c2b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:7c2d */     gb_cp8(ctx, 0x05);
    /* JP NZ,$7e8b */
    /* 05:7c2f */     if (!ctx->f_z) {
        ctx->pc = 0x7e8b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c32:
    /* CALL $7a53 */
    /* 05:7c32 */     gb_push16(ctx, 0x7c35);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c35:
    /* CALL $3edf */
    /* 05:7c35 */     gb_push16(ctx, 0x7c38);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c38:
    /* CALL $3b30 */
    /* 05:7c38 */     gb_push16(ctx, 0x7c3b);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3b:
    /* CALL $7aca */
    /* 05:7c3b */     gb_push16(ctx, 0x7c3e);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c3e:
    /* CALL $3b1a */
    /* 05:7c3e */     gb_push16(ctx, 0x7c41);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c41:
    /* CALL $0c52 */
    /* 05:7c41 */     gb_push16(ctx, 0x7c44);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c44:
    /* LDH A,($FF00+$f0) */
    /* 05:7c44 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:7c46 */     gb_push16(ctx, 0x7c47);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c47:
    /* LD C,A */
    /* 05:7c47 */     ctx->c = ctx->a;
    /* LD A,H */
    /* 05:7c48 */     ctx->a = ctx->h;
    /* LD L,E */
    /* 05:7c49 */     ctx->l = ctx->e;
    /* LD A,H */
    /* 05:7c4a */     ctx->a = ctx->h;
    /* ADD A,C */
    /* 05:7c4b */     gb_add8(ctx, ctx->c);
    /* LD A,L */
    /* 05:7c4c */     ctx->a = ctx->l;
    /* ADD HL,HL */
    /* 05:7c4d */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 05:7c4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $2804 */
    /* 05:7c4f */     gb_push16(ctx, 0x7c52);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7c52:
    /* AND $01 */
    /* 05:7c52 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 05:7c54 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c59;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c59:
    /* LD E,A */
    /* 05:7c59 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7c5a */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7c5b */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7c5e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c60 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c63 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c64 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7c65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_7c65; /* fallthrough */
loc_7c61:
    /* LD B,B */
    /* 05:7c61 */     ctx->b = ctx->b;
    /* JP NZ,$7709 */
    /* 05:7c62 */     if (!ctx->f_z) {
        ctx->pc = 0x7709;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c65;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c65:
    /* CALL $3b09 */
    /* 05:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* LD (HL),$01 */
    /* 05:7c68 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 05:7c6a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7e8b:
    /* LD HL,$c2c0 */
    /* 05:7e8b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7e8e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* SUB A */
    /* 05:7e91 */     gb_sub8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR B */
    /* 05:7e93 */     gb_xor8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 05:7e94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR A */
    /* 05:7e95 */     gb_or8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 05:7e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 05:7e97 */     gb_push16(ctx, 0x7e9a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e9a:
    /* LD (HL),$a0 */
    /* 05:7e9a */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 05:7e9c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7e9f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:7ea0 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7ea2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea2:
    /* LD HL,$c2c0 */
    /* 05:7ea2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7ea5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:7ea7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:7c6b */
void func_05_7c6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c6b: goto loc_7c6b;
        case 0x7c72: goto loc_7c72;
        case 0x7c75: goto loc_7c75;
        case 0x7c78: goto loc_7c78;
        case 0x7c7b: goto loc_7c7b;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c81: goto loc_7c81;
        case 0x7c84: goto loc_7c84;
        case 0x7c97: goto loc_7c97;
        case 0x7c9a: goto loc_7c9a;
        case 0x7ca2: goto loc_7ca2;
        case 0x7cb0: goto loc_7cb0;
        case 0x7cb3: goto loc_7cb3;
        case 0x7cb5: goto loc_7cb5;
        case 0x7cc2: goto loc_7cc2;
        case 0x7cc7: goto loc_7cc7;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd7: goto loc_7cd7;
        case 0x7cdf: goto loc_7cdf;
        case 0x7ce2: goto loc_7ce2;
        case 0x7ceb: goto loc_7ceb;
        case 0x7cee: goto loc_7cee;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf6: goto loc_7cf6;
        case 0x7d07: goto loc_7d07;
        case 0x7d10: goto loc_7d10;
        case 0x7d13: goto loc_7d13;
        case 0x7d15: goto loc_7d15;
        case 0x7d20: goto loc_7d20;
        case 0x7d28: goto loc_7d28;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d2d: goto loc_7d2d;
        case 0x7d40: goto loc_7d40;
        case 0x7d43: goto loc_7d43;
        case 0x7d48: goto loc_7d48;
        case 0x7d4c: goto loc_7d4c;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d65: goto loc_7d65;
        case 0x7d67: goto loc_7d67;
        case 0x7d6d: goto loc_7d6d;
        case 0x7d77: goto loc_7d77;
        case 0x7d79: goto loc_7d79;
        case 0x7d7e: goto loc_7d7e;
        default: break;
    }

loc_7c6b:
    /* LD HL,$c300 */
    /* 05:7c6b */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7c6e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7c6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7c70 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:7c71 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c72;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7c72:
    /* CALL $0bfc */
    /* 05:7c72 */     gb_push16(ctx, 0x7c75);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c75:
    /* JP NZ,$7d07 */
    /* 05:7c75 */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c78;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c78:
    /* CALL $0c01 */
    /* 05:7c78 */     gb_push16(ctx, 0x7c7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c7b:
    /* JR Z,37 */
    /* 05:7c7b */     if (ctx->f_z) {
        ctx->pc = 0x7ca2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c7d:
    /* CP $01 */
    /* 05:7c7d */     gb_cp8(ctx, 0x01);
    /* JR NZ,52 */
    /* 05:7c7f */     if (!ctx->f_z) {
        ctx->pc = 0x7cb5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c81:
    /* CALL $7b1d */
    /* 05:7c81 */     gb_push16(ctx, 0x7c84);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c84:
    /* LD D,B */
    /* 05:7c84 */     ctx->d = ctx->b;
    /* LD HL,$7b6c */
    /* 05:7c85 */     ctx->hl = 0x7b6c;
    /* ADD HL,DE */
    /* 05:7c88 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7c89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7c8a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7c8d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7c8e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:7c8f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7c92 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7c93 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bfc */
    /* 05:7c94 */     gb_push16(ctx, 0x7c97);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7c97:
    /* CALL $2804 */
    /* 05:7c97 */     gb_push16(ctx, 0x7c9a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c9a:
    /* AND $3f */
    /* 05:7c9a */     gb_and8(ctx, 0x3f);
    /* ADD A,$60 */
    /* 05:7c9c */     gb_add8(ctx, 0x60);
    /* LD (HL),A */
    /* 05:7c9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d07 */
    /* 05:7c9f */     gb_tick(ctx, 16);
    ctx->pc = 0x7d07; return;
loc_7ca2:
    /* LD HL,$c210 */
    /* 05:7ca2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7ca5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 05:7ca7 */     gb_add8(ctx, 0x08);
    /* LD HL,$ff99 */
    /* 05:7ca9 */     ctx->hl = 0xff99;
    /* CP (HL) */
    /* 05:7cac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP C,$7ccc */
    /* 05:7cad */     if (ctx->f_c) {
        ctx->pc = 0x7ccc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7cb0;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7cb0:
    /* CALL $0c01 */
    /* 05:7cb0 */     gb_push16(ctx, 0x7cb3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cb3:
    /* LD (HL),$60 */
    /* 05:7cb3 */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x7cb5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cb5:
    /* LD HL,$c250 */
    /* 05:7cb5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7cb8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7cb9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c240 */
    /* 05:7cba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7cbd */     gb_add16(ctx, ctx->bc);
    /* AND $04 */
    /* 05:7cbe */     gb_and8(ctx, 0x04);
    /* JR NZ,5 */
    /* 05:7cc0 */     if (!ctx->f_z) {
        ctx->pc = 0x7cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cc2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7cc2:
    /* LD (HL),$08 */
    /* 05:7cc2 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $7d5f */
    /* 05:7cc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7cc7:
    /* LD (HL),$f8 */
    /* 05:7cc7 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JP $7d5f */
    /* 05:7cc9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7ccc:
    /* LD HL,$c210 */
    /* 05:7ccc */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7ccf */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 05:7cd0 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 05:7cd2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $28 */
    /* 05:7cd3 */     gb_cp8(ctx, 0x28);
    /* JR NC,48 */
    /* 05:7cd5 */     if (!ctx->f_c) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7cd7:
    /* LD HL,$c480 */
    /* 05:7cd7 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 05:7cda */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7cdb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7cdc */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 05:7cdd */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cdf:
    /* CALL $2804 */
    /* 05:7cdf */     gb_push16(ctx, 0x7ce2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ce2:
    /* AND $7f */
    /* 05:7ce2 */     gb_and8(ctx, 0x7f);
    /* ADD A,$40 */
    /* 05:7ce4 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 05:7ce6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 05:7ce7 */     gb_and8(ctx, 0x03);
    /* JR Z,85 */
    /* 05:7ce9 */     if (ctx->f_z) {
        ctx->pc = 0x7d40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ceb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ceb:
    /* DEC A */
    /* 05:7ceb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,25 */
    /* 05:7cec */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cee:
    /* CALL $3b09 */
    /* 05:7cee */     gb_push16(ctx, 0x7cf1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cf1:
    /* LD (HL),$03 */
    /* 05:7cf1 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3d76 */
    /* 05:7cf3 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cf6:
    /* LD HL,$c300 */
    /* 05:7cf6 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7cf9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 05:7cfa */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c350 */
    /* 05:7cfc */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:7cff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7d00 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 05:7d02 */     ctx->a = 0x01;
    /* JP $7d7e */
    /* 05:7d04 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d7e; return;
loc_7d07:
    /* LD HL,$c2a0 */
    /* 05:7d07 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:7d0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 05:7d0c */     gb_and8(ctx, 0x03);
    /* JR Z,24 */
    /* 05:7d0e */     if (ctx->f_z) {
        ctx->pc = 0x7d28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d10:
    /* CALL $0bfc */
    /* 05:7d10 */     gb_push16(ctx, 0x7d13);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d13:
    /* JR Z,11 */
    /* 05:7d13 */     if (ctx->f_z) {
        ctx->pc = 0x7d20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d15:
    /* LD HL,$c240 */
    /* 05:7d15 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d18 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d19 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 05:7d1a */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 05:7d1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d5f */
    /* 05:7d1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7d20:
    /* LD HL,$c2b0 */
    /* 05:7d20 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 05:7d25 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 05:7d27 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7d28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d28:
    /* CALL $0bfc */
    /* 05:7d28 */     gb_push16(ctx, 0x7d2b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d2b:
    /* JR NZ,50 */
    /* 05:7d2b */     if (!ctx->f_z) {
        ctx->pc = 0x7d5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d2d:
    /* LD HL,$c2b0 */
    /* 05:7d2d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 05:7d32 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7d33 */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7d34 */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7d37 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7d38 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7d39 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d3c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 39 */
    /* 05:7d3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d40:
    /* CALL $0c01 */
    /* 05:7d40 */     gb_push16(ctx, 0x7d43);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d43:
    /* LD (HL),$60 */
    /* 05:7d43 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $0bfc */
    /* 05:7d45 */     gb_push16(ctx, 0x7d48);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7d48:
    /* LD (HL),B */
    /* 05:7d48 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:7d49 */     gb_push16(ctx, 0x7d4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7d4c:
    /* LD (HL),$02 */
    /* 05:7d4c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2b0 */
    /* 05:7d4e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d51 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7d52 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c210 */
    /* 05:7d53 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7d56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 05:7d58 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7d5b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 05:7d5d */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d5f:
    /* LDH A,($FF00+$e7) */
    /* 05:7d5f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:7d61 */     gb_and8(ctx, 0x07);
    /* JR Z,8 */
    /* 05:7d63 */     if (ctx->f_z) {
        ctx->pc = 0x7d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d65:
    /* JR 18 */
    /* 05:7d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d79; return;
loc_7d67:
    /* LDH A,($FF00+$e7) */
    /* 05:7d67 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:7d69 */     gb_and8(ctx, 0x0f);
    /* JR NZ,12 */
    /* 05:7d6b */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d6d:
    /* LD HL,$c3d0 */
    /* 05:7d6d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d70 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7d71 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:7d73 */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 05:7d75 */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d77;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d77:
    /* LD (HL),$00 */
    /* 05:7d77 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d79;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d79:
    /* LD HL,$c3d0 */
    /* 05:7d79 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d7c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d7d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d7e:
    /* JP $3b03 */
    /* 05:7d7e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:7cc8 */
void func_05_7cc8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cc8: goto loc_7cc8;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd7: goto loc_7cd7;
        case 0x7cdf: goto loc_7cdf;
        case 0x7ce2: goto loc_7ce2;
        case 0x7ceb: goto loc_7ceb;
        case 0x7cee: goto loc_7cee;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf6: goto loc_7cf6;
        case 0x7d07: goto loc_7d07;
        case 0x7d10: goto loc_7d10;
        case 0x7d13: goto loc_7d13;
        case 0x7d15: goto loc_7d15;
        case 0x7d20: goto loc_7d20;
        case 0x7d28: goto loc_7d28;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d2d: goto loc_7d2d;
        case 0x7d40: goto loc_7d40;
        case 0x7d43: goto loc_7d43;
        case 0x7d48: goto loc_7d48;
        case 0x7d4c: goto loc_7d4c;
        case 0x7d5f: goto loc_7d5f;
        case 0x7d65: goto loc_7d65;
        case 0x7d67: goto loc_7d67;
        case 0x7d6d: goto loc_7d6d;
        case 0x7d77: goto loc_7d77;
        case 0x7d79: goto loc_7d79;
        case 0x7d7e: goto loc_7d7e;
        default: break;
    }

loc_7cc8:
    /* LD HL,SP+-61 */
    /* 05:7cc8 */     gb_ld_hl_sp_n(ctx, -61);
    /* LD E,A */
    /* 05:7cca */     ctx->e = ctx->a;
    /* LD A,L */
    /* 05:7ccb */     ctx->a = ctx->l;
    ctx->pc = 0x7ccc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ccc:
    /* LD HL,$c210 */
    /* 05:7ccc */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7ccf */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 05:7cd0 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 05:7cd2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $28 */
    /* 05:7cd3 */     gb_cp8(ctx, 0x28);
    /* JR NC,48 */
    /* 05:7cd5 */     if (!ctx->f_c) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7cd7:
    /* LD HL,$c480 */
    /* 05:7cd7 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 05:7cda */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7cdb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7cdc */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 05:7cdd */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cdf:
    /* CALL $2804 */
    /* 05:7cdf */     gb_push16(ctx, 0x7ce2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ce2:
    /* AND $7f */
    /* 05:7ce2 */     gb_and8(ctx, 0x7f);
    /* ADD A,$40 */
    /* 05:7ce4 */     gb_add8(ctx, 0x40);
    /* LD (HL),A */
    /* 05:7ce6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 05:7ce7 */     gb_and8(ctx, 0x03);
    /* JR Z,85 */
    /* 05:7ce9 */     if (ctx->f_z) {
        ctx->pc = 0x7d40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ceb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ceb:
    /* DEC A */
    /* 05:7ceb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,25 */
    /* 05:7cec */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cee:
    /* CALL $3b09 */
    /* 05:7cee */     gb_push16(ctx, 0x7cf1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cf1:
    /* LD (HL),$03 */
    /* 05:7cf1 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3d76 */
    /* 05:7cf3 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cf6:
    /* LD HL,$c300 */
    /* 05:7cf6 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7cf9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 05:7cfa */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c350 */
    /* 05:7cfc */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:7cff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7d00 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 05:7d02 */     ctx->a = 0x01;
    /* JP $7d7e */
    /* 05:7d04 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d7e; return;
loc_7d07:
    /* LD HL,$c2a0 */
    /* 05:7d07 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:7d0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 05:7d0c */     gb_and8(ctx, 0x03);
    /* JR Z,24 */
    /* 05:7d0e */     if (ctx->f_z) {
        ctx->pc = 0x7d28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d10:
    /* CALL $0bfc */
    /* 05:7d10 */     gb_push16(ctx, 0x7d13);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d13:
    /* JR Z,11 */
    /* 05:7d13 */     if (ctx->f_z) {
        ctx->pc = 0x7d20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d15:
    /* LD HL,$c240 */
    /* 05:7d15 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d18 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d19 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 05:7d1a */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 05:7d1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d5f */
    /* 05:7d1d */     gb_tick(ctx, 16);
    ctx->pc = 0x7d5f; return;
loc_7d20:
    /* LD HL,$c2b0 */
    /* 05:7d20 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 05:7d25 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 05:7d27 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7d28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d28:
    /* CALL $0bfc */
    /* 05:7d28 */     gb_push16(ctx, 0x7d2b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d2b:
    /* JR NZ,50 */
    /* 05:7d2b */     if (!ctx->f_z) {
        ctx->pc = 0x7d5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d2d:
    /* LD HL,$c2b0 */
    /* 05:7d2d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 05:7d32 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7d33 */     ctx->d = ctx->b;
    /* LD HL,$7b6a */
    /* 05:7d34 */     ctx->hl = 0x7b6a;
    /* ADD HL,DE */
    /* 05:7d37 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7d38 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7d39 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7d3c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 39 */
    /* 05:7d3e */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d40:
    /* CALL $0c01 */
    /* 05:7d40 */     gb_push16(ctx, 0x7d43);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d43:
    /* LD (HL),$60 */
    /* 05:7d43 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $0bfc */
    /* 05:7d45 */     gb_push16(ctx, 0x7d48);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7d48:
    /* LD (HL),B */
    /* 05:7d48 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:7d49 */     gb_push16(ctx, 0x7d4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7d4c:
    /* LD (HL),$02 */
    /* 05:7d4c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2b0 */
    /* 05:7d4e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d51 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7d52 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c210 */
    /* 05:7d53 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7d56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 05:7d58 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7d5b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 05:7d5d */     gb_tick(ctx, 12);
    ctx->pc = 0x7d67; return;
loc_7d5f:
    /* LDH A,($FF00+$e7) */
    /* 05:7d5f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 05:7d61 */     gb_and8(ctx, 0x07);
    /* JR Z,8 */
    /* 05:7d63 */     if (ctx->f_z) {
        ctx->pc = 0x7d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d65:
    /* JR 18 */
    /* 05:7d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d79; return;
loc_7d67:
    /* LDH A,($FF00+$e7) */
    /* 05:7d67 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:7d69 */     gb_and8(ctx, 0x0f);
    /* JR NZ,12 */
    /* 05:7d6b */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d6d:
    /* LD HL,$c3d0 */
    /* 05:7d6d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d70 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7d71 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:7d73 */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 05:7d75 */     if (!ctx->f_z) {
        ctx->pc = 0x7d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d77;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d77:
    /* LD (HL),$00 */
    /* 05:7d77 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d79;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d79:
    /* LD HL,$c3d0 */
    /* 05:7d79 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7d7c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d7d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d7e:
    /* JP $3b03 */
    /* 05:7d7e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:7d81 */
void func_05_7d81(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d81: goto loc_7d81;
        case 0x7d8a: goto loc_7d8a;
        case 0x7d8d: goto loc_7d8d;
        case 0x7d91: goto loc_7d91;
        case 0x7d95: goto loc_7d95;
        case 0x7da1: goto loc_7da1;
        case 0x7da5: goto loc_7da5;
        case 0x7da8: goto loc_7da8;
        case 0x7db1: goto loc_7db1;
        case 0x7db6: goto loc_7db6;
        case 0x7dc4: goto loc_7dc4;
        case 0x7dc7: goto loc_7dc7;
        case 0x7dd6: goto loc_7dd6;
        case 0x7dde: goto loc_7dde;
        case 0x7deb: goto loc_7deb;
        case 0x7df3: goto loc_7df3;
        case 0x7df7: goto loc_7df7;
        case 0x7dfb: goto loc_7dfb;
        case 0x7e07: goto loc_7e07;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e15: goto loc_7e15;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e21: goto loc_7e21;
        default: break;
    }

loc_7d81:
    /* LD HL,$c2b0 */
    /* 05:7d81 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7d84 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7d85 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7d86 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7dfb */
    /* 05:7d87 */     if (!ctx->f_z) {
        ctx->pc = 0x7dfb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d8a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d8a:
    /* CALL $0c01 */
    /* 05:7d8a */     gb_push16(ctx, 0x7d8d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d8d:
    /* CP $02 */
    /* 05:7d8d */     gb_cp8(ctx, 0x02);
    /* JR NC,90 */
    /* 05:7d8f */     if (!ctx->f_c) {
        ctx->pc = 0x7deb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d91;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d91:
    /* CP $00 */
    /* 05:7d91 */     gb_cp8(ctx, 0x00);
    /* JR Z,50 */
    /* 05:7d93 */     if (ctx->f_z) {
        ctx->pc = 0x7dc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d95;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d95:
    /* LD HL,$ff99 */
    /* 05:7d95 */     ctx->hl = 0xff99;
    /* LD A,(HL) */
    /* 05:7d98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c390 */
    /* 05:7d99 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 05:7d9c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7d9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 05:7d9e */     gb_push16(ctx, 0x7da1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7da1:
    /* AND $02 */
    /* 05:7da1 */     gb_and8(ctx, 0x02);
    /* JR Z,12 */
    /* 05:7da3 */     if (ctx->f_z) {
        ctx->pc = 0x7db1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7da5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7da5:
    /* CALL $3d76 */
    /* 05:7da5 */     gb_push16(ctx, 0x7da8);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7da8:
    /* LD HL,$c250 */
    /* 05:7da8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7dab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 05:7dac */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $7db6 */
    /* 05:7dae */     gb_tick(ctx, 16);
    ctx->pc = 0x7db6; return;
loc_7db1:
    /* LD A,$10 */
    /* 05:7db1 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 05:7db3 */     gb_push16(ctx, 0x7db6);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7db6:
    /* LD HL,$c210 */
    /* 05:7db6 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7db9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7dba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 05:7dbb */     gb_add8(ctx, 0x08);
    /* LD HL,$ff99 */
    /* 05:7dbd */     ctx->hl = 0xff99;
    /* CP (HL) */
    /* 05:7dc0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$7e07 */
    /* 05:7dc1 */     if (!ctx->f_c) {
        ctx->pc = 0x7e07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7dc4:
    /* JP $7e0f */
    /* 05:7dc4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e0f; return;
loc_7dc7:
    /* LD HL,$c390 */
    /* 05:7dc7 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 05:7dca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7dcb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:7dcc */     gb_sub8(ctx, 0x08);
    /* LD HL,$c210 */
    /* 05:7dce */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7dd1 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 05:7dd2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$7e0f */
    /* 05:7dd3 */     if (!ctx->f_c) {
        ctx->pc = 0x7e0f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dd6;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7dd6:
    /* LD HL,$c2b0 */
    /* 05:7dd6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:7dd9 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7dda */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3d76 */
    /* 05:7ddb */     gb_push16(ctx, 0x7dde);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7dde:
    /* LD HL,$c250 */
    /* 05:7dde */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:7de1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:7de2 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD A,$16 */
    /* 05:7de4 */     ctx->a = 0x16;
    /* LDH ($FF00+$f3),A */
    /* 05:7de6 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* JP $7e0f */
    /* 05:7de8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e0f; return;
loc_7deb:
    /* LD HL,$c240 */
    /* 05:7deb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7dee */     gb_add16(ctx, ctx->bc);
    /* AND $04 */
    /* 05:7def */     gb_and8(ctx, 0x04);
    /* JR NZ,4 */
    /* 05:7df1 */     if (!ctx->f_z) {
        ctx->pc = 0x7df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7df3:
    /* LD (HL),$08 */
    /* 05:7df3 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JR 24 */
    /* 05:7df5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e0f; return;
loc_7df7:
    /* LD (HL),$f8 */
    /* 05:7df7 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JR 20 */
    /* 05:7df9 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e0f; return;
loc_7dfb:
    /* LD HL,$c2d0 */
    /* 05:7dfb */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7dfe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7dff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 05:7e00 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7e03 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 05:7e04 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,8 */
    /* 05:7e05 */     if (ctx->f_c) {
        ctx->pc = 0x7e0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e07;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e07:
    /* CALL $3d76 */
    /* 05:7e07 */     gb_push16(ctx, 0x7e0a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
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

/* Function at 05:7df8 */
void func_05_7df8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7df8: goto loc_7df8;
        case 0x7dfb: goto loc_7dfb;
        case 0x7e07: goto loc_7e07;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e15: goto loc_7e15;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e21: goto loc_7e21;
        default: break;
    }

loc_7df8:
    /* LD HL,SP+24 */
    /* 05:7df8 */     gb_ld_hl_sp_n(ctx, 24);
    /* INC D */
    /* 05:7dfa */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7dfb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7dfb:
    /* LD HL,$c2d0 */
    /* 05:7dfb */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:7dfe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7dff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 05:7e00 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:7e03 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 05:7e04 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,8 */
    /* 05:7e05 */     if (ctx->f_c) {
        ctx->pc = 0x7e0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e07;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e07:
    /* CALL $3d76 */
    /* 05:7e07 */     gb_push16(ctx, 0x7e0a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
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

/* Function at 05:7e29 */
void func_05_7e29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e29: goto loc_7e29;
        case 0x7e31: goto loc_7e31;
        case 0x7e32: goto loc_7e32;
        case 0x7e35: goto loc_7e35;
        case 0x7e39: goto loc_7e39;
        case 0x7e3d: goto loc_7e3d;
        case 0x7e48: goto loc_7e48;
        case 0x7e4b: goto loc_7e4b;
        case 0x7e54: goto loc_7e54;
        case 0x7e57: goto loc_7e57;
        case 0x7e59: goto loc_7e59;
        case 0x7e5d: goto loc_7e5d;
        case 0x7e62: goto loc_7e62;
        case 0x7e64: goto loc_7e64;
        case 0x7e7f: goto loc_7e7f;
        case 0x7e80: goto loc_7e80;
        default: break;
    }

loc_7e29:
    /* LD HL,$c300 */
    /* 05:7e29 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7e2c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7e2e */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 05:7e2f */     if (ctx->f_z) {
        ctx->pc = 0x7e32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e31;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e31:
    /* RET */
    /* 05:7e31 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e32:
    /* CALL $0bfc */
    /* 05:7e32 */     gb_push16(ctx, 0x7e35);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e35:
    /* CP $02 */
    /* 05:7e35 */     gb_cp8(ctx, 0x02);
    /* JR NC,32 */
    /* 05:7e37 */     if (!ctx->f_c) {
        ctx->pc = 0x7e59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e39;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e39:
    /* CP $00 */
    /* 05:7e39 */     gb_cp8(ctx, 0x00);
    /* JR Z,23 */
    /* 05:7e3b */     if (ctx->f_z) {
        ctx->pc = 0x7e54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e3d:
    /* LD HL,$c350 */
    /* 05:7e3d */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:7e40 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:7e41 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 05:7e43 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 05:7e45 */     gb_push16(ctx, 0x7e48);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7e48:
    /* CALL $3b09 */
    /* 05:7e48 */     gb_push16(ctx, 0x7e4b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e4b:
    /* LD (HL),$01 */
    /* 05:7e4b */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c300 */
    /* 05:7e4d */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:7e50 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 05:7e51 */     gb_write8(ctx, ctx->hl, 0x40);
    /* RET */
    /* 05:7e53 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_7e54:
    /* CALL $0bfc */
    /* 05:7e54 */     gb_push16(ctx, 0x7e57);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e57:
    /* LD (HL),$30 */
    /* 05:7e57 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x7e59;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e59:
    /* CP $18 */
    /* 05:7e59 */     gb_cp8(ctx, 0x18);
    /* JR NZ,35 */
    /* 05:7e5b */     if (!ctx->f_z) {
        ctx->pc = 0x7e80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e5d:
    /* LD A,$7d */
    /* 05:7e5d */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 05:7e5f */     gb_push16(ctx, 0x7e62);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e62:
    /* JR C,28 */
    /* 05:7e62 */     if (ctx->f_c) {
        ctx->pc = 0x7e80;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e64;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e64:
    /* LDH A,($FF00+$d7) */
    /* 05:7e64 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:7e66 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:7e69 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:7e6a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:7e6b */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:7e6d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:7e70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:7e71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 05:7e72 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 05:7e75 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 05:7e76 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 05:7e77 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 05:7e78 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 05:7e79 */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 05:7e7a */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 05:7e7c */     gb_push16(ctx, 0x7e7f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7e7f:
    /* POP BC */
    /* 05:7e7f */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7e80;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e80:
    /* LD HL,$c350 */
    /* 05:7e80 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:7e83 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 05:7e84 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$04 */
    /* 05:7e86 */     ctx->a = 0x04;
    /* JP $3b03 */
    /* 05:7e88 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:7ea8 */
void func_05_7ea8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ea2: goto loc_7ea2;
        case 0x7ea8: goto loc_7ea8;
        case 0x7eab: goto loc_7eab;
        case 0x7eac: goto loc_7eac;
        default: break;
    }

loc_7ea2:
    /* LD HL,$c2c0 */
    /* 05:7ea2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7ea5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:7ea7 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7ea8:
    /* CALL $0c01 */
    /* 05:7ea8 */     gb_push16(ctx, 0x7eab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eab:
    /* RET NZ */
    /* 05:7eab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7eac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7eac:
    /* LD (HL),$c0 */
    /* 05:7eac */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 05:7eae */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:7eb1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:7eb2 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $7ea2 */
    /* 05:7eb4 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ea2; return;
}

/* Function at 05:7eb7 */
void func_05_7eb7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7569: goto loc_7569;
        case 0x756c: goto loc_756c;
        case 0x756f: goto loc_756f;
        case 0x757c: goto loc_757c;
        case 0x7589: goto loc_7589;
        case 0x758c: goto loc_758c;
        case 0x7599: goto loc_7599;
        case 0x75a5: goto loc_75a5;
        case 0x75aa: goto loc_75aa;
        case 0x75b2: goto loc_75b2;
        case 0x75c5: goto loc_75c5;
        case 0x75cd: goto loc_75cd;
        case 0x75d9: goto loc_75d9;
        case 0x75dc: goto loc_75dc;
        case 0x7eb7: goto loc_7eb7;
        case 0x7eba: goto loc_7eba;
        case 0x7ebc: goto loc_7ebc;
        case 0x7ec7: goto loc_7ec7;
        case 0x7eca: goto loc_7eca;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ed5: goto loc_7ed5;
        case 0x7ede: goto loc_7ede;
        case 0x7ee4: goto loc_7ee4;
        case 0x7eeb: goto loc_7eeb;
        case 0x7ef0: goto loc_7ef0;
        case 0x7ef3: goto loc_7ef3;
        case 0x7ef6: goto loc_7ef6;
        case 0x7f03: goto loc_7f03;
        case 0x7f08: goto loc_7f08;
        case 0x7f0c: goto loc_7f0c;
        case 0x7f10: goto loc_7f10;
        case 0x7f11: goto loc_7f11;
        default: break;
    }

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
loc_75a5:
    /* LD A,$36 */
    /* 05:75a5 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 05:75a7 */     gb_push16(ctx, 0x75aa);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_75aa:
    /* LD A,$48 */
    /* 05:75aa */     ctx->a = 0x48;
    /* LDH ($FF00+$d7),A */
    /* 05:75ac */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$10 */
    /* 05:75ae */     ctx->a = 0x10;
    /* LDH ($FF00+$d8),A */
    /* 05:75b0 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x75b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75b2:
    /* LDH A,($FF00+$d8) */
    /* 05:75b2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:75b4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:75b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 05:75b9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:75bb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:75be */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:75bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 05:75c0 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 05:75c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 05:75c3 */     if (ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_75c5:
    /* LD HL,$c250 */
    /* 05:75c5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:75c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 05:75c9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 05:75cb */     gb_tick(ctx, 12);
    ctx->pc = 0x75d9; return;
loc_75cd:
    /* LD HL,$c320 */
    /* 05:75cd */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 05:75d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 05:75d1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 05:75d3 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:75d6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:75d7 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x75d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75d9:
    /* CALL $7b64 */
    /* 05:75d9 */     gb_push16(ctx, 0x75dc);
    ctx->pc = 0x7b64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75dc:
    /* LD HL,$fff4 */
    /* 05:75dc */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 05:75df */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 05:75e1 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7eb7:
    /* CALL $0c01 */
    /* 05:7eb7 */     gb_push16(ctx, 0x7eba);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eba:
    /* JR NZ,55 */
    /* 05:7eba */     if (!ctx->f_z) {
        ctx->pc = 0x7ef3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ebc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ebc:
    /* LD A,$1a */
    /* 05:7ebc */     ctx->a = 0x1a;
    /* LDH ($FF00+$f4),A */
    /* 05:7ebe */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 05:7ec0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $63 */
    /* 05:7ec2 */     gb_cp8(ctx, 0x63);
    /* JP Z,$75a5 */
    /* 05:7ec4 */     if (ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7ec7:
    /* CALL $3f47 */
    /* 05:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* LD E,$0f */
    /* 05:7eca */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:7ecc */     ctx->d = ctx->b;
    ctx->pc = 0x7ecd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ecd:
    /* LD HL,$c280 */
    /* 05:7ecd */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:7ed0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7ed1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7ed2 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 05:7ed3 */     if (ctx->f_z) {
        ctx->pc = 0x7ede;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ed5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ed5:
    /* LD HL,$c430 */
    /* 05:7ed5 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:7ed8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:7eda */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 05:7edc */     if (!ctx->f_z) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ede;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ede:
    /* DEC E */
    /* 05:7ede */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:7edf */     ctx->a = ctx->e;
    /* CP $ff */
    /* 05:7ee0 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-23 */
    /* 05:7ee2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ecd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ee4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ee4:
    /* XOR A */
    /* 05:7ee4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cf),A */
    /* 05:7ee5 */     gb_write8(ctx, 0xc1cf, ctx->a);
    /* JP $27d4 */
    /* 05:7ee8 */     gb_tick(ctx, 16);
    ctx->pc = 0x27d4; return;
loc_7eeb:
    /* LDH A,($FF00+$f7) */
    /* 05:7eeb */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $05 */
    /* 05:7eed */     gb_cp8(ctx, 0x05);
    /* RET NC */
    /* 05:7eef */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7ef0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ef0:
    /* JP $7ef6 */
    /* 05:7ef0 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ef6; return;
loc_7ef3:
    /* JP $7569 */
    /* 05:7ef3 */     gb_tick(ctx, 16);
    ctx->pc = 0x7569; return;
loc_7ef6:
    /* LD HL,$d900 */
    /* 05:7ef6 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 05:7ef9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 05:7efb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7efc */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 05:7efd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 05:7eff */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 05:7f01 */     if (!ctx->f_z) {
        ctx->pc = 0x7f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7f03:
    /* LD HL,$dde0 */
    /* 05:7f03 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 05:7f06 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f11; return;
loc_7f08:
    /* CP $1a */
    /* 05:7f08 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 05:7f0a */     if (!ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f0c:
    /* CP $06 */
    /* 05:7f0c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 05:7f0e */     if (ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f10:
    /* INC D */
    /* 05:7f10 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7f11;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7f11:
    /* ADD HL,DE */
    /* 05:7f11 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 05:7f12 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 05:7f14 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 05:7ef4 */
void func_05_7ef4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ef4: goto loc_7ef4;
        case 0x7ef6: goto loc_7ef6;
        case 0x7f03: goto loc_7f03;
        case 0x7f08: goto loc_7f08;
        case 0x7f0c: goto loc_7f0c;
        case 0x7f10: goto loc_7f10;
        case 0x7f11: goto loc_7f11;
        default: break;
    }

loc_7ef4:
    /* LD L,C */
    /* 05:7ef4 */     ctx->l = ctx->c;
    /* LD (HL),L */
    /* 05:7ef5 */     gb_write8(ctx, ctx->hl, ctx->l);
    ctx->pc = 0x7ef6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ef6:
    /* LD HL,$d900 */
    /* 05:7ef6 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 05:7ef9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 05:7efb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7efc */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 05:7efd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 05:7eff */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 05:7f01 */     if (!ctx->f_z) {
        ctx->pc = 0x7f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7f03:
    /* LD HL,$dde0 */
    /* 05:7f03 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 05:7f06 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f11; return;
loc_7f08:
    /* CP $1a */
    /* 05:7f08 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 05:7f0a */     if (!ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7f0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f0c:
    /* CP $06 */
    /* 05:7f0c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 05:7f0e */     if (ctx->f_c) {
        ctx->pc = 0x7f11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f10:
    /* INC D */
    /* 05:7f10 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7f11;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7f11:
    /* ADD HL,DE */
    /* 05:7f11 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 05:7f12 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 05:7f14 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 05:7f15 */
void func_05_7f15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aca: goto loc_7aca;
        case 0x7acd: goto loc_7acd;
        case 0x7ad5: goto loc_7ad5;
        case 0x7b64: goto loc_7b64;
        case 0x7f15: goto loc_7f15;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f27: goto loc_7f27;
        case 0x7f2d: goto loc_7f2d;
        case 0x7f2f: goto loc_7f2f;
        case 0x7f33: goto loc_7f33;
        case 0x7f3a: goto loc_7f3a;
        default: break;
    }

loc_7aca:
    /* CALL $7ad7 */
    /* 05:7aca */     gb_push16(ctx, 0x7acd);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7acd:
    /* PUSH BC */
    /* 05:7acd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 05:7ace */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 05:7acf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 05:7ad1 */     ctx->c = ctx->a;
    /* CALL $7ad7 */
    /* 05:7ad2 */     gb_push16(ctx, 0x7ad5);
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7ad5:
    /* POP BC */
    /* 05:7ad5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:7ad6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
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
loc_7f15:
    /* LD C,$03 */
    /* 05:7f15 */     ctx->c = 0x03;
    /* LD DE,$7f15 */
    /* 05:7f17 */     ctx->de = 0x7f15;
    /* CALL $3c6e */
    /* 05:7f1a */     gb_push16(ctx, 0x7f1d);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7f1d:
    /* LD HL,$c3d0 */
    /* 05:7f1d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7f20 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7f21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 05:7f22 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:7f23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP Z,$7b64 */
    /* 05:7f24 */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f27;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7f27:
    /* BIT 4,A */
    /* 05:7f27 */     gb_bit(ctx, 4, ctx->a);
    /* LD E,$01 */
    /* 05:7f29 */     ctx->e = 0x01;
    /* JR Z,2 */
    /* 05:7f2b */     if (ctx->f_z) {
        ctx->pc = 0x7f2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7f2d:
    /* LD E,$ff */
    /* 05:7f2d */     ctx->e = 0xff;
    ctx->pc = 0x7f2f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f2f:
    /* BIT 0,A */
    /* 05:7f2f */     gb_bit(ctx, 0, ctx->a);
    /* JR NZ,7 */
    /* 05:7f31 */     if (!ctx->f_z) {
        ctx->pc = 0x7f3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f33:
    /* LD HL,$c240 */
    /* 05:7f33 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7f36 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7f37 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 05:7f38 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 05:7f39 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7f3a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7f3a:
    /* JP $7aca */
    /* 05:7f3a */     gb_tick(ctx, 16);
    ctx->pc = 0x7aca; return;
}

/* Function at 05:7f3d */
void func_05_7f3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b64: goto loc_7b64;
        case 0x7f3d: goto loc_7f3d;
        case 0x7f54: goto loc_7f54;
        case 0x7f5a: goto loc_7f5a;
        case 0x7f6a: goto loc_7f6a;
        case 0x7f6c: goto loc_7f6c;
        case 0x7f79: goto loc_7f79;
        case 0x7f7c: goto loc_7f7c;
        case 0x7f7f: goto loc_7f7f;
        case 0x7f80: goto loc_7f80;
        default: break;
    }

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
loc_7f3d:
    /* LD D,B */
    /* 05:7f3d */     ctx->d = ctx->b;
    /* LD BC,$0152 */
    /* 05:7f3e */     ctx->bc = 0x0152;
    /* LD D,D */
    /* 05:7f41 */     ctx->d = ctx->d;
    /* LD HL,$2150 */
    /* 05:7f42 */     ctx->hl = 0x2150;
    /* LD D,H */
    /* 05:7f45 */     ctx->d = ctx->h;
    /* LD BC,$0156 */
    /* 05:7f46 */     ctx->bc = 0x0156;
    /* LD D,(HL) */
    /* 05:7f49 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$2154 */
    /* 05:7f4a */     ctx->hl = 0x2154;
    /* LD A,($db74) */
    /* 05:7f4d */     ctx->a = gb_read8(ctx, 0xdb74);
    /* AND A */
    /* 05:7f50 */     gb_and8(ctx, ctx->a);
    /* JP Z,$7b64 */
    /* 05:7f51 */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f54;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_7f54:
    /* LD DE,$7f3d */
    /* 05:7f54 */     ctx->de = 0x7f3d;
    /* CALL $3bb7 */
    /* 05:7f57 */     gb_push16(ctx, 0x7f5a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7f5a:
    /* LD A,($c50f) */
    /* 05:7f5a */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 05:7f5d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:7f5e */     ctx->d = ctx->b;
    /* LD HL,$c210 */
    /* 05:7f5f */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:7f62 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 05:7f63 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD E,$00 */
    /* 05:7f65 */     ctx->e = 0x00;
    /* CP (HL) */
    /* 05:7f67 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,2 */
    /* 05:7f68 */     if (ctx->f_c) {
        ctx->pc = 0x7f6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f6a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7f6a:
    /* LD E,$02 */
    /* 05:7f6a */     ctx->e = 0x02;
    ctx->pc = 0x7f6c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f6c:
    /* LDH A,($FF00+$e7) */
    /* 05:7f6c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:7f6e */     gb_rra(ctx);
    /* RRA */
    /* 05:7f6f */     gb_rra(ctx);
    /* RRA */
    /* 05:7f70 */     gb_rra(ctx);
    /* RRA */
    /* 05:7f71 */     gb_rra(ctx);
    /* RRA */
    /* 05:7f72 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:7f73 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 05:7f75 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 05:7f76 */     gb_push16(ctx, 0x7f79);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7f79:
    /* CALL $54c3 */
    /* 05:7f79 */     gb_push16(ctx, 0x7f7c);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f7c:
    /* CALL $5506 */
    /* 05:7f7c */     gb_push16(ctx, 0x7f7f);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f7f:
    /* RET NC */
    /* 05:7f7f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7f80;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f80:
    /* LD A,$96 */
    /* 05:7f80 */     ctx->a = 0x96;
    /* JP $236a */
    /* 05:7f82 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 05b9 */
void func_05b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0062: goto loc_0062;
        case 0x006a: goto loc_006a;
        case 0x006d: goto loc_006d;
        case 0x0070: goto loc_0070;
        case 0x0072: goto loc_0072;
        case 0x007a: goto loc_007a;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x05b9: goto loc_05b9;
        case 0x05bf: goto loc_05bf;
        case 0x05c4: goto loc_05c4;
        case 0x05c6: goto loc_05c6;
        case 0x05c9: goto loc_05c9;
        case 0x05ce: goto loc_05ce;
        case 0x05d3: goto loc_05d3;
        case 0x05d8: goto loc_05d8;
        case 0x05dd: goto loc_05dd;
        case 0x05e3: goto loc_05e3;
        case 0x05ea: goto loc_05ea;
        case 0x05ef: goto loc_05ef;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        case 0x0652: goto loc_0652;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        case 0x069a: goto loc_069a;
        case 0x069f: goto loc_069f;
        case 0x06a5: goto loc_06a5;
        case 0x06c7: goto loc_06c7;
        case 0x06cc: goto loc_06cc;
        case 0x06d7: goto loc_06d7;
        case 0x06ef: goto loc_06ef;
        case 0x06f2: goto loc_06f2;
        case 0x06f5: goto loc_06f5;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        case 0x0739: goto loc_0739;
        case 0x075c: goto loc_075c;
        case 0x075f: goto loc_075f;
        case 0x0780: goto loc_0780;
        case 0x0798: goto loc_0798;
        case 0x07a3: goto loc_07a3;
        case 0x07aa: goto loc_07aa;
        case 0x07ab: goto loc_07ab;
        case 0x07b3: goto loc_07b3;
        case 0x07ce: goto loc_07ce;
        case 0x07ea: goto loc_07ea;
        case 0x07f3: goto loc_07f3;
        case 0x07f9: goto loc_07f9;
        case 0x07fd: goto loc_07fd;
        case 0x07ff: goto loc_07ff;
        case 0x0803: goto loc_0803;
        case 0x0821: goto loc_0821;
        case 0x0826: goto loc_0826;
        case 0x082f: goto loc_082f;
        case 0x0831: goto loc_0831;
        case 0x0839: goto loc_0839;
        case 0x083e: goto loc_083e;
        case 0x0842: goto loc_0842;
        case 0x084a: goto loc_084a;
        case 0x084f: goto loc_084f;
        case 0x0853: goto loc_0853;
        case 0x085b: goto loc_085b;
        case 0x0860: goto loc_0860;
        case 0x0868: goto loc_0868;
        case 0x086e: goto loc_086e;
        case 0x088c: goto loc_088c;
        case 0x0899: goto loc_0899;
        default: break;
    }

loc_0062:
    /* LD HL,$6900 */
    /* 0062 */     ctx->hl = 0x6900;
    /* LD DE,$89a0 */
    /* 0065 */     ctx->de = 0x89a0;
    /* JR 22 */
    /* 0068 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_006a:
    /* LD HL,$6930 */
    /* 006a */     ctx->hl = 0x6930;
    ctx->pc = 0x6d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_006d:
    /* LD DE,$89d0 */
    /* 006d */     ctx->de = 0x89d0;
    ctx->pc = 0x70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0070:
    /* JR 14 */
    /* 0070 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_007a:
    /* LD HL,$49a0 */
    /* 007a */     ctx->hl = 0x49a0;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_05b9:
    /* LDH A,($FF00+$90) */
    /* 05b9 */     ctx->a = gb_read8(ctx, 0xff90);
    /* AND A */
    /* 05bb */     gb_and8(ctx, ctx->a);
    /* JP Z,$069a */
    /* 05bc */     if (ctx->f_z) {
        ctx->pc = 0x69a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05bf:
    /* CP $07 */
    /* 05bf */     gb_cp8(ctx, 0x07);
    /* JP Z,$07ab */
    /* 05c1 */     if (ctx->f_z) {
        ctx->pc = 0x7ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05c4:
    /* CP $03 */
    /* 05c4 */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x5c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_05c6:
    /* JP Z,$0062 */
    /* 05c6 */     if (ctx->f_z) {
        ctx->pc = 0x62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_05c9:
    /* CP $04 */
    /* 05c9 */     gb_cp8(ctx, 0x04);
    /* JP Z,$006a */
    /* 05cb */     if (ctx->f_z) {
        ctx->pc = 0x6a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05ce:
    /* CP $05 */
    /* 05ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$0072 */
    /* 05d0 */     if (ctx->f_z) {
        ctx->pc = 0x72;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d3:
    /* CP $06 */
    /* 05d3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$007a */
    /* 05d5 */     if (ctx->f_z) {
        ctx->pc = 0x7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d8:
    /* CP $08 */
    /* 05d8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$07ce */
    /* 05da */     if (!ctx->f_c) {
        ctx->pc = 0x7ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05dd:
    /* LD A,($dba5) */
    /* 05dd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,111 */
    /* 05e1 */     if (ctx->f_z) {
        ctx->pc = 0x652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05e3:
    /* LDH A,($FF00+$90) */
    /* 05e3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $02 */
    /* 05e5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$0821 */
    /* 05e7 */     if (ctx->f_z) {
        ctx->pc = 0x821;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_05ea:
    /* LD A,$0d */
    /* 05ea */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 05ec */     gb_push16(ctx, 0x5ef);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ef:
    /* LD ($2100),A */
    /* 05ef */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 05f2 */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 05f4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 05f5 */     ctx->b = 0x00;
    /* SLA r */
    /* 05f7 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05f9 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05fb */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05fd */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0652:
    /* LD A,$0f */
    /* 0652 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_069a:
    /* LDH A,($FF00+$fe) */
    /* 069a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 069c */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 069d */     if (ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_069f:
    /* LDH A,($FF00+$f7) */
    /* 069f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06a1 */     gb_cp8(ctx, 0xff);
    /* JR NZ,34 */
    /* 06a3 */     if (!ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_06a5:
    /* LD A,$20 */
    /* 06a5 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 06a7 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $475a */
    /* 06aa */     gb_push16(ctx, 0x6ad);
    ctx->pc = 0x475a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ad in bank 0 */
    return;
loc_06c7:
    /* LDH A,($FF00+$91) */
    /* 06c7 */     ctx->a = gb_read8(ctx, 0xff91);
    /* AND A */
    /* 06c9 */     gb_and8(ctx, ctx->a);
    /* JR Z,109 */
    /* 06ca */     if (ctx->f_z) {
        ctx->pc = 0x739;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06cc:
    /* LD A,($c197) */
    /* 06cc */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD E,A */
    /* 06cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06d0 */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 06d2 */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 06d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_06d7:
    /* PUSH AF */
    /* 06d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 06d8 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 06da */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 06db */     ctx->e = 0x00;
    /* POP AF */
    /* 06dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 06de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 06e0 */     gb_rra(ctx);
    /* RRA */
    /* 06e1 */     gb_rra(ctx);
    /* AND $03 */
    /* 06e2 */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 06e4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06e5 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 06e7 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 06ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06ec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06ed */     if (ctx->f_z) {
        ctx->pc = 0x6f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_06ef:
    /* CALL $0b07 */
    /* 06ef */     gb_push16(ctx, 0x6f2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_06f2:
    /* LD ($2100),A */
    /* 06f2 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x6f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06f5:
    /* LDH A,($FF00+$93) */
    /* 06f5 */     ctx->a = gb_read8(ctx, 0xff93);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0739:
    /* LD A,($c10d) */
    /* 0739 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD E,A */
    /* 073c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 073d */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 073f */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 0742 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 0745 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 0747 */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 0748 */     ctx->e = 0x00;
    /* POP AF */
    /* 074a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 074b */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 074d */     gb_rra(ctx);
    /* RRA */
    /* 074e */     gb_rra(ctx);
    /* AND $03 */
    /* 074f */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 0751 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0752 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 0754 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 0757 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 0758 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0759 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 075a */     if (ctx->f_z) {
        ctx->pc = 0x75f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_075c:
    /* CALL $0b07 */
    /* 075c */     gb_push16(ctx, 0x75f);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_075f:
    /* LD ($2100),A */
    /* 075f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c10f) */
    /* 0762 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* LD C,A */
    /* 0765 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0766 */     ctx->b = 0x00;
    /* SLA r */
    /* 0768 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 076c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0770 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0772 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0774 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0776 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 077c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077e */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x780;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_0780:
    /* LD HL,$4000 */
    /* 0780 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0783 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0784 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0785 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c10d) */
    /* 0786 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD D,A */
    /* 0789 */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 078a */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 078d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 078e */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 078f */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0790 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0791 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0792 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0795 */     gb_push16(ctx, 0x798);
    ctx->pc = 0x290b;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_0798:
    /* LD A,($c10f) */
    /* 0798 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* INC A */
    /* 079b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10f),A */
    /* 079c */     gb_write8(ctx, 0xc10f, ctx->a);
    /* CP $04 */
    /* 079f */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 07a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_07a3:
    /* XOR A */
    /* 07a3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c10e),A */
    /* 07a4 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* LD ($c10f),A */
    /* 07a7 */     gb_write8(ctx, 0xc10f, ctx->a);
    ctx->pc = 0x7aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_07aa:
    /* RET */
    /* 07aa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_07ab:
    /* LD A,$01 */
    /* 07ab */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 07ad */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6c78 */
    /* 07b0 */     gb_push16(ctx, 0x7b3);
    ctx->pc = 0x6c78;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_07b3:
    /* JP $008b */
    /* 07b3 */     gb_tick(ctx, 16);
    ctx->pc = 0x008b; return;
loc_07ce:
    /* SUB $08 */
    /* 07ce */     gb_sub8(ctx, 0x08);
    /* SLA r */
    /* 07d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07d2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07d3 */     ctx->d = 0x00;
    /* LD HL,$07b6 */
    /* 07d5 */     ctx->hl = 0x07b6;
    /* ADD HL,DE */
    /* 07d8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07d9 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$07c2 */
    /* 07da */     ctx->hl = 0x07c2;
    /* ADD HL,DE */
    /* 07dd */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07de */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07df */     ctx->hl++;
    /* LD D,(HL) */
    /* 07e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07e1 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 07e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07e2 */     ctx->hl++;
    /* LD H,(HL) */
    /* 07e3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 07e4 */     ctx->l = ctx->a;
    /* LD A,$0c */
    /* 07e5 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 07e7 */     gb_push16(ctx, 0x7ea);
    ctx->pc = 0xb07;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_07ea:
    /* LD ($2100),A */
    /* 07ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD BC,$0040 */
    /* 07ed */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 07f0 */     gb_push16(ctx, 0x7f3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_07f3:
    /* LDH A,($FF00+$90) */
    /* 07f3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $0a */
    /* 07f5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,10 */
    /* 07f7 */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_07f9:
    /* CP $0d */
    /* 07f9 */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 07fb */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_07fd:
    /* LDH A,($FF00+$90) */
    /* 07fd */     ctx->a = gb_read8(ctx, 0xff90);
    ctx->pc = 0x7ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_07ff:
    /* INC A */
    /* 07ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0800 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0802 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0803:
    /* XOR A */
    /* 0803 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0804 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0806 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0821:
    /* LD A,$12 */
    /* 0821 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 0823 */     gb_push16(ctx, 0x826);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0826:
    /* LD ($2100),A */
    /* 0826 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 0829 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 082b */     gb_cp8(ctx, 0x08);
    /* JR C,63 */
    /* 082d */     if (ctx->f_c) {
        ctx->pc = 0x86e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x82f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_082f:
    /* JR NZ,13 */
    /* 082f */     if (!ctx->f_z) {
        ctx->pc = 0x83e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0831:
    /* LD A,$02 */
    /* 0831 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0833 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $685f */
    /* 0836 */     gb_push16(ctx, 0x839);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0839:
    /* LD HL,$ff92 */
    /* 0839 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 083c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 083d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_083e:
    /* CP $09 */
    /* 083e */     gb_cp8(ctx, 0x09);
    /* JR NZ,13 */
    /* 0840 */     if (!ctx->f_z) {
        ctx->pc = 0x84f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0842:
    /* LD A,$02 */
    /* 0842 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0844 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6843 */
    /* 0847 */     gb_push16(ctx, 0x84a);
    ctx->pc = 0x6843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_084a:
    /* LD HL,$ff92 */
    /* 084a */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 084d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 084e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_084f:
    /* CP $0a */
    /* 084f */     gb_cp8(ctx, 0x0a);
    /* JR NZ,13 */
    /* 0851 */     if (!ctx->f_z) {
        ctx->pc = 0x860;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0853:
    /* LD A,$02 */
    /* 0853 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0855 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6827 */
    /* 0858 */     gb_push16(ctx, 0x85b);
    ctx->pc = 0x6827;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_085b:
    /* LD HL,$ff92 */
    /* 085b */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 085e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 085f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_0860:
    /* LD A,$02 */
    /* 0860 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0862 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6801 */
    /* 0865 */     gb_push16(ctx, 0x868);
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0868:
    /* XOR A */
    /* 0868 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0869 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 086b */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 086d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_086e:
    /* LD C,A */
    /* 086e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 086f */     ctx->b = 0x00;
    /* SLA r */
    /* 0871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0873 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0875 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0877 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0879 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 087d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0881 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0883 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0885 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0887 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 0889 */     ctx->hl = 0x8d00;
    ctx->pc = 0x88c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_088c:
    /* ADD HL,BC */
    /* 088c */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 088d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 088e */     ctx->d = ctx->h;
    /* LD HL,$7e00 */
    /* 088f */     ctx->hl = 0x7e00;
    /* ADD HL,BC */
    /* 0892 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0893 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0896 */     gb_push16(ctx, 0x899);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_0899:
    /* LDH A,($FF00+$92) */
    /* 0899 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 089b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 089c */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 089e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05ba */
void func_05ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0062: goto loc_0062;
        case 0x006a: goto loc_006a;
        case 0x006d: goto loc_006d;
        case 0x0070: goto loc_0070;
        case 0x0072: goto loc_0072;
        case 0x007a: goto loc_007a;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x05ba: goto loc_05ba;
        case 0x05bf: goto loc_05bf;
        case 0x05c4: goto loc_05c4;
        case 0x05c6: goto loc_05c6;
        case 0x05c9: goto loc_05c9;
        case 0x05ce: goto loc_05ce;
        case 0x05d3: goto loc_05d3;
        case 0x05d8: goto loc_05d8;
        case 0x05dd: goto loc_05dd;
        case 0x05e3: goto loc_05e3;
        case 0x05ea: goto loc_05ea;
        case 0x05ef: goto loc_05ef;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        case 0x0652: goto loc_0652;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        case 0x069a: goto loc_069a;
        case 0x069f: goto loc_069f;
        case 0x06a5: goto loc_06a5;
        case 0x06c7: goto loc_06c7;
        case 0x06cc: goto loc_06cc;
        case 0x06d7: goto loc_06d7;
        case 0x06ef: goto loc_06ef;
        case 0x06f2: goto loc_06f2;
        case 0x06f5: goto loc_06f5;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        case 0x0739: goto loc_0739;
        case 0x075c: goto loc_075c;
        case 0x075f: goto loc_075f;
        case 0x0780: goto loc_0780;
        case 0x0798: goto loc_0798;
        case 0x07a3: goto loc_07a3;
        case 0x07aa: goto loc_07aa;
        case 0x07ab: goto loc_07ab;
        case 0x07b3: goto loc_07b3;
        case 0x07ce: goto loc_07ce;
        case 0x07ea: goto loc_07ea;
        case 0x07f3: goto loc_07f3;
        case 0x07f9: goto loc_07f9;
        case 0x07fd: goto loc_07fd;
        case 0x07ff: goto loc_07ff;
        case 0x0803: goto loc_0803;
        case 0x0821: goto loc_0821;
        case 0x0826: goto loc_0826;
        case 0x082f: goto loc_082f;
        case 0x0831: goto loc_0831;
        case 0x0839: goto loc_0839;
        case 0x083e: goto loc_083e;
        case 0x0842: goto loc_0842;
        case 0x084a: goto loc_084a;
        case 0x084f: goto loc_084f;
        case 0x0853: goto loc_0853;
        case 0x085b: goto loc_085b;
        case 0x0860: goto loc_0860;
        case 0x0868: goto loc_0868;
        case 0x086e: goto loc_086e;
        case 0x088c: goto loc_088c;
        case 0x0899: goto loc_0899;
        default: break;
    }

loc_0062:
    /* LD HL,$6900 */
    /* 0062 */     ctx->hl = 0x6900;
    /* LD DE,$89a0 */
    /* 0065 */     ctx->de = 0x89a0;
    /* JR 22 */
    /* 0068 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_006a:
    /* LD HL,$6930 */
    /* 006a */     ctx->hl = 0x6930;
    ctx->pc = 0x6d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_006d:
    /* LD DE,$89d0 */
    /* 006d */     ctx->de = 0x89d0;
    ctx->pc = 0x70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0070:
    /* JR 14 */
    /* 0070 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_007a:
    /* LD HL,$49a0 */
    /* 007a */     ctx->hl = 0x49a0;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_05ba:
    /* SUB B */
    /* 05ba */     gb_sub8(ctx, ctx->b);
    /* AND A */
    /* 05bb */     gb_and8(ctx, ctx->a);
    /* JP Z,$069a */
    /* 05bc */     if (ctx->f_z) {
        ctx->pc = 0x69a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05bf:
    /* CP $07 */
    /* 05bf */     gb_cp8(ctx, 0x07);
    /* JP Z,$07ab */
    /* 05c1 */     if (ctx->f_z) {
        ctx->pc = 0x7ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05c4:
    /* CP $03 */
    /* 05c4 */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x5c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_05c6:
    /* JP Z,$0062 */
    /* 05c6 */     if (ctx->f_z) {
        ctx->pc = 0x62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_05c9:
    /* CP $04 */
    /* 05c9 */     gb_cp8(ctx, 0x04);
    /* JP Z,$006a */
    /* 05cb */     if (ctx->f_z) {
        ctx->pc = 0x6a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05ce:
    /* CP $05 */
    /* 05ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$0072 */
    /* 05d0 */     if (ctx->f_z) {
        ctx->pc = 0x72;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d3:
    /* CP $06 */
    /* 05d3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$007a */
    /* 05d5 */     if (ctx->f_z) {
        ctx->pc = 0x7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d8:
    /* CP $08 */
    /* 05d8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$07ce */
    /* 05da */     if (!ctx->f_c) {
        ctx->pc = 0x7ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05dd:
    /* LD A,($dba5) */
    /* 05dd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,111 */
    /* 05e1 */     if (ctx->f_z) {
        ctx->pc = 0x652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05e3:
    /* LDH A,($FF00+$90) */
    /* 05e3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $02 */
    /* 05e5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$0821 */
    /* 05e7 */     if (ctx->f_z) {
        ctx->pc = 0x821;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_05ea:
    /* LD A,$0d */
    /* 05ea */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 05ec */     gb_push16(ctx, 0x5ef);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ef:
    /* LD ($2100),A */
    /* 05ef */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 05f2 */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 05f4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 05f5 */     ctx->b = 0x00;
    /* SLA r */
    /* 05f7 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05f9 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05fb */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05fd */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0652:
    /* LD A,$0f */
    /* 0652 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_069a:
    /* LDH A,($FF00+$fe) */
    /* 069a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 069c */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 069d */     if (ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_069f:
    /* LDH A,($FF00+$f7) */
    /* 069f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06a1 */     gb_cp8(ctx, 0xff);
    /* JR NZ,34 */
    /* 06a3 */     if (!ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_06a5:
    /* LD A,$20 */
    /* 06a5 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 06a7 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $475a */
    /* 06aa */     gb_push16(ctx, 0x6ad);
    ctx->pc = 0x475a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ad in bank 0 */
    return;
loc_06c7:
    /* LDH A,($FF00+$91) */
    /* 06c7 */     ctx->a = gb_read8(ctx, 0xff91);
    /* AND A */
    /* 06c9 */     gb_and8(ctx, ctx->a);
    /* JR Z,109 */
    /* 06ca */     if (ctx->f_z) {
        ctx->pc = 0x739;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06cc:
    /* LD A,($c197) */
    /* 06cc */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD E,A */
    /* 06cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06d0 */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 06d2 */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 06d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_06d7:
    /* PUSH AF */
    /* 06d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 06d8 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 06da */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 06db */     ctx->e = 0x00;
    /* POP AF */
    /* 06dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 06de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 06e0 */     gb_rra(ctx);
    /* RRA */
    /* 06e1 */     gb_rra(ctx);
    /* AND $03 */
    /* 06e2 */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 06e4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06e5 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 06e7 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 06ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06ec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06ed */     if (ctx->f_z) {
        ctx->pc = 0x6f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_06ef:
    /* CALL $0b07 */
    /* 06ef */     gb_push16(ctx, 0x6f2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_06f2:
    /* LD ($2100),A */
    /* 06f2 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x6f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06f5:
    /* LDH A,($FF00+$93) */
    /* 06f5 */     ctx->a = gb_read8(ctx, 0xff93);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0739:
    /* LD A,($c10d) */
    /* 0739 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD E,A */
    /* 073c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 073d */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 073f */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 0742 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 0745 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 0747 */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 0748 */     ctx->e = 0x00;
    /* POP AF */
    /* 074a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 074b */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 074d */     gb_rra(ctx);
    /* RRA */
    /* 074e */     gb_rra(ctx);
    /* AND $03 */
    /* 074f */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 0751 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0752 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 0754 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 0757 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 0758 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0759 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 075a */     if (ctx->f_z) {
        ctx->pc = 0x75f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_075c:
    /* CALL $0b07 */
    /* 075c */     gb_push16(ctx, 0x75f);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_075f:
    /* LD ($2100),A */
    /* 075f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c10f) */
    /* 0762 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* LD C,A */
    /* 0765 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0766 */     ctx->b = 0x00;
    /* SLA r */
    /* 0768 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 076c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0770 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0772 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0774 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0776 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 077c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077e */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x780;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_0780:
    /* LD HL,$4000 */
    /* 0780 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0783 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0784 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0785 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c10d) */
    /* 0786 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD D,A */
    /* 0789 */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 078a */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 078d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 078e */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 078f */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0790 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0791 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0792 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0795 */     gb_push16(ctx, 0x798);
    ctx->pc = 0x290b;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_0798:
    /* LD A,($c10f) */
    /* 0798 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* INC A */
    /* 079b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10f),A */
    /* 079c */     gb_write8(ctx, 0xc10f, ctx->a);
    /* CP $04 */
    /* 079f */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 07a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_07a3:
    /* XOR A */
    /* 07a3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c10e),A */
    /* 07a4 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* LD ($c10f),A */
    /* 07a7 */     gb_write8(ctx, 0xc10f, ctx->a);
    ctx->pc = 0x7aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_07aa:
    /* RET */
    /* 07aa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_07ab:
    /* LD A,$01 */
    /* 07ab */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 07ad */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6c78 */
    /* 07b0 */     gb_push16(ctx, 0x7b3);
    ctx->pc = 0x6c78;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_07b3:
    /* JP $008b */
    /* 07b3 */     gb_tick(ctx, 16);
    ctx->pc = 0x008b; return;
loc_07ce:
    /* SUB $08 */
    /* 07ce */     gb_sub8(ctx, 0x08);
    /* SLA r */
    /* 07d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07d2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07d3 */     ctx->d = 0x00;
    /* LD HL,$07b6 */
    /* 07d5 */     ctx->hl = 0x07b6;
    /* ADD HL,DE */
    /* 07d8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07d9 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$07c2 */
    /* 07da */     ctx->hl = 0x07c2;
    /* ADD HL,DE */
    /* 07dd */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07de */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07df */     ctx->hl++;
    /* LD D,(HL) */
    /* 07e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07e1 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 07e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07e2 */     ctx->hl++;
    /* LD H,(HL) */
    /* 07e3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 07e4 */     ctx->l = ctx->a;
    /* LD A,$0c */
    /* 07e5 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 07e7 */     gb_push16(ctx, 0x7ea);
    ctx->pc = 0xb07;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_07ea:
    /* LD ($2100),A */
    /* 07ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD BC,$0040 */
    /* 07ed */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 07f0 */     gb_push16(ctx, 0x7f3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_07f3:
    /* LDH A,($FF00+$90) */
    /* 07f3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $0a */
    /* 07f5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,10 */
    /* 07f7 */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_07f9:
    /* CP $0d */
    /* 07f9 */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 07fb */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_07fd:
    /* LDH A,($FF00+$90) */
    /* 07fd */     ctx->a = gb_read8(ctx, 0xff90);
    ctx->pc = 0x7ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_07ff:
    /* INC A */
    /* 07ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0800 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0802 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0803:
    /* XOR A */
    /* 0803 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0804 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0806 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0821:
    /* LD A,$12 */
    /* 0821 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 0823 */     gb_push16(ctx, 0x826);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0826:
    /* LD ($2100),A */
    /* 0826 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 0829 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 082b */     gb_cp8(ctx, 0x08);
    /* JR C,63 */
    /* 082d */     if (ctx->f_c) {
        ctx->pc = 0x86e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x82f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_082f:
    /* JR NZ,13 */
    /* 082f */     if (!ctx->f_z) {
        ctx->pc = 0x83e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0831:
    /* LD A,$02 */
    /* 0831 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0833 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $685f */
    /* 0836 */     gb_push16(ctx, 0x839);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0839:
    /* LD HL,$ff92 */
    /* 0839 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 083c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 083d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_083e:
    /* CP $09 */
    /* 083e */     gb_cp8(ctx, 0x09);
    /* JR NZ,13 */
    /* 0840 */     if (!ctx->f_z) {
        ctx->pc = 0x84f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0842:
    /* LD A,$02 */
    /* 0842 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0844 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6843 */
    /* 0847 */     gb_push16(ctx, 0x84a);
    ctx->pc = 0x6843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_084a:
    /* LD HL,$ff92 */
    /* 084a */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 084d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 084e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_084f:
    /* CP $0a */
    /* 084f */     gb_cp8(ctx, 0x0a);
    /* JR NZ,13 */
    /* 0851 */     if (!ctx->f_z) {
        ctx->pc = 0x860;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0853:
    /* LD A,$02 */
    /* 0853 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0855 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6827 */
    /* 0858 */     gb_push16(ctx, 0x85b);
    ctx->pc = 0x6827;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_085b:
    /* LD HL,$ff92 */
    /* 085b */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 085e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 085f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_0860:
    /* LD A,$02 */
    /* 0860 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0862 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6801 */
    /* 0865 */     gb_push16(ctx, 0x868);
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0868:
    /* XOR A */
    /* 0868 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0869 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 086b */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 086d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_086e:
    /* LD C,A */
    /* 086e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 086f */     ctx->b = 0x00;
    /* SLA r */
    /* 0871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0873 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0875 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0877 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0879 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 087d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0881 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0883 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0885 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0887 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 0889 */     ctx->hl = 0x8d00;
    ctx->pc = 0x88c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_088c:
    /* ADD HL,BC */
    /* 088c */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 088d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 088e */     ctx->d = ctx->h;
    /* LD HL,$7e00 */
    /* 088f */     ctx->hl = 0x7e00;
    /* ADD HL,BC */
    /* 0892 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0893 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0896 */     gb_push16(ctx, 0x899);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_0899:
    /* LDH A,($FF00+$92) */
    /* 0899 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 089b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 089c */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 089e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05c3 */
void func_05c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0062: goto loc_0062;
        case 0x006a: goto loc_006a;
        case 0x006d: goto loc_006d;
        case 0x0070: goto loc_0070;
        case 0x0072: goto loc_0072;
        case 0x007a: goto loc_007a;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x05c3: goto loc_05c3;
        case 0x05c4: goto loc_05c4;
        case 0x05c6: goto loc_05c6;
        case 0x05c9: goto loc_05c9;
        case 0x05ce: goto loc_05ce;
        case 0x05d3: goto loc_05d3;
        case 0x05d8: goto loc_05d8;
        case 0x05dd: goto loc_05dd;
        case 0x05e3: goto loc_05e3;
        case 0x05ea: goto loc_05ea;
        case 0x05ef: goto loc_05ef;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        case 0x0652: goto loc_0652;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        case 0x07ce: goto loc_07ce;
        case 0x07ea: goto loc_07ea;
        case 0x07f3: goto loc_07f3;
        case 0x07f9: goto loc_07f9;
        case 0x07fd: goto loc_07fd;
        case 0x07ff: goto loc_07ff;
        case 0x0803: goto loc_0803;
        case 0x0821: goto loc_0821;
        case 0x0826: goto loc_0826;
        case 0x082f: goto loc_082f;
        case 0x0831: goto loc_0831;
        case 0x0839: goto loc_0839;
        case 0x083e: goto loc_083e;
        case 0x0842: goto loc_0842;
        case 0x084a: goto loc_084a;
        case 0x084f: goto loc_084f;
        case 0x0853: goto loc_0853;
        case 0x085b: goto loc_085b;
        case 0x0860: goto loc_0860;
        case 0x0868: goto loc_0868;
        case 0x086e: goto loc_086e;
        case 0x088c: goto loc_088c;
        case 0x0899: goto loc_0899;
        default: break;
    }

loc_0062:
    /* LD HL,$6900 */
    /* 0062 */     ctx->hl = 0x6900;
    /* LD DE,$89a0 */
    /* 0065 */     ctx->de = 0x89a0;
    /* JR 22 */
    /* 0068 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_006a:
    /* LD HL,$6930 */
    /* 006a */     ctx->hl = 0x6930;
    ctx->pc = 0x6d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_006d:
    /* LD DE,$89d0 */
    /* 006d */     ctx->de = 0x89d0;
    ctx->pc = 0x70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0070:
    /* JR 14 */
    /* 0070 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_007a:
    /* LD HL,$49a0 */
    /* 007a */     ctx->hl = 0x49a0;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_05c3:
    /* RLCA */
    /* 05c3 */     gb_rlca(ctx);
    ctx->pc = 0x5c4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_05c4:
    /* CP $03 */
    /* 05c4 */     gb_cp8(ctx, 0x03);
    ctx->pc = 0x5c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_05c6:
    /* JP Z,$0062 */
    /* 05c6 */     if (ctx->f_z) {
        ctx->pc = 0x62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_05c9:
    /* CP $04 */
    /* 05c9 */     gb_cp8(ctx, 0x04);
    /* JP Z,$006a */
    /* 05cb */     if (ctx->f_z) {
        ctx->pc = 0x6a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05ce:
    /* CP $05 */
    /* 05ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$0072 */
    /* 05d0 */     if (ctx->f_z) {
        ctx->pc = 0x72;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d3:
    /* CP $06 */
    /* 05d3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$007a */
    /* 05d5 */     if (ctx->f_z) {
        ctx->pc = 0x7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d8:
    /* CP $08 */
    /* 05d8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$07ce */
    /* 05da */     if (!ctx->f_c) {
        ctx->pc = 0x7ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05dd:
    /* LD A,($dba5) */
    /* 05dd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,111 */
    /* 05e1 */     if (ctx->f_z) {
        ctx->pc = 0x652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05e3:
    /* LDH A,($FF00+$90) */
    /* 05e3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $02 */
    /* 05e5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$0821 */
    /* 05e7 */     if (ctx->f_z) {
        ctx->pc = 0x821;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_05ea:
    /* LD A,$0d */
    /* 05ea */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 05ec */     gb_push16(ctx, 0x5ef);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ef:
    /* LD ($2100),A */
    /* 05ef */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 05f2 */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 05f4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 05f5 */     ctx->b = 0x00;
    /* SLA r */
    /* 05f7 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05f9 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05fb */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05fd */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0652:
    /* LD A,$0f */
    /* 0652 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_07ce:
    /* SUB $08 */
    /* 07ce */     gb_sub8(ctx, 0x08);
    /* SLA r */
    /* 07d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07d2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07d3 */     ctx->d = 0x00;
    /* LD HL,$07b6 */
    /* 07d5 */     ctx->hl = 0x07b6;
    /* ADD HL,DE */
    /* 07d8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07d9 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$07c2 */
    /* 07da */     ctx->hl = 0x07c2;
    /* ADD HL,DE */
    /* 07dd */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07de */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07df */     ctx->hl++;
    /* LD D,(HL) */
    /* 07e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07e1 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 07e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07e2 */     ctx->hl++;
    /* LD H,(HL) */
    /* 07e3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 07e4 */     ctx->l = ctx->a;
    /* LD A,$0c */
    /* 07e5 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 07e7 */     gb_push16(ctx, 0x7ea);
    ctx->pc = 0xb07;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_07ea:
    /* LD ($2100),A */
    /* 07ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD BC,$0040 */
    /* 07ed */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 07f0 */     gb_push16(ctx, 0x7f3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_07f3:
    /* LDH A,($FF00+$90) */
    /* 07f3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $0a */
    /* 07f5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,10 */
    /* 07f7 */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_07f9:
    /* CP $0d */
    /* 07f9 */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 07fb */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_07fd:
    /* LDH A,($FF00+$90) */
    /* 07fd */     ctx->a = gb_read8(ctx, 0xff90);
    ctx->pc = 0x7ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_07ff:
    /* INC A */
    /* 07ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0800 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0802 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0803:
    /* XOR A */
    /* 0803 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0804 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0806 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0821:
    /* LD A,$12 */
    /* 0821 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 0823 */     gb_push16(ctx, 0x826);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0826:
    /* LD ($2100),A */
    /* 0826 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 0829 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 082b */     gb_cp8(ctx, 0x08);
    /* JR C,63 */
    /* 082d */     if (ctx->f_c) {
        ctx->pc = 0x86e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x82f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_082f:
    /* JR NZ,13 */
    /* 082f */     if (!ctx->f_z) {
        ctx->pc = 0x83e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0831:
    /* LD A,$02 */
    /* 0831 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0833 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $685f */
    /* 0836 */     gb_push16(ctx, 0x839);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0839:
    /* LD HL,$ff92 */
    /* 0839 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 083c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 083d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_083e:
    /* CP $09 */
    /* 083e */     gb_cp8(ctx, 0x09);
    /* JR NZ,13 */
    /* 0840 */     if (!ctx->f_z) {
        ctx->pc = 0x84f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0842:
    /* LD A,$02 */
    /* 0842 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0844 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6843 */
    /* 0847 */     gb_push16(ctx, 0x84a);
    ctx->pc = 0x6843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_084a:
    /* LD HL,$ff92 */
    /* 084a */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 084d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 084e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_084f:
    /* CP $0a */
    /* 084f */     gb_cp8(ctx, 0x0a);
    /* JR NZ,13 */
    /* 0851 */     if (!ctx->f_z) {
        ctx->pc = 0x860;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0853:
    /* LD A,$02 */
    /* 0853 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0855 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6827 */
    /* 0858 */     gb_push16(ctx, 0x85b);
    ctx->pc = 0x6827;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_085b:
    /* LD HL,$ff92 */
    /* 085b */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 085e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 085f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_0860:
    /* LD A,$02 */
    /* 0860 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0862 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6801 */
    /* 0865 */     gb_push16(ctx, 0x868);
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0868:
    /* XOR A */
    /* 0868 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0869 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 086b */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 086d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_086e:
    /* LD C,A */
    /* 086e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 086f */     ctx->b = 0x00;
    /* SLA r */
    /* 0871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0873 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0875 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0877 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0879 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 087d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0881 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0883 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0885 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0887 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 0889 */     ctx->hl = 0x8d00;
    ctx->pc = 0x88c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_088c:
    /* ADD HL,BC */
    /* 088c */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 088d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 088e */     ctx->d = ctx->h;
    /* LD HL,$7e00 */
    /* 088f */     ctx->hl = 0x7e00;
    /* ADD HL,BC */
    /* 0892 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0893 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0896 */     gb_push16(ctx, 0x899);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_0899:
    /* LDH A,($FF00+$92) */
    /* 0899 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 089b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 089c */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 089e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05c5 */
void func_05c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0062: goto loc_0062;
        case 0x006a: goto loc_006a;
        case 0x006d: goto loc_006d;
        case 0x0070: goto loc_0070;
        case 0x0072: goto loc_0072;
        case 0x007a: goto loc_007a;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x05c5: goto loc_05c5;
        case 0x05c6: goto loc_05c6;
        case 0x05c9: goto loc_05c9;
        case 0x05ce: goto loc_05ce;
        case 0x05d3: goto loc_05d3;
        case 0x05d8: goto loc_05d8;
        case 0x05dd: goto loc_05dd;
        case 0x05e3: goto loc_05e3;
        case 0x05ea: goto loc_05ea;
        case 0x05ef: goto loc_05ef;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        case 0x0652: goto loc_0652;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        case 0x07ce: goto loc_07ce;
        case 0x07ea: goto loc_07ea;
        case 0x07f3: goto loc_07f3;
        case 0x07f9: goto loc_07f9;
        case 0x07fd: goto loc_07fd;
        case 0x07ff: goto loc_07ff;
        case 0x0803: goto loc_0803;
        case 0x0821: goto loc_0821;
        case 0x0826: goto loc_0826;
        case 0x082f: goto loc_082f;
        case 0x0831: goto loc_0831;
        case 0x0839: goto loc_0839;
        case 0x083e: goto loc_083e;
        case 0x0842: goto loc_0842;
        case 0x084a: goto loc_084a;
        case 0x084f: goto loc_084f;
        case 0x0853: goto loc_0853;
        case 0x085b: goto loc_085b;
        case 0x0860: goto loc_0860;
        case 0x0868: goto loc_0868;
        case 0x086e: goto loc_086e;
        case 0x088c: goto loc_088c;
        case 0x0899: goto loc_0899;
        default: break;
    }

loc_0062:
    /* LD HL,$6900 */
    /* 0062 */     ctx->hl = 0x6900;
    /* LD DE,$89a0 */
    /* 0065 */     ctx->de = 0x89a0;
    /* JR 22 */
    /* 0068 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_006a:
    /* LD HL,$6930 */
    /* 006a */     ctx->hl = 0x6930;
    ctx->pc = 0x6d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_006d:
    /* LD DE,$89d0 */
    /* 006d */     ctx->de = 0x89d0;
    ctx->pc = 0x70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0070:
    /* JR 14 */
    /* 0070 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_007a:
    /* LD HL,$49a0 */
    /* 007a */     ctx->hl = 0x49a0;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_05c5:
    /* INC BC */
    /* 05c5 */     ctx->bc++;
    ctx->pc = 0x5c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_05c6:
    /* JP Z,$0062 */
    /* 05c6 */     if (ctx->f_z) {
        ctx->pc = 0x62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_05c9:
    /* CP $04 */
    /* 05c9 */     gb_cp8(ctx, 0x04);
    /* JP Z,$006a */
    /* 05cb */     if (ctx->f_z) {
        ctx->pc = 0x6a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05ce:
    /* CP $05 */
    /* 05ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$0072 */
    /* 05d0 */     if (ctx->f_z) {
        ctx->pc = 0x72;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d3:
    /* CP $06 */
    /* 05d3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$007a */
    /* 05d5 */     if (ctx->f_z) {
        ctx->pc = 0x7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d8:
    /* CP $08 */
    /* 05d8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$07ce */
    /* 05da */     if (!ctx->f_c) {
        ctx->pc = 0x7ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05dd:
    /* LD A,($dba5) */
    /* 05dd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,111 */
    /* 05e1 */     if (ctx->f_z) {
        ctx->pc = 0x652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05e3:
    /* LDH A,($FF00+$90) */
    /* 05e3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $02 */
    /* 05e5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$0821 */
    /* 05e7 */     if (ctx->f_z) {
        ctx->pc = 0x821;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_05ea:
    /* LD A,$0d */
    /* 05ea */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 05ec */     gb_push16(ctx, 0x5ef);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ef:
    /* LD ($2100),A */
    /* 05ef */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 05f2 */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 05f4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 05f5 */     ctx->b = 0x00;
    /* SLA r */
    /* 05f7 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05f9 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05fb */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05fd */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0652:
    /* LD A,$0f */
    /* 0652 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_07ce:
    /* SUB $08 */
    /* 07ce */     gb_sub8(ctx, 0x08);
    /* SLA r */
    /* 07d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07d2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07d3 */     ctx->d = 0x00;
    /* LD HL,$07b6 */
    /* 07d5 */     ctx->hl = 0x07b6;
    /* ADD HL,DE */
    /* 07d8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07d9 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$07c2 */
    /* 07da */     ctx->hl = 0x07c2;
    /* ADD HL,DE */
    /* 07dd */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07de */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07df */     ctx->hl++;
    /* LD D,(HL) */
    /* 07e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07e1 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 07e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07e2 */     ctx->hl++;
    /* LD H,(HL) */
    /* 07e3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 07e4 */     ctx->l = ctx->a;
    /* LD A,$0c */
    /* 07e5 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 07e7 */     gb_push16(ctx, 0x7ea);
    ctx->pc = 0xb07;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_07ea:
    /* LD ($2100),A */
    /* 07ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD BC,$0040 */
    /* 07ed */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 07f0 */     gb_push16(ctx, 0x7f3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_07f3:
    /* LDH A,($FF00+$90) */
    /* 07f3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $0a */
    /* 07f5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,10 */
    /* 07f7 */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_07f9:
    /* CP $0d */
    /* 07f9 */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 07fb */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_07fd:
    /* LDH A,($FF00+$90) */
    /* 07fd */     ctx->a = gb_read8(ctx, 0xff90);
    ctx->pc = 0x7ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_07ff:
    /* INC A */
    /* 07ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0800 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0802 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0803:
    /* XOR A */
    /* 0803 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0804 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0806 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0821:
    /* LD A,$12 */
    /* 0821 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 0823 */     gb_push16(ctx, 0x826);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0826:
    /* LD ($2100),A */
    /* 0826 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 0829 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 082b */     gb_cp8(ctx, 0x08);
    /* JR C,63 */
    /* 082d */     if (ctx->f_c) {
        ctx->pc = 0x86e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x82f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_082f:
    /* JR NZ,13 */
    /* 082f */     if (!ctx->f_z) {
        ctx->pc = 0x83e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0831:
    /* LD A,$02 */
    /* 0831 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0833 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $685f */
    /* 0836 */     gb_push16(ctx, 0x839);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0839:
    /* LD HL,$ff92 */
    /* 0839 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 083c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 083d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_083e:
    /* CP $09 */
    /* 083e */     gb_cp8(ctx, 0x09);
    /* JR NZ,13 */
    /* 0840 */     if (!ctx->f_z) {
        ctx->pc = 0x84f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0842:
    /* LD A,$02 */
    /* 0842 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0844 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6843 */
    /* 0847 */     gb_push16(ctx, 0x84a);
    ctx->pc = 0x6843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_084a:
    /* LD HL,$ff92 */
    /* 084a */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 084d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 084e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_084f:
    /* CP $0a */
    /* 084f */     gb_cp8(ctx, 0x0a);
    /* JR NZ,13 */
    /* 0851 */     if (!ctx->f_z) {
        ctx->pc = 0x860;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0853:
    /* LD A,$02 */
    /* 0853 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0855 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6827 */
    /* 0858 */     gb_push16(ctx, 0x85b);
    ctx->pc = 0x6827;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_085b:
    /* LD HL,$ff92 */
    /* 085b */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 085e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 085f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_0860:
    /* LD A,$02 */
    /* 0860 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0862 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6801 */
    /* 0865 */     gb_push16(ctx, 0x868);
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0868:
    /* XOR A */
    /* 0868 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0869 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 086b */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 086d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_086e:
    /* LD C,A */
    /* 086e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 086f */     ctx->b = 0x00;
    /* SLA r */
    /* 0871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0873 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0875 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0877 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0879 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 087d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0881 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0883 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0885 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0887 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 0889 */     ctx->hl = 0x8d00;
    ctx->pc = 0x88c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_088c:
    /* ADD HL,BC */
    /* 088c */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 088d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 088e */     ctx->d = ctx->h;
    /* LD HL,$7e00 */
    /* 088f */     ctx->hl = 0x7e00;
    /* ADD HL,BC */
    /* 0892 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0893 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0896 */     gb_push16(ctx, 0x899);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_0899:
    /* LDH A,($FF00+$92) */
    /* 0899 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 089b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 089c */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 089e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05cd */
void func_05cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0072: goto loc_0072;
        case 0x007a: goto loc_007a;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x05cd: goto loc_05cd;
        case 0x05ce: goto loc_05ce;
        case 0x05d3: goto loc_05d3;
        case 0x05d8: goto loc_05d8;
        case 0x05dd: goto loc_05dd;
        case 0x05e3: goto loc_05e3;
        case 0x05ea: goto loc_05ea;
        case 0x05ef: goto loc_05ef;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        case 0x0652: goto loc_0652;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        case 0x07ce: goto loc_07ce;
        case 0x07ea: goto loc_07ea;
        case 0x07f3: goto loc_07f3;
        case 0x07f9: goto loc_07f9;
        case 0x07fd: goto loc_07fd;
        case 0x07ff: goto loc_07ff;
        case 0x0803: goto loc_0803;
        case 0x0821: goto loc_0821;
        case 0x0826: goto loc_0826;
        case 0x082f: goto loc_082f;
        case 0x0831: goto loc_0831;
        case 0x0839: goto loc_0839;
        case 0x083e: goto loc_083e;
        case 0x0842: goto loc_0842;
        case 0x084a: goto loc_084a;
        case 0x084f: goto loc_084f;
        case 0x0853: goto loc_0853;
        case 0x085b: goto loc_085b;
        case 0x0860: goto loc_0860;
        case 0x0868: goto loc_0868;
        case 0x086e: goto loc_086e;
        case 0x088c: goto loc_088c;
        case 0x0899: goto loc_0899;
        default: break;
    }

loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_007a:
    /* LD HL,$49a0 */
    /* 007a */     ctx->hl = 0x49a0;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_05cd:
    /* NOP */
    /* 05cd */     /* NOP */
    ctx->pc = 0x5ce;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_05ce:
    /* CP $05 */
    /* 05ce */     gb_cp8(ctx, 0x05);
    /* JP Z,$0072 */
    /* 05d0 */     if (ctx->f_z) {
        ctx->pc = 0x72;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d3:
    /* CP $06 */
    /* 05d3 */     gb_cp8(ctx, 0x06);
    /* JP Z,$007a */
    /* 05d5 */     if (ctx->f_z) {
        ctx->pc = 0x7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05d8:
    /* CP $08 */
    /* 05d8 */     gb_cp8(ctx, 0x08);
    /* JP NC,$07ce */
    /* 05da */     if (!ctx->f_c) {
        ctx->pc = 0x7ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_05dd:
    /* LD A,($dba5) */
    /* 05dd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05e0 */     gb_and8(ctx, ctx->a);
    /* JR Z,111 */
    /* 05e1 */     if (ctx->f_z) {
        ctx->pc = 0x652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_05e3:
    /* LDH A,($FF00+$90) */
    /* 05e3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $02 */
    /* 05e5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$0821 */
    /* 05e7 */     if (ctx->f_z) {
        ctx->pc = 0x821;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_05ea:
    /* LD A,$0d */
    /* 05ea */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 05ec */     gb_push16(ctx, 0x5ef);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ef:
    /* LD ($2100),A */
    /* 05ef */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 05f2 */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 05f4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 05f5 */     ctx->b = 0x00;
    /* SLA r */
    /* 05f7 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05f9 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05fb */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05fd */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0652:
    /* LD A,$0f */
    /* 0652 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_07ce:
    /* SUB $08 */
    /* 07ce */     gb_sub8(ctx, 0x08);
    /* SLA r */
    /* 07d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07d2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07d3 */     ctx->d = 0x00;
    /* LD HL,$07b6 */
    /* 07d5 */     ctx->hl = 0x07b6;
    /* ADD HL,DE */
    /* 07d8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07d9 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$07c2 */
    /* 07da */     ctx->hl = 0x07c2;
    /* ADD HL,DE */
    /* 07dd */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07de */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07df */     ctx->hl++;
    /* LD D,(HL) */
    /* 07e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07e1 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 07e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07e2 */     ctx->hl++;
    /* LD H,(HL) */
    /* 07e3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 07e4 */     ctx->l = ctx->a;
    /* LD A,$0c */
    /* 07e5 */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 07e7 */     gb_push16(ctx, 0x7ea);
    ctx->pc = 0xb07;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_07ea:
    /* LD ($2100),A */
    /* 07ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD BC,$0040 */
    /* 07ed */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 07f0 */     gb_push16(ctx, 0x7f3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_07f3:
    /* LDH A,($FF00+$90) */
    /* 07f3 */     ctx->a = gb_read8(ctx, 0xff90);
    /* CP $0a */
    /* 07f5 */     gb_cp8(ctx, 0x0a);
    /* JR Z,10 */
    /* 07f7 */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_07f9:
    /* CP $0d */
    /* 07f9 */     gb_cp8(ctx, 0x0d);
    /* JR Z,6 */
    /* 07fb */     if (ctx->f_z) {
        ctx->pc = 0x803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_07fd:
    /* LDH A,($FF00+$90) */
    /* 07fd */     ctx->a = gb_read8(ctx, 0xff90);
    ctx->pc = 0x7ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_07ff:
    /* INC A */
    /* 07ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0800 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0802 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0803:
    /* XOR A */
    /* 0803 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0804 */     gb_write8(ctx, 0xff90, ctx->a);
    /* RET */
    /* 0806 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_0821:
    /* LD A,$12 */
    /* 0821 */     ctx->a = 0x12;
    /* CALL $0b07 */
    /* 0823 */     gb_push16(ctx, 0x826);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0826:
    /* LD ($2100),A */
    /* 0826 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 0829 */     ctx->a = gb_read8(ctx, 0xff92);
    /* CP $08 */
    /* 082b */     gb_cp8(ctx, 0x08);
    /* JR C,63 */
    /* 082d */     if (ctx->f_c) {
        ctx->pc = 0x86e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x82f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_082f:
    /* JR NZ,13 */
    /* 082f */     if (!ctx->f_z) {
        ctx->pc = 0x83e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0831:
    /* LD A,$02 */
    /* 0831 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0833 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $685f */
    /* 0836 */     gb_push16(ctx, 0x839);
    ctx->pc = 0x685f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0839:
    /* LD HL,$ff92 */
    /* 0839 */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 083c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 083d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_083e:
    /* CP $09 */
    /* 083e */     gb_cp8(ctx, 0x09);
    /* JR NZ,13 */
    /* 0840 */     if (!ctx->f_z) {
        ctx->pc = 0x84f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x842;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0842:
    /* LD A,$02 */
    /* 0842 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0844 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6843 */
    /* 0847 */     gb_push16(ctx, 0x84a);
    ctx->pc = 0x6843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_084a:
    /* LD HL,$ff92 */
    /* 084a */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 084d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 084e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_084f:
    /* CP $0a */
    /* 084f */     gb_cp8(ctx, 0x0a);
    /* JR NZ,13 */
    /* 0851 */     if (!ctx->f_z) {
        ctx->pc = 0x860;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x853;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0853:
    /* LD A,$02 */
    /* 0853 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0855 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6827 */
    /* 0858 */     gb_push16(ctx, 0x85b);
    ctx->pc = 0x6827;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_085b:
    /* LD HL,$ff92 */
    /* 085b */     ctx->hl = 0xff92;
    /* INC (HL) */
    /* 085e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 085f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_0860:
    /* LD A,$02 */
    /* 0860 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 0862 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6801 */
    /* 0865 */     gb_push16(ctx, 0x868);
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0868:
    /* XOR A */
    /* 0868 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0869 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 086b */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 086d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_086e:
    /* LD C,A */
    /* 086e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 086f */     ctx->b = 0x00;
    /* SLA r */
    /* 0871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0873 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0875 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0877 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0879 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 087d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 087f */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0881 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0883 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0885 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0887 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$8d00 */
    /* 0889 */     ctx->hl = 0x8d00;
    ctx->pc = 0x88c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_088c:
    /* ADD HL,BC */
    /* 088c */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 088d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 088e */     ctx->d = ctx->h;
    /* LD HL,$7e00 */
    /* 088f */     ctx->hl = 0x7e00;
    /* ADD HL,BC */
    /* 0892 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0893 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0896 */     gb_push16(ctx, 0x899);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_0899:
    /* LDH A,($FF00+$92) */
    /* 0899 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 089b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 089c */     gb_write8(ctx, 0xff92, ctx->a);
    /* RET */
    /* 089e */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05fa */
void func_05fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x05fa: goto loc_05fa;
        case 0x0601: goto loc_0601;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_05fa:
    /* STOP */
    /* 05fa */     gb_stop(ctx);
    /* LD HL,$10cb */
    /* 05fc */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 05ff */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x601;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0601:
    /* RL r */
    /* 0601 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05fe */
void func_05fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x05fe: goto loc_05fe;
        case 0x0600: goto loc_0600;
        case 0x0607: goto loc_0607;
        case 0x0609: goto loc_0609;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_05fe:
    /* STOP */
    /* 05fe */     gb_stop(ctx);
loc_0600:
    /* LD HL,$10cb */
    /* 0600 */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 0603 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0605 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x607;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0607:
    /* SLA r */
    /* 0607 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0609:
    /* RL r */
    /* 0609 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0606 */
void func_0606(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0606: goto loc_0606;
        case 0x0608: goto loc_0608;
        case 0x0618: goto loc_0618;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_0606:
    /* STOP */
    /* 0606 */     gb_stop(ctx);
loc_0608:
    /* LD HL,$10cb */
    /* 0608 */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 060b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 060d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 060f */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 0612 */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 0613 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0614 */     ctx->d = ctx->h;
    /* LD HL,$5000 */
    /* 0615 */     ctx->hl = 0x5000;
    ctx->pc = 0x618;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_0618:
    /* LDH A,($FF00+$f7) */
    /* 0618 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 061a */     gb_cp8(ctx, 0xff);
    /* JR NZ,13 */
    /* 061c */     if (!ctx->f_z) {
        ctx->pc = 0x62b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 061d */
void func_061d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x061d: goto loc_061d;
        case 0x061e: goto loc_061e;
        case 0x0620: goto loc_0620;
        case 0x0626: goto loc_0626;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_061d:
    /* DEC C */
    /* 061d */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x61e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_061e:
    /* LD A,$20 */
    /* 061e */     ctx->a = 0x20;
    ctx->pc = 0x620;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0620:
    /* LD ($2100),A */
    /* 0620 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4616 */
    /* 0623 */     gb_push16(ctx, 0x626);
    ctx->pc = 0x4616;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0621 */
void func_0621(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0621: goto loc_0621;
        case 0x0626: goto loc_0626;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_0621:
    /* NOP */
    /* 0621 */     /* NOP */
    /* LD HL,$16cd */
    /* 0622 */     ctx->hl = 0x16cd;
    /* LD B,(HL) */
    /* 0625 */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x626;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0626:
    /* LD ($2100),A */
    /* 0626 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR 18 */
    /* 0629 */     gb_tick(ctx, 12);
    ctx->pc = 0x063d; return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0628 */
void func_0628(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0628: goto loc_0628;
        case 0x062b: goto loc_062b;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_0628:
    /* LD HL,$1218 */
    /* 0628 */     ctx->hl = 0x1218;
    ctx->pc = 0x62b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_062b:
    /* LDH A,($FF00+$94) */
    /* 062b */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 062c */
void func_062c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x062c: goto loc_062c;
        case 0x0630: goto loc_0630;
        case 0x0636: goto loc_0636;
        case 0x0638: goto loc_0638;
        case 0x063d: goto loc_063d;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_062c:
    /* SUB H */
    /* 062c */     gb_sub8(ctx, ctx->h);
    /* ADD A,$50 */
    /* 062d */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 062f */     ctx->h = ctx->a;
    ctx->pc = 0x630;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0630:
    /* ADD HL,BC */
    /* 0630 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$bb) */
    /* 0631 */     ctx->a = gb_read8(ctx, 0xffbb);
    /* AND A */
    /* 0633 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 0634 */     if (ctx->f_z) {
        ctx->pc = 0x63d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x636;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0636:
    /* LDH A,($FF00+$92) */
    /* 0636 */     ctx->a = gb_read8(ctx, 0xff92);
    ctx->pc = 0x638;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0638:
    /* DEC A */
    /* 0638 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $02 */
    /* 0639 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 063b */     if (ctx->f_c) {
        ctx->pc = 0x643;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_063d:
    /* LD BC,$0040 */
    /* 063d */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 063e */
void func_063e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x063e: goto loc_063e;
        case 0x0643: goto loc_0643;
        case 0x064c: goto loc_064c;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_063e:
    /* LD B,B */
    /* 063e */     ctx->b = ctx->b;
    /* NOP */
    /* 063f */     /* NOP */
    /* CALL $290b */
    /* 0640 */     gb_push16(ctx, 0x643);
    ctx->pc = 0x290b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_0643:
    /* LDH A,($FF00+$92) */
    /* 0643 */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 0645 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0646 */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $04 */
    /* 0648 */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 064a */     if (!ctx->f_z) {
        ctx->pc = 0x651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_064c:
    /* XOR A */
    /* 064c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 064d */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 064e */
void func_064e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x064e: goto loc_064e;
        case 0x0651: goto loc_0651;
        default: break;
    }

loc_064e:
    /* SUB B */
    /* 064e */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$92),A */
    /* 064f */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x651;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0651:
    /* RET */
    /* 0651 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0653 */
void func_0653(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0653: goto loc_0653;
        case 0x0657: goto loc_0657;
        case 0x0663: goto loc_0663;
        case 0x068b: goto loc_068b;
        case 0x0694: goto loc_0694;
        case 0x0699: goto loc_0699;
        default: break;
    }

loc_0653:
    /* RRCA */
    /* 0653 */     gb_rrca(ctx);
    /* CALL $0b07 */
    /* 0654 */     gb_push16(ctx, 0x657);
    ctx->pc = 0xb07;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_0657:
    /* LD ($2100),A */
    /* 0657 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$92) */
    /* 065a */     ctx->a = gb_read8(ctx, 0xff92);
    /* LD C,A */
    /* 065c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 065d */     ctx->b = 0x00;
    /* SLA r */
    /* 065f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0661 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x663;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_0663:
    /* SLA r */
    /* 0663 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0665 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0667 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0669 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 066d */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 066f */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0671 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0673 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0675 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$9000 */
    /* 0677 */     ctx->hl = 0x9000;
    /* ADD HL,BC */
    /* 067a */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 067b */     ctx->e = ctx->l;
    /* LD D,H */
    /* 067c */     ctx->d = ctx->h;
    /* LDH A,($FF00+$94) */
    /* 067d */     ctx->a = gb_read8(ctx, 0xff94);
    /* ADD A,$40 */
    /* 067f */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 0681 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 0682 */     ctx->l = 0x00;
    /* ADD HL,BC */
    /* 0684 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 0685 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0688 */     gb_push16(ctx, 0x68b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_068b:
    /* LDH A,($FF00+$92) */
    /* 068b */     ctx->a = gb_read8(ctx, 0xff92);
    /* INC A */
    /* 068d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 068e */     gb_write8(ctx, 0xff92, ctx->a);
    /* CP $08 */
    /* 0690 */     gb_cp8(ctx, 0x08);
    /* JR NZ,5 */
    /* 0692 */     if (!ctx->f_z) {
        ctx->pc = 0x699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x694;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0694:
    /* XOR A */
    /* 0694 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0695 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0697 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x699;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0699:
    /* RET */
    /* 0699 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 069b */
void func_069b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x069b: goto loc_069b;
        case 0x069f: goto loc_069f;
        case 0x06a5: goto loc_06a5;
        case 0x06c7: goto loc_06c7;
        case 0x06cc: goto loc_06cc;
        case 0x06d7: goto loc_06d7;
        case 0x06ef: goto loc_06ef;
        case 0x06f2: goto loc_06f2;
        case 0x06f5: goto loc_06f5;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        case 0x0739: goto loc_0739;
        case 0x075c: goto loc_075c;
        case 0x075f: goto loc_075f;
        case 0x0780: goto loc_0780;
        case 0x0798: goto loc_0798;
        case 0x07a3: goto loc_07a3;
        case 0x07aa: goto loc_07aa;
        default: break;
    }

loc_069b:
    /* CP $a7 */
    /* 069b */     gb_cp8(ctx, 0xa7);
    /* JR Z,40 */
    /* 069d */     if (ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_069f:
    /* LDH A,($FF00+$f7) */
    /* 069f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06a1 */     gb_cp8(ctx, 0xff);
    /* JR NZ,34 */
    /* 06a3 */     if (!ctx->f_z) {
        ctx->pc = 0x6c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_06a5:
    /* LD A,$20 */
    /* 06a5 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 06a7 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $475a */
    /* 06aa */     gb_push16(ctx, 0x6ad);
    ctx->pc = 0x475a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ad in bank 0 */
    return;
loc_06c7:
    /* LDH A,($FF00+$91) */
    /* 06c7 */     ctx->a = gb_read8(ctx, 0xff91);
    /* AND A */
    /* 06c9 */     gb_and8(ctx, ctx->a);
    /* JR Z,109 */
    /* 06ca */     if (ctx->f_z) {
        ctx->pc = 0x739;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06cc:
    /* LD A,($c197) */
    /* 06cc */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD E,A */
    /* 06cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06d0 */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 06d2 */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 06d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_06d7:
    /* PUSH AF */
    /* 06d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 06d8 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 06da */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 06db */     ctx->e = 0x00;
    /* POP AF */
    /* 06dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 06de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 06e0 */     gb_rra(ctx);
    /* RRA */
    /* 06e1 */     gb_rra(ctx);
    /* AND $03 */
    /* 06e2 */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 06e4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06e5 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 06e7 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 06ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06ec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06ed */     if (ctx->f_z) {
        ctx->pc = 0x6f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_06ef:
    /* CALL $0b07 */
    /* 06ef */     gb_push16(ctx, 0x6f2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_06f2:
    /* LD ($2100),A */
    /* 06f2 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x6f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06f5:
    /* LDH A,($FF00+$93) */
    /* 06f5 */     ctx->a = gb_read8(ctx, 0xff93);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_0739:
    /* LD A,($c10d) */
    /* 0739 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD E,A */
    /* 073c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 073d */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 073f */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 0742 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 0745 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 0747 */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 0748 */     ctx->e = 0x00;
    /* POP AF */
    /* 074a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 074b */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 074d */     gb_rra(ctx);
    /* RRA */
    /* 074e */     gb_rra(ctx);
    /* AND $03 */
    /* 074f */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 0751 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0752 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 0754 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 0757 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 0758 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0759 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 075a */     if (ctx->f_z) {
        ctx->pc = 0x75f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_075c:
    /* CALL $0b07 */
    /* 075c */     gb_push16(ctx, 0x75f);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_075f:
    /* LD ($2100),A */
    /* 075f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c10f) */
    /* 0762 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* LD C,A */
    /* 0765 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0766 */     ctx->b = 0x00;
    /* SLA r */
    /* 0768 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 076c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0770 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0772 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0774 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0776 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 077c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077e */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x780;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_0780:
    /* LD HL,$4000 */
    /* 0780 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0783 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0784 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0785 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c10d) */
    /* 0786 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD D,A */
    /* 0789 */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 078a */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 078d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 078e */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 078f */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0790 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0791 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0792 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0795 */     gb_push16(ctx, 0x798);
    ctx->pc = 0x290b;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_0798:
    /* LD A,($c10f) */
    /* 0798 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* INC A */
    /* 079b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10f),A */
    /* 079c */     gb_write8(ctx, 0xc10f, ctx->a);
    /* CP $04 */
    /* 079f */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 07a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_07a3:
    /* XOR A */
    /* 07a3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c10e),A */
    /* 07a4 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* LD ($c10f),A */
    /* 07a7 */     gb_write8(ctx, 0xc10f, ctx->a);
    ctx->pc = 0x7aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_07aa:
    /* RET */
    /* 07aa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4000 */
void func_06_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x402a: goto loc_402a;
        case 0x402d: goto loc_402d;
        case 0x4033: goto loc_4033;
        case 0x4036: goto loc_4036;
        case 0x403b: goto loc_403b;
        case 0x403e: goto loc_403e;
        case 0x4046: goto loc_4046;
        case 0x4049: goto loc_4049;
        case 0x404c: goto loc_404c;
        case 0x4053: goto loc_4053;
        default: break;
    }

loc_4000:
    /* LD D,B */
    /* 06:4000 */     ctx->d = ctx->b;
    /* INC BC */
    /* 06:4001 */     ctx->bc++;
    /* LD D,D */
    /* 06:4002 */     ctx->d = ctx->d;
    /* INC BC */
    /* 06:4003 */     ctx->bc++;
    /* LD D,H */
    /* 06:4004 */     ctx->d = ctx->h;
    /* INC BC */
    /* 06:4005 */     ctx->bc++;
    /* LD D,(HL) */
    /* 06:4006 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 06:4007 */     ctx->bc++;
    /* LD D,B */
    /* 06:4008 */     ctx->d = ctx->b;
    /* INC BC */
    /* 06:4009 */     ctx->bc++;
    /* LD D,D */
    /* 06:400a */     ctx->d = ctx->d;
    /* INC BC */
    /* 06:400b */     ctx->bc++;
    /* LD D,H */
    /* 06:400c */     ctx->d = ctx->h;
    /* INC BC */
    /* 06:400d */     ctx->bc++;
    /* LD D,(HL) */
    /* 06:400e */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 06:400f */     ctx->bc++;
    /* LD E,B */
    /* 06:4010 */     ctx->e = ctx->b;
    /* INC BC */
    /* 06:4011 */     ctx->bc++;
    /* LD E,D */
    /* 06:4012 */     ctx->e = ctx->d;
    /* INC BC */
    /* 06:4013 */     ctx->bc++;
    /* LD E,H */
    /* 06:4014 */     ctx->e = ctx->h;
    /* INC BC */
    /* 06:4015 */     ctx->bc++;
    /* LD E,(HL) */
    /* 06:4016 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 06:4017 */     ctx->bc++;
    /* LD E,D */
    /* 06:4018 */     ctx->e = ctx->d;
    /* INC HL */
    /* 06:4019 */     ctx->hl++;
    /* LD E,B */
    /* 06:401a */     ctx->e = ctx->b;
    /* INC HL */
    /* 06:401b */     ctx->hl++;
    /* LD E,(HL) */
    /* 06:401c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 06:401d */     ctx->hl++;
    /* LD E,H */
    /* 06:401e */     ctx->e = ctx->h;
    /* INC HL */
    /* 06:401f */     ctx->hl++;
    /* LD A,$21 */
    /* 06:4020 */     ctx->a = 0x21;
    /* LDH ($FF00+$ec),A */
    /* 06:4022 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4000 */
    /* 06:4024 */     ctx->de = 0x4000;
    /* CALL $3bb7 */
    /* 06:4027 */     gb_push16(ctx, 0x402a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
    return;
loc_402a:
    /* CALL $64c8 */
    /* 06:402a */     gb_push16(ctx, 0x402d);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_402d:
    /* LDH A,($FF00+$e7) */
    /* 06:402d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 06:402f */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 06:4031 */     if (!ctx->f_z) {
        ctx->pc = 0x403b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4033;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4033:
    /* CALL $65b6 */
    /* 06:4033 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4036:
    /* LD HL,$c380 */
    /* 06:4036 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4039 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:403a */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x403b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_403b:
    /* CALL $6443 */
    /* 06:403b */     gb_push16(ctx, 0x403e);
    ctx->pc = 0x6443;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_403e:
    /* LD HL,$c2b0 */
    /* 06:403e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:4041 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4042 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4043 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 06:4044 */     if (!ctx->f_z) {
        ctx->pc = 0x4049;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4046;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4046:
    /* CALL $641c */
    /* 06:4046 */     gb_push16(ctx, 0x4049);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4049:
    /* LDH A,($FF00+$f0) */
    /* 06:4049 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:404b */     gb_push16(ctx, 0x404c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_404c:
    /* LD D,(HL) */
    /* 06:404c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 06:404d */     ctx->b = ctx->b;
    /* LD L,B */
    /* 06:404e */     ctx->l = ctx->b;
    /* LD B,B */
    /* 06:404f */     ctx->b = ctx->b;
    /* PUSH BC */
    /* 06:4050 */     gb_push16(ctx, ctx->bc);
    /* LD B,B */
    /* 06:4051 */     ctx->b = ctx->b;
    /* RET C */
    /* 06:4052 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4053;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4053:
    /* LD B,B */
    /* 06:4053 */     ctx->b = ctx->b;
    /* JP HL */
    /* 06:4054 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 06:4026 */
