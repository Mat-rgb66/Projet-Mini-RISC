#include "prototypes.h"
#include "fast_wait.h"
void func_2d_7810(GBContext* ctx) {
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
    /* 2d:7810 */     if (!ctx->f_z) {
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
    /* 2d:7811 */     gb_push16(ctx, 0x7812);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7812:
    /* SUB B */
    /* 2d:7812 */     gb_sub8(ctx, ctx->b);
    /* LD A,A */
    /* 2d:7813 */     ctx->a = ctx->a;
    /* RET Z */
    /* 2d:7814 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7815;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7815:
    /* CCF */
    /* 2d:7815 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND A */
    /* 2d:7816 */     gb_and8(ctx, ctx->a);
    /* LD E,A */
    /* 2d:7817 */     ctx->e = ctx->a;
    /* DI */
    /* 2d:7818 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 2d:7819 */     gb_rrca(ctx);
    /* LD A,C */
    /* 2d:781a */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 2d:781b */     gb_add8(ctx, ctx->a);
    /* LD BC,$ffff */
    /* 2d:781c */     ctx->bc = 0xffff;
    /* RST $38 */
    /* 2d:781f */     gb_push16(ctx, 0x7820);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7820:
    /* AND $9f */
    /* 2d:7820 */     gb_and8(ctx, 0x9f);
    /* ADD A,L */
    /* 2d:7822 */     gb_add8(ctx, ctx->l);
    /* CP $c9 */
    /* 2d:7823 */     gb_cp8(ctx, 0xc9);
    /* CP $f9 */
    /* 2d:7825 */     gb_cp8(ctx, 0xf9);
    /* CP $c4 */
    /* 2d:7827 */     gb_cp8(ctx, 0xc4);
    /* RST $38 */
    /* 2d:7829 */     gb_push16(ctx, 0x782a);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782a:
    /* XOR D */
    /* 2d:782a */     gb_xor8(ctx, ctx->d);
    /* RST $00 */
    /* 2d:782b */     gb_push16(ctx, 0x782c);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782c:
    /* ADC A,L */
    /* 2d:782c */     gb_adc8(ctx, ctx->l);
    /* JP $c1be */
    /* 2d:782d */     gb_tick(ctx, 16);
    ctx->pc = 0xc1be; return;
}

/* Function at 2d:7830 */
void func_2d_7830(GBContext* ctx) {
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
    /* 2d:7830 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* EI */
    /* 2d:7831 */     ctx->ime_pending = 1;
    /* ADC A,C */
    /* 2d:7832 */     gb_adc8(ctx, ctx->c);
    /* LD A,A */
    /* 2d:7833 */     ctx->a = ctx->a;
    /* RST $10 */
    /* 2d:7834 */     gb_push16(ctx, 0x7835);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7835:
    /* RRCA */
    /* 2d:7835 */     gb_rrca(ctx);
    /* RLC r */
    /* 2d:7836 */     ctx->a = gb_rlc(ctx, ctx->a);
    /* PUSH HL */
    /* 2d:7838 */     gb_push16(ctx, ctx->hl);
    /* INC BC */
    /* 2d:7839 */     ctx->bc++;
    /* LD A,C */
    /* 2d:783a */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 2d:783b */     gb_add8(ctx, ctx->a);
    /* INC BC */
    /* 2d:783c */     ctx->bc++;
    /* RST $38 */
    /* 2d:783d */     gb_push16(ctx, 0x783e);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783e:
    /* RST $38 */
    /* 2d:783e */     gb_push16(ctx, 0x783f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_783f:
    /* RST $38 */
    /* 2d:783f */     gb_push16(ctx, 0x7840);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7840:
    /* RRCA */
    /* 2d:7840 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:7841 */     gb_push16(ctx, 0x7842);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7842:
    /* JR NC,-1 */
    /* 2d:7842 */     if (!ctx->f_c) {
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
    /* 2d:7843 */     gb_push16(ctx, 0x7844);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7844:
    /* LD L,A */
    /* 2d:7844 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$d0) */
    /* 2d:7845 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LDH ($FF00+$a3),A */
    /* 2d:7847 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* RET NZ */
    /* 2d:7849 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x784a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_784a:
    /* OR E */
    /* 2d:784a */     gb_or8(ctx, ctx->e);
    /* RET NZ */
    /* 2d:784b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x784c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_784c:
    /* CP (HL) */
    /* 2d:784c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2d:784d */     ctx->bc = gb_pop16(ctx);
    /* SBC A,B */
    /* 2d:784e */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 2d:784f */     gb_push16(ctx, 0x7850);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7850:
    /* LDH A,($FF00+$ff) */
    /* 2d:7850 */     ctx->a = gb_read8(ctx, 0xffff);
    /* INC E */
    /* 2d:7852 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:7853 */     gb_push16(ctx, 0x7854);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7854:
    /* AND $1f */
    /* 2d:7854 */     gb_and8(ctx, 0x1f);
    /* INC DE */
    /* 2d:7856 */     ctx->de++;
    /* RRCA */
    /* 2d:7857 */     gb_rrca(ctx);
    /* DEC BC */
    /* 2d:7858 */     ctx->bc--;
    /* RLCA */
    /* 2d:7859 */     gb_rlca(ctx);
    /* JP HL */
    /* 2d:785a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:785b */
void func_2d_785b(GBContext* ctx) {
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
    /* 2d:785b */     gb_rlca(ctx);
    /* LD A,C */
    /* 2d:785c */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 2d:785d */     gb_add8(ctx, ctx->a);
    /* LD SP,$ffcf */
    /* 2d:785e */     ctx->sp = 0xffcf;
    /* RST $38 */
    /* 2d:7861 */     gb_push16(ctx, 0x7862);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7862:
    /* LDH A,($FF00+$ff) */
    /* 2d:7862 */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $28 */
    /* 2d:7864 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7865:
    /* LDH A,($FF00+$d0) */
    /* 2d:7865 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LDH ($FF00+$a3),A */
    /* 2d:7867 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* RET NZ */
    /* 2d:7869 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x786a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_786a:
    /* OR E */
    /* 2d:786a */     gb_or8(ctx, ctx->e);
    /* RET NZ */
    /* 2d:786b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x786c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_786c:
    /* CP (HL) */
    /* 2d:786c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2d:786d */     ctx->bc = gb_pop16(ctx);
    /* SBC A,B */
    /* 2d:786e */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 2d:786f */     gb_push16(ctx, 0x7870);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7870:
    /* RST $38 */
    /* 2d:7870 */     gb_push16(ctx, 0x7871);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7871:
    /* RST $38 */
    /* 2d:7871 */     gb_push16(ctx, 0x7872);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7872:
    /* RRA */
    /* 2d:7872 */     gb_rra(ctx);
    /* RST $38 */
    /* 2d:7873 */     gb_push16(ctx, 0x7874);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7874:
    /* RST $20 */
    /* 2d:7874 */     gb_push16(ctx, 0x7875);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7875:
    /* RRA */
    /* 2d:7875 */     gb_rra(ctx);
    /* INC DE */
    /* 2d:7876 */     ctx->de++;
    /* RRCA */
    /* 2d:7877 */     gb_rrca(ctx);
    /* DEC BC */
    /* 2d:7878 */     ctx->bc--;
    /* RLCA */
    /* 2d:7879 */     gb_rlca(ctx);
    /* JP HL */
    /* 2d:787a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:787b */
void func_2d_787b(GBContext* ctx) {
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
    /* 2d:787b */     gb_rlca(ctx);
    /* LD A,C */
    /* 2d:787c */     ctx->a = ctx->c;
    /* ADD A,A */
    /* 2d:787d */     gb_add8(ctx, ctx->a);
    /* LD SP,$ffcf */
    /* 2d:787e */     ctx->sp = 0xffcf;
    /* RST $38 */
    /* 2d:7881 */     gb_push16(ctx, 0x7882);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7882:
    /* ADD A,(HL) */
    /* 2d:7882 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 2d:7883 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7884:
    /* CP A */
    /* 2d:7884 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7885 */     gb_push16(ctx, 0x7886);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7886:
    /* CP A */
    /* 2d:7886 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7887 */     gb_push16(ctx, 0x7888);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7888:
    /* CP A */
    /* 2d:7888 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7889 */     gb_push16(ctx, 0x788a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788a:
    /* RST $38 */
    /* 2d:788a */     gb_push16(ctx, 0x788b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788b:
    /* RST $38 */
    /* 2d:788b */     gb_push16(ctx, 0x788c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788c:
    /* CP A */
    /* 2d:788c */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:788d */     gb_push16(ctx, 0x788e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788e:
    /* RST $38 */
    /* 2d:788e */     gb_push16(ctx, 0x788f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788f:
    /* RST $38 */
    /* 2d:788f */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7890:
    /* RST $38 */
    /* 2d:7890 */     gb_push16(ctx, 0x7891);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7891:
    /* RST $38 */
    /* 2d:7891 */     gb_push16(ctx, 0x7892);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7892:
    /* RLA */
    /* 2d:7892 */     gb_rla(ctx);
    /* RST $38 */
    /* 2d:7893 */     gb_push16(ctx, 0x7894);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7894:
    /* RST $38 */
    /* 2d:7894 */     gb_push16(ctx, 0x7895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7895:
    /* RST $38 */
    /* 2d:7895 */     gb_push16(ctx, 0x7896);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7896:
    /* RST $38 */
    /* 2d:7896 */     gb_push16(ctx, 0x7897);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7897:
    /* RST $38 */
    /* 2d:7897 */     gb_push16(ctx, 0x7898);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7898:
    /* RST $38 */
    /* 2d:7898 */     gb_push16(ctx, 0x7899);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7899:
    /* RST $38 */
    /* 2d:7899 */     gb_push16(ctx, 0x789a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789a:
    /* RST $38 */
    /* 2d:789a */     gb_push16(ctx, 0x789b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789b:
    /* RST $38 */
    /* 2d:789b */     gb_push16(ctx, 0x789c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789c:
    /* RST $38 */
    /* 2d:789c */     gb_push16(ctx, 0x789d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789d:
    /* RST $38 */
    /* 2d:789d */     gb_push16(ctx, 0x789e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789e:
    /* RST $38 */
    /* 2d:789e */     gb_push16(ctx, 0x789f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_789f:
    /* RST $38 */
    /* 2d:789f */     gb_push16(ctx, 0x78a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a0:
    /* RST $20 */
    /* 2d:78a0 */     gb_push16(ctx, 0x78a1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a1:
    /* RST $38 */
    /* 2d:78a1 */     gb_push16(ctx, 0x78a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a2:
    /* RST $38 */
    /* 2d:78a2 */     gb_push16(ctx, 0x78a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a3:
    /* RST $38 */
    /* 2d:78a3 */     gb_push16(ctx, 0x78a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a4:
    /* RET NZ */
    /* 2d:78a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a5:
    /* RET NZ */
    /* 2d:78a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a6:
    /* ADD SP,-24 */
    /* 2d:78a6 */     gb_add_sp(ctx, -24);
    /* RET NZ */
    /* 2d:78a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78a9:
    /* RET NZ */
    /* 2d:78a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x78aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78aa:
    /* RST $38 */
    /* 2d:78aa */     gb_push16(ctx, 0x78ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ab:
    /* RST $38 */
    /* 2d:78ab */     gb_push16(ctx, 0x78ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ac:
    /* RST $20 */
    /* 2d:78ac */     gb_push16(ctx, 0x78ad);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ad:
    /* RST $38 */
    /* 2d:78ad */     gb_push16(ctx, 0x78ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ae:
    /* RST $20 */
    /* 2d:78ae */     gb_push16(ctx, 0x78af);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78af:
    /* RST $38 */
    /* 2d:78af */     gb_push16(ctx, 0x78b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b0:
    /* RST $20 */
    /* 2d:78b0 */     gb_push16(ctx, 0x78b1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b1:
    /* RST $38 */
    /* 2d:78b1 */     gb_push16(ctx, 0x78b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b2:
    /* RST $38 */
    /* 2d:78b2 */     gb_push16(ctx, 0x78b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b3:
    /* RST $38 */
    /* 2d:78b3 */     gb_push16(ctx, 0x78b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78b4:
    /* INC BC */
    /* 2d:78b4 */     ctx->bc++;
    /* INC BC */
    /* 2d:78b5 */     ctx->bc++;
    /* RLA */
    /* 2d:78b6 */     gb_rla(ctx);
    /* RLA */
    /* 2d:78b7 */     gb_rla(ctx);
    /* JP $ff03 */
    /* 2d:78b8 */     gb_tick(ctx, 16);
    ctx->pc = 0xff03; return;
}

/* Function at 2d:79a6 */
void func_2d_79a6(GBContext* ctx) {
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
    /* 2d:79a6 */     gb_push16(ctx, 0x79a7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a7:
    /* RST $28 */
    /* 2d:79a7 */     gb_push16(ctx, 0x79a8);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a8:
    /* RST $38 */
    /* 2d:79a8 */     gb_push16(ctx, 0x79a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a9:
    /* LDH ($FF00+$e0),A */
    /* 2d:79a9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 2d:79ab */     gb_push16(ctx, 0x79ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ac:
    /* RST $38 */
    /* 2d:79ac */     gb_push16(ctx, 0x79ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ad:
    /* RST $38 */
    /* 2d:79ad */     gb_push16(ctx, 0x79ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ae:
    /* RST $38 */
    /* 2d:79ae */     gb_push16(ctx, 0x79af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79af:
    /* RST $38 */
    /* 2d:79af */     gb_push16(ctx, 0x79b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b0:
    /* RST $38 */
    /* 2d:79b0 */     gb_push16(ctx, 0x79b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b1:
    /* RST $38 */
    /* 2d:79b1 */     gb_push16(ctx, 0x79b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b2:
    /* RST $38 */
    /* 2d:79b2 */     gb_push16(ctx, 0x79b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b3:
    /* RST $38 */
    /* 2d:79b3 */     gb_push16(ctx, 0x79b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b4:
    /* RST $38 */
    /* 2d:79b4 */     gb_push16(ctx, 0x79b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b5:
    /* RST $38 */
    /* 2d:79b5 */     gb_push16(ctx, 0x79b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b6:
    /* RST $28 */
    /* 2d:79b6 */     gb_push16(ctx, 0x79b7);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b7:
    /* RST $30 */
    /* 2d:79b7 */     gb_push16(ctx, 0x79b8);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b8:
    /* RST $38 */
    /* 2d:79b8 */     gb_push16(ctx, 0x79b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79b9:
    /* RLCA */
    /* 2d:79b9 */     gb_rlca(ctx);
    /* RLCA */
    /* 2d:79ba */     gb_rlca(ctx);
    /* RST $38 */
    /* 2d:79bb */     gb_push16(ctx, 0x79bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bc:
    /* RST $38 */
    /* 2d:79bc */     gb_push16(ctx, 0x79bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bd:
    /* RST $38 */
    /* 2d:79bd */     gb_push16(ctx, 0x79be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79be:
    /* RST $38 */
    /* 2d:79be */     gb_push16(ctx, 0x79bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79bf:
    /* RST $38 */
    /* 2d:79bf */     gb_push16(ctx, 0x79c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c0:
    /* JR -1 */
    /* 2d:79c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x79c1; return;
loc_79c1:
    /* RST $38 */
    /* 2d:79c1 */     gb_push16(ctx, 0x79c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c2:
    /* JR -1 */
    /* 2d:79c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79c3; return;
loc_79c3:
    /* RST $38 */
    /* 2d:79c3 */     gb_push16(ctx, 0x79c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79c4:
    /* CCF */
    /* 2d:79c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x79c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79c5:
    /* RET NZ */
    /* 2d:79c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79c6:
    /* RLA */
    /* 2d:79c6 */     gb_rla(ctx);
    /* ADD SP,63 */
    /* 2d:79c7 */     gb_add_sp(ctx, 63);
    /* RET NZ */
    /* 2d:79c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79ca:
    /* CCF */
    /* 2d:79ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:79cb */     gb_push16(ctx, 0x79cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79cc:
    /* JR -1 */
    /* 2d:79cc */     gb_tick(ctx, 12);
    ctx->pc = 0x79cd; return;
loc_79cd:
    /* RST $38 */
    /* 2d:79cd */     gb_push16(ctx, 0x79ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ce:
    /* JR -1 */
    /* 2d:79ce */     gb_tick(ctx, 12);
    ctx->pc = 0x79cf; return;
loc_79cf:
    /* RST $38 */
    /* 2d:79cf */     gb_push16(ctx, 0x79d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d0:
    /* JR -1 */
    /* 2d:79d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x79d1; return;
loc_79d1:
    /* RST $38 */
    /* 2d:79d1 */     gb_push16(ctx, 0x79d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d2:
    /* JR -1 */
    /* 2d:79d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79d3; return;
loc_79d3:
    /* RST $38 */
    /* 2d:79d3 */     gb_push16(ctx, 0x79d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79d4:
    goto loc_79d4; /* fallthrough */
}

/* Function at 2d:79e2 */
void func_2d_79e2(GBContext* ctx) {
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
    /* 2d:79e2 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 2d:79e3 */     ctx->bc++;
    /* RRA */
    /* 2d:79e4 */     gb_rra(ctx);
    /* LD BC,$01ff */
    /* 2d:79e5 */     ctx->bc = 0x01ff;
    /* RST $30 */
    /* 2d:79e8 */     gb_push16(ctx, 0x79e9);
    ctx->pc = 0x30;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79e9:
    /* ADD HL,BC */
    /* 2d:79e9 */     gb_add16(ctx, ctx->bc);
    /* RST $30 */
    /* 2d:79ea */     gb_push16(ctx, 0x79eb);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79eb:
    /* LD BC,$837d */
    /* 2d:79eb */     ctx->bc = 0x837d;
    /* ADD A,E */
    /* 2d:79ee */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:79ef */     gb_push16(ctx, 0x79f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f0:
    /* RST $38 */
    /* 2d:79f0 */     gb_push16(ctx, 0x79f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f1:
    /* RST $38 */
    /* 2d:79f1 */     gb_push16(ctx, 0x79f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79f2:
    /* RET NZ */
    /* 2d:79f2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79f3:
    /* ADD A,B */
    /* 2d:79f3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:79f4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:79f5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 2d:79f6 */     gb_xor8(ctx, ctx->a);
    /* SUB B */
    /* 2d:79f7 */     gb_sub8(ctx, ctx->b);
    /* XOR A */
    /* 2d:79f8 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:79f9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:79fa */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:79fb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 2d:79fc */     gb_cp8(ctx, ctx->h);
    /* JP $ffc1 */
    /* 2d:79fd */     gb_tick(ctx, 16);
    ctx->pc = 0xffc1; return;
}

/* Function at 2d:7cdc */
void func_2d_7cdc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cdc: goto loc_7cdc;
        case 0x7ce1: goto loc_7ce1;
        case 0x7ce4: goto loc_7ce4;
        default: break;
    }

loc_7cdc:
    /* LD B,$03 */
    /* 2d:7cdc */     ctx->b = 0x03;
    /* SWAP r */
    /* 2d:7cde */     ctx->c = gb_swap(ctx, ctx->c);
    /* RST $38 */
    /* 2d:7ce0 */     gb_push16(ctx, 0x7ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce1:
    /* LDH A,($FF00+$ff) */
    /* 2d:7ce1 */     ctx->a = gb_read8(ctx, 0xffff);
    /* RET NZ */
    /* 2d:7ce3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ce4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ce4:
    /* CP A */
    /* 2d:7ce4 */     gb_cp8(ctx, ctx->a);
    /* RETI */
    /* 2d:7ce5 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7ce6 in bank 45 */
    return;
}

/* Function at 2d:7e3f */
void func_2d_7e3f(GBContext* ctx) {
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
    /* 2d:7e3f */     gb_push16(ctx, 0x7e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e40:
    /* RST $38 */
    /* 2d:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 2d:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* LD A,A */
    /* 2d:7e42 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2d:7e43 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 2d:7e44 */     gb_rra(ctx);
    /* ADD A,A */
    /* 2d:7e45 */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 2d:7e46 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 2d:7e47 */     gb_adc8(ctx, ctx->b);
    /* INC D */
    /* 2d:7e48 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DI */
    /* 2d:7e49 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),E */
    /* 2d:7e4a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB A */
    /* 2d:7e4b */     gb_sub8(ctx, ctx->a);
    /* LD (HL),A */
    /* 2d:7e4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB A */
    /* 2d:7e4d */     gb_sub8(ctx, ctx->a);
    /* RLA */
    /* 2d:7e4e */     gb_rla(ctx);
    /* RST $30 */
    /* 2d:7e4f */     gb_push16(ctx, 0x7e50);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e50:
    /* RST $38 */
    /* 2d:7e50 */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e51:
    /* RST $38 */
    /* 2d:7e51 */     gb_push16(ctx, 0x7e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e52:
    /* CP $01 */
    /* 2d:7e52 */     gb_cp8(ctx, 0x01);
    /* LD HL,SP+-31 */
    /* 2d:7e54 */     gb_ld_hl_sp_n(ctx, -31);
    /* LD E,$11 */
    /* 2d:7e56 */     ctx->e = 0x11;
    /* INC L */
    /* 2d:7e58 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SET n,(HL) */
    /* 2d:7e59 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* JP HL */
    /* 2d:7e5b */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:7e5c */
void func_2d_7e5c(GBContext* ctx) {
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
    /* 2d:7e5c */     gb_xor8(ctx, 0xe9);
    /* ADD SP,-17 */
    /* 2d:7e5e */     gb_add_sp(ctx, -17);
    /* RST $38 */
    /* 2d:7e60 */     gb_push16(ctx, 0x7e61);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e61:
    /* RST $38 */
    /* 2d:7e61 */     gb_push16(ctx, 0x7e62);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e62:
    /* RST $38 */
    /* 2d:7e62 */     gb_push16(ctx, 0x7e63);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e63:
    /* INC E */
    /* 2d:7e63 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 2d:7e64 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 2d:7e65 */     ctx->ime_pending = 1;
    /* INC C */
    /* 2d:7e66 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 2d:7e67 */     ctx->ime_pending = 1;
    /* INC C */
    /* 2d:7e68 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:7e69 */     gb_push16(ctx, 0x7e6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6a:
    /* RST $38 */
    /* 2d:7e6a */     gb_push16(ctx, 0x7e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6b:
    /* RST $38 */
    /* 2d:7e6b */     gb_push16(ctx, 0x7e6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6c:
    /* CP L */
    /* 2d:7e6c */     gb_cp8(ctx, ctx->l);
    /* JP $bfc1 */
    /* 2d:7e6d */     gb_tick(ctx, 16);
    ctx->pc = 0xbfc1; return;
}

/* Function at 2d:7e72 */
void func_2d_7e72(GBContext* ctx) {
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
        case 0x7f07: goto loc_7f07;
        case 0x7f09: goto loc_7f09;
        case 0x7f0b: goto loc_7f0b;
        case 0x7f12: goto loc_7f12;
        case 0x7f14: goto loc_7f14;
        case 0x7f16: goto loc_7f16;
        case 0x7f17: goto loc_7f17;
        default: break;
    }

loc_7e6f:
    /* CP A */
    /* 2d:7e6f */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7e70 */     gb_push16(ctx, 0x7e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e71:
    /* RST $38 */
    /* 2d:7e71 */     gb_push16(ctx, 0x7e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e72:
    /* RST $30 */
    /* 2d:7e72 */     gb_push16(ctx, 0x7e73);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e73:
    /* JR C,88 */
    /* 2d:7e73 */     if (ctx->f_c) {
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
    /* 2d:7e75 */     gb_push16(ctx, 0x7e76);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e76:
    /* JR -9 */
    /* 2d:7e76 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e6f; return;
loc_7ecd:
    /* RST $38 */
    /* 2d:7ecd */     gb_push16(ctx, 0x7ece);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ece:
    /* NOP */
    /* 2d:7ece */     /* NOP */
    /* RST $38 */
    /* 2d:7ecf */     gb_push16(ctx, 0x7ed0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed0:
    /* NOP */
    /* 2d:7ed0 */     /* NOP */
    /* RST $38 */
    /* 2d:7ed1 */     gb_push16(ctx, 0x7ed2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed2:
    /* NOP */
    /* 2d:7ed2 */     /* NOP */
    /* RST $38 */
    /* 2d:7ed3 */     gb_push16(ctx, 0x7ed4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed4:
    /* NOP */
    /* 2d:7ed4 */     /* NOP */
    /* RST $38 */
    /* 2d:7ed5 */     gb_push16(ctx, 0x7ed6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed6:
    /* NOP */
    /* 2d:7ed6 */     /* NOP */
    /* RST $38 */
    /* 2d:7ed7 */     gb_push16(ctx, 0x7ed8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ed8:
    /* NOP */
    /* 2d:7ed8 */     /* NOP */
    /* RST $38 */
    /* 2d:7ed9 */     gb_push16(ctx, 0x7eda);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eda:
    /* NOP */
    /* 2d:7eda */     /* NOP */
    /* RST $38 */
    /* 2d:7edb */     gb_push16(ctx, 0x7edc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7edc:
    /* NOP */
    /* 2d:7edc */     /* NOP */
    /* RST $38 */
    /* 2d:7edd */     gb_push16(ctx, 0x7ede);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ede:
    /* NOP */
    /* 2d:7ede */     /* NOP */
    /* RST $38 */
    /* 2d:7edf */     gb_push16(ctx, 0x7ee0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee0:
    /* NOP */
    /* 2d:7ee0 */     /* NOP */
    /* RST $38 */
    /* 2d:7ee1 */     gb_push16(ctx, 0x7ee2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee2:
    /* NOP */
    /* 2d:7ee2 */     /* NOP */
    /* RST $38 */
    /* 2d:7ee3 */     gb_push16(ctx, 0x7ee4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee4:
    /* NOP */
    /* 2d:7ee4 */     /* NOP */
    /* RST $38 */
    /* 2d:7ee5 */     gb_push16(ctx, 0x7ee6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee6:
    /* NOP */
    /* 2d:7ee6 */     /* NOP */
    /* RST $38 */
    /* 2d:7ee7 */     gb_push16(ctx, 0x7ee8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ee8:
    /* NOP */
    /* 2d:7ee8 */     /* NOP */
    /* RST $38 */
    /* 2d:7ee9 */     gb_push16(ctx, 0x7eea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eea:
    /* NOP */
    /* 2d:7eea */     /* NOP */
    /* RST $38 */
    /* 2d:7eeb */     gb_push16(ctx, 0x7eec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eec:
    /* NOP */
    /* 2d:7eec */     /* NOP */
    /* RST $38 */
    /* 2d:7eed */     gb_push16(ctx, 0x7eee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eee:
    /* NOP */
    /* 2d:7eee */     /* NOP */
    /* RST $38 */
    /* 2d:7eef */     gb_push16(ctx, 0x7ef0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef0:
    /* NOP */
    /* 2d:7ef0 */     /* NOP */
    /* RST $38 */
    /* 2d:7ef1 */     gb_push16(ctx, 0x7ef2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef2:
    /* NOP */
    /* 2d:7ef2 */     /* NOP */
    /* RST $38 */
    /* 2d:7ef3 */     gb_push16(ctx, 0x7ef4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef4:
    /* NOP */
    /* 2d:7ef4 */     /* NOP */
    /* RST $38 */
    /* 2d:7ef5 */     gb_push16(ctx, 0x7ef6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef6:
    /* NOP */
    /* 2d:7ef6 */     /* NOP */
    /* RST $38 */
    /* 2d:7ef7 */     gb_push16(ctx, 0x7ef8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ef8:
    /* NOP */
    /* 2d:7ef8 */     /* NOP */
    /* RST $38 */
    /* 2d:7ef9 */     gb_push16(ctx, 0x7efa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efa:
    /* NOP */
    /* 2d:7efa */     /* NOP */
    /* RST $38 */
    /* 2d:7efb */     gb_push16(ctx, 0x7efc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efc:
    /* NOP */
    /* 2d:7efc */     /* NOP */
    /* RST $38 */
    /* 2d:7efd */     gb_push16(ctx, 0x7efe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7efe:
    /* NOP */
    /* 2d:7efe */     /* NOP */
    /* RST $38 */
    /* 2d:7eff */     gb_push16(ctx, 0x7f00);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f00:
    /* RRCA */
    /* 2d:7f00 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:7f01 */     gb_push16(ctx, 0x7f02);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f02:
    /* ADD A,B */
    /* 2d:7f02 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:7f03 */     gb_push16(ctx, 0x7f04);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f04:
    /* LDH ($FF00+$ff),A */
    /* 2d:7f04 */     gb_write8(ctx, 0xffff, ctx->a);
    /* RST $38 */
    /* 2d:7f06 */     gb_push16(ctx, 0x7f07);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f07:
    /* LD A,A */
    /* 2d:7f07 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2d:7f08 */     gb_push16(ctx, 0x7f09);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f09:
    /* RRA */
    /* 2d:7f09 */     gb_rra(ctx);
    /* RST $38 */
    /* 2d:7f0a */     gb_push16(ctx, 0x7f0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0b:
    /* NOP */
    /* 2d:7f0b */     /* NOP */
    /* POP HL */
    /* 2d:7f0c */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 2d:7f0d */     /* NOP */
    /* ADD A,B */
    /* 2d:7f0e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:7f0f */     /* NOP */
    /* POP HL */
    /* 2d:7f10 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2d:7f11 */     gb_push16(ctx, 0x7f12);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f12:
    /* INC BC */
    /* 2d:7f12 */     ctx->bc++;
    /* RST $38 */
    /* 2d:7f13 */     gb_push16(ctx, 0x7f14);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f14:
    /* RRCA */
    /* 2d:7f14 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:7f15 */     gb_push16(ctx, 0x7f16);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f16:
    /* RST $38 */
    /* 2d:7f16 */     gb_push16(ctx, 0x7f17);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f17:
    goto loc_7f17; /* fallthrough */
}

/* Function at 2d:7f77 */
void func_2d_7f77(GBContext* ctx) {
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
    /* 2d:7e3f */     gb_push16(ctx, 0x7e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e40:
    /* RST $38 */
    /* 2d:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 2d:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* LD A,A */
    /* 2d:7e42 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2d:7e43 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 2d:7e44 */     gb_rra(ctx);
    /* ADD A,A */
    /* 2d:7e45 */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 2d:7e46 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 2d:7e47 */     gb_adc8(ctx, ctx->b);
    /* INC D */
    /* 2d:7e48 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DI */
    /* 2d:7e49 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),E */
    /* 2d:7e4a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB A */
    /* 2d:7e4b */     gb_sub8(ctx, ctx->a);
    /* LD (HL),A */
    /* 2d:7e4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB A */
    /* 2d:7e4d */     gb_sub8(ctx, ctx->a);
    /* RLA */
    /* 2d:7e4e */     gb_rla(ctx);
    /* RST $30 */
    /* 2d:7e4f */     gb_push16(ctx, 0x7e50);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e50:
    /* RST $38 */
    /* 2d:7e50 */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e51:
    /* RST $38 */
    /* 2d:7e51 */     gb_push16(ctx, 0x7e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e52:
    /* CP $01 */
    /* 2d:7e52 */     gb_cp8(ctx, 0x01);
    /* LD HL,SP+-31 */
    /* 2d:7e54 */     gb_ld_hl_sp_n(ctx, -31);
    /* LD E,$11 */
    /* 2d:7e56 */     ctx->e = 0x11;
    /* INC L */
    /* 2d:7e58 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SET n,(HL) */
    /* 2d:7e59 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* JP HL */
    /* 2d:7e5b */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7f77:
    /* INC E */
    /* 2d:7f77 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 2d:7f78 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 2d:7f79 */     ctx->ime_pending = 1;
    /* INC C */
    /* 2d:7f7a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 2d:7f7b */     ctx->ime_pending = 1;
    /* JR -1 */
    /* 2d:7f7c */     gb_tick(ctx, 12);
    ctx->pc = 0x7f7d; return;
loc_7f7d:
    /* RST $38 */
    /* 2d:7f7d */     gb_push16(ctx, 0x7f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f7e:
    /* RST $38 */
    /* 2d:7f7e */     gb_push16(ctx, 0x7f7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f7f:
    /* RST $38 */
    /* 2d:7f7f */     gb_push16(ctx, 0x7f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f80:
    /* RST $38 */
    /* 2d:7f80 */     gb_push16(ctx, 0x7f81);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f81:
    /* NOP */
    /* 2d:7f81 */     /* NOP */
    /* JP $7e3f */
    /* 2d:7f82 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e3f; return;
}

/* Function at 2dc9 */
void func_2dc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2dc9: goto loc_2dc9;
        case 0x2dca: goto loc_2dca;
        case 0x2dcf: goto loc_2dcf;
        case 0x2dd4: goto loc_2dd4;
        case 0x2dd7: goto loc_2dd7;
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
loc_2dc9:
    /* ADD HL,HL */
    /* 2dc9 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2dca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2dca:
    /* LDH A,($FF00+$fe) */
    /* 2dca */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2dcc */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 2dcd */     if (!ctx->f_z) {
        ctx->pc = 0x2dd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2dcf:
    /* LD HL,$6600 */
    /* 2dcf */     ctx->hl = 0x6600;
    /* JR 3 */
    /* 2dd2 */     gb_tick(ctx, 12);
    ctx->pc = 0x2dd7; return;
loc_2dd4:
    /* LD HL,$6500 */
    /* 2dd4 */     ctx->hl = 0x6500;
    ctx->pc = 0x2dd7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2dd7:
    /* LD DE,$8200 */
    /* 2dd7 */     ctx->de = 0x8200;
    /* LD BC,$0100 */
    /* 2dda */     ctx->bc = 0x0100;
    /* JP $290b */
    /* 2ddd */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2dd6 */
void func_2dd6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2dd6: goto loc_2dd6;
        case 0x2dd7: goto loc_2dd7;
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
loc_2dd6:
    /* LD H,L */
    /* 2dd6 */     ctx->h = ctx->l;
    ctx->pc = 0x2dd7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2dd7:
    /* LD DE,$8200 */
    /* 2dd7 */     ctx->de = 0x8200;
    /* LD BC,$0100 */
    /* 2dda */     ctx->bc = 0x0100;
    /* JP $290b */
    /* 2ddd */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2de0 */
void func_2de0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2de0: goto loc_2de0;
        case 0x2de5: goto loc_2de5;
        case 0x2df1: goto loc_2df1;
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
loc_2de0:
    /* LD A,$0c */
    /* 2de0 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2de2 */     gb_push16(ctx, 0x2de5);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2de5:
    /* LD HL,$7800 */
    /* 2de5 */     ctx->hl = 0x7800;
    /* LD DE,$8f00 */
    /* 2de8 */     ctx->de = 0x8f00;
    /* LD BC,$0800 */
    /* 2deb */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2dee */     gb_push16(ctx, 0x2df1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2df1:
    /* LD HL,$5000 */
    /* 2df1 */     ctx->hl = 0x5000;
    /* LD DE,$8200 */
    /* 2df4 */     ctx->de = 0x8200;
    /* LD BC,$0100 */
    /* 2df7 */     ctx->bc = 0x0100;
    /* JP $290b */
    /* 2dfa */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e06 */
void func_2e06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e06: goto loc_2e06;
        case 0x2e0f: goto loc_2e0f;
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
loc_2e06:
    /* INC BC */
    /* 2e06 */     ctx->bc++;
    /* LD HL,$5800 */
    /* 2e07 */     ctx->hl = 0x5800;
    /* LD A,$10 */
    /* 2e0a */     ctx->a = 0x10;
    /* CALL $080e */
    /* 2e0c */     gb_push16(ctx, 0x2e0f);
    ctx->pc = 0x80e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2e0f:
    /* LD DE,$9000 */
    /* 2e0f */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2e12 */     ctx->bc = 0x0800;
    /* JP $290b */
    /* 2e15 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e18 */
void func_2e18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e18: goto loc_2e18;
        case 0x2e1d: goto loc_2e1d;
        case 0x2e20: goto loc_2e20;
        case 0x2e2c: goto loc_2e2c;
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
loc_2e18:
    /* LD A,$13 */
    /* 2e18 */     ctx->a = 0x13;
    /* CALL $0b07 */
    /* 2e1a */     gb_push16(ctx, 0x2e1d);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2e1d:
    /* LD ($2100),A */
    /* 2e1d */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2e20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e20:
    /* LD HL,$7c00 */
    /* 2e20 */     ctx->hl = 0x7c00;
    /* LD DE,$8c00 */
    /* 2e23 */     ctx->de = 0x8c00;
    /* LD BC,$0400 */
    /* 2e26 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2e29 */     gb_push16(ctx, 0x2e2c);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2e2c:
    /* LD HL,$6800 */
    /* 2e2c */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2e2f */     ctx->de = 0x9000;
    /* LD BC,$0400 */
    /* 2e32 */     ctx->bc = 0x0400;
    /* JP $290b */
    /* 2e35 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e19 */
void func_2e19(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e19: goto loc_2e19;
        case 0x2e1d: goto loc_2e1d;
        case 0x2e20: goto loc_2e20;
        case 0x2e2c: goto loc_2e2c;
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
loc_2e19:
    /* INC DE */
    /* 2e19 */     ctx->de++;
    /* CALL $0b07 */
    /* 2e1a */     gb_push16(ctx, 0x2e1d);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2e1d:
    /* LD ($2100),A */
    /* 2e1d */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2e20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e20:
    /* LD HL,$7c00 */
    /* 2e20 */     ctx->hl = 0x7c00;
    /* LD DE,$8c00 */
    /* 2e23 */     ctx->de = 0x8c00;
    /* LD BC,$0400 */
    /* 2e26 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2e29 */     gb_push16(ctx, 0x2e2c);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2e2c:
    /* LD HL,$6800 */
    /* 2e2c */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2e2f */     ctx->de = 0x9000;
    /* LD BC,$0400 */
    /* 2e32 */     ctx->bc = 0x0400;
    /* JP $290b */
    /* 2e35 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e28 */
void func_2e28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e28: goto loc_2e28;
        case 0x2e2c: goto loc_2e2c;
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
loc_2e28:
    /* INC B */
    /* 2e28 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $290b */
    /* 2e29 */     gb_push16(ctx, 0x2e2c);
    ctx->pc = 0x290b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_2e2c:
    /* LD HL,$6800 */
    /* 2e2c */     ctx->hl = 0x6800;
    /* LD DE,$9000 */
    /* 2e2f */     ctx->de = 0x9000;
    /* LD BC,$0400 */
    /* 2e32 */     ctx->bc = 0x0400;
    /* JP $290b */
    /* 2e35 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e2d */
void func_2e2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e2d: goto loc_2e2d;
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
loc_2e2d:
    /* NOP */
    /* 2e2d */     /* NOP */
    /* LD L,B */
    /* 2e2e */     ctx->l = ctx->b;
    /* LD DE,$9000 */
    /* 2e2f */     ctx->de = 0x9000;
    /* LD BC,$0400 */
    /* 2e32 */     ctx->bc = 0x0400;
    /* JP $290b */
    /* 2e35 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e38 */
void func_2e38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e38: goto loc_2e38;
        case 0x2e3d: goto loc_2e3d;
        case 0x2e49: goto loc_2e49;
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
loc_2e38:
    /* LD A,$10 */
    /* 2e38 */     ctx->a = 0x10;
    /* CALL $080e */
    /* 2e3a */     gb_push16(ctx, 0x2e3d);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2e3d:
    /* LD HL,$6700 */
    /* 2e3d */     ctx->hl = 0x6700;
    /* LD DE,$8400 */
    /* 2e40 */     ctx->de = 0x8400;
    /* LD BC,$0400 */
    /* 2e43 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2e46 */     gb_push16(ctx, 0x2e49);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2e49:
    /* LD HL,$6000 */
    /* 2e49 */     ctx->hl = 0x6000;
    /* LD DE,$9000 */
    /* 2e4c */     ctx->de = 0x9000;
    /* LD BC,$0600 */
    /* 2e4f */     ctx->bc = 0x0600;
    /* JP $290b */
    /* 2e52 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e3e */
void func_2e3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e3e: goto loc_2e3e;
        case 0x2e49: goto loc_2e49;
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
loc_2e3e:
    /* NOP */
    /* 2e3e */     /* NOP */
    /* LD H,A */
    /* 2e3f */     ctx->h = ctx->a;
    /* LD DE,$8400 */
    /* 2e40 */     ctx->de = 0x8400;
    /* LD BC,$0400 */
    /* 2e43 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2e46 */     gb_push16(ctx, 0x2e49);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2e49:
    /* LD HL,$6000 */
    /* 2e49 */     ctx->hl = 0x6000;
    /* LD DE,$9000 */
    /* 2e4c */     ctx->de = 0x9000;
    /* LD BC,$0600 */
    /* 2e4f */     ctx->bc = 0x0600;
    /* JP $290b */
    /* 2e52 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e55 */
void func_2e55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2e55: goto loc_2e55;
        case 0x2e5a: goto loc_2e5a;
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
loc_2e55:
    /* LD A,$0f */
    /* 2e55 */     ctx->a = 0x0f;
    /* CALL $0807 */
    /* 2e57 */     gb_push16(ctx, 0x2e5a);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2e5a:
    /* LD HL,$4400 */
    /* 2e5a */     ctx->hl = 0x4400;
    /* LD DE,$8800 */
    /* 2e5d */     ctx->de = 0x8800;
    /* LD BC,$0500 */
    /* 2e60 */     ctx->bc = 0x0500;
    /* JP $290b */
    /* 2e63 */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2e66 */
void func_2e66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e66: goto loc_2e66;
        case 0x2e67: goto loc_2e67;
        case 0x2e70: goto loc_2e70;
        case 0x2e7b: goto loc_2e7b;
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e66:
    /* NOP */
    /* 2e66 */     /* NOP */
    ctx->pc = 0x2e67;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2e67:
    /* LD DE,$120e */
    /* 2e67 */     ctx->de = 0x120e;
    /* LDH A,($FF00+$f7) */
    /* 2e6a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2e6c */     gb_cp8(ctx, 0xff);
    /* JR NZ,11 */
    /* 2e6e */     if (!ctx->f_z) {
        ctx->pc = 0x2e7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e70;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2e70:
    /* LD A,$20 */
    /* 2e70 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2e72 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $475a */
    /* 2e75 */     gb_push16(ctx, 0x2e78);
    ctx->pc = 0x475a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x2e78 in bank 0 */
    return;
loc_2e7b:
    /* XOR A */
    /* 2e7b */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2e7c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2e68 */
void func_2e68(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e68: goto loc_2e68;
        case 0x2e70: goto loc_2e70;
        case 0x2e7b: goto loc_2e7b;
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e68:
    /* LD C,$12 */
    /* 2e68 */     ctx->c = 0x12;
    /* LDH A,($FF00+$f7) */
    /* 2e6a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2e6c */     gb_cp8(ctx, 0xff);
    /* JR NZ,11 */
    /* 2e6e */     if (!ctx->f_z) {
        ctx->pc = 0x2e7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e70;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2e70:
    /* LD A,$20 */
    /* 2e70 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 2e72 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $475a */
    /* 2e75 */     gb_push16(ctx, 0x2e78);
    ctx->pc = 0x475a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x2e78 in bank 0 */
    return;
loc_2e7b:
    /* XOR A */
    /* 2e7b */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2e7c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2e7d */
void func_2e7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7d: goto loc_2e7d;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_2e7e; /* fallthrough */
loc_2e7d:
    /* RST $10 */
    /* 2e7d */     gb_push16(ctx, 0x2e7e);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2e:40b8 */
void func_2e_40b8(GBContext* ctx) {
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
        case 0x42db: goto loc_42db;
        case 0x42e7: goto loc_42e7;
        case 0x42f1: goto loc_42f1;
        case 0x42f3: goto loc_42f3;
        case 0x42f5: goto loc_42f5;
        case 0x42f9: goto loc_42f9;
        case 0x42fb: goto loc_42fb;
        case 0x42fe: goto loc_42fe;
        case 0x42ff: goto loc_42ff;
        case 0x4303: goto loc_4303;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x4317: goto loc_4317;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_40b8:
    /* LD ($3cf0),SP */
    /* 2e:40b8 */     gb_write16(ctx, 0x3cf0, ctx->sp);
    /* RET NZ */
    /* 2e:40bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40bc:
    /* LD A,(HL) */
    /* 2e:40bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR H */
    /* 2e:40bd */     gb_or8(ctx, ctx->h);
    /* CP $00 */
    /* 2e:40be */     gb_cp8(ctx, 0x00);
    /* LD (HL),B */
    /* 2e:40c0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2e:40c1 */     /* NOP */
    /* SBC A,B */
    /* 2e:40c2 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:40c3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,C */
    /* 2e:40c4 */     gb_adc8(ctx, ctx->c);
    /* LD (HL),B */
    /* 2e:40c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,A */
    /* 2e:40c6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:40c7 */     ctx->h = ctx->b;
    /* ADC A,A */
    /* 2e:40c8 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:40c9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,A */
    /* 2e:40ca */     ctx->c = ctx->a;
    /* JR NC,71 */
    /* 2e:40cb */     if (!ctx->f_c) {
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
    /* 2e:40cd */     if (ctx->f_c) {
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
    /* 2e:40cf */     gb_tick(ctx, 12);
    ctx->pc = 0x40f0; return;
loc_40f0:
    /* CP $00 */
    /* 2e:40f0 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2e:40f2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2e:40f4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x40f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40f6:
    goto loc_40f6; /* fallthrough */
loc_40fe:
    /* CP $00 */
    /* 2e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 2e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 2e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 2e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 2e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 2e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_4112:
    /* LD E,A */
    /* 2e:4112 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:4113 */     if (!ctx->f_z) {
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
    /* 2e:4114 */     ctx->e = ctx->a;
    ctx->pc = 0x4115;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4115:
    /* JR NZ,-25 */
    /* 2e:4115 */     if (!ctx->f_z) {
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
    /* 2e:4117 */     gb_tick(ctx, 12);
    ctx->pc = 0x4112; return;
loc_413c:
    /* LD A,A */
    /* 2e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 2e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 2e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 2e:4141 */     /* NOP */
    /* NOP */
    /* 2e:4142 */     /* NOP */
    /* NOP */
    /* 2e:4143 */     /* NOP */
    /* NOP */
    /* 2e:4144 */     /* NOP */
    /* NOP */
    /* 2e:4145 */     /* NOP */
    /* NOP */
    /* 2e:4146 */     /* NOP */
    /* NOP */
    /* 2e:4147 */     /* NOP */
    /* NOP */
    /* 2e:4148 */     /* NOP */
    /* NOP */
    /* 2e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 2e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 2e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 2e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 2e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 2e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_4174:
    /* CCF */
    /* 2e:4174 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC L */
    /* 2e:4175 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,A */
    /* 2e:4176 */     ctx->a = ctx->a;
    /* LD SP,$367f */
    /* 2e:4177 */     ctx->sp = 0x367f;
    /* LD A,A */
    /* 2e:417a */     ctx->a = ctx->a;
    /* LD C,L */
    /* 2e:417b */     ctx->c = ctx->l;
    /* CCF */
    /* 2e:417c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,SP */
    /* 2e:417d */     gb_add16(ctx, ctx->sp);
    /* RRCA */
    /* 2e:417e */     gb_rrca(ctx);
    /* LD C,$00 */
    /* 2e:417f */     ctx->c = 0x00;
    /* NOP */
    /* 2e:4181 */     /* NOP */
    /* JR C,0 */
    /* 2e:4182 */     if (ctx->f_c) {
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
    /* 2e:4183 */     /* NOP */
    ctx->pc = 0x4184;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4184:
    /* LD A,H */
    /* 2e:4184 */     ctx->a = ctx->h;
    /* JR C,-4 */
    /* 2e:4185 */     if (ctx->f_c) {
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
    /* 2e:4187 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $74 */
    /* 2e:4188 */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 2e:418a */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 2e:418c */     gb_cp8(ctx, 0x74);
    /* CP D */
    /* 2e:418e */     gb_cp8(ctx, ctx->d);
    /* LD L,H */
    /* 2e:418f */     ctx->l = ctx->h;
    /* LD D,A */
    /* 2e:4190 */     ctx->d = ctx->a;
    /* JR C,47 */
    /* 2e:4191 */     if (ctx->f_c) {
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
    /* 2e:4193 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 2e:4194 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2e:4195 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 2e:4196 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 2e:4197 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* HALT */
    /* 2e:4198 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 2e:4199 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DI */
    /* 2e:419a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,A */
    /* 2e:419b */     ctx->l = ctx->a;
    /* LD HL,SP+71 */
    /* 2e:419c */     gb_ld_hl_sp_n(ctx, 71);
    /* RST $38 */
    /* 2e:419e */     gb_push16(ctx, 0x419f);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419f:
    /* NOP */
    /* 2e:419f */     /* NOP */
    /* INC E */
    /* 2e:41a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:41a1 */     /* NOP */
    /* LD A,$1c */
    /* 2e:41a2 */     ctx->a = 0x1c;
    /* LD A,(HL) */
    /* 2e:41a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR C,127 */
    /* 2e:41a5 */     if (ctx->f_c) {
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
    /* 2e:41a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41a7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:41a8 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 2e:41a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41a9 */     ctx->hl--;
    /* LD A,A */
    /* 2e:41aa */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 2e:41ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41ab */     ctx->hl--;
    /* LD E,L */
    /* 2e:41ac */     ctx->e = ctx->l;
    /* LD (HL),$2b */
    /* 2e:41ad */     gb_write8(ctx, ctx->hl, 0x2b);
    /* INC E */
    /* 2e:41af */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 2e:41b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (DE),A */
    /* 2e:41b1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 2e:41b2 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2e:41b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC D */
    /* 2e:41b4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 2e:41b5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),$0d */
    /* 2e:41b6 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* LD (HL),E */
    /* 2e:41b8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CPL */
    /* 2e:41b9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,B */
    /* 2e:41ba */     ctx->a = ctx->b;
    /* SCF */
    /* 2e:41bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 2e:41bc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2e:41bd */     if (!ctx->f_z) {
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
    /* 2e:41bf */     /* NOP */
    /* NOP */
    /* 2e:41c0 */     /* NOP */
    /* NOP */
    /* 2e:41c1 */     /* NOP */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41c2:
    /* LD H,C */
    /* 2e:41c2 */     ctx->h = ctx->c;
    /* NOP */
    /* 2e:41c3 */     /* NOP */
    /* LD (HL),C */
    /* 2e:41c4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* JR NZ,63 */
    /* 2e:41c5 */     if (!ctx->f_z) {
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
    /* 2e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 2e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 2e:41c9 */     /* NOP */
    /* INC D */
    /* 2e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 2e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 2e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 2e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 2e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41d1 */     ctx->de--;
    /* INC D */
    /* 2e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 2e:41d5 */     /* NOP */
    /* CCF */
    /* 2e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 2e:41d9 */     if (!ctx->f_c) {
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
    /* 2e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 2e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
loc_4206:
    /* CP $15 */
    /* 2e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 2e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 2e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 2e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:420b */     ctx->bc++;
    /* CCF */
    /* 2e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_4226:
    /* JP Z,$8830 */
    /* 2e:4226 */     if (ctx->f_z) {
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
    /* 2e:4229 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC A */
    /* 2e:422a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 2e:422b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_422c:
    /* XOR $1c */
    /* 2e:422c */     gb_xor8(ctx, 0x1c);
    /* POP BC */
    /* 2e:422e */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2e:422f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* PUSH DE */
    /* 2e:4230 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2e:4231 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4231 */     ctx->hl++;
    /* LD A,(HL) */
    /* 2e:4232 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2e:4233 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$0438 */
    /* 2e:4234 */     if (!ctx->f_z) {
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
    /* 2e:4237 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$84) */
    /* 2e:4239 */     ctx->a = gb_read8(ctx, 0xff84);
    ctx->pc = 0x423b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_423b:
    /* LD A,B */
    /* 2e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 2e:423c */     if (!ctx->f_z) {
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
    /* 2e:423d */     if (ctx->f_c) {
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
    /* 2e:423f */     /* NOP */
    /* LD (HL),E */
    /* 2e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 2e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 2e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 2e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 2e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 2e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 2e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 2e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 2e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 2e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 2e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 2e:4256 */     if (!ctx->f_z) {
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
    /* 2e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 2e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 2e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:425f */     /* NOP */
    /* XOR $00 */
    /* 2e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 2e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 2e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 2e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 2e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 2e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 2e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 2e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:4280 */     /* NOP */
    /* NOP */
    /* 2e:4281 */     /* NOP */
    /* NOP */
    /* 2e:4282 */     /* NOP */
    /* NOP */
    /* 2e:4283 */     /* NOP */
    /* NOP */
    /* 2e:4284 */     /* NOP */
    /* NOP */
    /* 2e:4285 */     /* NOP */
    /* NOP */
    /* 2e:4286 */     /* NOP */
    /* NOP */
    /* 2e:4287 */     /* NOP */
    /* NOP */
    /* 2e:4288 */     /* NOP */
    /* NOP */
    /* 2e:4289 */     /* NOP */
    /* RST $20 */
    /* 2e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 2e:428b */     /* NOP */
    /* JR C,7 */
    /* 2e:428c */     if (ctx->f_c) {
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
    /* 2e:428e */     if (!ctx->f_z) {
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
    /* 2e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 2e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 2e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 2e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 2e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 2e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 2e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 2e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:429f */     /* NOP */
    /* NOP */
    /* 2e:42a0 */     /* NOP */
    /* NOP */
    /* 2e:42a1 */     /* NOP */
    /* NOP */
    /* 2e:42a2 */     /* NOP */
    /* NOP */
    /* 2e:42a3 */     /* NOP */
    /* NOP */
    /* 2e:42a4 */     /* NOP */
    /* NOP */
    /* 2e:42a5 */     /* NOP */
    /* NOP */
    /* 2e:42a6 */     /* NOP */
    /* NOP */
    /* 2e:42a7 */     /* NOP */
    /* NOP */
    /* 2e:42a8 */     /* NOP */
    /* NOP */
    /* 2e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 2e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 2e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 2e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 2e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 2e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 2e:42b6 */     if (ctx->f_c) {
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
    /* 2e:42b8 */     if (ctx->f_c) {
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
    /* 2e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 2e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:42bf */     /* NOP */
    /* NOP */
    /* 2e:42c0 */     /* NOP */
    /* NOP */
    /* 2e:42c1 */     /* NOP */
    /* NOP */
    /* 2e:42c2 */     /* NOP */
    /* NOP */
    /* 2e:42c3 */     /* NOP */
    /* NOP */
    /* 2e:42c4 */     /* NOP */
    /* NOP */
    /* 2e:42c5 */     /* NOP */
    /* NOP */
    /* 2e:42c6 */     /* NOP */
    /* NOP */
    /* 2e:42c7 */     /* NOP */
    /* NOP */
    /* 2e:42c8 */     /* NOP */
    /* NOP */
    /* 2e:42c9 */     /* NOP */
    /* NOP */
    /* 2e:42ca */     /* NOP */
    /* NOP */
    /* 2e:42cb */     /* NOP */
    /* NOP */
    /* 2e:42cc */     /* NOP */
    /* NOP */
    /* 2e:42cd */     /* NOP */
    /* NOP */
    /* 2e:42ce */     /* NOP */
    /* NOP */
    /* 2e:42cf */     /* NOP */
    /* NOP */
    /* 2e:42d0 */     /* NOP */
    /* NOP */
    /* 2e:42d1 */     /* NOP */
    /* INC D */
    /* 2e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2e:42d3 */     /* NOP */
    /* LD L,D */
    /* 2e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 2e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 2e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 2e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 2e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 2e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 2e:42dd */     /* NOP */
    /* NOP */
    /* 2e:42de */     /* NOP */
    /* NOP */
    /* 2e:42df */     /* NOP */
    /* RRCA */
    /* 2e:42e0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2e:42e1 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:42e2 */     gb_rra(ctx);
    /* STOP */
    /* 2e:42e3 */     gb_stop(ctx);
    /* JR NZ,48 */
    /* 2e:42e5 */     if (!ctx->f_z) {
        ctx->pc = 0x4317;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_42e7:
    /* CPL */
    /* 2e:42e7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DAA */
    /* 2e:42e8 */     gb_daa(ctx);
    /* CCF */
    /* 2e:42e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CPL */
    /* 2e:42ea */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 2e:42eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CPL */
    /* 2e:42ec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2e:42ed */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2e:42ee */     ctx->l = ctx->a;
    /* LD A,C */
    /* 2e:42ef */     ctx->a = ctx->c;
    /* RST $28 */
    /* 2e:42f0 */     gb_push16(ctx, 0x42f1);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f1:
    /* CP A */
    /* 2e:42f1 */     gb_cp8(ctx, ctx->a);
    /* RST $28 */
    /* 2e:42f2 */     gb_push16(ctx, 0x42f3);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f3:
    /* CP D */
    /* 2e:42f3 */     gb_cp8(ctx, ctx->d);
    /* RST $28 */
    /* 2e:42f4 */     gb_push16(ctx, 0x42f5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f5:
    /* CP A */
    /* 2e:42f5 */     gb_cp8(ctx, ctx->a);
    /* LDH ($FF00+$bf),A */
    /* 2e:42f6 */     gb_write8(ctx, 0xffbf, ctx->a);
    /* RST $38 */
    /* 2e:42f8 */     gb_push16(ctx, 0x42f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f9:
    /* CP A */
    /* 2e:42f9 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2e:42fa */     gb_push16(ctx, 0x42fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fb:
    /* ADD A,B */
    /* 2e:42fb */     gb_add8(ctx, ctx->b);
    /* SBC A,B */
    /* 2e:42fc */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:42fd */     gb_push16(ctx, 0x42fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fe:
    /* RST $38 */
    /* 2e:42fe */     gb_push16(ctx, 0x42ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ff:
    /* LD H,A */
    /* 2e:42ff */     ctx->h = ctx->a;
    /* LD (HL),E */
    /* 2e:4300 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4301 */     /* NOP */
    /* RST $38 */
    /* 2e:4302 */     gb_push16(ctx, 0x4303);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4303:
    /* LD (HL),E */
    /* 2e:4303 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,A */
    /* 2e:4304 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:4305 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:4306 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLCA */
    /* 2e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 2e:4309 */     ctx->bc--;
    /* CCF */
    /* 2e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 2e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 2e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 2e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 2e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 2e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 2e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 2e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 2e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:4315 */     /* NOP */
    /* DEC SP */
    /* 2e:4316 */     ctx->sp--;
    ctx->pc = 0x4317;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4317:
    /* RLCA */
    /* 2e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4319 */     /* NOP */
    /* CCF */
    /* 2e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 2e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 2e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 2e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 2e:4323 */     if (ctx->f_z) {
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
    /* 2e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 2e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 2e:4329 */     if (!ctx->f_c) {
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

/* Function at 2e:40d4 */
void func_2e_40d4(GBContext* ctx) {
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
    /* 2e:40cd */     if (ctx->f_c) {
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
    /* 2e:40cf */     gb_tick(ctx, 12);
    ctx->pc = 0x40f0; return;
loc_40d4:
    /* RRCA */
    /* 2e:40d4 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:40d5 */     /* NOP */
    /* RRCA */
    /* 2e:40d6 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:40d7 */     /* NOP */
    /* INC B */
    /* 2e:40d8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2e:40d9 */     ctx->bc++;
    /* RLCA */
    /* 2e:40da */     gb_rlca(ctx);
    /* NOP */
    /* 2e:40db */     /* NOP */
    /* RRCA */
    /* 2e:40dc */     gb_rrca(ctx);
    /* DEC B */
    /* 2e:40dd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 2e:40de */     gb_rrca(ctx);
    /* NOP */
    /* 2e:40df */     /* NOP */
    /* LD C,$00 */
    /* 2e:40e0 */     ctx->c = 0x00;
    /* SBC A,L */
    /* 2e:40e2 */     gb_sbc8(ctx, ctx->l);
    /* LD C,$f5 */
    /* 2e:40e3 */     ctx->c = 0xf5;
    /* LD C,$e9 */
    /* 2e:40e5 */     ctx->c = 0xe9;
    /* LD D,$e7 */
    /* 2e:40e7 */     ctx->d = 0xe7;
    /* JR -30 */
    /* 2e:40e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x40cd; return;
loc_40f0:
    /* CP $00 */
    /* 2e:40f0 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2e:40f2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2e:40f4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x40f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40f6:
    goto loc_40f6; /* fallthrough */
}

/* Function at 2e:40f8 */
void func_2e_40f8(GBContext* ctx) {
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
    /* 2e:40f8 */     gb_write16(ctx, 0x3cf0, ctx->sp);
    /* RET NZ */
    /* 2e:40fb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40fc:
    /* LD A,(HL) */
    /* 2e:40fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR H */
    /* 2e:40fd */     gb_or8(ctx, ctx->h);
    ctx->pc = 0x40fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_40fe:
    /* CP $00 */
    /* 2e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 2e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 2e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 2e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 2e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 2e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_413c:
    /* LD A,A */
    /* 2e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 2e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 2e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 2e:4141 */     /* NOP */
    /* NOP */
    /* 2e:4142 */     /* NOP */
    /* NOP */
    /* 2e:4143 */     /* NOP */
    /* NOP */
    /* 2e:4144 */     /* NOP */
    /* NOP */
    /* 2e:4145 */     /* NOP */
    /* NOP */
    /* 2e:4146 */     /* NOP */
    /* NOP */
    /* 2e:4147 */     /* NOP */
    /* NOP */
    /* 2e:4148 */     /* NOP */
    /* NOP */
    /* 2e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 2e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 2e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 2e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 2e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 2e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_41c6:
    /* CCF */
    /* 2e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 2e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 2e:41c9 */     /* NOP */
    /* INC D */
    /* 2e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 2e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 2e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 2e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 2e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41d1 */     ctx->de--;
    /* INC D */
    /* 2e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 2e:41d5 */     /* NOP */
    /* CCF */
    /* 2e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 2e:41d9 */     if (!ctx->f_c) {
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
    /* 2e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 2e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
}

/* Function at 2e:4111 */
void func_2e_4111(GBContext* ctx) {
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
        case 0x42db: goto loc_42db;
        case 0x42e7: goto loc_42e7;
        case 0x42f1: goto loc_42f1;
        case 0x42f3: goto loc_42f3;
        case 0x42f5: goto loc_42f5;
        case 0x42f9: goto loc_42f9;
        case 0x42fb: goto loc_42fb;
        case 0x42fe: goto loc_42fe;
        case 0x42ff: goto loc_42ff;
        case 0x4303: goto loc_4303;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x4317: goto loc_4317;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_40fe:
    /* CP $00 */
    /* 2e:40fe */     gb_cp8(ctx, 0x00);
    /* INC C */
    /* 2e:4100 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2e:4101 */     /* NOP */
    /* LD E,$0c */
    /* 2e:4102 */     ctx->e = 0x0c;
    /* LD A,$0c */
    /* 2e:4104 */     ctx->a = 0x0c;
    /* CCF */
    /* 2e:4106 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4107 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4108 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:410a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 2e:410b */     gb_tick(ctx, 12);
    ctx->pc = 0x413c; return;
loc_4111:
    /* INC B */
    /* 2e:4111 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4112;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4112:
    /* LD E,A */
    /* 2e:4112 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:4113 */     if (!ctx->f_z) {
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
    /* 2e:4115 */     if (!ctx->f_z) {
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
    /* 2e:4117 */     gb_tick(ctx, 12);
    ctx->pc = 0x4112; return;
loc_413c:
    /* LD A,A */
    /* 2e:413c */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:413d */     ctx->h = ctx->b;
    /* CCF */
    /* 2e:413e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),$00 */
    /* 2e:413f */     gb_write8(ctx, ctx->hl, 0x00);
    /* NOP */
    /* 2e:4141 */     /* NOP */
    /* NOP */
    /* 2e:4142 */     /* NOP */
    /* NOP */
    /* 2e:4143 */     /* NOP */
    /* NOP */
    /* 2e:4144 */     /* NOP */
    /* NOP */
    /* 2e:4145 */     /* NOP */
    /* NOP */
    /* 2e:4146 */     /* NOP */
    /* NOP */
    /* 2e:4147 */     /* NOP */
    /* NOP */
    /* 2e:4148 */     /* NOP */
    /* NOP */
    /* 2e:4149 */     /* NOP */
    /* LD B,$00 */
    /* 2e:414a */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 2e:414c */     ctx->c = 0x04;
    /* LD A,$04 */
    /* 2e:414e */     ctx->a = 0x04;
    /* CCF */
    /* 2e:4150 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4151 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$11 */
    /* 2e:4152 */     ctx->a = 0x11;
    /* CCF */
    /* 2e:4154 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 111 */
    /* 2e:4155 */     gb_tick(ctx, 12);
    ctx->pc = 0x41c6; return;
loc_4174:
    /* CCF */
    /* 2e:4174 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC L */
    /* 2e:4175 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,A */
    /* 2e:4176 */     ctx->a = ctx->a;
    /* LD SP,$367f */
    /* 2e:4177 */     ctx->sp = 0x367f;
    /* LD A,A */
    /* 2e:417a */     ctx->a = ctx->a;
    /* LD C,L */
    /* 2e:417b */     ctx->c = ctx->l;
    /* CCF */
    /* 2e:417c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,SP */
    /* 2e:417d */     gb_add16(ctx, ctx->sp);
    /* RRCA */
    /* 2e:417e */     gb_rrca(ctx);
    /* LD C,$00 */
    /* 2e:417f */     ctx->c = 0x00;
    /* NOP */
    /* 2e:4181 */     /* NOP */
    /* JR C,0 */
    /* 2e:4182 */     if (ctx->f_c) {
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
    /* 2e:4183 */     /* NOP */
    ctx->pc = 0x4184;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4184:
    /* LD A,H */
    /* 2e:4184 */     ctx->a = ctx->h;
    /* JR C,-4 */
    /* 2e:4185 */     if (ctx->f_c) {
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
    /* 2e:4187 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $74 */
    /* 2e:4188 */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 2e:418a */     gb_cp8(ctx, 0x74);
    /* CP $74 */
    /* 2e:418c */     gb_cp8(ctx, 0x74);
    /* CP D */
    /* 2e:418e */     gb_cp8(ctx, ctx->d);
    /* LD L,H */
    /* 2e:418f */     ctx->l = ctx->h;
    /* LD D,A */
    /* 2e:4190 */     ctx->d = ctx->a;
    /* JR C,47 */
    /* 2e:4191 */     if (ctx->f_c) {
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
    /* 2e:4193 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 2e:4194 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2e:4195 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 2e:4196 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 2e:4197 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* HALT */
    /* 2e:4198 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 2e:4199 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DI */
    /* 2e:419a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,A */
    /* 2e:419b */     ctx->l = ctx->a;
    /* LD HL,SP+71 */
    /* 2e:419c */     gb_ld_hl_sp_n(ctx, 71);
    /* RST $38 */
    /* 2e:419e */     gb_push16(ctx, 0x419f);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_419f:
    /* NOP */
    /* 2e:419f */     /* NOP */
    /* INC E */
    /* 2e:41a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:41a1 */     /* NOP */
    /* LD A,$1c */
    /* 2e:41a2 */     ctx->a = 0x1c;
    /* LD A,(HL) */
    /* 2e:41a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR C,127 */
    /* 2e:41a5 */     if (ctx->f_c) {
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
    /* 2e:41a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41a7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:41a8 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 2e:41a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41a9 */     ctx->hl--;
    /* LD A,A */
    /* 2e:41aa */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 2e:41ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:41ab */     ctx->hl--;
    /* LD E,L */
    /* 2e:41ac */     ctx->e = ctx->l;
    /* LD (HL),$2b */
    /* 2e:41ad */     gb_write8(ctx, ctx->hl, 0x2b);
    /* INC E */
    /* 2e:41af */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 2e:41b0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (DE),A */
    /* 2e:41b1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RRA */
    /* 2e:41b2 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2e:41b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC D */
    /* 2e:41b4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 2e:41b5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),$0d */
    /* 2e:41b6 */     gb_write8(ctx, ctx->hl, 0x0d);
    /* LD (HL),E */
    /* 2e:41b8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CPL */
    /* 2e:41b9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,B */
    /* 2e:41ba */     ctx->a = ctx->b;
    /* SCF */
    /* 2e:41bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 2e:41bc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2e:41bd */     if (!ctx->f_z) {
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
    /* 2e:41bf */     /* NOP */
    /* NOP */
    /* 2e:41c0 */     /* NOP */
    /* NOP */
    /* 2e:41c1 */     /* NOP */
    ctx->pc = 0x41c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41c2:
    /* LD H,C */
    /* 2e:41c2 */     ctx->h = ctx->c;
    /* NOP */
    /* 2e:41c3 */     /* NOP */
    /* LD (HL),C */
    /* 2e:41c4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* JR NZ,63 */
    /* 2e:41c5 */     if (!ctx->f_z) {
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
    /* 2e:41c6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* STOP */
    /* 2e:41c7 */     gb_stop(ctx);
    /* NOP */
    /* 2e:41c9 */     /* NOP */
    /* INC D */
    /* 2e:41ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41cb */     gb_rrca(ctx);
    /* LD L,A */
    /* 2e:41cc */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41cd */     ctx->de--;
    ctx->pc = 0x41ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ce:
    /* RST $28 */
    /* 2e:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* LD E,E */
    /* 2e:41cf */     ctx->e = ctx->e;
    /* LD L,A */
    /* 2e:41d0 */     ctx->l = ctx->a;
    /* DEC DE */
    /* 2e:41d1 */     ctx->de--;
    /* INC D */
    /* 2e:41d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2e:41d3 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:41d4 */     gb_rra(ctx);
    /* NOP */
    /* 2e:41d5 */     /* NOP */
    /* CCF */
    /* 2e:41d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:41d7 */     gb_stop(ctx);
    /* JR NC,-13 */
    /* 2e:41d9 */     if (!ctx->f_c) {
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
    /* 2e:41db */     ctx->b = ctx->c;
    /* JP $0101 */
    /* 2e:41dc */     gb_tick(ctx, 16);
    ctx->pc = 0x0101; return;
loc_4206:
    /* CP $15 */
    /* 2e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 2e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 2e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 2e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:420b */     ctx->bc++;
    /* CCF */
    /* 2e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_4226:
    /* JP Z,$8830 */
    /* 2e:4226 */     if (ctx->f_z) {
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
    /* 2e:4229 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC A */
    /* 2e:422a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 2e:422b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_422c:
    /* XOR $1c */
    /* 2e:422c */     gb_xor8(ctx, 0x1c);
    /* POP BC */
    /* 2e:422e */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2e:422f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* PUSH DE */
    /* 2e:4230 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2e:4231 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4231 */     ctx->hl++;
    /* LD A,(HL) */
    /* 2e:4232 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2e:4233 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$0438 */
    /* 2e:4234 */     if (!ctx->f_z) {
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
    /* 2e:4237 */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$84) */
    /* 2e:4239 */     ctx->a = gb_read8(ctx, 0xff84);
    ctx->pc = 0x423b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_423b:
    /* LD A,B */
    /* 2e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 2e:423c */     if (!ctx->f_z) {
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
    /* 2e:423d */     if (ctx->f_c) {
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
    /* 2e:423f */     /* NOP */
    /* LD (HL),E */
    /* 2e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 2e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 2e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 2e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 2e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 2e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 2e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 2e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 2e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 2e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 2e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 2e:4256 */     if (!ctx->f_z) {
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
    /* 2e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 2e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 2e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:425f */     /* NOP */
    /* XOR $00 */
    /* 2e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 2e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 2e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 2e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 2e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 2e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 2e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 2e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:4280 */     /* NOP */
    /* NOP */
    /* 2e:4281 */     /* NOP */
    /* NOP */
    /* 2e:4282 */     /* NOP */
    /* NOP */
    /* 2e:4283 */     /* NOP */
    /* NOP */
    /* 2e:4284 */     /* NOP */
    /* NOP */
    /* 2e:4285 */     /* NOP */
    /* NOP */
    /* 2e:4286 */     /* NOP */
    /* NOP */
    /* 2e:4287 */     /* NOP */
    /* NOP */
    /* 2e:4288 */     /* NOP */
    /* NOP */
    /* 2e:4289 */     /* NOP */
    /* RST $20 */
    /* 2e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 2e:428b */     /* NOP */
    /* JR C,7 */
    /* 2e:428c */     if (ctx->f_c) {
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
    /* 2e:428e */     if (!ctx->f_z) {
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
    /* 2e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 2e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 2e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 2e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 2e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 2e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 2e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 2e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:429f */     /* NOP */
    /* NOP */
    /* 2e:42a0 */     /* NOP */
    /* NOP */
    /* 2e:42a1 */     /* NOP */
    /* NOP */
    /* 2e:42a2 */     /* NOP */
    /* NOP */
    /* 2e:42a3 */     /* NOP */
    /* NOP */
    /* 2e:42a4 */     /* NOP */
    /* NOP */
    /* 2e:42a5 */     /* NOP */
    /* NOP */
    /* 2e:42a6 */     /* NOP */
    /* NOP */
    /* 2e:42a7 */     /* NOP */
    /* NOP */
    /* 2e:42a8 */     /* NOP */
    /* NOP */
    /* 2e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 2e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 2e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 2e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 2e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 2e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 2e:42b6 */     if (ctx->f_c) {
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
    /* 2e:42b8 */     if (ctx->f_c) {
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
    /* 2e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 2e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:42bf */     /* NOP */
    /* NOP */
    /* 2e:42c0 */     /* NOP */
    /* NOP */
    /* 2e:42c1 */     /* NOP */
    /* NOP */
    /* 2e:42c2 */     /* NOP */
    /* NOP */
    /* 2e:42c3 */     /* NOP */
    /* NOP */
    /* 2e:42c4 */     /* NOP */
    /* NOP */
    /* 2e:42c5 */     /* NOP */
    /* NOP */
    /* 2e:42c6 */     /* NOP */
    /* NOP */
    /* 2e:42c7 */     /* NOP */
    /* NOP */
    /* 2e:42c8 */     /* NOP */
    /* NOP */
    /* 2e:42c9 */     /* NOP */
    /* NOP */
    /* 2e:42ca */     /* NOP */
    /* NOP */
    /* 2e:42cb */     /* NOP */
    /* NOP */
    /* 2e:42cc */     /* NOP */
    /* NOP */
    /* 2e:42cd */     /* NOP */
    /* NOP */
    /* 2e:42ce */     /* NOP */
    /* NOP */
    /* 2e:42cf */     /* NOP */
    /* NOP */
    /* 2e:42d0 */     /* NOP */
    /* NOP */
    /* 2e:42d1 */     /* NOP */
    /* INC D */
    /* 2e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2e:42d3 */     /* NOP */
    /* LD L,D */
    /* 2e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 2e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 2e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 2e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 2e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 2e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 2e:42dd */     /* NOP */
    /* NOP */
    /* 2e:42de */     /* NOP */
    /* NOP */
    /* 2e:42df */     /* NOP */
    /* RRCA */
    /* 2e:42e0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2e:42e1 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:42e2 */     gb_rra(ctx);
    /* STOP */
    /* 2e:42e3 */     gb_stop(ctx);
    /* JR NZ,48 */
    /* 2e:42e5 */     if (!ctx->f_z) {
        ctx->pc = 0x4317;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_42e7:
    /* CPL */
    /* 2e:42e7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DAA */
    /* 2e:42e8 */     gb_daa(ctx);
    /* CCF */
    /* 2e:42e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CPL */
    /* 2e:42ea */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 2e:42eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CPL */
    /* 2e:42ec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2e:42ed */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2e:42ee */     ctx->l = ctx->a;
    /* LD A,C */
    /* 2e:42ef */     ctx->a = ctx->c;
    /* RST $28 */
    /* 2e:42f0 */     gb_push16(ctx, 0x42f1);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f1:
    /* CP A */
    /* 2e:42f1 */     gb_cp8(ctx, ctx->a);
    /* RST $28 */
    /* 2e:42f2 */     gb_push16(ctx, 0x42f3);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f3:
    /* CP D */
    /* 2e:42f3 */     gb_cp8(ctx, ctx->d);
    /* RST $28 */
    /* 2e:42f4 */     gb_push16(ctx, 0x42f5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f5:
    /* CP A */
    /* 2e:42f5 */     gb_cp8(ctx, ctx->a);
    /* LDH ($FF00+$bf),A */
    /* 2e:42f6 */     gb_write8(ctx, 0xffbf, ctx->a);
    /* RST $38 */
    /* 2e:42f8 */     gb_push16(ctx, 0x42f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f9:
    /* CP A */
    /* 2e:42f9 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2e:42fa */     gb_push16(ctx, 0x42fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fb:
    /* ADD A,B */
    /* 2e:42fb */     gb_add8(ctx, ctx->b);
    /* SBC A,B */
    /* 2e:42fc */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:42fd */     gb_push16(ctx, 0x42fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fe:
    /* RST $38 */
    /* 2e:42fe */     gb_push16(ctx, 0x42ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ff:
    /* LD H,A */
    /* 2e:42ff */     ctx->h = ctx->a;
    /* LD (HL),E */
    /* 2e:4300 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4301 */     /* NOP */
    /* RST $38 */
    /* 2e:4302 */     gb_push16(ctx, 0x4303);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4303:
    /* LD (HL),E */
    /* 2e:4303 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,A */
    /* 2e:4304 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:4305 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:4306 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLCA */
    /* 2e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 2e:4309 */     ctx->bc--;
    /* CCF */
    /* 2e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 2e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 2e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 2e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 2e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 2e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 2e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 2e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 2e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:4315 */     /* NOP */
    /* DEC SP */
    /* 2e:4316 */     ctx->sp--;
    ctx->pc = 0x4317;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4317:
    /* RLCA */
    /* 2e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4319 */     /* NOP */
    /* CCF */
    /* 2e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 2e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 2e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 2e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 2e:4323 */     if (ctx->f_z) {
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
    /* 2e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 2e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 2e:4329 */     if (!ctx->f_c) {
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

/* Function at 2e:41fa */
void func_2e_41fa(GBContext* ctx) {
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
        case 0x42db: goto loc_42db;
        case 0x42e7: goto loc_42e7;
        case 0x42f1: goto loc_42f1;
        case 0x42f3: goto loc_42f3;
        case 0x42f5: goto loc_42f5;
        case 0x42f9: goto loc_42f9;
        case 0x42fb: goto loc_42fb;
        case 0x42fe: goto loc_42fe;
        case 0x42ff: goto loc_42ff;
        case 0x4303: goto loc_4303;
        case 0x430f: goto loc_430f;
        case 0x4311: goto loc_4311;
        case 0x4317: goto loc_4317;
        case 0x4323: goto loc_4323;
        case 0x4326: goto loc_4326;
        case 0x4327: goto loc_4327;
        case 0x432a: goto loc_432a;
        default: break;
    }

loc_41fa:
    /* SBC A,(HL) */
    /* 2e:41fa */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC B */
    /* 2e:41fb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 2e:41fc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2e:41fd */     /* NOP */
    /* NOP */
    /* 2e:41fe */     /* NOP */
    /* NOP */
    /* 2e:41ff */     /* NOP */
    /* RST $20 */
    /* 2e:4200 */     gb_push16(ctx, 0x4201);
    ctx->pc = 0x20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4201:
    /* NOP */
    /* 2e:4201 */     /* NOP */
    /* INC A */
    /* 2e:4202 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4203 */     ctx->bc++;
    /* LD A,$1d */
    /* 2e:4204 */     ctx->a = 0x1d;
    ctx->pc = 0x4206;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4206:
    /* CP $15 */
    /* 2e:4206 */     gb_cp8(ctx, 0x15);
    /* CP (HL) */
    /* 2e:4208 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 2e:4209 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC A */
    /* 2e:420a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:420b */     ctx->bc++;
    /* CCF */
    /* 2e:420c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2e:420d */     gb_tick(ctx, 12);
    ctx->pc = 0x424e; return;
loc_423b:
    /* LD A,B */
    /* 2e:423b */     ctx->a = ctx->b;
    /* CALL NZ,$fc38 */
    /* 2e:423c */     if (!ctx->f_z) {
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
    /* 2e:423d */     if (ctx->f_c) {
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
    /* 2e:423f */     /* NOP */
    /* LD (HL),E */
    /* 2e:4240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4241 */     /* NOP */
    /* LD E,$01 */
    /* 2e:4242 */     ctx->e = 0x01;
    ctx->pc = 0x4244;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4244:
    /* RRA */
    /* 2e:4244 */     gb_rra(ctx);
    /* LD C,$7f */
    /* 2e:4245 */     ctx->c = 0x7f;
    /* LD A,(BC) */
    /* 2e:4247 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 2e:4248 */     ctx->e = ctx->a;
    /* LD C,$3e */
    /* 2e:4249 */     ctx->c = 0x3e;
    /* LD BC,$3877 */
    /* 2e:424b */     ctx->bc = 0x3877;
    ctx->pc = 0x424e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424e:
    /* ADD A,E */
    /* 2e:424e */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:424f */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:4250 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:4251 */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 2e:4252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$1c23 */
    /* 2e:4253 */     ctx->bc = 0x1c23;
    /* JR NZ,31 */
    /* 2e:4256 */     if (!ctx->f_z) {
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
    /* 2e:4258 */     gb_stop(ctx);
    /* LD HL,$231e */
    /* 2e:425a */     ctx->hl = 0x231e;
    /* INC E */
    /* 2e:425d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:425e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:425f */     /* NOP */
    /* XOR $00 */
    /* 2e:4260 */     gb_xor8(ctx, 0x00);
    /* JR -32 */
    /* 2e:4262 */     gb_tick(ctx, 12);
    ctx->pc = 0x4244; return;
loc_4277:
    /* XOR D */
    /* 2e:4277 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x4278;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4278:
    /* LD A,$c0 */
    /* 2e:4278 */     ctx->a = 0xc0;
    /* ADD A,H */
    /* 2e:427a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 2e:427b */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 2e:427c */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 2e:427e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:4280 */     /* NOP */
    /* NOP */
    /* 2e:4281 */     /* NOP */
    /* NOP */
    /* 2e:4282 */     /* NOP */
    /* NOP */
    /* 2e:4283 */     /* NOP */
    /* NOP */
    /* 2e:4284 */     /* NOP */
    /* NOP */
    /* 2e:4285 */     /* NOP */
    /* NOP */
    /* 2e:4286 */     /* NOP */
    /* NOP */
    /* 2e:4287 */     /* NOP */
    /* NOP */
    /* 2e:4288 */     /* NOP */
    /* NOP */
    /* 2e:4289 */     /* NOP */
    /* RST $20 */
    /* 2e:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x20;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* NOP */
    /* 2e:428b */     /* NOP */
    /* JR C,7 */
    /* 2e:428c */     if (ctx->f_c) {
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
    /* 2e:428e */     if (!ctx->f_z) {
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
    /* 2e:4290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4291 */     ctx->bc++;
    /* CP $1d */
    /* 2e:4292 */     gb_cp8(ctx, 0x1d);
    /* CP (HL) */
    /* 2e:4294 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4295;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4295:
    /* DEC D */
    /* 2e:4295 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,$05 */
    /* 2e:4296 */     ctx->a = 0x05;
    /* LD (HL),L */
    /* 2e:4298 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,(HL-) */
    /* 2e:4299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4299 */     ctx->hl--;
    /* ADD A,E */
    /* 2e:429a */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:429b */     ctx->a = ctx->h;
    /* XOR E */
    /* 2e:429c */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:429d */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:429e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:429f */     /* NOP */
    /* NOP */
    /* 2e:42a0 */     /* NOP */
    /* NOP */
    /* 2e:42a1 */     /* NOP */
    /* NOP */
    /* 2e:42a2 */     /* NOP */
    /* NOP */
    /* 2e:42a3 */     /* NOP */
    /* NOP */
    /* 2e:42a4 */     /* NOP */
    /* NOP */
    /* 2e:42a5 */     /* NOP */
    /* NOP */
    /* 2e:42a6 */     /* NOP */
    /* NOP */
    /* 2e:42a7 */     /* NOP */
    /* NOP */
    /* 2e:42a8 */     /* NOP */
    /* NOP */
    /* 2e:42a9 */     /* NOP */
    /* SBC A,H */
    /* 2e:42aa */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 2e:42ab */     /* NOP */
    /* LD (HL),B */
    /* 2e:42ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:42ad */     gb_add8(ctx, ctx->b);
    /* LD E,$e0 */
    /* 2e:42ae */     ctx->e = 0xe0;
    /* LD A,(BC) */
    /* 2e:42b0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42af */     gb_write8(ctx, 0xff0a, ctx->a);
    /* LDH A,($FF00+$c8) */
    /* 2e:42b1 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* JR NC,-120 */
    /* 2e:42b3 */     if (!ctx->f_c) {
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
    /* 2e:42b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR C,-64 */
    /* 2e:42b6 */     if (ctx->f_c) {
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
    /* 2e:42b8 */     if (ctx->f_c) {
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
    /* 2e:42bb */     ctx->a = ctx->h;
    /* XOR D */
    /* 2e:42bc */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42bd */     ctx->d = ctx->h;
    /* LD A,H */
    /* 2e:42be */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:42bf */     /* NOP */
    /* NOP */
    /* 2e:42c0 */     /* NOP */
    /* NOP */
    /* 2e:42c1 */     /* NOP */
    /* NOP */
    /* 2e:42c2 */     /* NOP */
    /* NOP */
    /* 2e:42c3 */     /* NOP */
    /* NOP */
    /* 2e:42c4 */     /* NOP */
    /* NOP */
    /* 2e:42c5 */     /* NOP */
    /* NOP */
    /* 2e:42c6 */     /* NOP */
    /* NOP */
    /* 2e:42c7 */     /* NOP */
    /* NOP */
    /* 2e:42c8 */     /* NOP */
    /* NOP */
    /* 2e:42c9 */     /* NOP */
    /* NOP */
    /* 2e:42ca */     /* NOP */
    /* NOP */
    /* 2e:42cb */     /* NOP */
    /* NOP */
    /* 2e:42cc */     /* NOP */
    /* NOP */
    /* 2e:42cd */     /* NOP */
    /* NOP */
    /* 2e:42ce */     /* NOP */
    /* NOP */
    /* 2e:42cf */     /* NOP */
    /* NOP */
    /* 2e:42d0 */     /* NOP */
    /* NOP */
    /* 2e:42d1 */     /* NOP */
    /* INC D */
    /* 2e:42d2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2e:42d3 */     /* NOP */
    /* LD L,D */
    /* 2e:42d4 */     ctx->l = ctx->d;
    /* INC D */
    /* 2e:42d5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* XOR D */
    /* 2e:42d6 */     gb_xor8(ctx, ctx->d);
    /* LD D,H */
    /* 2e:42d7 */     ctx->d = ctx->h;
    /* JP NZ,$963c */
    /* 2e:42d8 */     if (!ctx->f_z) {
        ctx->pc = 0x963c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42db;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_42db:
    /* LD L,B */
    /* 2e:42db */     ctx->l = ctx->b;
    /* LD L,C */
    /* 2e:42dc */     ctx->l = ctx->c;
    /* NOP */
    /* 2e:42dd */     /* NOP */
    /* NOP */
    /* 2e:42de */     /* NOP */
    /* NOP */
    /* 2e:42df */     /* NOP */
    /* RRCA */
    /* 2e:42e0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2e:42e1 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:42e2 */     gb_rra(ctx);
    /* STOP */
    /* 2e:42e3 */     gb_stop(ctx);
    /* JR NZ,48 */
    /* 2e:42e5 */     if (!ctx->f_z) {
        ctx->pc = 0x4317;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42e7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_42e7:
    /* CPL */
    /* 2e:42e7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DAA */
    /* 2e:42e8 */     gb_daa(ctx);
    /* CCF */
    /* 2e:42e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CPL */
    /* 2e:42ea */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 2e:42eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CPL */
    /* 2e:42ec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2e:42ed */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 2e:42ee */     ctx->l = ctx->a;
    /* LD A,C */
    /* 2e:42ef */     ctx->a = ctx->c;
    /* RST $28 */
    /* 2e:42f0 */     gb_push16(ctx, 0x42f1);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f1:
    /* CP A */
    /* 2e:42f1 */     gb_cp8(ctx, ctx->a);
    /* RST $28 */
    /* 2e:42f2 */     gb_push16(ctx, 0x42f3);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f3:
    /* CP D */
    /* 2e:42f3 */     gb_cp8(ctx, ctx->d);
    /* RST $28 */
    /* 2e:42f4 */     gb_push16(ctx, 0x42f5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f5:
    /* CP A */
    /* 2e:42f5 */     gb_cp8(ctx, ctx->a);
    /* LDH ($FF00+$bf),A */
    /* 2e:42f6 */     gb_write8(ctx, 0xffbf, ctx->a);
    /* RST $38 */
    /* 2e:42f8 */     gb_push16(ctx, 0x42f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f9:
    /* CP A */
    /* 2e:42f9 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2e:42fa */     gb_push16(ctx, 0x42fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fb:
    /* ADD A,B */
    /* 2e:42fb */     gb_add8(ctx, ctx->b);
    /* SBC A,B */
    /* 2e:42fc */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:42fd */     gb_push16(ctx, 0x42fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fe:
    /* RST $38 */
    /* 2e:42fe */     gb_push16(ctx, 0x42ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ff:
    /* LD H,A */
    /* 2e:42ff */     ctx->h = ctx->a;
    /* LD (HL),E */
    /* 2e:4300 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:4301 */     /* NOP */
    /* RST $38 */
    /* 2e:4302 */     gb_push16(ctx, 0x4303);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4303:
    /* LD (HL),E */
    /* 2e:4303 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,A */
    /* 2e:4304 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:4305 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:4306 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLCA */
    /* 2e:4307 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:4308 */     gb_rra(ctx);
    /* DEC BC */
    /* 2e:4309 */     ctx->bc--;
    /* CCF */
    /* 2e:430a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($277f),SP */
    /* 2e:430b */     gb_write16(ctx, 0x277f, ctx->sp);
    /* RST $38 */
    /* 2e:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* LD L,A */
    /* 2e:430f */     ctx->l = ctx->a;
    /* RST $38 */
    /* 2e:4310 */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4311:
    /* LD L,L */
    /* 2e:4311 */     ctx->l = ctx->l;
    /* SBC A,A */
    /* 2e:4312 */     gb_sbc8(ctx, ctx->a);
    /* LD H,A */
    /* 2e:4313 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 2e:4314 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:4315 */     /* NOP */
    /* DEC SP */
    /* 2e:4316 */     ctx->sp--;
    ctx->pc = 0x4317;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4317:
    /* RLCA */
    /* 2e:4317 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:4318 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4319 */     /* NOP */
    /* CCF */
    /* 2e:431a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:431b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 2e:431c */     ctx->a = ctx->a;
    /* INC L */
    /* 2e:431d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2e:431e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:431f */     /* NOP */
    /* CALL Z,$fe00 */
    /* 2e:4320 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4323);
        ctx->pc = 0xfe00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4323;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4323:
    /* CALL Z,$feff */
    /* 2e:4323 */     if (ctx->f_z) {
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
    /* 2e:4326 */     gb_push16(ctx, 0x4327);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4327:
    /* LDH ($FF00+$b8),A */
    /* 2e:4327 */     gb_write8(ctx, 0xffb8, ctx->a);
    /* RET NC */
    /* 2e:4329 */     if (!ctx->f_c) {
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

/* Function at 2e:4340 */
void func_2e_4340(GBContext* ctx) {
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
    /* 2e:4340 */     ctx->bc++;
    /* NOP */
    /* 2e:4341 */     /* NOP */
    /* LD A,A */
    /* 2e:4342 */     ctx->a = ctx->a;
    /* INC BC */
    /* 2e:4343 */     ctx->bc++;
    /* RST $38 */
    /* 2e:4344 */     gb_push16(ctx, 0x4345);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4345:
    /* LD A,A */
    /* 2e:4345 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 2e:4346 */     ctx->e = ctx->a;
    /* CPL */
    /* 2e:4347 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2e:4348 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4349 */     /* NOP */
    /* RLA */
    /* 2e:434a */     gb_rla(ctx);
    /* RRCA */
    /* 2e:434b */     gb_rrca(ctx);
    /* DAA */
    /* 2e:434c */     gb_daa(ctx);
    /* JR 127 */
    /* 2e:434d */     gb_tick(ctx, 12);
    ctx->pc = 0x43ce; return;
loc_43ce:
    /* CP A */
    /* 2e:43ce */     gb_cp8(ctx, ctx->a);
    /* LD A,H */
    /* 2e:43cf */     ctx->a = ctx->h;
    /* LD A,A */
    /* 2e:43d0 */     ctx->a = ctx->a;
    /* RRCA */
    /* 2e:43d1 */     gb_rrca(ctx);
    /* LD E,A */
    /* 2e:43d2 */     ctx->e = ctx->a;
    /* INC A */
    /* 2e:43d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SCF */
    /* 2e:43d4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC BC */
    /* 2e:43d5 */     ctx->bc--;
    /* RRA */
    /* 2e:43d6 */     gb_rra(ctx);
    /* INC BC */
    /* 2e:43d7 */     ctx->bc++;
    /* DEC E */
    /* 2e:43d8 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:43d9 */     ctx->bc++;
    /* RRCA */
    /* 2e:43da */     gb_rrca(ctx);
    /* NOP */
    /* 2e:43db */     /* NOP */
    /* INC E */
    /* 2e:43dc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 2e:43dd */     gb_rrca(ctx);
    /* RRA */
    /* 2e:43de */     gb_rra(ctx);
    /* NOP */
    /* 2e:43df */     /* NOP */
    /* NOP */
    /* 2e:43e0 */     /* NOP */
    /* NOP */
    /* 2e:43e1 */     /* NOP */
    /* RST $08 */
    /* 2e:43e2 */     gb_push16(ctx, 0x43e3);
    ctx->pc = 0x08;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43e3:
    /* NOP */
    /* 2e:43e3 */     /* NOP */
    /* RST $38 */
    /* 2e:43e4 */     gb_push16(ctx, 0x43e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43e5:
    /* ADC A,$fe */
    /* 2e:43e5 */     gb_adc8(ctx, 0xfe);
    ctx->pc = 0x43e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x43e7 in bank 46 */
    return;
}

/* Function at 2e:4353 */
void func_2e_4353(GBContext* ctx) {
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
    /* 2e:4353 */     ctx->b = ctx->b;
    /* AND A */
    /* 2e:4354 */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 2e:4355 */     ctx->e = ctx->b;
    /* LD (HL),B */
    /* 2e:4356 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 2e:4357 */     gb_rrca(ctx);
    /* CCF */
    /* 2e:4358 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4359 */     /* NOP */
    /* DAA */
    /* 2e:435a */     gb_daa(ctx);
    /* JR 63 */
    /* 2e:435b */     gb_tick(ctx, 12);
    ctx->pc = 0x439c; return;
loc_439c:
    /* INC BC */
    /* 2e:439c */     ctx->bc++;
    /* LD BC,$0007 */
    /* 2e:439d */     ctx->bc = 0x0007;
    /* CALL C,$fe00 */
    /* 2e:43a0 */     if (ctx->f_c) {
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
    /* 2e:43a3 */     if (ctx->f_c) {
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
    /* 2e:43a6 */     ctx->a = ctx->a;
    /* RET C */
    /* 2e:43a7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x43a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43a8:
    /* CALL C,$de60 */
    /* 2e:43a8 */     if (ctx->f_c) {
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
    /* 2e:43ab */     ctx->l = ctx->b;
    /* CP (HL) */
    /* 2e:43ac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NC */
    /* 2e:43ad */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x43ae;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43ae:
    /* LD A,A */
    /* 2e:43ae */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2e:43af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:43b0 */     gb_push16(ctx, 0x43b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43b1:
    /* LD (HL),B */
    /* 2e:43b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x43b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x43b2 in bank 46 */
    return;
}

/* Function at 2e:44bb */
void func_2e_44bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44bb: goto loc_44bb;
        default: break;
    }

loc_44bb:
    /* NOP */
    /* 2e:44bb */     /* NOP */
    /* LD HL,SP+-32 */
    /* 2e:44bc */     gb_ld_hl_sp_n(ctx, -32);
    /* LD HL,SP+0 */
    /* 2e:44be */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2e:44c0 */     /* NOP */
    /* NOP */
    /* 2e:44c1 */     /* NOP */
    /* RLCA */
    /* 2e:44c2 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:44c3 */     /* NOP */
    /* RRCA */
    /* 2e:44c4 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 2e:44c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 2e:44c6 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:44c7 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:44c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 2e:44c9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2e:44ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2e:44cb */     ctx->de++;
    /* CCF */
    /* 2e:44cc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2e:44cd */     ctx->de++;
    /* CCF */
    /* 2e:44ce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2e:44cf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2e:44d0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 2e:44d1 */     ctx->de--;
    /* LD A,A */
    /* 2e:44d2 */     ctx->a = ctx->a;
    /* INC A */
    /* 2e:44d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:44d4 */     ctx->a = ctx->a;
    /* RLCA */
    /* 2e:44d5 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:44d6 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2e:44d7 */     ctx->c = 0x0f;
    /* LD BC,$010f */
    /* 2e:44d9 */     ctx->bc = 0x010f;
    /* RRA */
    /* 2e:44dc */     gb_rra(ctx);
    /* LD C,$1f */
    /* 2e:44dd */     ctx->c = 0x1f;
    /* NOP */
    /* 2e:44df */     /* NOP */
    /* NOP */
    /* 2e:44e0 */     /* NOP */
    /* NOP */
    /* 2e:44e1 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:44e2 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44e4 in bank 46 */
    return;
}

/* Function at 2e:457e */
void func_2e_457e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x457e: goto loc_457e;
        case 0x4583: goto loc_4583;
        case 0x458b: goto loc_458b;
        case 0x4591: goto loc_4591;
        default: break;
    }

loc_457e:
    /* CP $00 */
    /* 2e:457e */     gb_cp8(ctx, 0x00);
    /* LD A,(HL) */
    /* 2e:4580 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:4581 */     /* NOP */
    /* RST $38 */
    /* 2e:4582 */     gb_push16(ctx, 0x4583);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4583:
    /* LD A,(HL) */
    /* 2e:4583 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$3f),A */
    /* 2e:4584 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$1f),A */
    /* 2e:4586 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD (HL),B */
    /* 2e:4588 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 2e:4589 */     gb_rrca(ctx);
    /* LD (HL),B */
    /* 2e:458a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x458b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_458b:
    /* RRCA */
    /* 2e:458b */     gb_rrca(ctx);
    /* LD A,B */
    /* 2e:458c */     ctx->a = ctx->b;
    /* DAA */
    /* 2e:458d */     gb_daa(ctx);
    /* LD HL,SP+103 */
    /* 2e:458e */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $38 */
    /* 2e:4590 */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4591:
    /* JR -8 */
    /* 2e:4591 */     gb_tick(ctx, 12);
    ctx->pc = 0x458b; return;
}

/* Function at 2e:46ee */
void func_2e_46ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46ee: goto loc_46ee;
        case 0x46f3: goto loc_46f3;
        case 0x46f5: goto loc_46f5;
        default: break;
    }

loc_46ee:
    /* XOR H */
    /* 2e:46ee */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 2e:46ef */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $70 */
    /* 2e:46f0 */     gb_cp8(ctx, 0x70);
    /* RST $38 */
    /* 2e:46f2 */     gb_push16(ctx, 0x46f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f3:
    /* LD (HL),D */
    /* 2e:46f3 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 2e:46f4 */     gb_push16(ctx, 0x46f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46f5:
    /* LDH A,(C) */
    /* 2e:46f5 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JP HL */
    /* 2e:46f6 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
}

/* Function at 2e:47b3 */
void func_2e_47b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47b3: goto loc_47b3;
        default: break;
    }

loc_47b3:
    /* LD D,L */
    /* 2e:47b3 */     ctx->d = ctx->l;
    /* XOR E */
    /* 2e:47b4 */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 2e:47b5 */     ctx->d = ctx->h;
    /* JP HL */
    /* 2e:47b6 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    return;
}

/* Function at 2e:49d4 */
void func_2e_49d4(GBContext* ctx) {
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
    /* 2e:49d4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2e:49d5 */     /* NOP */
    /* INC A */
    /* 2e:49d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2e:49d7 */     /* NOP */
    /* LD A,(HL) */
    /* 2e:49d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:49d9 */     /* NOP */
    /* INC A */
    /* 2e:49da */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2e:49db */     /* NOP */
    /* JR 0 */
    /* 2e:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49de; return;
loc_49de:
    /* NOP */
    /* 2e:49de */     /* NOP */
    /* NOP */
    /* 2e:49df */     /* NOP */
    /* LD (BC),A */
    /* 2e:49e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 2e:49e1 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 2e:49e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 2e:49e5 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 2e:49e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 2e:49e9 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 2e:49ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 2e:49ed */     ctx->bc = 0x0102;
    /* NOP */
    /* 2e:49f0 */     /* NOP */
    /* NOP */
    /* 2e:49f1 */     /* NOP */
    /* NOP */
    /* 2e:49f2 */     /* NOP */
    /* NOP */
    /* 2e:49f3 */     /* NOP */
    /* NOP */
    /* 2e:49f4 */     /* NOP */
    /* NOP */
    /* 2e:49f5 */     /* NOP */
    /* NOP */
    /* 2e:49f6 */     /* NOP */
    /* NOP */
    /* 2e:49f7 */     /* NOP */
    /* NOP */
    /* 2e:49f8 */     /* NOP */
    /* NOP */
    /* 2e:49f9 */     /* NOP */
    /* NOP */
    /* 2e:49fa */     /* NOP */
    /* NOP */
    /* 2e:49fb */     /* NOP */
    /* NOP */
    /* 2e:49fc */     /* NOP */
    /* NOP */
    /* 2e:49fd */     /* NOP */
    /* NOP */
    /* 2e:49fe */     /* NOP */
    /* NOP */
    /* 2e:49ff */     /* NOP */
    /* NOP */
    /* 2e:4a00 */     /* NOP */
    /* NOP */
    /* 2e:4a01 */     /* NOP */
    /* NOP */
    /* 2e:4a02 */     /* NOP */
    /* NOP */
    /* 2e:4a03 */     /* NOP */
    /* NOP */
    /* 2e:4a04 */     /* NOP */
    /* NOP */
    /* 2e:4a05 */     /* NOP */
    /* NOP */
    /* 2e:4a06 */     /* NOP */
    /* NOP */
    /* 2e:4a07 */     /* NOP */
    /* JR NC,0 */
    /* 2e:4a08 */     if (!ctx->f_c) {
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
    /* 2e:4a0a */     ctx->a = ctx->b;
    /* JR NC,125 */
    /* 2e:4a0b */     if (!ctx->f_c) {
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
    /* 2e:4a0d */     if (ctx->f_c) {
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
    /* 2e:4a0f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,A */
    /* 2e:4a10 */     ctx->c = ctx->a;
    /* CCF */
    /* 2e:4a11 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CPL */
    /* 2e:4a12 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 2e:4a13 */     gb_rra(ctx);
    /* DAA */
    /* 2e:4a14 */     gb_daa(ctx);
    /* DEC DE */
    /* 2e:4a15 */     ctx->de--;
    /* RLA */
    /* 2e:4a16 */     gb_rla(ctx);
    /* DEC BC */
    /* 2e:4a17 */     ctx->bc--;
    /* RRCA */
    /* 2e:4a18 */     gb_rrca(ctx);
    /* LD BC,$070f */
    /* 2e:4a19 */     ctx->bc = 0x070f;
    /* RRA */
    /* 2e:4a1c */     gb_rra(ctx);
    /* RRCA */
    /* 2e:4a1d */     gb_rrca(ctx);
    /* RRA */
    /* 2e:4a1e */     gb_rra(ctx);
    /* RRCA */
    /* 2e:4a1f */     gb_rrca(ctx);
    /* NOP */
    /* 2e:4a20 */     /* NOP */
    /* NOP */
    /* 2e:4a21 */     /* NOP */
    /* NOP */
    /* 2e:4a22 */     /* NOP */
    /* NOP */
    /* 2e:4a23 */     /* NOP */
    /* INC BC */
    /* 2e:4a24 */     ctx->bc++;
    /* NOP */
    /* 2e:4a25 */     /* NOP */
    /* RRA */
    /* 2e:4a26 */     gb_rra(ctx);
    /* INC BC */
    /* 2e:4a27 */     ctx->bc++;
    /* LD A,A */
    /* 2e:4a28 */     ctx->a = ctx->a;
    /* RRA */
    /* 2e:4a29 */     gb_rra(ctx);
    /* RST $38 */
    /* 2e:4a2a */     gb_push16(ctx, 0x4a2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2b:
    /* LD A,A */
    /* 2e:4a2b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:4a2c */     gb_push16(ctx, 0x4a2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a2d:
    /* LD HL,SP+-8 */
    /* 2e:4a2d */     gb_ld_hl_sp_n(ctx, -8);
    /* RST $30 */
    /* 2e:4a2f */     gb_push16(ctx, 0x4a30);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a30:
    /* POP AF */
    /* 2e:4a30 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $28 */
    /* 2e:4a31 */     gb_push16(ctx, 0x4a32);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a32:
    /* POP HL */
    /* 2e:4a32 */     ctx->hl = gb_pop16(ctx);
    /* SBC A,$e3 */
    /* 2e:4a33 */     gb_sbc8(ctx, 0xe3);
    /* CALL C,$dca3 */
    /* 2e:4a35 */     if (ctx->f_c) {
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
    /* 2e:4a38 */     gb_rra(ctx);
    ctx->pc = 0x4a39;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a39 in bank 46 */
    return;
loc_4a6e:
    /* LDH (C),A */
    /* 2e:4a6e */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x4a6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a6f in bank 46 */
    return;
loc_4a8a:
    /* RRCA */
    /* 2e:4a8a */     gb_rrca(ctx);
    /* RST $30 */
    /* 2e:4a8b */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8c:
    /* RRA */
    /* 2e:4a8c */     gb_rra(ctx);
    /* RST $28 */
    /* 2e:4a8d */     gb_push16(ctx, 0x4a8e);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8e:
    /* RRA */
    /* 2e:4a8e */     gb_rra(ctx);
    /* RST $28 */
    /* 2e:4a8f */     gb_push16(ctx, 0x4a90);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a90:
    /* RRA */
    /* 2e:4a90 */     gb_rra(ctx);
    /* RST $28 */
    /* 2e:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* LD E,$ef */
    /* 2e:4a92 */     ctx->e = 0xef;
    /* RRA */
    /* 2e:4a94 */     gb_rra(ctx);
    ctx->pc = 0x4a95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a95:
    /* RST $28 */
    /* 2e:4a95 */     gb_push16(ctx, 0x4a96);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a96:
    /* CCF */
    /* 2e:4a96 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2e:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* LD A,A */
    /* 2e:4a98 */     ctx->a = ctx->a;
    /* CP A */
    /* 2e:4a99 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2e:4a9a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:4a9b */     ctx->a = ctx->a;
    /* LD BC,$fefe */
    /* 2e:4a9c */     ctx->bc = 0xfefe;
    /* NOP */
    /* 2e:4a9f */     /* NOP */
    /* LD HL,SP+-16 */
    /* 2e:4aa0 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD HL,SP+-16 */
    /* 2e:4aa2 */     gb_ld_hl_sp_n(ctx, -16);
    /* EI */
    /* 2e:4aa4 */     ctx->ime_pending = 1;
    /* LDH A,($FF00+$ef) */
    /* 2e:4aa5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH A,(C) */
    /* 2e:4aa7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $28 */
    /* 2e:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x28;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR $cf */
    /* 2e:4aa9 */     gb_or8(ctx, 0xcf);
    /* OR $dd */
    /* 2e:4aab */     gb_or8(ctx, 0xdd);
    /* XOR $9d */
    /* 2e:4aad */     gb_xor8(ctx, 0x9d);
    /* XOR $39 */
    /* 2e:4aaf */     gb_xor8(ctx, 0x39);
    /* SBC A,$7a */
    /* 2e:4ab1 */     gb_sbc8(ctx, 0x7a);
    /* CP H */
    /* 2e:4ab3 */     gb_cp8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 2e:4ab4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ab5 in bank 46 */
    return;
}

/* Function at 2e:4a74 */
void func_2e_4a74(GBContext* ctx) {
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
    /* 2e:4a74 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 2e:4a75 */     gb_push16(ctx, 0x4a76);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a76:
    /* INC SP */
    /* 2e:4a76 */     ctx->sp++;
    /* RST $28 */
    /* 2e:4a77 */     gb_push16(ctx, 0x4a78);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a78:
    /* ADC A,B */
    /* 2e:4a78 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 2e:4a79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD H,A */
    /* 2e:4a7a */     ctx->h = ctx->a;
    /* JR 24 */
    /* 2e:4a7b */     gb_tick(ctx, 12);
    ctx->pc = 0x4a95; return;
loc_4a95:
    /* RST $28 */
    /* 2e:4a95 */     gb_push16(ctx, 0x4a96);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a96:
    /* CCF */
    /* 2e:4a96 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2e:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* LD A,A */
    /* 2e:4a98 */     ctx->a = ctx->a;
    /* CP A */
    /* 2e:4a99 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2e:4a9a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:4a9b */     ctx->a = ctx->a;
    /* LD BC,$fefe */
    /* 2e:4a9c */     ctx->bc = 0xfefe;
    /* NOP */
    /* 2e:4a9f */     /* NOP */
    /* LD HL,SP+-16 */
    /* 2e:4aa0 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD HL,SP+-16 */
    /* 2e:4aa2 */     gb_ld_hl_sp_n(ctx, -16);
    /* EI */
    /* 2e:4aa4 */     ctx->ime_pending = 1;
    /* LDH A,($FF00+$ef) */
    /* 2e:4aa5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH A,(C) */
    /* 2e:4aa7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $28 */
    /* 2e:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x28;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR $cf */
    /* 2e:4aa9 */     gb_or8(ctx, 0xcf);
    /* OR $dd */
    /* 2e:4aab */     gb_or8(ctx, 0xdd);
    /* XOR $9d */
    /* 2e:4aad */     gb_xor8(ctx, 0x9d);
    /* XOR $39 */
    /* 2e:4aaf */     gb_xor8(ctx, 0x39);
    /* SBC A,$7a */
    /* 2e:4ab1 */     gb_sbc8(ctx, 0x7a);
    /* CP H */
    /* 2e:4ab3 */     gb_cp8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 2e:4ab4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ab5 in bank 46 */
    return;
}

/* Function at 2e:4acc */
void func_2e_4acc(GBContext* ctx) {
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
    /* 2e:4acc */     ctx->a = gb_read8(ctx, 0xffef);
    /* DI */
    /* 2e:4ace */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $28 */
    /* 2e:4acf */     gb_push16(ctx, 0x4ad0);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad0:
    /* LD HL,SP+-9 */
    /* 2e:4ad0 */     gb_ld_hl_sp_n(ctx, -9);
    /* RST $38 */
    /* 2e:4ad2 */     gb_push16(ctx, 0x4ad3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad3:
    /* LD HL,SP+127 */
    /* 2e:4ad3 */     gb_ld_hl_sp_n(ctx, 127);
    /* RST $38 */
    /* 2e:4ad5 */     gb_push16(ctx, 0x4ad6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad6:
    /* CCF */
    /* 2e:4ad6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2e:4ad7 */     gb_push16(ctx, 0x4ad8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad8:
    /* ADD A,A */
    /* 2e:4ad8 */     gb_add8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:4ad9 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:4ada */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:4adb */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:4adc */     gb_tick(ctx, 12);
    ctx->pc = 0x4ae5; return;
loc_4ae5:
    /* LD BC,$e71f */
    /* 2e:4ae5 */     ctx->bc = 0xe71f;
    /* RRCA */
    /* 2e:4ae8 */     gb_rrca(ctx);
    /* RST $30 */
    /* 2e:4ae9 */     gb_push16(ctx, 0x4aea);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aea:
    /* RRCA */
    /* 2e:4aea */     gb_rrca(ctx);
    /* RST $30 */
    /* 2e:4aeb */     gb_push16(ctx, 0x4aec);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aec:
    /* RRA */
    /* 2e:4aec */     gb_rra(ctx);
    /* RST $28 */
    /* 2e:4aed */     gb_push16(ctx, 0x4aee);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aee:
    /* RRA */
    /* 2e:4aee */     gb_rra(ctx);
    /* RST $28 */
    /* 2e:4aef */     gb_push16(ctx, 0x4af0);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af0:
    /* CCF */
    /* 2e:4af0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 2e:4af1 */     gb_push16(ctx, 0x4af2);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af2:
    /* CP $3f */
    /* 2e:4af2 */     gb_cp8(ctx, 0x3f);
    /* RST $38 */
    /* 2e:4af4 */     gb_push16(ctx, 0x4af5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af5:
    /* RST $38 */
    /* 2e:4af5 */     gb_push16(ctx, 0x4af6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af6:
    /* RST $38 */
    /* 2e:4af6 */     gb_push16(ctx, 0x4af7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af7:
    /* RST $38 */
    /* 2e:4af7 */     gb_push16(ctx, 0x4af8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af8:
    /* RST $38 */
    /* 2e:4af8 */     gb_push16(ctx, 0x4af9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af9:
    /* RST $38 */
    /* 2e:4af9 */     gb_push16(ctx, 0x4afa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afa:
    /* NOP */
    /* 2e:4afa */     /* NOP */
    /* RST $38 */
    /* 2e:4afb */     gb_push16(ctx, 0x4afc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afc:
    /* LD BC,$fefe */
    /* 2e:4afc */     ctx->bc = 0xfefe;
    /* NOP */
    /* 2e:4aff */     /* NOP */
    /* RRCA */
    /* 2e:4b00 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:4b01 */     /* NOP */
    /* STOP */
    /* 2e:4b02 */     gb_stop(ctx);
    /* INC E */
    /* 2e:4b04 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:4b05 */     ctx->bc++;
    /* LD A,$1d */
    /* 2e:4b06 */     ctx->a = 0x1d;
    /* LD A,A */
    /* 2e:4b08 */     ctx->a = ctx->a;
    /* LD A,$7f */
    /* 2e:4b09 */     ctx->a = 0x7f;
    /* LD (HL),$7f */
    /* 2e:4b0b */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD (HL),$7f */
    /* 2e:4b0d */     gb_write8(ctx, ctx->hl, 0x7f);
    /* INC E */
    /* 2e:4b0f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SBC A,H */
    /* 2e:4b10 */     gb_sbc8(ctx, ctx->h);
    /* LD H,B */
    /* 2e:4b11 */     ctx->h = ctx->b;
    /* SBC A,B */
    /* 2e:4b12 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:4b13 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 2e:4b14 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:4b15 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 2e:4b16 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:4b17 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP B */
    /* 2e:4b18 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:4b19 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,H */
    /* 2e:4b1a */     ctx->a = ctx->h;
    /* JR C,62 */
    /* 2e:4b1b */     if (ctx->f_c) {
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
    /* 2e:4b1d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 2e:4b1e */     ctx->e = 0x00;
    /* LD A,$00 */
    /* 2e:4b20 */     ctx->a = 0x00;
    /* LD A,A */
    /* 2e:4b22 */     ctx->a = ctx->a;
    /* LD A,$e3 */
    /* 2e:4b23 */     ctx->a = 0xe3;
    /* LD A,(HL) */
    /* 2e:4b25 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4b26;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b26 in bank 46 */
    return;
loc_4b5b:
    /* NOP */
    /* 2e:4b5b */     /* NOP */
    /* NOP */
    /* 2e:4b5c */     /* NOP */
    /* NOP */
    /* 2e:4b5d */     /* NOP */
    /* NOP */
    /* 2e:4b5e */     /* NOP */
    /* NOP */
    /* 2e:4b5f */     /* NOP */
    /* LD BC,$0f00 */
    /* 2e:4b60 */     ctx->bc = 0x0f00;
    /* LD BC,$0b37 */
    /* 2e:4b63 */     ctx->bc = 0x0b37;
    /* LD B,A */
    /* 2e:4b66 */     ctx->b = ctx->a;
    /* LD A,(HL-) */
    /* 2e:4b67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4b67 */     ctx->hl--;
    /* LD E,A */
    /* 2e:4b68 */     ctx->e = ctx->a;
    /* LD A,(HL-) */
    /* 2e:4b69 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:4b69 */     ctx->hl--;
    /* CP A */
    /* 2e:4b6a */     gb_cp8(ctx, ctx->a);
    /* LD A,C */
    /* 2e:4b6b */     ctx->a = ctx->c;
    /* CP C */
    /* 2e:4b6c */     gb_cp8(ctx, ctx->c);
    /* LD (HL),B */
    /* 2e:4b6d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$60) */
    /* 2e:4b6e */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 2e:4b70 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 2e:4b72 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH ($FF00+$40),A */
    /* 2e:4b74 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD H,B */
    /* 2e:4b76 */     ctx->h = ctx->b;
    /* NOP */
    /* 2e:4b77 */     /* NOP */
    /* INC BC */
    /* 2e:4b78 */     ctx->bc++;
    /* NOP */
    /* 2e:4b79 */     /* NOP */
    /* RRCA */
    /* 2e:4b7a */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:4b7b */     ctx->bc++;
    /* RRCA */
    /* 2e:4b7c */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:4b7d */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:4b7e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:4b7f */     /* NOP */
    /* LD HL,SP+0 */
    /* 2e:4b80 */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x4b82;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b82 in bank 46 */
    return;
}

/* Function at 2e:4c28 */
void func_2e_4c28(GBContext* ctx) {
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
    /* 2e:4c28 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2e:4c29 */     /* NOP */
    /* LD A,(HL) */
    /* 2e:4c2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2e:4c2b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2e:4c2c */     gb_push16(ctx, 0x4c2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c2d:
    /* LD (BC),A */
    /* 2e:4c2d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,E */
    /* 2e:4c2e */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 2e:4c2f */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 2e:4c30 */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x4c32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c32:
    /* LDH A,($FF00+$60) */
    /* 2e:4c32 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LD HL,SP+80 */
    /* 2e:4c34 */     gb_ld_hl_sp_n(ctx, 80);
    /* LD HL,SP+16 */
    /* 2e:4c36 */     gb_ld_hl_sp_n(ctx, 16);
    /* JR C,16 */
    /* 2e:4c38 */     if (ctx->f_c) {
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
    /* 2e:4c3a */     gb_tick(ctx, 12);
    ctx->pc = 0x4c3c; return;
loc_4c3c:
    /* NOP */
    /* 2e:4c3c */     /* NOP */
    /* NOP */
    /* 2e:4c3d */     /* NOP */
    /* NOP */
    /* 2e:4c3e */     /* NOP */
    /* NOP */
    /* 2e:4c3f */     /* NOP */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c40:
    /* LD B,$00 */
    /* 2e:4c40 */     ctx->b = 0x00;
    /* RRCA */
    /* 2e:4c42 */     gb_rrca(ctx);
    /* INC B */
    /* 2e:4c43 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 2e:4c44 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:4c45 */     ctx->bc++;
    /* JR NC,15 */
    /* 2e:4c46 */     if (!ctx->f_c) {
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
    /* 2e:4c48 */     ctx->h = ctx->a;
    /* JR -25 */
    /* 2e:4c49 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c32; return;
loc_4c4a:
    /* RST $20 */
    /* 2e:4c4a */     gb_push16(ctx, 0x4c4b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c4b:
    /* LD E,D */
    /* 2e:4c4b */     ctx->e = ctx->d;
    /* RST $00 */
    /* 2e:4c4c */     gb_push16(ctx, 0x4c4d);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c4d:
    /* JR C,64 */
    /* 2e:4c4d */     if (ctx->f_c) {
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
    /* 2e:4c4f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,C */
    /* 2e:4c50 */     ctx->c = ctx->c;
    /* LD (HL),$ef */
    /* 2e:4c51 */     gb_write8(ctx, ctx->hl, 0xef);
    /* STOP */
    /* 2e:4c53 */     gb_stop(ctx);
    /* LD E,C */
    /* 2e:4c55 */     ctx->e = ctx->c;
    /* LD (HL),B */
    /* 2e:4c56 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4c57;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c57:
    /* RRCA */
    /* 2e:4c57 */     gb_rrca(ctx);
    /* INC E */
    /* 2e:4c58 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:4c59 */     ctx->bc++;
    /* RRA */
    /* 2e:4c5a */     gb_rra(ctx);
    /* LD ($000c),SP */
    /* 2e:4c5b */     gb_write16(ctx, 0x000c, ctx->sp);
    /* NOP */
    /* 2e:4c5e */     /* NOP */
    /* NOP */
    /* 2e:4c5f */     /* NOP */
    /* NOP */
    /* 2e:4c60 */     /* NOP */
    /* NOP */
    /* 2e:4c61 */     /* NOP */
    ctx->pc = 0x4c62;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4c62:
    /* LD B,$00 */
    /* 2e:4c62 */     ctx->b = 0x00;
    /* RRCA */
    /* 2e:4c64 */     gb_rrca(ctx);
    /* INC B */
    /* 2e:4c65 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$01 */
    /* 2e:4c66 */     ctx->c = 0x01;
    /* JR C,7 */
    /* 2e:4c68 */     if (ctx->f_c) {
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
    /* 2e:4c6a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 2e:4c6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),A */
    /* 2e:4c6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 2e:4c6d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 2e:4c6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:4c6e */     ctx->hl++;
    /* DEC E */
    /* 2e:4c6f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2e:4c70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:4c70 */     ctx->hl++;
    ctx->pc = 0x4c71;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c71:
    /* DEC E */
    /* 2e:4c71 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2e:4c72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 2e:4c73 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),D */
    /* 2e:4c74 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 2e:4c75 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JR C,7 */
    /* 2e:4c76 */     if (ctx->f_c) {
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
    /* 2e:4c78 */     ctx->c = 0x01;
    /* RRCA */
    /* 2e:4c7a */     gb_rrca(ctx);
    /* INC B */
    /* 2e:4c7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 2e:4c7c */     ctx->b = 0x00;
    /* NOP */
    /* 2e:4c7e */     /* NOP */
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7f:
    /* NOP */
    /* 2e:4c7f */     /* NOP */
    /* INC E */
    /* 2e:4c80 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:4c81 */     /* NOP */
    /* INC DE */
    /* 2e:4c82 */     ctx->de++;
    /* INC C */
    /* 2e:4c83 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:4c84 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c8d; return;
loc_4c8d:
    /* ADD HL,DE */
    /* 2e:4c8d */     gb_add16(ctx, ctx->de);
    /* CPL */
    /* 2e:4c8e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x4c8f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8f:
    /* LD E,$37 */
    /* 2e:4c8f */     ctx->e = 0x37;
    /* DEC C */
    /* 2e:4c91 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 2e:4c92 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 2e:4c93 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 2e:4c96 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 2e:4c97 */     ctx->l = 0x4b;
    /* SCF */
    /* 2e:4c99 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 2e:4c9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4c9b */     ctx->bc++;
    /* SCF */
    /* 2e:4c9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2e:4c9d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:4c9e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4c9f */     /* NOP */
    /* INC E */
    /* 2e:4ca0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:4ca1 */     /* NOP */
    /* INC DE */
    /* 2e:4ca2 */     ctx->de++;
    /* INC C */
    /* 2e:4ca3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:4ca4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cad; return;
loc_4cad:
    /* LD BC,$1e21 */
    /* 2e:4cad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 2e:4cb0 */     ctx->sp++;
    /* DEC C */
    /* 2e:4cb1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 2e:4cb2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 2e:4cb3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 2e:4cb6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 2e:4cb7 */     ctx->l = 0x4b;
    /* SCF */
    /* 2e:4cb9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 2e:4cba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:4cbb */     ctx->bc++;
    /* SCF */
    /* 2e:4cbc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2e:4cbd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:4cbe */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:4cbf */     /* NOP */
    /* NOP */
    /* 2e:4cc0 */     /* NOP */
    /* NOP */
    /* 2e:4cc1 */     /* NOP */
    /* NOP */
    /* 2e:4cc2 */     /* NOP */
    /* NOP */
    /* 2e:4cc3 */     /* NOP */
    /* NOP */
    /* 2e:4cc4 */     /* NOP */
    /* NOP */
    /* 2e:4cc5 */     /* NOP */
    /* RLCA */
    /* 2e:4cc6 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:4cc7 */     /* NOP */
    /* LD ($0807),SP */
    /* 2e:4cc8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:4ccb */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:4ccc */     gb_rlca(ctx);
    /* NOP */
    /* 2e:4ccd */     /* NOP */
    /* INC BC */
    /* 2e:4cce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 2e:4ccf */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:4cd2 */     /* NOP */
    /* NOP */
    /* 2e:4cd3 */     /* NOP */
    /* NOP */
    /* 2e:4cd4 */     /* NOP */
    /* NOP */
    /* 2e:4cd5 */     /* NOP */
    /* NOP */
    /* 2e:4cd6 */     /* NOP */
    /* NOP */
    /* 2e:4cd7 */     /* NOP */
    /* NOP */
    /* 2e:4cd8 */     /* NOP */
    /* NOP */
    /* 2e:4cd9 */     /* NOP */
    /* NOP */
    /* 2e:4cda */     /* NOP */
    /* NOP */
    /* 2e:4cdb */     /* NOP */
    /* NOP */
    /* 2e:4cdc */     /* NOP */
    /* NOP */
    /* 2e:4cdd */     /* NOP */
    /* NOP */
    /* 2e:4cde */     /* NOP */
    /* NOP */
    /* 2e:4cdf */     /* NOP */
    ctx->pc = 0x4ce0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_4ce0:
    /* INC E */
    /* 2e:4ce0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:4ce1 */     /* NOP */
    /* INC DE */
    /* 2e:4ce2 */     ctx->de++;
    /* INC C */
    /* 2e:4ce3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:4ce4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ced; return;
loc_4ced:
    /* RETI */
    /* 2e:4ced */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4cee in bank 46 */
    return;
}

/* Function at 2e:4ce6 */
void func_2e_4ce6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ce6: goto loc_4ce6;
        case 0x4cec: goto loc_4cec;
        case 0x4ced: goto loc_4ced;
        default: break;
    }

loc_4ce6:
    /* SBC A,H */
    /* 2e:4ce6 */     gb_sbc8(ctx, ctx->h);
    /* DEC BC */
    /* 2e:4ce7 */     ctx->bc--;
    /* LD A,(HL) */
    /* 2e:4ce8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,L */
    /* 2e:4ce9 */     gb_sbc8(ctx, ctx->l);
    /* CCF */
    /* 2e:4cea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET C */
    /* 2e:4ceb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4cec;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4cec:
    /* CP (HL) */
    /* 2e:4cec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x4ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ced:
    /* RETI */
    /* 2e:4ced */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4cee in bank 46 */
    return;
}

/* Function at 2e:4d3e */
void func_2e_4d3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d3e: goto loc_4d3e;
        case 0x4d41: goto loc_4d41;
        case 0x4d48: goto loc_4d48;
        case 0x4d90: goto loc_4d90;
        case 0x4d97: goto loc_4d97;
        case 0x4d99: goto loc_4d99;
        default: break;
    }

loc_4d3e:
    /* CALL $00cc */
    /* 2e:4d3e */     gb_push16(ctx, 0x4d41);
    ctx->pc = 0xcc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d41:
    /* NOP */
    /* 2e:4d41 */     /* NOP */
    /* RLCA */
    /* 2e:4d42 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:4d43 */     /* NOP */
    /* DEC BC */
    /* 2e:4d44 */     ctx->bc--;
    /* RLCA */
    /* 2e:4d45 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2e:4d46 */     ctx->de--;
    /* INC B */
    /* 2e:4d47 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4d48;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4d48:
    /* CCF */
    /* 2e:4d48 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2e:4d49 */     ctx->de++;
    /* CCF */
    /* 2e:4d4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4d4b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2e:4d4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:4d4d */     gb_stop(ctx);
    /* JR 63 */
    /* 2e:4d4f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d90; return;
loc_4d90:
    /* RRA */
    /* 2e:4d90 */     gb_rra(ctx);
    /* LD B,$2b */
    /* 2e:4d91 */     ctx->b = 0x2b;
    /* LD D,$6d */
    /* 2e:4d93 */     ctx->d = 0x6d;
    /* LD (DE),A */
    /* 2e:4d95 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $28 */
    /* 2e:4d96 */     gb_push16(ctx, 0x4d97);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d97:
    /* LD E,H */
    /* 2e:4d97 */     ctx->e = ctx->h;
    /* RST $18 */
    /* 2e:4d98 */     gb_push16(ctx, 0x4d99);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d99:
    /* LD L,H */
    /* 2e:4d99 */     ctx->l = ctx->h;
    ctx->pc = 0x4d9a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d9a in bank 46 */
    return;
}

/* Function at 2e:4d5f */
void func_2e_4d5f(GBContext* ctx) {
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
    /* 2e:4d26 */     gb_push16(ctx, 0x4d27);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d27:
    /* POP HL */
    /* 2e:4d27 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2e:4d28 */     gb_push16(ctx, 0x4d29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d29:
    /* JR NC,-1 */
    /* 2e:4d29 */     if (!ctx->f_c) {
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
    /* 2e:4d2a */     gb_push16(ctx, 0x4d2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d2b:
    /* ADD SP,-10 */
    /* 2e:4d2b */     gb_add_sp(ctx, -10);
    /* CP D */
    /* 2e:4d2d */     gb_cp8(ctx, ctx->d);
    ctx->pc = 0x4d2e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d2e in bank 46 */
    return;
loc_4d48:
    /* CCF */
    /* 2e:4d48 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2e:4d49 */     ctx->de++;
    /* CCF */
    /* 2e:4d4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 2e:4d4b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 2e:4d4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:4d4d */     gb_stop(ctx);
    /* JR 63 */
    /* 2e:4d4f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d90; return;
loc_4d5f:
    /* LD B,B */
    /* 2e:4d5f */     ctx->b = ctx->b;
    /* NOP */
    /* 2e:4d60 */     /* NOP */
    /* NOP */
    /* 2e:4d61 */     /* NOP */
    /* RET NZ */
    /* 2e:4d62 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d63;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d63:
    /* NOP */
    /* 2e:4d63 */     /* NOP */
    /* JR NZ,-64 */
    /* 2e:4d64 */     if (!ctx->f_z) {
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
    /* 2e:4d66 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d48; return;
loc_4d90:
    /* RRA */
    /* 2e:4d90 */     gb_rra(ctx);
    /* LD B,$2b */
    /* 2e:4d91 */     ctx->b = 0x2b;
    /* LD D,$6d */
    /* 2e:4d93 */     ctx->d = 0x6d;
    /* LD (DE),A */
    /* 2e:4d95 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RST $28 */
    /* 2e:4d96 */     gb_push16(ctx, 0x4d97);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d97:
    /* LD E,H */
    /* 2e:4d97 */     ctx->e = ctx->h;
    /* RST $18 */
    /* 2e:4d98 */     gb_push16(ctx, 0x4d99);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d99:
    /* LD L,H */
    /* 2e:4d99 */     ctx->l = ctx->h;
    ctx->pc = 0x4d9a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d9a in bank 46 */
    return;
}

/* Function at 2e:50d1 */
void func_2e_50d1(GBContext* ctx) {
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
    /* 2e:50d1 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $3732 */
    /* 2e:50d2 */     gb_push16(ctx, 0x50d5);
    ctx->pc = 0x3732;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50d5:
    /* RET Z */
    /* 2e:50d5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x50d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50d6:
    /* RST $08 */
    /* 2e:50d6 */     gb_push16(ctx, 0x50d7);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50d7:
    /* LD (HL),$ff */
    /* 2e:50d7 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD B,$ce */
    /* 2e:50d9 */     ctx->b = 0xce;
    /* JR NC,-8 */
    /* 2e:50db */     if (!ctx->f_c) {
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
    /* 2e:50dd */     /* NOP */
    /* NOP */
    /* 2e:50de */     /* NOP */
    /* NOP */
    /* 2e:50df */     /* NOP */
    /* RST $20 */
    /* 2e:50e0 */     gb_push16(ctx, 0x50e1);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e1:
    /* NOP */
    /* 2e:50e1 */     /* NOP */
    /* RST $38 */
    /* 2e:50e2 */     gb_push16(ctx, 0x50e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e3:
    /* LD H,A */
    /* 2e:50e3 */     ctx->h = ctx->a;
    /* CP $6f */
    /* 2e:50e4 */     gb_cp8(ctx, 0x6f);
    /* LD A,(HL) */
    /* 2e:50e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 2e:50e7 */     gb_add16(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* DEC BC */
    /* 2e:50e9 */     ctx->bc--;
    /* RST $38 */
    /* 2e:50ea */     gb_push16(ctx, 0x50eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50eb:
    /* LD H,(HL) */
    /* 2e:50eb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:50ec */     gb_push16(ctx, 0x50ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ed:
    /* LD L,E */
    /* 2e:50ed */     ctx->l = ctx->e;
    /* RST $38 */
    /* 2e:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* LD (BC),A */
    /* 2e:50ef */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DAA */
    /* 2e:50f0 */     gb_daa(ctx);
    /* JR 127 */
    /* 2e:50f1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5172; return;
loc_5119:
    /* INC E */
    /* 2e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 2e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 2e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 2e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 2e:5120 */     /* NOP */
    /* NOP */
    /* 2e:5121 */     /* NOP */
    /* NOP */
    /* 2e:5122 */     /* NOP */
    /* NOP */
    /* 2e:5123 */     /* NOP */
    /* NOP */
    /* 2e:5124 */     /* NOP */
    /* NOP */
    /* 2e:5125 */     /* NOP */
    /* NOP */
    /* 2e:5126 */     /* NOP */
    /* NOP */
    /* 2e:5127 */     /* NOP */
    /* NOP */
    /* 2e:5128 */     /* NOP */
    /* NOP */
    /* 2e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 2e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 2e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 2e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 2e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:5130 */     ctx->hl++;
    /* RRA */
    /* 2e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 2e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 2e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 2e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5136 */     ctx->hl++;
    /* DEC E */
    /* 2e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5138 */     ctx->hl++;
    /* DEC E */
    /* 2e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 2e:513a */     if (!ctx->f_c) {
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
    /* 2e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_5145:
    /* RLCA */
    /* 2e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 2e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 2e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 2e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 2e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 2e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 2e:5161 */     /* NOP */
    /* NOP */
    /* 2e:5162 */     /* NOP */
    /* NOP */
    /* 2e:5163 */     /* NOP */
    /* NOP */
    /* 2e:5164 */     /* NOP */
    /* NOP */
    /* 2e:5165 */     /* NOP */
    /* NOP */
    /* 2e:5166 */     /* NOP */
    /* NOP */
    /* 2e:5167 */     /* NOP */
    /* NOP */
    /* 2e:5168 */     /* NOP */
    /* NOP */
    /* 2e:5169 */     /* NOP */
    /* NOP */
    /* 2e:516a */     /* NOP */
    /* NOP */
    /* 2e:516b */     /* NOP */
    /* NOP */
    /* 2e:516c */     /* NOP */
    /* NOP */
    /* 2e:516d */     /* NOP */
    /* NOP */
    /* 2e:516e */     /* NOP */
    /* NOP */
    /* 2e:516f */     /* NOP */
    /* NOP */
    /* 2e:5170 */     /* NOP */
    /* NOP */
    /* 2e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 2e:5172 */     if (ctx->f_c) {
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
    /* 2e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 2e:5175 */     if (ctx->f_c) {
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
    /* 2e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 2e:5178 */     if (ctx->f_z) {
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
    /* 2e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 2e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 2e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:517f */     /* NOP */
    /* NOP */
    /* 2e:5180 */     /* NOP */
    /* NOP */
    /* 2e:5181 */     /* NOP */
    /* INC BC */
    /* 2e:5182 */     ctx->bc++;
    /* NOP */
    /* 2e:5183 */     /* NOP */
    /* INC C */
    /* 2e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 2e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 2e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:518a */     ctx->hl++;
    /* DEC E */
    /* 2e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 2e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 2e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 2e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 2e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 2e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 2e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 2e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 2e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 2e:51be */     ctx->bc++;
    /* NOP */
    /* 2e:51bf */     /* NOP */
    /* RRCA */
    /* 2e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 2e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 2e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 2e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 2e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5247 */     ctx->bc++;
    /* INC A */
    /* 2e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 2e:5249 */     ctx->bc--;
    /* INC A */
    /* 2e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2e:524b */     ctx->de--;
    /* LD A,H */
    /* 2e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 46 */
    return;
}

/* Function at 2e:50fa */
void func_2e_50fa(GBContext* ctx) {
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
    /* 2e:50fa */     if (!ctx->f_z) {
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
    /* 2e:50fc */     /* NOP */
    /* NOP */
    /* 2e:50fd */     /* NOP */
    /* NOP */
    /* 2e:50fe */     /* NOP */
    /* NOP */
    /* 2e:50ff */     /* NOP */
    /* LD B,$00 */
    /* 2e:5100 */     ctx->b = 0x00;
    /* LD C,$04 */
    /* 2e:5102 */     ctx->c = 0x04;
    /* LD E,$0c */
    /* 2e:5104 */     ctx->e = 0x0c;
    /* DEC SP */
    /* 2e:5106 */     ctx->sp--;
    /* INC E */
    /* 2e:5107 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL),H */
    /* 2e:5108 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC SP */
    /* 2e:5109 */     ctx->sp--;
    /* ADD SP,119 */
    /* 2e:510a */     gb_add_sp(ctx, 119);
    /* LD A,($1a05) */
    /* 2e:510c */     ctx->a = gb_read8(ctx, 0x1a05);
    /* DEC B */
    /* 2e:510f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 7 */
    /* 2e:5110 */     gb_tick(ctx, 12);
    ctx->pc = 0x5119; return;
loc_5119:
    /* INC E */
    /* 2e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 2e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 2e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 2e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 2e:5120 */     /* NOP */
    /* NOP */
    /* 2e:5121 */     /* NOP */
    /* NOP */
    /* 2e:5122 */     /* NOP */
    /* NOP */
    /* 2e:5123 */     /* NOP */
    /* NOP */
    /* 2e:5124 */     /* NOP */
    /* NOP */
    /* 2e:5125 */     /* NOP */
    /* NOP */
    /* 2e:5126 */     /* NOP */
    /* NOP */
    /* 2e:5127 */     /* NOP */
    /* NOP */
    /* 2e:5128 */     /* NOP */
    /* NOP */
    /* 2e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 2e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 2e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 2e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 2e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:5130 */     ctx->hl++;
    /* RRA */
    /* 2e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 2e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 2e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 2e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5136 */     ctx->hl++;
    /* DEC E */
    /* 2e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5138 */     ctx->hl++;
    /* DEC E */
    /* 2e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 2e:513a */     if (!ctx->f_c) {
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
    /* 2e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_5145:
    /* RLCA */
    /* 2e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 2e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 2e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 2e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 2e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 2e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 2e:5161 */     /* NOP */
    /* NOP */
    /* 2e:5162 */     /* NOP */
    /* NOP */
    /* 2e:5163 */     /* NOP */
    /* NOP */
    /* 2e:5164 */     /* NOP */
    /* NOP */
    /* 2e:5165 */     /* NOP */
    /* NOP */
    /* 2e:5166 */     /* NOP */
    /* NOP */
    /* 2e:5167 */     /* NOP */
    /* NOP */
    /* 2e:5168 */     /* NOP */
    /* NOP */
    /* 2e:5169 */     /* NOP */
    /* NOP */
    /* 2e:516a */     /* NOP */
    /* NOP */
    /* 2e:516b */     /* NOP */
    /* NOP */
    /* 2e:516c */     /* NOP */
    /* NOP */
    /* 2e:516d */     /* NOP */
    /* NOP */
    /* 2e:516e */     /* NOP */
    /* NOP */
    /* 2e:516f */     /* NOP */
    /* NOP */
    /* 2e:5170 */     /* NOP */
    /* NOP */
    /* 2e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 2e:5172 */     if (ctx->f_c) {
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
    /* 2e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 2e:5175 */     if (ctx->f_c) {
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
    /* 2e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 2e:5178 */     if (ctx->f_z) {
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
    /* 2e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 2e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 2e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:517f */     /* NOP */
    /* NOP */
    /* 2e:5180 */     /* NOP */
    /* NOP */
    /* 2e:5181 */     /* NOP */
    /* INC BC */
    /* 2e:5182 */     ctx->bc++;
    /* NOP */
    /* 2e:5183 */     /* NOP */
    /* INC C */
    /* 2e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 2e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 2e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:518a */     ctx->hl++;
    /* DEC E */
    /* 2e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 2e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 2e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 2e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 2e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 2e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 2e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 2e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 2e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 2e:51be */     ctx->bc++;
    /* NOP */
    /* 2e:51bf */     /* NOP */
    /* RRCA */
    /* 2e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 2e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 2e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 2e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 2e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5247 */     ctx->bc++;
    /* INC A */
    /* 2e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 2e:5249 */     ctx->bc--;
    /* INC A */
    /* 2e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2e:524b */     ctx->de--;
    /* LD A,H */
    /* 2e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 46 */
    return;
}

/* Function at 2e:513e */
void func_2e_513e(GBContext* ctx) {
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
    /* 2e:5119 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$0c */
    /* 2e:511a */     ctx->e = 0x0c;
    /* LD C,$04 */
    /* 2e:511c */     ctx->c = 0x04;
    /* LD B,$00 */
    /* 2e:511e */     ctx->b = 0x00;
    /* NOP */
    /* 2e:5120 */     /* NOP */
    /* NOP */
    /* 2e:5121 */     /* NOP */
    /* NOP */
    /* 2e:5122 */     /* NOP */
    /* NOP */
    /* 2e:5123 */     /* NOP */
    /* NOP */
    /* 2e:5124 */     /* NOP */
    /* NOP */
    /* 2e:5125 */     /* NOP */
    /* NOP */
    /* 2e:5126 */     /* NOP */
    /* NOP */
    /* 2e:5127 */     /* NOP */
    /* NOP */
    /* 2e:5128 */     /* NOP */
    /* NOP */
    /* 2e:5129 */     /* NOP */
    ctx->pc = 0x512a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_512a:
    /* RLCA */
    /* 2e:512a */     gb_rlca(ctx);
    /* NOP */
    /* 2e:512b */     /* NOP */
    /* LD ($1107),SP */
    /* 2e:512c */     gb_write16(ctx, 0x1107, ctx->sp);
    /* RRCA */
    /* 2e:512f */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:5130 */     ctx->hl++;
    /* RRA */
    /* 2e:5131 */     gb_rra(ctx);
    /* LD HL,$201f */
    /* 2e:5132 */     ctx->hl = 0x201f;
    /* RRA */
    /* 2e:5135 */     gb_rra(ctx);
    /* LD (HL+),A */
    /* 2e:5136 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5136 */     ctx->hl++;
    /* DEC E */
    /* 2e:5137 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2e:5138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5138 */     ctx->hl++;
    /* DEC E */
    /* 2e:5139 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NC,15 */
    /* 2e:513a */     if (!ctx->f_c) {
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
    /* 2e:513c */     gb_tick(ctx, 12);
    ctx->pc = 0x5145; return;
loc_513e:
    /* RRCA */
    /* 2e:513e */     gb_rrca(ctx);
    /* NOP */
    /* 2e:513f */     /* NOP */
    /* INC BC */
    /* 2e:5140 */     ctx->bc++;
    /* NOP */
    /* 2e:5141 */     /* NOP */
    /* INC B */
    /* 2e:5142 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5143 */     ctx->bc++;
    /* ADD HL,BC */
    /* 2e:5144 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5145;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5145:
    /* RLCA */
    /* 2e:5145 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 2e:5146 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5147 */     gb_rlca(ctx);
    /* LD ($0a07),SP */
    /* 2e:5148 */     gb_write16(ctx, 0x0a07, ctx->sp);
    ctx->pc = 0x514b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_514b:
    /* DEC B */
    /* 2e:514b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:514f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5151 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:5152 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 2e:5153 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0807),SP */
    /* 2e:5154 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:5157 */     gb_rlca(ctx);
    /* JR 7 */
    /* 2e:5158 */     gb_tick(ctx, 12);
    ctx->pc = 0x5161; return;
loc_5161:
    /* NOP */
    /* 2e:5161 */     /* NOP */
    /* NOP */
    /* 2e:5162 */     /* NOP */
    /* NOP */
    /* 2e:5163 */     /* NOP */
    /* NOP */
    /* 2e:5164 */     /* NOP */
    /* NOP */
    /* 2e:5165 */     /* NOP */
    /* NOP */
    /* 2e:5166 */     /* NOP */
    /* NOP */
    /* 2e:5167 */     /* NOP */
    /* NOP */
    /* 2e:5168 */     /* NOP */
    /* NOP */
    /* 2e:5169 */     /* NOP */
    /* NOP */
    /* 2e:516a */     /* NOP */
    /* NOP */
    /* 2e:516b */     /* NOP */
    /* NOP */
    /* 2e:516c */     /* NOP */
    /* NOP */
    /* 2e:516d */     /* NOP */
    /* NOP */
    /* 2e:516e */     /* NOP */
    /* NOP */
    /* 2e:516f */     /* NOP */
    /* NOP */
    /* 2e:5170 */     /* NOP */
    /* NOP */
    /* 2e:5171 */     /* NOP */
    ctx->pc = 0x5172;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5172:
    /* JR C,0 */
    /* 2e:5172 */     if (ctx->f_c) {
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
    /* 2e:5174 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR C,-94 */
    /* 2e:5175 */     if (ctx->f_c) {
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
    /* 2e:5177 */     ctx->a = ctx->h;
    /* JP Z,$ca34 */
    /* 2e:5178 */     if (ctx->f_z) {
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
    /* 2e:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,D */
    /* 2e:517c */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 2e:517d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2e:517e */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:517f */     /* NOP */
    /* NOP */
    /* 2e:5180 */     /* NOP */
    /* NOP */
    /* 2e:5181 */     /* NOP */
    /* INC BC */
    /* 2e:5182 */     ctx->bc++;
    /* NOP */
    /* 2e:5183 */     /* NOP */
    /* INC C */
    /* 2e:5184 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5185 */     ctx->bc++;
    /* LD DE,$130f */
    /* 2e:5186 */     ctx->de = 0x130f;
    /* RRCA */
    /* 2e:5189 */     gb_rrca(ctx);
    /* INC HL */
    /* 2e:518a */     ctx->hl++;
    /* DEC E */
    /* 2e:518b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 2e:518c */     gb_daa(ctx);
    /* JR 39 */
    /* 2e:518d */     gb_tick(ctx, 12);
    ctx->pc = 0x51b6; return;
loc_51b6:
    /* CCF */
    /* 2e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 2e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 2e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 2e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 2e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 2e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 2e:51be */     ctx->bc++;
    /* NOP */
    /* 2e:51bf */     /* NOP */
    /* RRCA */
    /* 2e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 2e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 2e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 2e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 2e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5247 */     ctx->bc++;
    /* INC A */
    /* 2e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 2e:5249 */     ctx->bc--;
    /* INC A */
    /* 2e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2e:524b */     ctx->de--;
    /* LD A,H */
    /* 2e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 46 */
    return;
}

/* Function at 2e:5190 */
void func_2e_5190(GBContext* ctx) {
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
    /* 2e:5190 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR Z,115 */
    /* 2e:5191 */     if (ctx->f_z) {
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
    /* 2e:5193 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,H */
    /* 2e:5194 */     ctx->e = ctx->h;
    /* INC SP */
    /* 2e:5195 */     ctx->sp++;
    /* CPL */
    /* 2e:5196 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC E */
    /* 2e:5197 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2e:5198 */     ctx->a = ctx->e;
    /* RLCA */
    /* 2e:5199 */     gb_rlca(ctx);
    /* LD (HL),A */
    /* 2e:519a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 63 */
    /* 2e:519b */     gb_tick(ctx, 12);
    ctx->pc = 0x51dc; return;
loc_51dc:
    /* CCF */
    /* 2e:51dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 15 */
    /* 2e:51dd */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 2e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 2e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 46 */
    return;
loc_5206:
    /* DEC D */
    /* 2e:5206 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC BC */
    /* 2e:5207 */     ctx->bc--;
    /* RLA */
    /* 2e:5208 */     gb_rla(ctx);
    /* LD ($0a77),SP */
    /* 2e:5209 */     gb_write16(ctx, 0x0a77, ctx->sp);
    /* DI */
    /* 2e:520c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 2e:520d */     ctx->l = ctx->h;
    /* POP DE */
    /* 2e:520e */     ctx->de = gb_pop16(ctx);
    /* LD L,(HL) */
    /* 2e:520f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SUB C */
    /* 2e:5210 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 2e:5211 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD SP,HL */
    /* 2e:5212 */     ctx->sp = ctx->hl;
    /* LD B,$9f */
    /* 2e:5213 */     ctx->b = 0x9f;
    /* LD H,B */
    /* 2e:5215 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2e:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* INC BC */
    /* 2e:5217 */     ctx->bc++;
    ctx->pc = 0x5218;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5218 in bank 46 */
    return;
}

/* Function at 2e:519d */
void func_2e_519d(GBContext* ctx) {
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
    /* 2e:519d */     gb_stop(ctx);
    /* NOP */
    /* 2e:519f */     /* NOP */
    /* INC BC */
    /* 2e:51a0 */     ctx->bc++;
    /* NOP */
    /* 2e:51a1 */     /* NOP */
    /* LD (HL),A */
    /* 2e:51a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 2e:51a3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 2e:51a4 */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51a5 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 2e:51a6 */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51a7 */     ctx->a = ctx->b;
    /* CCF */
    /* 2e:51a8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC SP */
    /* 2e:51a9 */     ctx->sp++;
    /* LD A,A */
    /* 2e:51aa */     ctx->a = ctx->a;
    /* RLCA */
    /* 2e:51ab */     gb_rlca(ctx);
    /* RST $38 */
    /* 2e:51ac */     gb_push16(ctx, 0x51ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ad:
    /* ADD HL,BC */
    /* 2e:51ad */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 2e:51ae */     gb_push16(ctx, 0x51af);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51af:
    /* ADD HL,BC */
    /* 2e:51af */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 2e:51b0 */     gb_push16(ctx, 0x51b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b1:
    /* DEC C */
    /* 2e:51b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:51b2 */     gb_push16(ctx, 0x51b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b3:
    /* RRCA */
    /* 2e:51b3 */     gb_rrca(ctx);
    /* LD A,A */
    /* 2e:51b4 */     ctx->a = ctx->a;
    /* INC BC */
    /* 2e:51b5 */     ctx->bc++;
    ctx->pc = 0x51b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51b6:
    /* CCF */
    /* 2e:51b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL-),A */
    /* 2e:51b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:51b7 */     ctx->hl--;
    /* LD A,A */
    /* 2e:51b8 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 2e:51b9 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 2e:51ba */     ctx->a = ctx->a;
    /* LD A,B */
    /* 2e:51bb */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 2e:51bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),B */
    /* 2e:51bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 2e:51be */     ctx->bc++;
    /* NOP */
    /* 2e:51bf */     /* NOP */
    /* RRCA */
    /* 2e:51c0 */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2e:51c1 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 2e:51c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 2e:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5244; return;
loc_5244:
    /* ADD HL,BC */
    /* 2e:5244 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5245 */     gb_rlca(ctx);
    /* INC E */
    /* 2e:5246 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5247 */     ctx->bc++;
    /* INC A */
    /* 2e:5248 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 2e:5249 */     ctx->bc--;
    /* INC A */
    /* 2e:524a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2e:524b */     ctx->de--;
    /* LD A,H */
    /* 2e:524c */     ctx->a = ctx->h;
    /* DEC DE */
    /* 2e:524d */     ctx->de--;
    ctx->pc = 0x524e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x524e in bank 46 */
    return;
}

/* Function at 2e:51d7 */
void func_2e_51d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d7: goto loc_51d7;
        case 0x51dc: goto loc_51dc;
        case 0x51ee: goto loc_51ee;
        case 0x51ef: goto loc_51ef;
        default: break;
    }

loc_51d7:
    /* SBC A,$7f */
    /* 2e:51d7 */     gb_sbc8(ctx, 0x7f);
    /* LD C,A */
    /* 2e:51d9 */     ctx->c = ctx->a;
    /* LD A,A */
    /* 2e:51da */     ctx->a = ctx->a;
    /* INC BC */
    /* 2e:51db */     ctx->bc++;
    ctx->pc = 0x51dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51dc:
    /* CCF */
    /* 2e:51dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 15 */
    /* 2e:51dd */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 2e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 2e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 46 */
    return;
}

/* Function at 2e:51df */
void func_2e_51df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51df: goto loc_51df;
        case 0x51ee: goto loc_51ee;
        case 0x51ef: goto loc_51ef;
        default: break;
    }

loc_51df:
    /* ADD HL,BC */
    /* 2e:51df */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 2e:51e0 */     ctx->sp--;
    /* NOP */
    /* 2e:51e1 */     /* NOP */
    /* INC A */
    /* 2e:51e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 2e:51e3 */     ctx->de--;
    /* LD A,$1d */
    /* 2e:51e4 */     ctx->a = 0x1d;
    /* CCF */
    /* 2e:51e6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$3f */
    /* 2e:51e7 */     ctx->b = 0x3f;
    /* DEC BC */
    /* 2e:51e9 */     ctx->bc--;
    /* CCF */
    /* 2e:51ea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 2e:51eb */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,A */
    /* 2e:51ec */     ctx->a = ctx->a;
    /* JR -1 */
    /* 2e:51ed */     gb_tick(ctx, 12);
    ctx->pc = 0x51ee; return;
loc_51ee:
    /* RST $38 */
    /* 2e:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* LD E,C */
    /* 2e:51ef */     ctx->e = ctx->c;
    ctx->pc = 0x51f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51f0 in bank 46 */
    return;
}

/* Function at 2e:54e3 */
void func_2e_54e3(GBContext* ctx) {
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
    /* 2e:54e3 */     ctx->c = 0xff;
    /* INC A */
    /* 2e:54e5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2e:54e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$7c) */
    /* 2e:54e7 */     ctx->a = gb_read8(ctx, 0xff7c);
    /* RET NZ */
    /* 2e:54e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54ea;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_54ea:
    /* LDH A,(C) */
    /* 2e:54ea */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* XOR H */
    /* 2e:54eb */     gb_xor8(ctx, ctx->h);
    /* POP AF */
    /* 2e:54ec */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,$f1 */
    /* 2e:54ed */     ctx->l = 0xf1;
    /* LD L,(HL) */
    /* 2e:54ef */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2e:54f0 */     ctx->hl = gb_pop16(ctx);
    /* LD E,$81 */
    /* 2e:54f1 */     ctx->e = 0x81;
    /* LD A,(HL) */
    /* 2e:54f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,D */
    /* 2e:54f4 */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 2e:54f5 */     ctx->a = ctx->h;
    /* ADD A,$38 */
    /* 2e:54f6 */     gb_add8(ctx, 0x38);
    /* LD A,($23c4) */
    /* 2e:54f8 */     ctx->a = gb_read8(ctx, 0x23c4);
    /* CALL C,$00fe */
    /* 2e:54fb */     if (ctx->f_c) {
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
    /* 2e:54fe */     /* NOP */
    /* NOP */
    /* 2e:54ff */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5500 */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 2e:5503 */     ctx->bc = 0x0305;
    /* RRA */
    /* 2e:5506 */     gb_rra(ctx);
    /* NOP */
    /* 2e:5507 */     /* NOP */
    /* JR NZ,31 */
    /* 2e:5508 */     if (!ctx->f_z) {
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
    /* 2e:550a */     ctx->b = ctx->b;
    /* CCF */
    /* 2e:550b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $20 */
    /* 2e:550c */     gb_push16(ctx, 0x550d);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550d:
    /* JR -1 */
    /* 2e:550d */     gb_tick(ctx, 12);
    ctx->pc = 0x550e; return;
loc_550e:
    /* RST $38 */
    /* 2e:550e */     gb_push16(ctx, 0x550f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550f:
    /* LD H,D */
    /* 2e:550f */     ctx->h = ctx->d;
    /* RST $38 */
    /* 2e:5510 */     gb_push16(ctx, 0x5511);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5511:
    /* LD (HL),D */
    /* 2e:5511 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CP A */
    /* 2e:5512 */     gb_cp8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:5513 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,A */
    /* 2e:5514 */     ctx->e = ctx->a;
    /* JR C,63 */
    /* 2e:5515 */     if (ctx->f_c) {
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
    /* 2e:5517 */     gb_rra(ctx);
    /* INC A */
    /* 2e:5518 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRA */
    /* 2e:5519 */     gb_rra(ctx);
    /* LD A,(HL) */
    /* 2e:551a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CCF */
    /* 2e:551b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2e:551c */     gb_push16(ctx, 0x551d);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551d:
    /* LD A,A */
    /* 2e:551d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:551e */     gb_push16(ctx, 0x551f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551f:
    /* NOP */
    /* 2e:551f */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5520 */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 2e:5523 */     ctx->bc = 0x0305;
    /* DEC E */
    /* 2e:5526 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5527 */     ctx->bc++;
    /* DEC H */
    /* 2e:5528 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x5529;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5529:
    /* DEC DE */
    /* 2e:5529 */     ctx->de--;
    /* LD B,L */
    /* 2e:552a */     ctx->b = ctx->l;
    /* DEC SP */
    /* 2e:552b */     ctx->sp--;
    /* LD B,L */
    /* 2e:552c */     ctx->b = ctx->l;
    /* DEC SP */
    /* 2e:552d */     ctx->sp--;
    /* JP $e03c */
    /* 2e:552e */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5556:
    /* JR 15 */
    /* 2e:5556 */     gb_tick(ctx, 12);
    ctx->pc = 0x5567; return;
loc_5567:
    /* CALL C,$e01e */
    /* 2e:5567 */     if (ctx->f_c) {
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
    /* 2e:556a */     gb_sbc8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 2e:556b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:556c */     gb_push16(ctx, 0x556d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_556d:
    /* LD E,$fd */
    /* 2e:556d */     ctx->e = 0xfd;
    ctx->pc = 0x556f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_556f:
    /* LD A,$fa */
    /* 2e:556f */     ctx->a = 0xfa;
    /* LD A,H */
    /* 2e:5571 */     ctx->a = ctx->h;
    ctx->pc = 0x5572;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5572 in bank 46 */
    return;
}

/* Function at 2e:552f */
void func_2e_552f(GBContext* ctx) {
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
    /* 2e:552f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$5f),A */
    /* 2e:5530 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* LDH A,($FF00+$6f) */
    /* 2e:5532 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD A,A */
    /* 2e:5534 */     ctx->a = ctx->a;
    /* JR NC,56 */
    /* 2e:5535 */     if (!ctx->f_c) {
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
    /* 2e:5537 */     gb_rra(ctx);
    /* CCF */
    /* 2e:5538 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2e:5539 */     gb_rra(ctx);
    /* LD A,A */
    /* 2e:553a */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:553b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2e:553c */     gb_push16(ctx, 0x553d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_553d:
    /* LD A,A */
    /* 2e:553d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:553e */     gb_push16(ctx, 0x553f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_553f:
    /* NOP */
    /* 2e:553f */     /* NOP */
    /* RRCA */
    /* 2e:5540 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:5541 */     /* NOP */
    /* STOP */
    /* 2e:5542 */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 2e:5544 */     if (!ctx->f_z) {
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
    /* 2e:5546 */     if (!ctx->f_z) {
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
    /* 2e:5548 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($307f),SP */
    /* 2e:5549 */     gb_write16(ctx, 0x307f, ctx->sp);
    /* LD A,A */
    /* 2e:554c */     ctx->a = ctx->a;
    /* DEC (HL) */
    /* 2e:554d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,A */
    /* 2e:554e */     ctx->e = ctx->a;
    /* DEC (HL) */
    /* 2e:554f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CCF */
    /* 2e:5550 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2e:5551 */     gb_stop(ctx);
    /* JR 47 */
    /* 2e:5553 */     gb_tick(ctx, 12);
    ctx->pc = 0x5584; return;
loc_5565:
    /* CP H */
    /* 2e:5565 */     gb_cp8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 2e:5566 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5566 */     ctx->hl++;
    ctx->pc = 0x5567;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5567:
    /* CALL C,$e01e */
    /* 2e:5567 */     if (ctx->f_c) {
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
    /* 2e:556a */     gb_sbc8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 2e:556b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:556c */     gb_push16(ctx, 0x556d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_556d:
    /* LD E,$fd */
    /* 2e:556d */     ctx->e = 0xfd;
    ctx->pc = 0x556f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_556f:
    /* LD A,$fa */
    /* 2e:556f */     ctx->a = 0xfa;
    /* LD A,H */
    /* 2e:5571 */     ctx->a = ctx->h;
    ctx->pc = 0x5572;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5572 in bank 46 */
    return;
loc_5584:
    /* INC BC */
    /* 2e:5584 */     ctx->bc++;
    /* NOP */
    /* 2e:5585 */     /* NOP */
    /* RLCA */
    /* 2e:5586 */     gb_rlca(ctx);
    /* INC BC */
    /* 2e:5587 */     ctx->bc++;
    /* LD C,$07 */
    /* 2e:5588 */     ctx->c = 0x07;
    /* RRA */
    /* 2e:558a */     gb_rra(ctx);
    /* RRCA */
    /* 2e:558b */     gb_rrca(ctx);
    /* INC E */
    /* 2e:558c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 2e:558d */     gb_rrca(ctx);
    /* CCF */
    /* 2e:558e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2e:558f */     gb_rra(ctx);
    /* CCF */
    /* 2e:5590 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2e:5591 */     gb_rra(ctx);
    /* INC E */
    /* 2e:5592 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRCA */
    /* 2e:5593 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:5594 */     gb_rra(ctx);
    /* RRCA */
    /* 2e:5595 */     gb_rrca(ctx);
    /* LD C,$07 */
    /* 2e:5596 */     ctx->c = 0x07;
    /* RLCA */
    /* 2e:5598 */     gb_rlca(ctx);
    /* INC BC */
    /* 2e:5599 */     ctx->bc++;
    /* INC BC */
    /* 2e:559a */     ctx->bc++;
    /* NOP */
    /* 2e:559b */     /* NOP */
    /* NOP */
    /* 2e:559c */     /* NOP */
    /* NOP */
    /* 2e:559d */     /* NOP */
    /* NOP */
    /* 2e:559e */     /* NOP */
    /* NOP */
    /* 2e:559f */     /* NOP */
    /* NOP */
    /* 2e:55a0 */     /* NOP */
    /* NOP */
    /* 2e:55a1 */     /* NOP */
    /* NOP */
    /* 2e:55a2 */     /* NOP */
    /* NOP */
    /* 2e:55a3 */     /* NOP */
    ctx->pc = 0x55a4;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x55a4 in bank 46 */
    return;
}

/* Function at 2e:55ec */
void func_2e_55ec(GBContext* ctx) {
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
    /* 2e:55ec */     ctx->bc = 0x0300;
    /* LD BC,$0305 */
    /* 2e:55ef */     ctx->bc = 0x0305;
    /* DEC E */
    /* 2e:55f2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:55f3 */     ctx->bc++;
    /* DEC H */
    /* 2e:55f4 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC DE */
    /* 2e:55f5 */     ctx->de--;
    /* LD B,L */
    /* 2e:55f6 */     ctx->b = ctx->l;
    /* DEC SP */
    /* 2e:55f7 */     ctx->sp--;
    /* LD B,E */
    /* 2e:55f8 */     ctx->b = ctx->e;
    /* INC A */
    /* 2e:55f9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:55fa */     ctx->b = ctx->b;
    /* CCF */
    /* 2e:55fb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 2e:55fc */     if (!ctx->f_z) {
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
    /* 2e:55fe */     gb_rra(ctx);
    /* NOP */
    /* 2e:55ff */     /* NOP */
    /* INC BC */
    /* 2e:5600 */     ctx->bc++;
    /* NOP */
    /* 2e:5601 */     /* NOP */
    /* DEC B */
    /* 2e:5602 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5603 */     ctx->bc++;
    /* LD L,C */
    /* 2e:5604 */     ctx->l = ctx->c;
    /* RLCA */
    /* 2e:5605 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 2e:5606 */     gb_sbc8(ctx, ctx->b);
    /* LD H,A */
    /* 2e:5607 */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 2e:5608 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 2e:5609 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH (C),A */
    /* 2e:560a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 2e:560b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LDH A,(C) */
    /* 2e:560c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,L */
    /* 2e:560d */     ctx->l = ctx->l;
    /* LD A,($7875) */
    /* 2e:560e */     ctx->a = gb_read8(ctx, 0x7875);
    /* SCF */
    /* 2e:5611 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD HL,SP */
    /* 2e:5612 */     gb_add16(ctx, ctx->sp);
    /* LD D,$11 */
    /* 2e:5613 */     ctx->d = 0x11;
    /* LD C,$11 */
    /* 2e:5615 */     ctx->c = 0x11;
    /* LD C,$1c */
    /* 2e:5617 */     ctx->c = 0x1c;
    /* INC BC */
    /* 2e:5619 */     ctx->bc++;
    ctx->pc = 0x561a;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_561a:
    /* RRA */
    /* 2e:561a */     gb_rra(ctx);
    /* INC C */
    /* 2e:561b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 2e:561c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x561d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_561d:
    /* LD E,$3f */
    /* 2e:561d */     ctx->e = 0x3f;
    /* NOP */
    /* 2e:561f */     /* NOP */
    /* RET NZ */
    /* 2e:5620 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5621;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5621:
    /* NOP */
    /* 2e:5621 */     /* NOP */
    /* AND B */
    /* 2e:5622 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2e:5623 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5624;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5624:
    /* SUB B */
    /* 2e:5624 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$10),A */
    /* 2e:5625 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 2e:5627 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LDH ($FF00+$4c),A */
    /* 2e:5629 */     gb_write8(ctx, 0xff4c, ctx->a);
    /* OR B */
    /* 2e:562b */     gb_or8(ctx, ctx->b);
    /* LD B,D */
    /* 2e:562c */     ctx->b = ctx->d;
    /* CP H */
    /* 2e:562d */     gb_cp8(ctx, ctx->h);
    /* LD B,C */
    /* 2e:562e */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 2e:562f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 2e:5630 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LDH (C),A */
    /* 2e:5631 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SBC A,A */
    /* 2e:5632 */     gb_sbc8(ctx, ctx->a);
    /* LD L,H */
    /* 2e:5633 */     ctx->l = ctx->h;
    /* ADC A,A */
    /* 2e:5634 */     gb_adc8(ctx, ctx->a);
    /* HALT */
    /* 2e:5635 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 2e:5636 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 2e:5637 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR -32 */
    /* 2e:5638 */     gb_tick(ctx, 12);
    ctx->pc = 0x561a; return;
}

/* Function at 2e:57eb */
void func_2e_57eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57eb: goto loc_57eb;
        case 0x57f3: goto loc_57f3;
        default: break;
    }

loc_57eb:
    /* LD HL,SP+-4 */
    /* 2e:57eb */     gb_ld_hl_sp_n(ctx, -4);
    /* LDH A,($FF00+$fc) */
    /* 2e:57ed */     ctx->a = gb_read8(ctx, 0xfffc);
    /* LD HL,SP+-4 */
    /* 2e:57ef */     gb_ld_hl_sp_n(ctx, -4);
    /* LD HL,SP+-4 */
    /* 2e:57f1 */     gb_ld_hl_sp_n(ctx, -4);
    ctx->pc = 0x57f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_57f3:
    /* JR -2 */
    /* 2e:57f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x57f3; return;
}

/* Function at 2e:5904 */
void func_2e_5904(GBContext* ctx) {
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
    /* 2e:5904 */     ctx->bc++;
    /* NOP */
    /* 2e:5905 */     /* NOP */
    /* RRCA */
    /* 2e:5906 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:5907 */     /* NOP */
    /* LD E,$01 */
    /* 2e:5908 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 2e:590a */     ctx->e = 0x01;
    /* RRA */
    /* 2e:590c */     gb_rra(ctx);
    /* NOP */
    /* 2e:590d */     /* NOP */
    /* CCF */
    /* 2e:590e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:590f */     /* NOP */
    /* LD E,A */
    /* 2e:5910 */     ctx->e = ctx->a;
    /* INC HL */
    /* 2e:5911 */     ctx->hl++;
    /* LD E,A */
    /* 2e:5912 */     ctx->e = ctx->a;
    /* DAA */
    /* 2e:5913 */     gb_daa(ctx);
    /* LD E,A */
    /* 2e:5914 */     ctx->e = ctx->a;
    /* LD H,$5b */
    /* 2e:5915 */     ctx->h = 0x5b;
    /* LD H,$4d */
    /* 2e:5917 */     ctx->h = 0x4d;
    /* INC SP */
    /* 2e:5919 */     ctx->sp++;
    /* LD H,A */
    /* 2e:591a */     ctx->h = ctx->a;
    /* JR 51 */
    /* 2e:591b */     gb_tick(ctx, 12);
    ctx->pc = 0x5950; return;
loc_5950:
    /* OR E */
    /* 2e:5950 */     gb_or8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:5951 */     ctx->a = ctx->h;
    /* LD B,A */
    /* 2e:5952 */     ctx->b = ctx->a;
    /* JR C,127 */
    /* 2e:5953 */     if (ctx->f_c) {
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
    /* 2e:5955 */     /* NOP */
    /* LD E,A */
    /* 2e:5956 */     ctx->e = ctx->a;
    /* JR NZ,79 */
    /* 2e:5957 */     if (!ctx->f_z) {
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
    /* 2e:5959 */     if (!ctx->f_c) {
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
    /* 2e:595b */     gb_tick(ctx, 12);
    ctx->pc = 0x5990; return;
loc_5990:
    /* LD A,A */
    /* 2e:5990 */     ctx->a = ctx->a;
    /* RRA */
    /* 2e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 2e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 2e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 2e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 2e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 2e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 2e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 2e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 2e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 2e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 2e:599e */     gb_rra(ctx);
    /* NOP */
    /* 2e:599f */     /* NOP */
    /* NOP */
    /* 2e:59a0 */     /* NOP */
    /* NOP */
    /* 2e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 2e:59a2 */     /* NOP */
    /* NOP */
    /* 2e:59a3 */     /* NOP */
    /* RET NZ */
    /* 2e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 2e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 2e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 46 */
    return;
loc_59c2:
    /* DEC E */
    /* 2e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 2e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 2e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 2e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 2e:59c7 */     if (ctx->f_c) {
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
    /* 2e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 2e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 2e:59cd */     if (!ctx->f_c) {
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
    /* 2e:59cf */     /* NOP */
    /* LD E,A */
    /* 2e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:59d1 */     if (!ctx->f_z) {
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
    /* 2e:59d3 */     if (!ctx->f_z) {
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
    /* 2e:59d4 */     ctx->e = ctx->a;
    ctx->pc = 0x59d5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_59d5:
    /* JR NZ,95 */
    /* 2e:59d5 */     if (!ctx->f_z) {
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
    /* 2e:59d7 */     if (!ctx->f_z) {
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
    /* 2e:59d9 */     if (!ctx->f_c) {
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
    /* 2e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 2e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 2e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 2e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 46 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 2e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 2e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 2e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 2e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 2e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 2e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 2e:5a18 */     ctx->hl++;
    /* INC E */
    /* 2e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:5a1b */     ctx->bc++;
    /* RRA */
    /* 2e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 2e:5a1d */     /* NOP */
    /* RLCA */
    /* 2e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5a1f */     /* NOP */
    /* RET NZ */
    /* 2e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 2e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 2e:5a22 */     if (!ctx->f_z) {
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
    /* 2e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 2e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 2e:5a28 */     if (ctx->f_c) {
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
    /* 2e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 2e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 2e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 2e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 2e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 2e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 2e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 2e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 2e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 2e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 2e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 2e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 2e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 2e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 2e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 46 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 2e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 2e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 2e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 2e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 2e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 2e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 2e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 2e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 46 */
    return;
}

/* Function at 2e:591d */
void func_2e_591d(GBContext* ctx) {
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
    /* 2e:591d */     gb_rrca(ctx);
    /* RRA */
    /* 2e:591e */     gb_rra(ctx);
    /* NOP */
    /* 2e:591f */     /* NOP */
    /* RLCA */
    /* 2e:5920 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5921 */     /* NOP */
    /* DEC BC */
    /* 2e:5922 */     ctx->bc--;
    /* LD B,$0b */
    /* 2e:5923 */     ctx->b = 0x0b;
    /* RLCA */
    /* 2e:5925 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2e:5926 */     ctx->de--;
    /* INC B */
    /* 2e:5927 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD E,$01 */
    /* 2e:5928 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 2e:592a */     ctx->e = 0x01;
    /* RRA */
    /* 2e:592c */     gb_rra(ctx);
    /* NOP */
    /* 2e:592d */     /* NOP */
    /* CCF */
    /* 2e:592e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:592f */     /* NOP */
    /* LD E,A */
    /* 2e:5930 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:5931 */     if (!ctx->f_z) {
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
    /* 2e:5933 */     if (!ctx->f_z) {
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
    /* 2e:5935 */     if (!ctx->f_z) {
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
    /* 2e:5937 */     if (!ctx->f_z) {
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
    /* 2e:5939 */     if (!ctx->f_c) {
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
    /* 2e:593b */     gb_tick(ctx, 12);
    ctx->pc = 0x5970; return;
loc_5970:
    /* LD A,($fa04) */
    /* 2e:5970 */     ctx->a = gb_read8(ctx, 0xfa04);
    /* INC B */
    /* 2e:5973 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,($fa04) */
    /* 2e:5974 */     ctx->a = gb_read8(ctx, 0xfa04);
    /* INC B */
    /* 2e:5977 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 2e:5978 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 2e:5979 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* AND $18 */
    /* 2e:597a */     gb_and8(ctx, 0x18);
    /* CALL Z,$f8f0 */
    /* 2e:597c */     if (ctx->f_z) {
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
    /* 2e:597f */     /* NOP */
    /* NOP */
    /* 2e:5980 */     /* NOP */
    /* NOP */
    /* 2e:5981 */     /* NOP */
    /* NOP */
    /* 2e:5982 */     /* NOP */
    /* NOP */
    /* 2e:5983 */     /* NOP */
    /* INC BC */
    /* 2e:5984 */     ctx->bc++;
    /* NOP */
    /* 2e:5985 */     /* NOP */
    /* RRCA */
    /* 2e:5986 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:5987 */     /* NOP */
    ctx->pc = 0x5988;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5988:
    /* LD E,$01 */
    /* 2e:5988 */     ctx->e = 0x01;
    /* LD E,$01 */
    /* 2e:598a */     ctx->e = 0x01;
    /* RRA */
    /* 2e:598c */     gb_rra(ctx);
    /* NOP */
    /* 2e:598d */     /* NOP */
    /* CCF */
    /* 2e:598e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$7f */
    /* 2e:598f */     ctx->c = 0x7f;
    /* RRA */
    /* 2e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 2e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 2e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 2e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 2e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 2e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 2e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 2e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 2e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 2e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 2e:599e */     gb_rra(ctx);
    /* NOP */
    /* 2e:599f */     /* NOP */
    /* NOP */
    /* 2e:59a0 */     /* NOP */
    /* NOP */
    /* 2e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 2e:59a2 */     /* NOP */
    /* NOP */
    /* 2e:59a3 */     /* NOP */
    /* RET NZ */
    /* 2e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 2e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 2e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 46 */
    return;
}

/* Function at 2e:5948 */
void func_2e_5948(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5948: goto loc_5948;
        case 0x594a: goto loc_594a;
        case 0x594d: goto loc_594d;
        default: break;
    }

loc_5948:
    /* LD A,(HL) */
    /* 2e:5948 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 2e:5949 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x594a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_594a:
    /* CP $19 */
    /* 2e:594a */     gb_cp8(ctx, 0x19);
    /* RST $38 */
    /* 2e:594c */     gb_push16(ctx, 0x594d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_594d:
    /* JR -5 */
    /* 2e:594d */     gb_tick(ctx, 12);
    ctx->pc = 0x594a; return;
}

/* Function at 2e:594f */
void func_2e_594f(GBContext* ctx) {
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
    /* 2e:594f */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5950;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5950:
    /* OR E */
    /* 2e:5950 */     gb_or8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:5951 */     ctx->a = ctx->h;
    /* LD B,A */
    /* 2e:5952 */     ctx->b = ctx->a;
    /* JR C,127 */
    /* 2e:5953 */     if (ctx->f_c) {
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
    /* 2e:5955 */     /* NOP */
    /* LD E,A */
    /* 2e:5956 */     ctx->e = ctx->a;
    /* JR NZ,79 */
    /* 2e:5957 */     if (!ctx->f_z) {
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
    /* 2e:5959 */     if (!ctx->f_c) {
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
    /* 2e:595b */     gb_tick(ctx, 12);
    ctx->pc = 0x5990; return;
loc_5990:
    /* LD A,A */
    /* 2e:5990 */     ctx->a = ctx->a;
    /* RRA */
    /* 2e:5991 */     gb_rra(ctx);
    ctx->pc = 0x5992;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5992:
    /* LD A,A */
    /* 2e:5992 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5993 */     ctx->de++;
    ctx->pc = 0x5994;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5994:
    /* LD A,A */
    /* 2e:5994 */     ctx->a = ctx->a;
    /* INC DE */
    /* 2e:5995 */     ctx->de++;
    ctx->pc = 0x5996;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5996:
    /* LD L,(HL) */
    /* 2e:5996 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 2e:5997 */     gb_rra(ctx);
    /* LD D,B */
    /* 2e:5998 */     ctx->d = ctx->b;
    /* CPL */
    /* 2e:5999 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,A */
    /* 2e:599a */     ctx->l = ctx->a;
    /* STOP */
    /* 2e:599b */     gb_stop(ctx);
    /* RRCA */
    /* 2e:599d */     gb_rrca(ctx);
    /* RRA */
    /* 2e:599e */     gb_rra(ctx);
    /* NOP */
    /* 2e:599f */     /* NOP */
    /* NOP */
    /* 2e:59a0 */     /* NOP */
    /* NOP */
    /* 2e:59a1 */     /* NOP */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_59a2:
    /* NOP */
    /* 2e:59a2 */     /* NOP */
    /* NOP */
    /* 2e:59a3 */     /* NOP */
    /* RET NZ */
    /* 2e:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* NOP */
    /* 2e:59a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59a6 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x59a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a8:
    /* LD A,B */
    /* 2e:59a8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59a9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59aa */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59ab */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ac */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ae in bank 46 */
    return;
loc_59c2:
    /* DEC E */
    /* 2e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 2e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 2e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 2e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 2e:59c7 */     if (ctx->f_c) {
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
    /* 2e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 2e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 2e:59cd */     if (!ctx->f_c) {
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
    /* 2e:59cf */     /* NOP */
    /* LD E,A */
    /* 2e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:59d1 */     if (!ctx->f_z) {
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
    /* 2e:59d3 */     if (!ctx->f_z) {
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
    /* 2e:59d4 */     ctx->e = ctx->a;
    ctx->pc = 0x59d5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_59d5:
    /* JR NZ,95 */
    /* 2e:59d5 */     if (!ctx->f_z) {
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
    /* 2e:59d7 */     if (!ctx->f_z) {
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
    /* 2e:59d9 */     if (!ctx->f_c) {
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
    /* 2e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 2e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 2e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 2e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 46 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 2e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 2e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 2e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 2e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 2e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 2e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 2e:5a18 */     ctx->hl++;
    /* INC E */
    /* 2e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:5a1b */     ctx->bc++;
    /* RRA */
    /* 2e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 2e:5a1d */     /* NOP */
    /* RLCA */
    /* 2e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5a1f */     /* NOP */
    /* RET NZ */
    /* 2e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 2e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 2e:5a22 */     if (!ctx->f_z) {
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
    /* 2e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 2e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 2e:5a28 */     if (ctx->f_c) {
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
    /* 2e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 2e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 2e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 2e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 2e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 2e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 2e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 2e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 2e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 2e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 2e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 2e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 2e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 2e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 2e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 46 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 2e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 2e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 2e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 2e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 2e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 2e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 2e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 2e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 46 */
    return;
}

/* Function at 2e:59bd */
void func_2e_59bd(GBContext* ctx) {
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
    /* 2e:59bd */     ctx->a = gb_read8(ctx, 0xfff8);
    /* NOP */
    /* 2e:59bf */     /* NOP */
    /* LD C,$00 */
    /* 2e:59c0 */     ctx->c = 0x00;
    ctx->pc = 0x59c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59c2:
    /* DEC E */
    /* 2e:59c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$3f */
    /* 2e:59c3 */     ctx->c = 0x3f;
    /* INC C */
    /* 2e:59c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 2e:59c6 */     ctx->a = ctx->a;
    /* JR C,126 */
    /* 2e:59c7 */     if (ctx->f_c) {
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
    /* 2e:59c9 */     ctx->sp = 0x314e;
    /* LD C,A */
    /* 2e:59cc */     ctx->c = ctx->a;
    /* JR NC,63 */
    /* 2e:59cd */     if (!ctx->f_c) {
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
    /* 2e:59cf */     /* NOP */
    /* LD E,A */
    /* 2e:59d0 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:59d1 */     if (!ctx->f_z) {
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
    /* 2e:59d3 */     if (!ctx->f_z) {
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
    /* 2e:59d5 */     if (!ctx->f_z) {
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
    /* 2e:59d7 */     if (!ctx->f_z) {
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
    /* 2e:59d9 */     if (!ctx->f_c) {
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
    /* 2e:59db */     gb_tick(ctx, 12);
    ctx->pc = 0x5a10; return;
loc_59e4:
    /* RET NZ */
    /* 2e:59e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e5:
    /* NOP */
    /* 2e:59e5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:59e6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 2e:59e8 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59e9 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2e:59ea */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:59eb */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:59ec */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x59ee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x59ee in bank 46 */
    return;
loc_5a0e:
    /* LD C,B */
    /* 2e:5a0e */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* LD A,B */
    /* 2e:5a10 */     ctx->a = ctx->b;
    /* RLCA */
    /* 2e:5a11 */     gb_rlca(ctx);
    /* LD C,B */
    /* 2e:5a12 */     ctx->c = ctx->b;
    /* SCF */
    /* 2e:5a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* SCF */
    /* 2e:5a14 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($1f20),SP */
    /* 2e:5a15 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* INC HL */
    /* 2e:5a18 */     ctx->hl++;
    /* INC E */
    /* 2e:5a19 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC A */
    /* 2e:5a1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:5a1b */     ctx->bc++;
    /* RRA */
    /* 2e:5a1c */     gb_rra(ctx);
    /* NOP */
    /* 2e:5a1d */     /* NOP */
    /* RLCA */
    /* 2e:5a1e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5a1f */     /* NOP */
    /* RET NZ */
    /* 2e:5a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a21;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a21:
    /* NOP */
    /* 2e:5a21 */     /* NOP */
    /* JR NZ,-64 */
    /* 2e:5a22 */     if (!ctx->f_z) {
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
    /* 2e:5a24 */     gb_stop(ctx);
    /* STOP */
    /* 2e:5a26 */     gb_stop(ctx);
loc_5a28:
    /* CALL C,$fe20 */
    /* 2e:5a28 */     if (ctx->f_c) {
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
    /* 2e:5a2b */     gb_adc8(ctx, ctx->h);
    /* LDH A,(C) */
    /* 2e:5a2c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 2e:5a2d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,D */
    /* 2e:5a2e */     ctx->d = ctx->d;
    /* XOR H */
    /* 2e:5a2f */     gb_xor8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 2e:5a30 */     ctx->a = 0xc0;
    ctx->pc = 0x5a32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,(HL) */
    /* 2e:5a32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 2e:5a33 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x5a34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a34:
    /* RST $38 */
    /* 2e:5a34 */     gb_push16(ctx, 0x5a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a35:
    /* LD H,(HL) */
    /* 2e:5a35 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a36:
    /* RST $38 */
    /* 2e:5a36 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a37:
    /* LD B,D */
    /* 2e:5a37 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a38 */     gb_push16(ctx, 0x5a39);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a39:
    /* LD B,D */
    /* 2e:5a39 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a3a */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a3b:
    /* LD H,(HL) */
    /* 2e:5a3b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 2e:5a3c */     gb_cp8(ctx, 0x3c);
    ctx->pc = 0x5a3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a3e in bank 46 */
    return;
loc_5a42:
    /* LD SP,HL */
    /* 2e:5a42 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 2e:5a43 */     ctx->h = ctx->a;
    /* POP AF */
    /* 2e:5a44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,A */
    /* 2e:5a45 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$6f) */
    /* 2e:5a46 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5a49; /* fallthrough */
loc_5a47:
    /* LD L,A */
    /* 2e:5a47 */     ctx->l = ctx->a;
    /* RST $30 */
    /* 2e:5a48 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a49:
    /* LD ($629f),SP */
    /* 2e:5a49 */     gb_write16(ctx, 0x629f, ctx->sp);
    /* SBC A,A */
    /* 2e:5a4c */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:5a4d */     ctx->h = ctx->b;
    ctx->pc = 0x5a4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a4e in bank 46 */
    return;
}

/* Function at 2e:5a4f */
void func_2e_5a4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a4f: goto loc_5a4f;
        case 0x5a77: goto loc_5a77;
        case 0x5a79: goto loc_5a79;
        default: break;
    }

loc_5a4f:
    /* DEC BC */
    /* 2e:5a4f */     ctx->bc--;
    /* SUB B */
    /* 2e:5a50 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 2e:5a51 */     ctx->l = ctx->a;
    /* LD A,B */
    /* 2e:5a52 */     ctx->a = ctx->b;
    /* RLCA */
    /* 2e:5a53 */     gb_rlca(ctx);
    /* DAA */
    /* 2e:5a54 */     gb_daa(ctx);
    /* JR 32 */
    /* 2e:5a55 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a77; return;
loc_5a77:
    /* LD B,D */
    /* 2e:5a77 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2e:5a78 */     gb_push16(ctx, 0x5a79);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a79:
    /* LD H,(HL) */
    /* 2e:5a79 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 2e:5a7a */     gb_cp8(ctx, 0x3c);
    /* CP $00 */
    /* 2e:5a7c */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x5a7e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a7e in bank 46 */
    return;
}

/* Function at 2e:5b02 */
void func_2e_5b02(GBContext* ctx) {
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
    /* 2e:5b02 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 2e:5b03 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 2e:5b06 */     ctx->de--;
    /* INC C */
    /* 2e:5b07 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 2e:5b08 */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 2e:5b0a */     gb_push16(ctx, 0x5b0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0b:
    /* LD B,B */
    /* 2e:5b0b */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2e:5b0c */     gb_push16(ctx, 0x5b0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b0d:
    /* LD H,B */
    /* 2e:5b0d */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2e:5b0e */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 2e:5b0f */     if (!ctx->f_c) {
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
    /* 2e:5b11 */     if (ctx->f_c) {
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
    /* 2e:5b13 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b74; return;
loc_5b3a:
    /* warning: fallthrough to unanalyzed code at 0x5b3b in bank 46 */
    return;
loc_5b70:
    /* LD B,A */
    /* 2e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 2e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 2e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b74:
    /* LDH ($FF00+$5f),A */
    /* 2e:5b74 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* POP AF */
    /* 2e:5b76 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2e:5b77 */     gb_rrca(ctx);
    /* INC E */
    /* 2e:5b78 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 2e:5b79 */     ctx->bc++;
    /* RRCA */
    /* 2e:5b7a */     gb_rrca(ctx);
    /* NOP */
    /* 2e:5b7b */     /* NOP */
    ctx->pc = 0x5b7c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5b7c:
    /* DEC B */
    /* 2e:5b7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5b7d */     ctx->bc++;
    /* INC BC */
    /* 2e:5b7e */     ctx->bc++;
    /* NOP */
    /* 2e:5b7f */     /* NOP */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b80:
    /* NOP */
    /* 2e:5b80 */     /* NOP */
    /* RST $38 */
    /* 2e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 2e:5b82 */     /* NOP */
    /* RST $38 */
    /* 2e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 2e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 46 */
    return;
}

/* Function at 2e:5b15 */
void func_2e_5b15(GBContext* ctx) {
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
    /* 2e:5b15 */     if (!ctx->f_z) {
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
    /* 2e:5b17 */     if (ctx->f_c) {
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
    /* 2e:5b19 */     gb_rra(ctx);
    /* LD A,B */
    /* 2e:5b1a */     ctx->a = ctx->b;
    /* DAA */
    /* 2e:5b1b */     gb_daa(ctx);
    /* LD A,A */
    /* 2e:5b1c */     ctx->a = ctx->a;
    /* JR C,63 */
    /* 2e:5b1d */     if (ctx->f_c) {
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
    /* 2e:5b1f */     /* NOP */
    /* NOP */
    /* 2e:5b20 */     /* NOP */
    /* NOP */
    /* 2e:5b21 */     /* NOP */
    /* JR 0 */
    /* 2e:5b22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b24; return;
loc_5b24:
    /* INC E */
    /* 2e:5b24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 2e:5b25 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 2e:5b28 */     ctx->de--;
    /* INC C */
    /* 2e:5b29 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 2e:5b2a */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 2e:5b2c */     gb_push16(ctx, 0x5b2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2d:
    /* LD B,B */
    /* 2e:5b2d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2e:5b2e */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2f:
    /* LD H,B */
    /* 2e:5b2f */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2e:5b30 */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 2e:5b31 */     if (!ctx->f_c) {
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
    /* 2e:5b33 */     if (ctx->f_c) {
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
    /* 2e:5b35 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b96; return;
loc_5b5c:
    /* DEC B */
    /* 2e:5b5c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5b5d */     ctx->bc++;
    ctx->pc = 0x5b5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b5e:
    /* INC BC */
    /* 2e:5b5e */     ctx->bc++;
    /* NOP */
    /* 2e:5b5f */     /* NOP */
    /* NOP */
    /* 2e:5b60 */     /* NOP */
    /* NOP */
    /* 2e:5b61 */     /* NOP */
    /* RLCA */
    /* 2e:5b62 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5b63 */     /* NOP */
    /* DEC DE */
    /* 2e:5b64 */     ctx->de--;
    /* DEC B */
    /* 2e:5b65 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 2e:5b66 */     ctx->hl++;
    /* DEC E */
    /* 2e:5b67 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,A */
    /* 2e:5b68 */     ctx->e = ctx->a;
    /* INC HL */
    /* 2e:5b69 */     ctx->hl++;
    /* LD E,A */
    /* 2e:5b6a */     ctx->e = ctx->a;
    /* DEC L */
    /* 2e:5b6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,A */
    /* 2e:5b6c */     ctx->e = ctx->a;
    /* LD L,$4f */
    /* 2e:5b6d */     ctx->l = 0x4f;
    /* DEC (HL) */
    /* 2e:5b6f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b70;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b70:
    /* LD B,A */
    /* 2e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 2e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 2e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b7c:
    /* DEC B */
    /* 2e:5b7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5b7d */     ctx->bc++;
    /* INC BC */
    /* 2e:5b7e */     ctx->bc++;
    /* NOP */
    /* 2e:5b7f */     /* NOP */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b80:
    /* NOP */
    /* 2e:5b80 */     /* NOP */
    /* RST $38 */
    /* 2e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 2e:5b82 */     /* NOP */
    /* RST $38 */
    /* 2e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 2e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 46 */
    return;
loc_5b92:
    /* NOP */
    /* 2e:5b92 */     /* NOP */
    /* RST $38 */
    /* 2e:5b93 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b94:
    /* LD (HL+),A */
    /* 2e:5b94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5b94 */     ctx->hl++;
    ctx->pc = 0x5b95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b95 in bank 46 */
    return;
loc_5b96:
    /* INC D */
    /* 2e:5b96 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5b97;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 46 */
    return;
}

/* Function at 2e:5b37 */
void func_2e_5b37(GBContext* ctx) {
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
    /* 2e:5b1e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x5b1f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5b1f:
    /* NOP */
    /* 2e:5b1f */     /* NOP */
    /* NOP */
    /* 2e:5b20 */     /* NOP */
    /* NOP */
    /* 2e:5b21 */     /* NOP */
    /* JR 0 */
    /* 2e:5b22 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b24; return;
loc_5b24:
    /* INC E */
    /* 2e:5b24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD ($0c1e),SP */
    /* 2e:5b25 */     gb_write16(ctx, 0x0c1e, ctx->sp);
    /* DEC DE */
    /* 2e:5b28 */     ctx->de--;
    /* INC C */
    /* 2e:5b29 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB $09 */
    /* 2e:5b2a */     gb_sub8(ctx, 0x09);
    /* RST $38 */
    /* 2e:5b2c */     gb_push16(ctx, 0x5b2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2d:
    /* LD B,B */
    /* 2e:5b2d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2e:5b2e */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b2f:
    /* LD H,B */
    /* 2e:5b2f */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2e:5b30 */     ctx->a = ctx->a;
    /* JR NC,95 */
    /* 2e:5b31 */     if (!ctx->f_c) {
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
    /* 2e:5b33 */     if (ctx->f_c) {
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
    /* 2e:5b35 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b96; return;
loc_5b37:
    /* JR NZ,71 */
    /* 2e:5b37 */     if (!ctx->f_z) {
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
    /* 2e:5b39 */     if (ctx->f_c) {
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
    /* 2e:5b3b */     ctx->e = ctx->a;
    /* LD HL,SP+103 */
    /* 2e:5b3c */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $38 */
    /* 2e:5b3e */     gb_push16(ctx, 0x5b3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b3f:
    /* NOP */
    /* 2e:5b3f */     /* NOP */
    /* NOP */
    /* 2e:5b40 */     /* NOP */
    /* NOP */
    /* 2e:5b41 */     /* NOP */
    /* RLCA */
    /* 2e:5b42 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5b43 */     /* NOP */
    /* JR 7 */
    /* 2e:5b44 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b4d; return;
loc_5b4d:
    /* SCF */
    /* 2e:5b4d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,L */
    /* 2e:5b4e */     ctx->c = ctx->l;
    /* SCF */
    /* 2e:5b4f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,A */
    /* 2e:5b50 */     ctx->b = ctx->a;
    /* DEC SP */
    /* 2e:5b51 */     ctx->sp--;
    /* JP $e03c */
    /* 2e:5b52 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b5c:
    /* DEC B */
    /* 2e:5b5c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5b5d */     ctx->bc++;
    ctx->pc = 0x5b5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b5e:
    /* INC BC */
    /* 2e:5b5e */     ctx->bc++;
    /* NOP */
    /* 2e:5b5f */     /* NOP */
    /* NOP */
    /* 2e:5b60 */     /* NOP */
    /* NOP */
    /* 2e:5b61 */     /* NOP */
    /* RLCA */
    /* 2e:5b62 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5b63 */     /* NOP */
    /* DEC DE */
    /* 2e:5b64 */     ctx->de--;
    /* DEC B */
    /* 2e:5b65 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC HL */
    /* 2e:5b66 */     ctx->hl++;
    /* DEC E */
    /* 2e:5b67 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,A */
    /* 2e:5b68 */     ctx->e = ctx->a;
    /* INC HL */
    /* 2e:5b69 */     ctx->hl++;
    /* LD E,A */
    /* 2e:5b6a */     ctx->e = ctx->a;
    /* DEC L */
    /* 2e:5b6b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,A */
    /* 2e:5b6c */     ctx->e = ctx->a;
    /* LD L,$4f */
    /* 2e:5b6d */     ctx->l = 0x4f;
    /* DEC (HL) */
    /* 2e:5b6f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b70;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b70:
    /* LD B,A */
    /* 2e:5b70 */     ctx->b = ctx->a;
    /* ADD HL,SP */
    /* 2e:5b71 */     gb_add16(ctx, ctx->sp);
    /* JP $e03c */
    /* 2e:5b72 */     gb_tick(ctx, 16);
    ctx->pc = 0xe03c; return;
loc_5b80:
    /* NOP */
    /* 2e:5b80 */     /* NOP */
    /* RST $38 */
    /* 2e:5b81 */     gb_push16(ctx, 0x5b82);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b82:
    /* NOP */
    /* 2e:5b82 */     /* NOP */
    /* RST $38 */
    /* 2e:5b83 */     gb_push16(ctx, 0x5b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b84:
    /* LD (HL+),A */
    /* 2e:5b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5b84 */     ctx->hl++;
    ctx->pc = 0x5b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 46 */
    return;
loc_5b92:
    /* NOP */
    /* 2e:5b92 */     /* NOP */
    /* RST $38 */
    /* 2e:5b93 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b94:
    /* LD (HL+),A */
    /* 2e:5b94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:5b94 */     ctx->hl++;
    ctx->pc = 0x5b95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b95 in bank 46 */
    return;
loc_5b96:
    /* INC D */
    /* 2e:5b96 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5b97;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 46 */
    return;
}

/* Function at 2e:5c00 */
void func_2e_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bdd: goto loc_5bdd;
        case 0x5c00: goto loc_5c00;
        default: break;
    }

loc_5bdd:
    /* warning: fallthrough to unanalyzed code at 0x5b97 in bank 46 */
    return;
loc_5c00:
    /* INC BC */
    /* 2e:5c00 */     ctx->bc++;
    /* NOP */
    /* 2e:5c01 */     /* NOP */
    /* DEC B */
    /* 2e:5c02 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:5c03 */     ctx->bc++;
    /* DEC BC */
    /* 2e:5c04 */     ctx->bc--;
    /* RLCA */
    /* 2e:5c05 */     gb_rlca(ctx);
    /* RLA */
    /* 2e:5c06 */     gb_rla(ctx);
    /* LD ($1728),SP */
    /* 2e:5c07 */     gb_write16(ctx, 0x1728, ctx->sp);
    /* SCF */
    /* 2e:5c0a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRCA */
    /* 2e:5c0b */     gb_rrca(ctx);
    /* CCF */
    /* 2e:5c0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC BC */
    /* 2e:5c0d */     ctx->bc--;
    /* LD E,A */
    /* 2e:5c0e */     ctx->e = ctx->a;
    /* DEC HL */
    /* 2e:5c0f */     ctx->hl--;
    /* SBC A,A */
    /* 2e:5c10 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 2e:5c11 */     ctx->l = ctx->e;
    /* SUB A */
    /* 2e:5c12 */     gb_sub8(ctx, ctx->a);
    /* LD L,A */
    /* 2e:5c13 */     ctx->l = ctx->a;
    /* CP H */
    /* 2e:5c14 */     gb_cp8(ctx, ctx->h);
    /* LD H,A */
    /* 2e:5c15 */     ctx->h = ctx->a;
    /* CP A */
    /* 2e:5c16 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 2e:5c17 */     ctx->h = ctx->a;
    /* CP A */
    /* 2e:5c18 */     gb_cp8(ctx, ctx->a);
    /* LD H,H */
    /* 2e:5c19 */     ctx->h = ctx->h;
    /* LD H,A */
    /* 2e:5c1a */     ctx->h = ctx->a;
    /* JR -64 */
    /* 2e:5c1b */     gb_tick(ctx, 12);
    ctx->pc = 0x5bdd; return;
}

/* Function at 2e:5c9c */
void func_2e_5c9c(GBContext* ctx) {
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
    /* 2e:5c43 */     ctx->bc++;
    /* ADD HL,BC */
    /* 2e:5c44 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 2e:5c45 */     gb_rlca(ctx);
    /* LD DE,$100f */
    /* 2e:5c46 */     ctx->de = 0x100f;
    /* RRCA */
    /* 2e:5c49 */     gb_rrca(ctx);
    /* JR Z,23 */
    /* 2e:5c4a */     if (ctx->f_z) {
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
    /* 2e:5c4c */     if (ctx->f_z) {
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
    /* 2e:5c4e */     ctx->h = ctx->h;
    /* DEC DE */
    /* 2e:5c4f */     ctx->de--;
    /* AND B */
    /* 2e:5c50 */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 2e:5c51 */     ctx->e = ctx->a;
    /* SUB B */
    /* 2e:5c52 */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 2e:5c53 */     ctx->l = ctx->a;
    /* ADC A,B */
    /* 2e:5c54 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 2e:5c55 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* OR A */
    /* 2e:5c56 */     gb_or8(ctx, ctx->a);
    /* LD E,B */
    /* 2e:5c57 */     ctx->e = ctx->b;
    /* LD C,H */
    /* 2e:5c58 */     ctx->c = ctx->h;
    /* CCF */
    /* 2e:5c59 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,E */
    /* 2e:5c5a */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 2e:5c5b */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2e:5c5c */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:5c5d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:5c5e */     gb_push16(ctx, 0x5c5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c5f:
    /* NOP */
    /* 2e:5c5f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:5c60 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2e:5c62 */     gb_sub8(ctx, ctx->b);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c63:
    /* LDH ($FF00+$88),A */
    /* 2e:5c63 */     gb_write8(ctx, 0xff88, ctx->a);
    ctx->pc = 0x5c65;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c65:
    /* LDH A,($FF00+$08) */
    /* 2e:5c65 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$08) */
    /* 2e:5c67 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$14) */
    /* 2e:5c69 */     ctx->a = gb_read8(ctx, 0xff14);
    /* ADD SP,52 */
    /* 2e:5c6b */     gb_add_sp(ctx, 52);
    /* RET Z */
    /* 2e:5c6d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c6e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5c6e:
    /* LD C,D */
    /* 2e:5c6e */     ctx->c = ctx->d;
    /* OR H */
    /* 2e:5c6f */     gb_or8(ctx, ctx->h);
    /* LD DE,$21ee */
    /* 2e:5c70 */     ctx->de = 0x21ee;
    /* SBC A,$45 */
    /* 2e:5c73 */     gb_sbc8(ctx, 0x45);
    /* CP D */
    /* 2e:5c75 */     gb_cp8(ctx, ctx->d);
    /* ADC A,L */
    /* 2e:5c76 */     gb_adc8(ctx, ctx->l);
    /* LD A,D */
    /* 2e:5c77 */     ctx->a = ctx->d;
    /* LD (DE),A */
    /* 2e:5c78 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x5c79;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c79 in bank 46 */
    return;
loc_5c9c:
    /* STOP */
    /* 2e:5c9c */     gb_stop(ctx);
    /* RRA */
    /* 2e:5c9e */     gb_rra(ctx);
    /* NOP */
    /* 2e:5c9f */     /* NOP */
    /* NOP */
    /* 2e:5ca0 */     /* NOP */
    /* NOP */
    /* 2e:5ca1 */     /* NOP */
    /* RET NZ */
    /* 2e:5ca2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ca3:
    /* NOP */
    /* 2e:5ca3 */     /* NOP */
    /* AND B */
    /* 2e:5ca4 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2e:5ca5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ca6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ca6:
    /* STOP */
    /* 2e:5ca6 */     gb_stop(ctx);
    /* LD ($38f0),SP */
    /* 2e:5ca8 */     gb_write16(ctx, 0x38f0, ctx->sp);
    /* RET NZ */
    /* 2e:5cab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cac:
    /* INC B */
    /* 2e:5cac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-28 */
    /* 2e:5cad */     gb_ld_hl_sp_n(ctx, -28);
    /* JR -110 */
    /* 2e:5caf */     gb_tick(ctx, 12);
    ctx->pc = 0x5c43; return;
}

/* Function at 2e:5d86 */
void func_2e_5d86(GBContext* ctx) {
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
    /* 2e:5d86 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:5d87 */     /* NOP */
    /* RRA */
    /* 2e:5d88 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2e:5d89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC A */
    /* 2e:5d8a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2e:5d8b */     ctx->bc++;
    /* CCF */
    /* 2e:5d8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:5d8d */     /* NOP */
    /* LD A,A */
    /* 2e:5d8e */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:5d8f */     /* NOP */
    /* LD A,A */
    /* 2e:5d90 */     ctx->a = ctx->a;
    /* STOP */
    /* 2e:5d91 */     gb_stop(ctx);
    /* STOP */
    /* 2e:5d93 */     gb_stop(ctx);
    /* JR 63 */
    /* 2e:5d95 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dd6; return;
loc_5dd6:
    /* CCF */
    /* 2e:5dd6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$003f */
    /* 2e:5dd7 */     ctx->bc = 0x003f;
    /* RRA */
    /* 2e:5dda */     gb_rra(ctx);
    /* NOP */
    /* 2e:5ddb */     /* NOP */
    /* ADD HL,HL */
    /* 2e:5ddc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 2e:5ddd */     ctx->e = 0x1e;
    /* NOP */
    /* 2e:5ddf */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5de0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:5de3 */     ctx->bc = 0x0103;
    /* RLCA */
    /* 2e:5de6 */     gb_rlca(ctx);
    /* LD BC,$001f */
    /* 2e:5de7 */     ctx->bc = 0x001f;
    /* CCF */
    /* 2e:5dea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 2e:5deb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2e:5dec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$7f */
    /* 2e:5ded */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 2e:5def */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 2e:5df0 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:5df1 */     /* NOP */
    /* LD A,A */
    /* 2e:5df2 */     ctx->a = ctx->a;
    /* JR 123 */
    /* 2e:5df3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e70; return;
loc_5e70:
    /* LD A,A */
    /* 2e:5e70 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:5e71 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:5e72 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:5e73 */     /* NOP */
    /* NOP */
    /* 2e:5e74 */     /* NOP */
    /* NOP */
    /* 2e:5e75 */     /* NOP */
    /* NOP */
    /* 2e:5e76 */     /* NOP */
    /* NOP */
    /* 2e:5e77 */     /* NOP */
    /* NOP */
    /* 2e:5e78 */     /* NOP */
    /* NOP */
    /* 2e:5e79 */     /* NOP */
    /* NOP */
    /* 2e:5e7a */     /* NOP */
    /* NOP */
    /* 2e:5e7b */     /* NOP */
    /* NOP */
    /* 2e:5e7c */     /* NOP */
    /* NOP */
    /* 2e:5e7d */     /* NOP */
    /* NOP */
    /* 2e:5e7e */     /* NOP */
    /* NOP */
    /* 2e:5e7f */     /* NOP */
    /* NOP */
    /* 2e:5e80 */     /* NOP */
    /* NOP */
    /* 2e:5e81 */     /* NOP */
    /* NOP */
    /* 2e:5e82 */     /* NOP */
    /* NOP */
    /* 2e:5e83 */     /* NOP */
    /* NOP */
    /* 2e:5e84 */     /* NOP */
    /* NOP */
    /* 2e:5e85 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5e86 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 2e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 2e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 2e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 2e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 2e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 2e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 2e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 2e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 2e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 2e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5e9b */     /* NOP */
    /* NOP */
    /* 2e:5e9c */     /* NOP */
    /* NOP */
    /* 2e:5e9d */     /* NOP */
    /* NOP */
    /* 2e:5e9e */     /* NOP */
    /* NOP */
    /* 2e:5e9f */     /* NOP */
    /* NOP */
    /* 2e:5ea0 */     /* NOP */
    /* NOP */
    /* 2e:5ea1 */     /* NOP */
    /* NOP */
    /* 2e:5ea2 */     /* NOP */
    /* NOP */
    /* 2e:5ea3 */     /* NOP */
    /* NOP */
    /* 2e:5ea4 */     /* NOP */
    /* NOP */
    /* 2e:5ea5 */     /* NOP */
    /* NOP */
    /* 2e:5ea6 */     /* NOP */
    /* NOP */
    /* 2e:5ea7 */     /* NOP */
    /* NOP */
    /* 2e:5ea8 */     /* NOP */
    /* NOP */
    /* 2e:5ea9 */     /* NOP */
    /* NOP */
    /* 2e:5eaa */     /* NOP */
    /* NOP */
    /* 2e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 2e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 2e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 2e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:5eb6 */     /* NOP */
    /* NOP */
    /* 2e:5eb7 */     /* NOP */
    /* NOP */
    /* 2e:5eb8 */     /* NOP */
    /* NOP */
    /* 2e:5eb9 */     /* NOP */
    /* NOP */
    /* 2e:5eba */     /* NOP */
    /* NOP */
    /* 2e:5ebb */     /* NOP */
    /* NOP */
    /* 2e:5ebc */     /* NOP */
    /* NOP */
    /* 2e:5ebd */     /* NOP */
    /* NOP */
    /* 2e:5ebe */     /* NOP */
    /* NOP */
    /* 2e:5ebf */     /* NOP */
    /* NOP */
    /* 2e:5ec0 */     /* NOP */
    /* NOP */
    /* 2e:5ec1 */     /* NOP */
    /* NOP */
    /* 2e:5ec2 */     /* NOP */
    /* NOP */
    /* 2e:5ec3 */     /* NOP */
    /* INC E */
    /* 2e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:5ec5 */     /* NOP */
    /* CCF */
    /* 2e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 2e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 2e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 2e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 2e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 2e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 2e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 2e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 2e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 2e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 2e:5edc */     /* NOP */
    /* NOP */
    /* 2e:5edd */     /* NOP */
    /* NOP */
    /* 2e:5ede */     /* NOP */
    /* NOP */
    /* 2e:5edf */     /* NOP */
    /* NOP */
    /* 2e:5ee0 */     /* NOP */
    /* NOP */
    /* 2e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2e:5ee5 */     /* NOP */
    /* INC BC */
    /* 2e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 2e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 2e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 2e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 2e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 2e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 2e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 2e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 2e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 2e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 2e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 2e:5efa */     ctx->bc++;
    /* NOP */
    /* 2e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 2e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5eff */     /* NOP */
    /* NOP */
    /* 2e:5f00 */     /* NOP */
    /* NOP */
    /* 2e:5f01 */     /* NOP */
    /* NOP */
    /* 2e:5f02 */     /* NOP */
    /* NOP */
    /* 2e:5f03 */     /* NOP */
    /* INC BC */
    /* 2e:5f04 */     ctx->bc++;
    /* NOP */
    /* 2e:5f05 */     /* NOP */
    /* INC C */
    /* 2e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5f07 */     ctx->bc++;
    /* RRA */
    /* 2e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 2e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 2e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 2e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 2e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 2e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 2e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 2e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 2e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 2e:5f1b */     /* NOP */
    /* NOP */
    /* 2e:5f1c */     /* NOP */
    /* NOP */
    /* 2e:5f1d */     /* NOP */
    /* NOP */
    /* 2e:5f1e */     /* NOP */
    /* NOP */
    /* 2e:5f1f */     /* NOP */
    /* NOP */
    /* 2e:5f20 */     /* NOP */
    /* NOP */
    /* 2e:5f21 */     /* NOP */
    /* NOP */
    /* 2e:5f22 */     /* NOP */
    /* NOP */
    /* 2e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 2e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 2e:5f29 */     if (!ctx->f_z) {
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

/* Function at 2e:5dcb */
void func_2e_5dcb(GBContext* ctx) {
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
    /* 2e:5dcb */     ctx->bc = 0x013f;
    /* LD A,A */
    /* 2e:5dce */     ctx->a = ctx->a;
    /* LD BC,$017f */
    /* 2e:5dcf */     ctx->bc = 0x017f;
    /* LD A,A */
    /* 2e:5dd2 */     ctx->a = ctx->a;
    /* LD BC,$017f */
    /* 2e:5dd3 */     ctx->bc = 0x017f;
    ctx->pc = 0x5dd6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5dd6:
    /* CCF */
    /* 2e:5dd6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$003f */
    /* 2e:5dd7 */     ctx->bc = 0x003f;
    /* RRA */
    /* 2e:5dda */     gb_rra(ctx);
    /* NOP */
    /* 2e:5ddb */     /* NOP */
    /* ADD HL,HL */
    /* 2e:5ddc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 2e:5ddd */     ctx->e = 0x1e;
    /* NOP */
    /* 2e:5ddf */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5de0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:5de3 */     ctx->bc = 0x0103;
    /* RLCA */
    /* 2e:5de6 */     gb_rlca(ctx);
    /* LD BC,$001f */
    /* 2e:5de7 */     ctx->bc = 0x001f;
    /* CCF */
    /* 2e:5dea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC B */
    /* 2e:5deb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CCF */
    /* 2e:5dec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$7f */
    /* 2e:5ded */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 2e:5def */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 2e:5df0 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:5df1 */     /* NOP */
    /* LD A,A */
    /* 2e:5df2 */     ctx->a = ctx->a;
    /* JR 123 */
    /* 2e:5df3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e70; return;
loc_5e70:
    /* LD A,A */
    /* 2e:5e70 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:5e71 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:5e72 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:5e73 */     /* NOP */
    /* NOP */
    /* 2e:5e74 */     /* NOP */
    /* NOP */
    /* 2e:5e75 */     /* NOP */
    /* NOP */
    /* 2e:5e76 */     /* NOP */
    /* NOP */
    /* 2e:5e77 */     /* NOP */
    /* NOP */
    /* 2e:5e78 */     /* NOP */
    /* NOP */
    /* 2e:5e79 */     /* NOP */
    /* NOP */
    /* 2e:5e7a */     /* NOP */
    /* NOP */
    /* 2e:5e7b */     /* NOP */
    /* NOP */
    /* 2e:5e7c */     /* NOP */
    /* NOP */
    /* 2e:5e7d */     /* NOP */
    /* NOP */
    /* 2e:5e7e */     /* NOP */
    /* NOP */
    /* 2e:5e7f */     /* NOP */
    /* NOP */
    /* 2e:5e80 */     /* NOP */
    /* NOP */
    /* 2e:5e81 */     /* NOP */
    /* NOP */
    /* 2e:5e82 */     /* NOP */
    /* NOP */
    /* 2e:5e83 */     /* NOP */
    /* NOP */
    /* 2e:5e84 */     /* NOP */
    /* NOP */
    /* 2e:5e85 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5e86 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 2e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 2e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 2e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 2e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 2e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 2e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 2e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 2e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 2e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 2e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5e9b */     /* NOP */
    /* NOP */
    /* 2e:5e9c */     /* NOP */
    /* NOP */
    /* 2e:5e9d */     /* NOP */
    /* NOP */
    /* 2e:5e9e */     /* NOP */
    /* NOP */
    /* 2e:5e9f */     /* NOP */
    /* NOP */
    /* 2e:5ea0 */     /* NOP */
    /* NOP */
    /* 2e:5ea1 */     /* NOP */
    /* NOP */
    /* 2e:5ea2 */     /* NOP */
    /* NOP */
    /* 2e:5ea3 */     /* NOP */
    /* NOP */
    /* 2e:5ea4 */     /* NOP */
    /* NOP */
    /* 2e:5ea5 */     /* NOP */
    /* NOP */
    /* 2e:5ea6 */     /* NOP */
    /* NOP */
    /* 2e:5ea7 */     /* NOP */
    /* NOP */
    /* 2e:5ea8 */     /* NOP */
    /* NOP */
    /* 2e:5ea9 */     /* NOP */
    /* NOP */
    /* 2e:5eaa */     /* NOP */
    /* NOP */
    /* 2e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 2e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 2e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 2e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:5eb6 */     /* NOP */
    /* NOP */
    /* 2e:5eb7 */     /* NOP */
    /* NOP */
    /* 2e:5eb8 */     /* NOP */
    /* NOP */
    /* 2e:5eb9 */     /* NOP */
    /* NOP */
    /* 2e:5eba */     /* NOP */
    /* NOP */
    /* 2e:5ebb */     /* NOP */
    /* NOP */
    /* 2e:5ebc */     /* NOP */
    /* NOP */
    /* 2e:5ebd */     /* NOP */
    /* NOP */
    /* 2e:5ebe */     /* NOP */
    /* NOP */
    /* 2e:5ebf */     /* NOP */
    /* NOP */
    /* 2e:5ec0 */     /* NOP */
    /* NOP */
    /* 2e:5ec1 */     /* NOP */
    /* NOP */
    /* 2e:5ec2 */     /* NOP */
    /* NOP */
    /* 2e:5ec3 */     /* NOP */
    /* INC E */
    /* 2e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:5ec5 */     /* NOP */
    /* CCF */
    /* 2e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 2e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 2e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 2e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 2e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 2e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 2e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 2e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 2e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 2e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 2e:5edc */     /* NOP */
    /* NOP */
    /* 2e:5edd */     /* NOP */
    /* NOP */
    /* 2e:5ede */     /* NOP */
    /* NOP */
    /* 2e:5edf */     /* NOP */
    /* NOP */
    /* 2e:5ee0 */     /* NOP */
    /* NOP */
    /* 2e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2e:5ee5 */     /* NOP */
    /* INC BC */
    /* 2e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 2e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 2e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 2e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 2e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 2e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 2e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 2e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 2e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 2e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 2e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 2e:5efa */     ctx->bc++;
    /* NOP */
    /* 2e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 2e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5eff */     /* NOP */
    /* NOP */
    /* 2e:5f00 */     /* NOP */
    /* NOP */
    /* 2e:5f01 */     /* NOP */
    /* NOP */
    /* 2e:5f02 */     /* NOP */
    /* NOP */
    /* 2e:5f03 */     /* NOP */
    /* INC BC */
    /* 2e:5f04 */     ctx->bc++;
    /* NOP */
    /* 2e:5f05 */     /* NOP */
    /* INC C */
    /* 2e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5f07 */     ctx->bc++;
    /* RRA */
    /* 2e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 2e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 2e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 2e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 2e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 2e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 2e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 2e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 2e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 2e:5f1b */     /* NOP */
    /* NOP */
    /* 2e:5f1c */     /* NOP */
    /* NOP */
    /* 2e:5f1d */     /* NOP */
    /* NOP */
    /* 2e:5f1e */     /* NOP */
    /* NOP */
    /* 2e:5f1f */     /* NOP */
    /* NOP */
    /* 2e:5f20 */     /* NOP */
    /* NOP */
    /* 2e:5f21 */     /* NOP */
    /* NOP */
    /* 2e:5f22 */     /* NOP */
    /* NOP */
    /* 2e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 2e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 2e:5f29 */     if (!ctx->f_z) {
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

/* Function at 2e:5df5 */
void func_2e_5df5(GBContext* ctx) {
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
    /* 2e:5df5 */     gb_rra(ctx);
    /* DEC SP */
    /* 2e:5df6 */     ctx->sp--;
    /* RRCA */
    /* 2e:5df7 */     gb_rrca(ctx);
    /* DEC SP */
    /* 2e:5df8 */     ctx->sp--;
    /* RLCA */
    /* 2e:5df9 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:5dfa */     gb_rra(ctx);
    /* NOP */
    /* 2e:5dfb */     /* NOP */
    /* ADD HL,HL */
    /* 2e:5dfc */     gb_add16(ctx, ctx->hl);
    /* LD E,$1e */
    /* 2e:5dfd */     ctx->e = 0x1e;
    /* NOP */
    /* 2e:5dff */     /* NOP */
    /* INC E */
    /* 2e:5e00 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:5e01 */     /* NOP */
    /* CCF */
    /* 2e:5e02 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:5e03 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:5e04 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 2e:5e05 */     gb_rla(ctx);
    /* CCF */
    /* 2e:5e06 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 127 */
    /* 2e:5e07 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e88; return;
loc_5e88:
    /* INC BC */
    /* 2e:5e88 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2e:5e89 */     ctx->bc = 0x0103;
    /* RST $38 */
    /* 2e:5e8c */     gb_push16(ctx, 0x5e8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8d:
    /* INC BC */
    /* 2e:5e8d */     ctx->bc++;
    /* RST $38 */
    /* 2e:5e8e */     gb_push16(ctx, 0x5e8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e8f:
    /* RST $38 */
    /* 2e:5e8f */     gb_push16(ctx, 0x5e90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e90:
    /* RST $38 */
    /* 2e:5e90 */     gb_push16(ctx, 0x5e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e91:
    /* RST $38 */
    /* 2e:5e91 */     gb_push16(ctx, 0x5e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e92:
    /* RST $38 */
    /* 2e:5e92 */     gb_push16(ctx, 0x5e93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e93:
    /* INC BC */
    /* 2e:5e93 */     ctx->bc++;
    /* INC BC */
    /* 2e:5e94 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2e:5e95 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 2e:5e98 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5e9b */     /* NOP */
    /* NOP */
    /* 2e:5e9c */     /* NOP */
    /* NOP */
    /* 2e:5e9d */     /* NOP */
    /* NOP */
    /* 2e:5e9e */     /* NOP */
    /* NOP */
    /* 2e:5e9f */     /* NOP */
    /* NOP */
    /* 2e:5ea0 */     /* NOP */
    /* NOP */
    /* 2e:5ea1 */     /* NOP */
    /* NOP */
    /* 2e:5ea2 */     /* NOP */
    /* NOP */
    /* 2e:5ea3 */     /* NOP */
    /* NOP */
    /* 2e:5ea4 */     /* NOP */
    /* NOP */
    /* 2e:5ea5 */     /* NOP */
    /* NOP */
    /* 2e:5ea6 */     /* NOP */
    /* NOP */
    /* 2e:5ea7 */     /* NOP */
    /* NOP */
    /* 2e:5ea8 */     /* NOP */
    /* NOP */
    /* 2e:5ea9 */     /* NOP */
    /* NOP */
    /* 2e:5eaa */     /* NOP */
    /* NOP */
    /* 2e:5eab */     /* NOP */
    /* LD BC,$0200 */
    /* 2e:5eac */     ctx->bc = 0x0200;
    /* LD BC,$03fc */
    /* 2e:5eaf */     ctx->bc = 0x03fc;
    /* LD (BC),A */
    /* 2e:5eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 2e:5eb3 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:5eb6 */     /* NOP */
    /* NOP */
    /* 2e:5eb7 */     /* NOP */
    /* NOP */
    /* 2e:5eb8 */     /* NOP */
    /* NOP */
    /* 2e:5eb9 */     /* NOP */
    /* NOP */
    /* 2e:5eba */     /* NOP */
    /* NOP */
    /* 2e:5ebb */     /* NOP */
    /* NOP */
    /* 2e:5ebc */     /* NOP */
    /* NOP */
    /* 2e:5ebd */     /* NOP */
    /* NOP */
    /* 2e:5ebe */     /* NOP */
    /* NOP */
    /* 2e:5ebf */     /* NOP */
    /* NOP */
    /* 2e:5ec0 */     /* NOP */
    /* NOP */
    /* 2e:5ec1 */     /* NOP */
    /* NOP */
    /* 2e:5ec2 */     /* NOP */
    /* NOP */
    /* 2e:5ec3 */     /* NOP */
    /* INC E */
    /* 2e:5ec4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:5ec5 */     /* NOP */
    /* CCF */
    /* 2e:5ec6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($1c3f),SP */
    /* 2e:5ec7 */     gb_write16(ctx, 0x1c3f, ctx->sp);
    /* CCF */
    /* 2e:5eca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ecb */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 2e:5ecc */     ctx->e = 0x07;
    /* DEC E */
    /* 2e:5ece */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$1d */
    /* 2e:5ecf */     ctx->b = 0x1d;
    /* LD B,$1e */
    /* 2e:5ed1 */     ctx->b = 0x1e;
    /* RLCA */
    /* 2e:5ed3 */     gb_rlca(ctx);
    /* CCF */
    /* 2e:5ed4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:5ed5 */     gb_rrca(ctx);
    /* CCF */
    /* 2e:5ed6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2e:5ed7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:5ed8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($001c),SP */
    /* 2e:5ed9 */     gb_write16(ctx, 0x001c, ctx->sp);
    /* NOP */
    /* 2e:5edc */     /* NOP */
    /* NOP */
    /* 2e:5edd */     /* NOP */
    /* NOP */
    /* 2e:5ede */     /* NOP */
    /* NOP */
    /* 2e:5edf */     /* NOP */
    /* NOP */
    /* 2e:5ee0 */     /* NOP */
    /* NOP */
    /* 2e:5ee1 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:5ee2 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2e:5ee5 */     /* NOP */
    /* INC BC */
    /* 2e:5ee6 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 2e:5ee7 */     ctx->bc = 0x0107;
    /* RRCA */
    /* 2e:5eea */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5eeb */     ctx->bc++;
    /* LD A,$07 */
    /* 2e:5eec */     ctx->a = 0x07;
    /* LD A,L */
    /* 2e:5eee */     ctx->a = ctx->l;
    /* LD E,$7d */
    /* 2e:5eef */     ctx->e = 0x7d;
    /* LD E,$3e */
    /* 2e:5ef1 */     ctx->e = 0x3e;
    /* RLCA */
    /* 2e:5ef3 */     gb_rlca(ctx);
    /* RRCA */
    /* 2e:5ef4 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:5ef5 */     ctx->bc++;
    /* RLCA */
    /* 2e:5ef6 */     gb_rlca(ctx);
    /* LD BC,$0103 */
    /* 2e:5ef7 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 2e:5efa */     ctx->bc++;
    /* NOP */
    /* 2e:5efb */     /* NOP */
    /* LD BC,$0000 */
    /* 2e:5efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:5eff */     /* NOP */
    /* NOP */
    /* 2e:5f00 */     /* NOP */
    /* NOP */
    /* 2e:5f01 */     /* NOP */
    /* NOP */
    /* 2e:5f02 */     /* NOP */
    /* NOP */
    /* 2e:5f03 */     /* NOP */
    /* INC BC */
    /* 2e:5f04 */     ctx->bc++;
    /* NOP */
    /* 2e:5f05 */     /* NOP */
    /* INC C */
    /* 2e:5f06 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:5f07 */     ctx->bc++;
    /* RRA */
    /* 2e:5f08 */     gb_rra(ctx);
    /* LD BC,$0e1f */
    /* 2e:5f09 */     ctx->bc = 0x0e1f;
    /* CCF */
    /* 2e:5f0c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 2e:5f0d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 2e:5f0e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$2e */
    /* 2e:5f0f */     ctx->c = 0x2e;
    /* LD DE,$1f20 */
    /* 2e:5f11 */     ctx->de = 0x1f20;
    /* LD H,B */
    /* 2e:5f14 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:5f15 */     gb_rra(ctx);
    /* LDH A,($FF00+$6f) */
    /* 2e:5f16 */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LD HL,SP+119 */
    /* 2e:5f18 */     gb_ld_hl_sp_n(ctx, 119);
    /* RST $38 */
    /* 2e:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 620);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* NOP */
    /* 2e:5f1b */     /* NOP */
    /* NOP */
    /* 2e:5f1c */     /* NOP */
    /* NOP */
    /* 2e:5f1d */     /* NOP */
    /* NOP */
    /* 2e:5f1e */     /* NOP */
    /* NOP */
    /* 2e:5f1f */     /* NOP */
    /* NOP */
    /* 2e:5f20 */     /* NOP */
    /* NOP */
    /* 2e:5f21 */     /* NOP */
    /* NOP */
    /* 2e:5f22 */     /* NOP */
    /* NOP */
    /* 2e:5f23 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:5f24 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 2e:5f26 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$f8),A */
    /* 2e:5f27 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET NZ */
    /* 2e:5f29 */     if (!ctx->f_z) {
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

/* Function at 2e:6089 */
void func_2e_6089(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6089: goto loc_6089;
        default: break;
    }

loc_6089:
    /* LD C,E */
    /* 2e:6089 */     ctx->c = ctx->e;
    /* CP L */
    /* 2e:608a */     gb_cp8(ctx, ctx->l);
    /* LD E,D */
    /* 2e:608b */     ctx->e = ctx->d;
    /* RETI */
    /* 2e:608c */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x608d in bank 46 */
    return;
}

/* Function at 2e:6268 */
void func_2e_6268(GBContext* ctx) {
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
    /* 2e:6268 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 2e:6269 */     /* NOP */
    /* RRA */
    /* 2e:626a */     gb_rra(ctx);
    /* INC C */
    /* 2e:626b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CCF */
    /* 2e:626c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 55 */
    /* 2e:626d */     gb_tick(ctx, 12);
    ctx->pc = 0x62a6; return;
loc_62a6:
    /* INC D */
    /* 2e:62a6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 2e:62a7 */     ctx->bc--;
    /* LD (HL+),A */
    /* 2e:62a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:62a8 */     ctx->hl++;
    /* DEC E */
    /* 2e:62a9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD HL,$3e1e */
    /* 2e:62aa */     ctx->hl = 0x3e1e;
    ctx->pc = 0x62ad;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62ad:
    /* LD BC,$1e21 */
    /* 2e:62ad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 2e:62b0 */     ctx->sp++;
    /* DEC C */
    /* 2e:62b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 2e:62b2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 2e:62b3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 2e:62b6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 2e:62b7 */     ctx->l = 0x4b;
    /* SCF */
    /* 2e:62b9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 2e:62ba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:62bb */     ctx->bc++;
    /* SCF */
    /* 2e:62bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2e:62bd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:62be */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:62bf */     /* NOP */
    /* NOP */
    /* 2e:62c0 */     /* NOP */
    /* NOP */
    /* 2e:62c1 */     /* NOP */
    /* NOP */
    /* 2e:62c2 */     /* NOP */
    /* NOP */
    /* 2e:62c3 */     /* NOP */
    /* NOP */
    /* 2e:62c4 */     /* NOP */
    /* NOP */
    /* 2e:62c5 */     /* NOP */
    /* RLCA */
    /* 2e:62c6 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:62c7 */     /* NOP */
    /* LD ($0807),SP */
    /* 2e:62c8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:62cb */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:62cc */     gb_rlca(ctx);
    /* NOP */
    /* 2e:62cd */     /* NOP */
    /* INC BC */
    /* 2e:62ce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 2e:62cf */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:62d2 */     /* NOP */
    /* NOP */
    /* 2e:62d3 */     /* NOP */
    /* NOP */
    /* 2e:62d4 */     /* NOP */
    /* NOP */
    /* 2e:62d5 */     /* NOP */
    /* NOP */
    /* 2e:62d6 */     /* NOP */
    /* NOP */
    /* 2e:62d7 */     /* NOP */
    /* NOP */
    /* 2e:62d8 */     /* NOP */
    /* NOP */
    /* 2e:62d9 */     /* NOP */
    /* NOP */
    /* 2e:62da */     /* NOP */
    /* NOP */
    /* 2e:62db */     /* NOP */
    /* NOP */
    /* 2e:62dc */     /* NOP */
    /* NOP */
    /* 2e:62dd */     /* NOP */
    /* NOP */
    /* 2e:62de */     /* NOP */
    /* NOP */
    /* 2e:62df */     /* NOP */
    ctx->pc = 0x62e0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_62e0:
    /* INC E */
    /* 2e:62e0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:62e1 */     /* NOP */
    /* INC DE */
    /* 2e:62e2 */     ctx->de++;
    /* INC C */
    /* 2e:62e3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:62e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ed; return;
loc_62ed:
    /* RETI */
    /* 2e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 46 */
    return;
}

/* Function at 2e:6270 */
void func_2e_6270(GBContext* ctx) {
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
    /* 2e:6270 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC E */
    /* 2e:6271 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL),D */
    /* 2e:6272 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC L */
    /* 2e:6273 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),D */
    /* 2e:6274 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC E */
    /* 2e:6275 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 2e:6276 */     ctx->d = ctx->a;
    /* JR Z,37 */
    /* 2e:6277 */     if (ctx->f_z) {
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
    /* 2e:6279 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLA */
    /* 2e:627a */     gb_rla(ctx);
    /* LD ($000f),SP */
    /* 2e:627b */     gb_write16(ctx, 0x000f, ctx->sp);
    /* NOP */
    /* 2e:627e */     /* NOP */
    /* NOP */
    /* 2e:627f */     /* NOP */
    /* INC E */
    /* 2e:6280 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:6281 */     /* NOP */
    /* INC DE */
    /* 2e:6282 */     ctx->de++;
    /* INC C */
    /* 2e:6283 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:6284 */     gb_tick(ctx, 12);
    ctx->pc = 0x628d; return;
loc_628d:
    /* ADD HL,DE */
    /* 2e:628d */     gb_add16(ctx, ctx->de);
    /* CPL */
    /* 2e:628e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x628f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_628f:
    /* LD E,$37 */
    /* 2e:628f */     ctx->e = 0x37;
    /* DEC C */
    /* 2e:6291 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 2e:6292 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 2e:6293 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 2e:6296 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 2e:6297 */     ctx->l = 0x4b;
    /* SCF */
    /* 2e:6299 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 2e:629a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:629b */     ctx->bc++;
    /* SCF */
    /* 2e:629c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2e:629d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x629e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_629e:
    /* CCF */
    /* 2e:629e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:629f */     /* NOP */
    /* INC E */
    /* 2e:62a0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:62a1 */     /* NOP */
    /* INC DE */
    /* 2e:62a2 */     ctx->de++;
    /* INC C */
    /* 2e:62a3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:62a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ad; return;
loc_62ad:
    /* LD BC,$1e21 */
    /* 2e:62ad */     ctx->bc = 0x1e21;
    /* INC SP */
    /* 2e:62b0 */     ctx->sp++;
    /* DEC C */
    /* 2e:62b1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,A */
    /* 2e:62b2 */     ctx->e = ctx->a;
    /* LD HL,$2d56 */
    /* 2e:62b3 */     ctx->hl = 0x2d56;
    /* LD D,A */
    /* 2e:62b6 */     ctx->d = ctx->a;
    /* LD L,$4b */
    /* 2e:62b7 */     ctx->l = 0x4b;
    /* SCF */
    /* 2e:62b9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC A */
    /* 2e:62ba */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2e:62bb */     ctx->bc++;
    /* SCF */
    /* 2e:62bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 2e:62bd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:62be */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:62bf */     /* NOP */
    /* NOP */
    /* 2e:62c0 */     /* NOP */
    /* NOP */
    /* 2e:62c1 */     /* NOP */
    /* NOP */
    /* 2e:62c2 */     /* NOP */
    /* NOP */
    /* 2e:62c3 */     /* NOP */
    /* NOP */
    /* 2e:62c4 */     /* NOP */
    /* NOP */
    /* 2e:62c5 */     /* NOP */
    /* RLCA */
    /* 2e:62c6 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:62c7 */     /* NOP */
    /* LD ($0807),SP */
    /* 2e:62c8 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 2e:62cb */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:62cc */     gb_rlca(ctx);
    /* NOP */
    /* 2e:62cd */     /* NOP */
    /* INC BC */
    /* 2e:62ce */     ctx->bc++;
    /* LD BC,$0001 */
    /* 2e:62cf */     ctx->bc = 0x0001;
    /* NOP */
    /* 2e:62d2 */     /* NOP */
    /* NOP */
    /* 2e:62d3 */     /* NOP */
    /* NOP */
    /* 2e:62d4 */     /* NOP */
    /* NOP */
    /* 2e:62d5 */     /* NOP */
    /* NOP */
    /* 2e:62d6 */     /* NOP */
    /* NOP */
    /* 2e:62d7 */     /* NOP */
    /* NOP */
    /* 2e:62d8 */     /* NOP */
    /* NOP */
    /* 2e:62d9 */     /* NOP */
    /* NOP */
    /* 2e:62da */     /* NOP */
    /* NOP */
    /* 2e:62db */     /* NOP */
    /* NOP */
    /* 2e:62dc */     /* NOP */
    /* NOP */
    /* 2e:62dd */     /* NOP */
    /* NOP */
    /* 2e:62de */     /* NOP */
    /* NOP */
    /* 2e:62df */     /* NOP */
    ctx->pc = 0x62e0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_62e0:
    /* INC E */
    /* 2e:62e0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:62e1 */     /* NOP */
    /* INC DE */
    /* 2e:62e2 */     ctx->de++;
    /* INC C */
    /* 2e:62e3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 2e:62e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x62ed; return;
loc_62ed:
    /* RETI */
    /* 2e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 46 */
    return;
}

/* Function at 2e:62e6 */
void func_2e_62e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62e6: goto loc_62e6;
        case 0x62ec: goto loc_62ec;
        case 0x62ed: goto loc_62ed;
        default: break;
    }

loc_62e6:
    /* SBC A,H */
    /* 2e:62e6 */     gb_sbc8(ctx, ctx->h);
    /* DEC BC */
    /* 2e:62e7 */     ctx->bc--;
    /* LD A,(HL) */
    /* 2e:62e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,L */
    /* 2e:62e9 */     gb_sbc8(ctx, ctx->l);
    /* CCF */
    /* 2e:62ea */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET C */
    /* 2e:62eb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x62ec;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_62ec:
    /* CP (HL) */
    /* 2e:62ec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x62ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62ed:
    /* RETI */
    /* 2e:62ed */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ee in bank 46 */
    return;
}

/* Function at 2e:633d */
void func_2e_633d(GBContext* ctx) {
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
    /* 2e:6327 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,(HL) */
    /* 2e:6328 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2e:6329 */     gb_add8(ctx, ctx->b);
    /* CP $00 */
    /* 2e:632a */     gb_cp8(ctx, 0x00);
    /* LDH A,($FF00+$00) */
    /* 2e:632c */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 2e:632e */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x6330;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6330 in bank 46 */
    return;
loc_633d:
    /* JR C,-24 */
    /* 2e:633d */     if (ctx->f_c) {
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
    /* 2e:633f */     gb_stop(ctx);
    /* LD H,B */
    /* 2e:6341 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2e:6342 */     ctx->a = ctx->a;
    /* JR 95 */
    /* 2e:6343 */     gb_tick(ctx, 12);
    ctx->pc = 0x63a4; return;
loc_63a4:
    /* LD (HL),B */
    /* 2e:63a4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:63a5 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:63a6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:63a7 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2e:63a8 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 2e:63a9 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 2e:63aa */     gb_ld_hl_sp_n(ctx, 0);
    /* CP $00 */
    /* 2e:63ac */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2e:63ae */     gb_push16(ctx, 0x63af);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63af:
    /* NOP */
    /* 2e:63af */     /* NOP */
    /* XOR A */
    /* 2e:63b0 */     gb_xor8(ctx, ctx->a);
    /* RET NC */
    /* 2e:63b1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x63b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63b2:
    /* RST $30 */
    /* 2e:63b2 */     gb_push16(ctx, 0x63b3);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63b3:
    /* XOR B */
    /* 2e:63b3 */     gb_xor8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 2e:63b4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* XOR H */
    /* 2e:63b5 */     gb_xor8(ctx, ctx->h);
    /* DI */
    /* 2e:63b6 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x63b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63b7 in bank 46 */
    return;
}

/* Function at 2e:6356 */
void func_2e_6356(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6356: goto loc_6356;
        case 0x6363: goto loc_6363;
        case 0x6365: goto loc_6365;
        case 0x6369: goto loc_6369;
        default: break;
    }

loc_6356:
    /* LD H,B */
    /* 2e:6356 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:6357 */     gb_rra(ctx);
    /* LD L,H */
    /* 2e:6358 */     ctx->l = ctx->h;
    /* INC DE */
    /* 2e:6359 */     ctx->de++;
    /* LD A,$01 */
    /* 2e:635a */     ctx->a = 0x01;
    /* RRCA */
    /* 2e:635c */     gb_rrca(ctx);
    /* STOP */
    /* 2e:635d */     gb_stop(ctx);
    /* NOP */
    /* 2e:635f */     /* NOP */
    /* CP $00 */
    /* 2e:6360 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2e:6362 */     gb_push16(ctx, 0x6363);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6363:
    /* LD (BC),A */
    /* 2e:6363 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2e:6364 */     gb_push16(ctx, 0x6365);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6365:
    /* LD (BC),A */
    /* 2e:6365 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 2e:6366 */     ctx->a = ctx->a;
    /* OR $ef */
    /* 2e:6367 */     gb_or8(ctx, 0xef);
    ctx->pc = 0x6369;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6369:
    /* JR -2 */
    /* 2e:6369 */     gb_tick(ctx, 12);
    ctx->pc = 0x6369; return;
}

/* Function at 2e:6412 */
void func_2e_6412(GBContext* ctx) {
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
    /* 2e:6412 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:6413 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2e:6414 */     gb_push16(ctx, 0x6415);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6415:
    /* JR NC,119 */
    /* 2e:6415 */     if (!ctx->f_c) {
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
    /* 2e:6417 */     ctx->a = 0x7e;
    /* RLA */
    /* 2e:6419 */     gb_rla(ctx);
    /* CCF */
    /* 2e:641a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 2e:641b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2e:641c */     gb_rra(ctx);
    /* NOP */
    /* 2e:641d */     /* NOP */
    /* RLCA */
    /* 2e:641e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:641f */     /* NOP */
    /* RLCA */
    /* 2e:6420 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:6421 */     /* NOP */
    /* LD E,$01 */
    /* 2e:6422 */     ctx->e = 0x01;
    /* CCF */
    /* 2e:6424 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6425 */     /* NOP */
    /* LD A,A */
    /* 2e:6426 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2e:6427 */     if (!ctx->f_z) {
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
    /* 2e:6429 */     gb_stop(ctx);
    /* LD D,B */
    /* 2e:642b */     ctx->d = ctx->b;
    /* RST $38 */
    /* 2e:642c */     gb_push16(ctx, 0x642d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_642d:
    /* JR NZ,-2 */
    /* 2e:642d */     if (!ctx->f_z) {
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
    /* 2e:642f */     gb_rlca(ctx);
    /* RST $30 */
    /* 2e:6430 */     gb_push16(ctx, 0x6431);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6431:
    /* LD E,$ff */
    /* 2e:6431 */     ctx->e = 0xff;
    /* LD (HL-),A */
    /* 2e:6433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6433 */     ctx->hl--;
    /* CP A */
    /* 2e:6434 */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 2e:6435 */     ctx->d = ctx->b;
    /* LD E,A */
    /* 2e:6436 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 2e:6437 */     if (!ctx->f_z) {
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
    /* 2e:6439 */     if (!ctx->f_z) {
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
    /* 2e:643b */     gb_tick(ctx, 12);
    ctx->pc = 0x6456; return;
loc_6456:
    /* LD A,A */
    /* 2e:6456 */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 2e:6457 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 2e:6458 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6459 */     /* NOP */
    /* CCF */
    /* 2e:645a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:645b */     /* NOP */
    /* RRA */
    /* 2e:645c */     gb_rra(ctx);
    /* NOP */
    /* 2e:645d */     /* NOP */
    /* RLCA */
    /* 2e:645e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:645f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:6460 */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x6462;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6462:
    /* LD A,B */
    /* 2e:6462 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:6463 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x6464;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6464 in bank 46 */
    return;
loc_648e:
    /* LD A,A */
    /* 2e:648e */     ctx->a = ctx->a;
    /* INC E */
    /* 2e:648f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2e:6490 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 2e:6491 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,A */
    /* 2e:6492 */     ctx->e = ctx->a;
    /* INC HL */
    /* 2e:6493 */     ctx->hl++;
    /* RST $38 */
    /* 2e:6494 */     gb_push16(ctx, 0x6495);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6495:
    /* LD B,B */
    /* 2e:6495 */     ctx->b = ctx->b;
    ctx->pc = 0x6496;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6496 in bank 46 */
    return;
loc_6498:
    /* LD A,E */
    /* 2e:6498 */     ctx->a = ctx->e;
    /* INC A */
    /* 2e:6499 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 2e:649a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:649b */     /* NOP */
    /* RRA */
    /* 2e:649c */     gb_rra(ctx);
    /* NOP */
    /* 2e:649d */     /* NOP */
    /* RLCA */
    /* 2e:649e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:649f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:64a0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,B */
    /* 2e:64a2 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 2e:64a3 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x64a4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64a4 in bank 46 */
    return;
loc_64a8:
    /* CP $90 */
    /* 2e:64a8 */     gb_cp8(ctx, 0x90);
    /* RST $38 */
    /* 2e:64aa */     gb_push16(ctx, 0x64ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64ab:
    /* SUB B */
    /* 2e:64ab */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:64ac */     gb_push16(ctx, 0x64ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64ad:
    /* LD H,B */
    /* 2e:64ad */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2e:64ae */     gb_push16(ctx, 0x64af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64af:
    /* NOP */
    /* 2e:64af */     /* NOP */
    /* RST $38 */
    /* 2e:64b0 */     gb_push16(ctx, 0x64b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b1:
    /* NOP */
    /* 2e:64b1 */     /* NOP */
    /* RST $38 */
    /* 2e:64b2 */     gb_push16(ctx, 0x64b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b3:
    /* NOP */
    /* 2e:64b3 */     /* NOP */
    /* CCF */
    /* 2e:64b4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2e:64b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64b6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64b6:
    /* CP $00 */
    /* 2e:64b6 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 2e:64b8 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x64ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64ba in bank 46 */
    return;
}

/* Function at 2e:6537 */
void func_2e_6537(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6537: goto loc_6537;
        case 0x6539: goto loc_6539;
        case 0x6542: goto loc_6542;
        default: break;
    }

loc_6537:
    /* LD E,E */
    /* 2e:6537 */     ctx->e = ctx->e;
    /* LD HL,SP+71 */
    /* 2e:6538 */     gb_ld_hl_sp_n(ctx, 71);
    /* CP $e1 */
    /* 2e:653a */     gb_cp8(ctx, 0xe1);
    /* CP $0d */
    /* 2e:653c */     gb_cp8(ctx, 0x0d);
    /* RRA */
    /* 2e:653e */     gb_rra(ctx);
    /* NOP */
    /* 2e:653f */     /* NOP */
    /* JR 0 */
    /* 2e:6540 */     gb_tick(ctx, 12);
    ctx->pc = 0x6542; return;
loc_6539:
    /* LD B,A */
    /* 2e:6539 */     ctx->b = ctx->a;
    /* CP $e1 */
    /* 2e:653a */     gb_cp8(ctx, 0xe1);
    /* CP $0d */
    /* 2e:653c */     gb_cp8(ctx, 0x0d);
    /* RRA */
    /* 2e:653e */     gb_rra(ctx);
    /* NOP */
    /* 2e:653f */     /* NOP */
    /* JR 0 */
    /* 2e:6540 */     gb_tick(ctx, 12);
    ctx->pc = 0x6542; return;
loc_6542:
    /* AND H */
    /* 2e:6542 */     gb_and8(ctx, ctx->h);
    /* JR -12 */
    /* 2e:6543 */     gb_tick(ctx, 12);
    ctx->pc = 0x6539; return;
}

/* Function at 2e:657e */
void func_2e_657e(GBContext* ctx) {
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
    /* 2e:6513 */     gb_write16(ctx, 0x061f, ctx->sp);
    /* RRCA */
    /* 2e:6516 */     gb_rrca(ctx);
    /* DEC B */
    /* 2e:6517 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRCA */
    /* 2e:6518 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:6519 */     ctx->bc++;
    /* RLCA */
    /* 2e:651a */     gb_rlca(ctx);
    /* NOP */
    /* 2e:651b */     /* NOP */
    /* INC BC */
    /* 2e:651c */     ctx->bc++;
    /* NOP */
    /* 2e:651d */     /* NOP */
    /* NOP */
    /* 2e:651e */     /* NOP */
    /* NOP */
    /* 2e:651f */     /* NOP */
    /* CCF */
    /* 2e:6520 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6521 */     /* NOP */
    /* RST $38 */
    /* 2e:6522 */     gb_push16(ctx, 0x6523);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6523:
    /* NOP */
    /* 2e:6523 */     /* NOP */
    /* CP A */
    /* 2e:6524 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:6525 */     ctx->b = ctx->b;
    /* CP A */
    /* 2e:6526 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:6527 */     ctx->b = ctx->b;
    /* CP C */
    /* 2e:6528 */     gb_cp8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 2e:6529 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 2e:652a */     gb_sub8(ctx, ctx->h);
    /* LD L,A */
    /* 2e:652b */     ctx->l = ctx->a;
    /* SUB B */
    /* 2e:652c */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 2e:652d */     ctx->l = ctx->a;
    /* POP AF */
    /* 2e:652e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$fa */
    /* 2e:652f */     ctx->c = 0xfa;
    /* LD H,L */
    /* 2e:6531 */     ctx->h = ctx->l;
    ctx->pc = 0x6532;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6532 in bank 46 */
    return;
loc_654f:
    /* JR NC,8 */
    /* 2e:654f */     if (!ctx->f_c) {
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
    /* 2e:6551 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$08) */
    /* 2e:6553 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LDH A,($FF00+$30) */
    /* 2e:6555 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 2e:6557 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6558;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6558:
    /* LD B,B */
    /* 2e:6558 */     ctx->b = ctx->b;
    ctx->pc = 0x6559;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6559:
    /* ADD A,B */
    /* 2e:6559 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2e:655a */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2e:655b */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2e:655c */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2e:655d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2e:655e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:655f */     /* NOP */
    /* NOP */
    /* 2e:6560 */     /* NOP */
    /* NOP */
    /* 2e:6561 */     /* NOP */
    /* CCF */
    /* 2e:6562 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6563 */     /* NOP */
    /* RST $38 */
    /* 2e:6564 */     gb_push16(ctx, 0x6565);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6565:
    /* NOP */
    /* 2e:6565 */     /* NOP */
    /* CP A */
    /* 2e:6566 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:6567 */     ctx->b = ctx->b;
    /* CP A */
    /* 2e:6568 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2e:6569 */     ctx->b = ctx->b;
    /* CP C */
    /* 2e:656a */     gb_cp8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 2e:656b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 2e:656c */     gb_sub8(ctx, ctx->h);
    /* LD L,A */
    /* 2e:656d */     ctx->l = ctx->a;
    /* SUB B */
    /* 2e:656e */     gb_sub8(ctx, ctx->b);
    /* LD L,A */
    /* 2e:656f */     ctx->l = ctx->a;
    /* POP AF */
    /* 2e:6570 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6571;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6571:
    /* LD C,$f9 */
    /* 2e:6571 */     ctx->c = 0xf9;
    /* LD H,(HL) */
    /* 2e:6573 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 2e:6574 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD ($dee9),A */
    /* 2e:6575 */     gb_write8(ctx, 0xdee9, ctx->a);
    /* POP HL */
    /* 2e:6578 */     ctx->hl = gb_pop16(ctx);
    /* LD E,(HL) */
    /* 2e:6579 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DI */
    /* 2e:657a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 2e:657b */     ctx->l = ctx->h;
    ctx->pc = 0x657c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x657c in bank 46 */
    return;
loc_657e:
    /* LDH ($FF00+$00),A */
    /* 2e:657e */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:6580 */     /* NOP */
    /* NOP */
    /* 2e:6581 */     /* NOP */
    /* NOP */
    /* 2e:6582 */     /* NOP */
    /* NOP */
    /* 2e:6583 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:6584 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET Z */
    /* 2e:6586 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6587;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6587:
    /* JR NC,-56 */
    /* 2e:6587 */     if (!ctx->f_c) {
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
    /* 2e:6589 */     if (!ctx->f_c) {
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
    /* 2e:658b */     if (ctx->f_c) {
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
    /* 2e:658d */     gb_tick(ctx, 12);
    ctx->pc = 0x6513; return;
}

/* Function at 2e:65c2 */
void func_2e_65c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c2: goto loc_65c2;
        case 0x65c5: goto loc_65c5;
        default: break;
    }

loc_65c2:
    /* LD A,H */
    /* 2e:65c2 */     ctx->a = ctx->h;
    /* NOP */
    /* 2e:65c3 */     /* NOP */
    /* RST $28 */
    /* 2e:65c4 */     gb_push16(ctx, 0x65c5);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65c5:
    /* STOP */
    /* 2e:65c5 */     gb_stop(ctx);
    /* JP $a7ff */
    /* 2e:65c7 */     gb_tick(ctx, 16);
    ctx->pc = 0xa7ff; return;
}

/* Function at 2e:6850 */
void func_2e_6850(GBContext* ctx) {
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
    /* 2e:6850 */     ctx->bc++;
    /* NOP */
    /* 2e:6851 */     /* NOP */
    /* DEC B */
    /* 2e:6852 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:6853 */     ctx->bc++;
    /* LD C,$05 */
    /* 2e:6854 */     ctx->c = 0x05;
    /* DEC DE */
    /* 2e:6856 */     ctx->de--;
    /* INC C */
    /* 2e:6857 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC (HL) */
    /* 2e:6858 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 2e:6859 */     gb_tick(ctx, 12);
    ctx->pc = 0x68c3; return;
loc_68c3:
    /* NOP */
    /* 2e:68c3 */     /* NOP */
    /* NOP */
    /* 2e:68c4 */     /* NOP */
    /* NOP */
    /* 2e:68c5 */     /* NOP */
    /* NOP */
    /* 2e:68c6 */     /* NOP */
    /* NOP */
    /* 2e:68c7 */     /* NOP */
    /* NOP */
    /* 2e:68c8 */     /* NOP */
    /* NOP */
    /* 2e:68c9 */     /* NOP */
    /* NOP */
    /* 2e:68ca */     /* NOP */
    /* NOP */
    /* 2e:68cb */     /* NOP */
    /* LD BC,$0100 */
    /* 2e:68cc */     ctx->bc = 0x0100;
    /* NOP */
    /* 2e:68cf */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:68d0 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:68d3 */     ctx->bc = 0x0103;
    /* LD B,$03 */
    /* 2e:68d6 */     ctx->b = 0x03;
    /* RLCA */
    /* 2e:68d8 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 2e:68d9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC C */
    /* 2e:68da */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$0e */
    /* 2e:68db */     ctx->b = 0x0e;
    /* INC B */
    /* 2e:68dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 2e:68de */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:68df */     ctx->bc++;
    /* NOP */
    /* 2e:68e0 */     /* NOP */
    /* NOP */
    /* 2e:68e1 */     /* NOP */
    /* NOP */
    /* 2e:68e2 */     /* NOP */
    /* NOP */
    /* 2e:68e3 */     /* NOP */
    /* NOP */
    /* 2e:68e4 */     /* NOP */
    /* NOP */
    /* 2e:68e5 */     /* NOP */
    ctx->pc = 0x68e6;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_68e6:
    /* NOP */
    /* 2e:68e6 */     /* NOP */
    /* NOP */
    /* 2e:68e7 */     /* NOP */
    /* NOP */
    /* 2e:68e8 */     /* NOP */
    /* NOP */
    /* 2e:68e9 */     /* NOP */
    /* JR C,0 */
    /* 2e:68ea */     if (ctx->f_c) {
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
    /* 2e:68ec */     gb_push16(ctx, 0x68ed);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ed:
    /* JR C,-9 */
    /* 2e:68ed */     if (ctx->f_c) {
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
    /* 2e:68ef */     gb_adc8(ctx, 0xff);
    /* OR B */
    /* 2e:68f1 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 2e:68f2 */     ctx->c = ctx->a;
    /* CP L */
    /* 2e:68f3 */     gb_cp8(ctx, ctx->l);
    /* DI */
    /* 2e:68f4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DEC C */
    /* 2e:68f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* ADC A,H */
    /* 2e:68f6 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x68f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68f7:
    /* INC BC */
    /* 2e:68f7 */     ctx->bc++;
    /* DEC B */
    /* 2e:68f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:68f9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 2e:68fa */     ctx->bc++;
    ctx->pc = 0x68fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68fb in bank 46 */
    return;
}

/* Function at 2e:6886 */
void func_2e_6886(GBContext* ctx) {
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
    /* 2e:6886 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2e:6889 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:688a */     ctx->bc = 0x0300;
    /* NOP */
    /* 2e:688d */     /* NOP */
    /* RLCA */
    /* 2e:688e */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 2e:688f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC C */
    /* 2e:6890 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$1b */
    /* 2e:6891 */     ctx->b = 0x1b;
    /* INC C */
    /* 2e:6893 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC (HL) */
    /* 2e:6894 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 105 */
    /* 2e:6895 */     gb_tick(ctx, 12);
    ctx->pc = 0x6900; return;
loc_6900:
    /* NOP */
    /* 2e:6900 */     /* NOP */
    /* NOP */
    /* 2e:6901 */     /* NOP */
    /* NOP */
    /* 2e:6902 */     /* NOP */
    /* NOP */
    /* 2e:6903 */     /* NOP */
    /* NOP */
    /* 2e:6904 */     /* NOP */
    /* NOP */
    /* 2e:6905 */     /* NOP */
    /* NOP */
    /* 2e:6906 */     /* NOP */
    /* NOP */
    /* 2e:6907 */     /* NOP */
    /* NOP */
    /* 2e:6908 */     /* NOP */
    /* NOP */
    /* 2e:6909 */     /* NOP */
    /* STOP */
    /* 2e:690a */     gb_stop(ctx);
    /* INC A */
    /* 2e:690c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* STOP */
    /* 2e:690d */     gb_stop(ctx);
    /* INC E */
    /* 2e:690f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2e:6910 */     gb_push16(ctx, 0x6911);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6911:
    /* LD C,$ff */
    /* 2e:6911 */     ctx->c = 0xff;
    /* LD L,D */
    /* 2e:6913 */     ctx->l = ctx->d;
    /* SBC A,(HL) */
    /* 2e:6914 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 2e:6915 */     ctx->h = ctx->c;
    /* RST $38 */
    /* 2e:6916 */     gb_push16(ctx, 0x6917);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6917:
    /* NOP */
    /* 2e:6917 */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:6918 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2e:691b */     /* NOP */
    /* RLCA */
    /* 2e:691c */     gb_rlca(ctx);
    /* INC BC */
    /* 2e:691d */     ctx->bc++;
    /* RLCA */
    /* 2e:691e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:691f */     /* NOP */
    /* RRCA */
    /* 2e:6920 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:6921 */     /* NOP */
    /* CCF */
    /* 2e:6922 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:6923 */     gb_rrca(ctx);
    /* LD A,A */
    /* 2e:6924 */     ctx->a = ctx->a;
    /* CCF */
    /* 2e:6925 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2e:6926 */     gb_push16(ctx, 0x6927);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6927:
    /* LD C,(HL) */
    /* 2e:6927 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:6928 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6929:
    /* LD E,H */
    /* 2e:6929 */     ctx->e = ctx->h;
    /* RST $38 */
    /* 2e:692a */     gb_push16(ctx, 0x692b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692b:
    /* LD C,H */
    /* 2e:692b */     ctx->c = ctx->h;
    /* RST $38 */
    /* 2e:692c */     gb_push16(ctx, 0x692d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692d:
    /* LD C,H */
    /* 2e:692d */     ctx->c = ctx->h;
    /* RST $38 */
    /* 2e:692e */     gb_push16(ctx, 0x692f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692f:
    /* LD L,H */
    /* 2e:692f */     ctx->l = ctx->h;
    /* RST $38 */
    /* 2e:6930 */     gb_push16(ctx, 0x6931);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6931:
    /* CCF */
    /* 2e:6931 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2e:6932 */     gb_push16(ctx, 0x6933);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6933:
    goto loc_6933; /* fallthrough */
}

/* Function at 2e:68af */
void func_2e_68af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68af: goto loc_68af;
        case 0x68b1: goto loc_68b1;
        case 0x68b3: goto loc_68b3;
        case 0x68b7: goto loc_68b7;
        default: break;
    }

loc_68af:
    /* CP D */
    /* 2e:68af */     gb_cp8(ctx, ctx->d);
    /* RST $28 */
    /* 2e:68b0 */     gb_push16(ctx, 0x68b1);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b1:
    /* SBC A,H */
    /* 2e:68b1 */     gb_sbc8(ctx, ctx->h);
    /* RST $30 */
    /* 2e:68b2 */     gb_push16(ctx, 0x68b3);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b3:
    /* ADC A,L */
    /* 2e:68b3 */     gb_adc8(ctx, ctx->l);
    /* CALL $c483 */
    /* 2e:68b4 */     gb_push16(ctx, 0x68b7);
    ctx->pc = 0xc483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_68b7:
    /* ADD A,E */
    /* 2e:68b7 */     gb_add8(ctx, ctx->e);
    /* PUSH BC */
    /* 2e:68b8 */     gb_push16(ctx, ctx->bc);
    /* ADD A,D */
    /* 2e:68b9 */     gb_add8(ctx, ctx->d);
    /* JP $c0bc */
    /* 2e:68ba */     gb_tick(ctx, 16);
    ctx->pc = 0xc0bc; return;
}

/* Function at 2e:694d */
void func_2e_694d(GBContext* ctx) {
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
    /* 2e:68f7 */     ctx->bc++;
    /* DEC B */
    /* 2e:68f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 2e:68f9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 2e:68fa */     ctx->bc++;
    ctx->pc = 0x68fb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68fb in bank 46 */
    return;
loc_694d:
    /* JR C,-2 */
    /* 2e:694d */     if (ctx->f_c) {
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
    /* 2e:694f */     ctx->a = gb_read8(ctx, 0xffff);
    /* ADD A,B */
    /* 2e:6951 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:6952 */     gb_push16(ctx, 0x6953);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6953:
    /* NOP */
    /* 2e:6953 */     /* NOP */
    /* RST $38 */
    /* 2e:6954 */     gb_push16(ctx, 0x6955);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6955:
    /* NOP */
    /* 2e:6955 */     /* NOP */
    /* RST $20 */
    /* 2e:6956 */     gb_push16(ctx, 0x6957);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6957:
    /* JR -98 */
    /* 2e:6957 */     gb_tick(ctx, 12);
    ctx->pc = 0x68f7; return;
}

/* Function at 2e:6a00 */
void func_2e_6a00(GBContext* ctx) {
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
    /* 2e:69f1 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:69f2 */     gb_rra(ctx);
    /* DEC C */
    /* 2e:69f3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2e:69f4 */     gb_rra(ctx);
    /* DEC C */
    /* 2e:69f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2e:69f6 */     gb_rra(ctx);
    /* LD B,$0f */
    /* 2e:69f7 */     ctx->b = 0x0f;
    /* NOP */
    /* 2e:69f9 */     /* NOP */
    /* RLCA */
    /* 2e:69fa */     gb_rlca(ctx);
    /* NOP */
    /* 2e:69fb */     /* NOP */
    /* NOP */
    /* 2e:69fc */     /* NOP */
    /* NOP */
    /* 2e:69fd */     /* NOP */
    /* NOP */
    /* 2e:69fe */     /* NOP */
    /* NOP */
    /* 2e:69ff */     /* NOP */
    ctx->pc = 0x6a00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a00:
    /* LD C,$01 */
    /* 2e:6a00 */     ctx->c = 0x01;
    /* DEC E */
    /* 2e:6a02 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6a03 */     ctx->bc++;
    /* LD A,$01 */
    /* 2e:6a04 */     ctx->a = 0x01;
    /* LD A,A */
    /* 2e:6a06 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a07 */     /* NOP */
    /* LD A,(HL) */
    /* 2e:6a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$61fe */
    /* 2e:6a09 */     ctx->bc = 0x61fe;
    /* RST $38 */
    /* 2e:6a0c */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0d:
    /* LD (HL),B */
    /* 2e:6a0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2e:6a0e */     gb_push16(ctx, 0x6a0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0f:
    /* LD E,A */
    /* 2e:6a0f */     ctx->e = ctx->a;
    /* RST $20 */
    /* 2e:6a10 */     gb_push16(ctx, 0x6a11);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a11:
    /* LD E,A */
    /* 2e:6a11 */     ctx->e = ctx->a;
    /* CP B */
    /* 2e:6a12 */     gb_cp8(ctx, ctx->b);
    /* LD H,A */
    /* 2e:6a13 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 2e:6a14 */     ctx->a = ctx->a;
    /* JR NZ,95 */
    /* 2e:6a15 */     if (!ctx->f_z) {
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
    /* 2e:6a17 */     if (!ctx->f_c) {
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
    /* 2e:6a19 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a42:
    /* LD D,A */
    /* 2e:6a42 */     ctx->d = ctx->a;
    /* JR C,-84 */
    /* 2e:6a43 */     if (ctx->f_c) {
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
    /* 2e:6a45 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $38 */
    /* 2e:6a46 */     gb_push16(ctx, 0x6a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a47:
    /* LD H,B */
    /* 2e:6a47 */     ctx->h = ctx->b;
    ctx->pc = 0x6a48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a48:
    /* RST $38 */
    /* 2e:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* LD H,B */
    /* 2e:6a49 */     ctx->h = ctx->b;
    /* XOR A */
    /* 2e:6a4a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:6a4b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,E */
    /* 2e:6a4c */     ctx->e = ctx->e;
    /* INC A */
    /* 2e:6a4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 2e:6a4e */     gb_daa(ctx);
    /* RRA */
    /* 2e:6a4f */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:6a50 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a59; return;
loc_6a59:
    /* LD (HL),C */
    /* 2e:6a59 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SBC A,A */
    /* 2e:6a5a */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:6a5b */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2e:6a5c */     ctx->b = ctx->b;
    /* CCF */
    /* 2e:6a5d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:6a5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6a5f */     /* NOP */
    /* LD (HL),B */
    /* 2e:6a60 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2e:6a61 */     /* NOP */
    /* XOR H */
    /* 2e:6a62 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 2e:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR (HL) */
    /* 2e:6a64 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 2e:6a65 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 2e:6a66 */     gb_push16(ctx, 0x6a67);
    ctx->pc = 0x18;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a67:
    /* JR NZ,-1 */
    /* 2e:6a67 */     if (!ctx->f_z) {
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
    /* 2e:6a68 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a69:
    /* NOP */
    /* 2e:6a69 */     /* NOP */
    /* RST $38 */
    /* 2e:6a6a */     gb_push16(ctx, 0x6a6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6b:
    /* NOP */
    /* 2e:6a6b */     /* NOP */
    /* RST $38 */
    /* 2e:6a6c */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6d:
    /* NOP */
    /* 2e:6a6d */     /* NOP */
    /* LD A,A */
    /* 2e:6a6e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2e:6a6f */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 2e:6a70 */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a71:
    /* LDH ($FF00+$ef),A */
    /* 2e:6a71 */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD (HL),B */
    /* 2e:6a73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 2e:6a74 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a75:
    /* LD (HL),B */
    /* 2e:6a75 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6a76;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a76:
    /* RST $28 */
    /* 2e:6a76 */     gb_push16(ctx, 0x6a77);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a77:
    /* LD (HL),B */
    /* 2e:6a77 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,$e0 */
    /* 2e:6a78 */     gb_sbc8(ctx, 0xe0);
    /* CP (HL) */
    /* 2e:6a7a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2e:6a7b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a7c:
    /* LD HL,SP+0 */
    /* 2e:6a7c */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 2e:6a7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a7f:
    /* NOP */
    /* 2e:6a7f */     /* NOP */
    /* INC BC */
    /* 2e:6a80 */     ctx->bc++;
    /* NOP */
    /* 2e:6a81 */     /* NOP */
    /* LD C,$01 */
    /* 2e:6a82 */     ctx->c = 0x01;
    /* DEC E */
    /* 2e:6a84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6a85 */     ctx->bc++;
    /* DEC A */
    /* 2e:6a86 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2e:6a87 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2e:6a88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$007f */
    /* 2e:6a89 */     ctx->bc = 0x007f;
    /* RST $38 */
    /* 2e:6a8c */     gb_push16(ctx, 0x6a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8d:
    /* NOP */
    /* 2e:6a8d */     /* NOP */
    /* RST $38 */
    /* 2e:6a8e */     gb_push16(ctx, 0x6a8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8f:
    /* NOP */
    /* 2e:6a8f */     /* NOP */
    /* RST $38 */
    /* 2e:6a90 */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a91:
    /* NOP */
    /* 2e:6a91 */     /* NOP */
    /* RST $38 */
    /* 2e:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* NOP */
    /* 2e:6a93 */     /* NOP */
    /* RST $38 */
    /* 2e:6a94 */     gb_push16(ctx, 0x6a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a95:
    /* NOP */
    /* 2e:6a95 */     /* NOP */
    /* RST $38 */
    /* 2e:6a96 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a97:
    /* NOP */
    /* 2e:6a97 */     /* NOP */
    /* LD A,A */
    /* 2e:6a98 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a99 */     /* NOP */
    /* LD A,A */
    /* 2e:6a9a */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a9b */     /* NOP */
    /* CCF */
    /* 2e:6a9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6a9d */     /* NOP */
    /* RRCA */
    /* 2e:6a9e */     gb_rrca(ctx);
    /* NOP */
    /* 2e:6a9f */     /* NOP */
    /* RLCA */
    /* 2e:6aa0 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:6aa1 */     /* NOP */
    /* CCF */
    /* 2e:6aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6aa3 */     /* NOP */
    /* CP $01 */
    /* 2e:6aa4 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aa6 in bank 46 */
    return;
}

/* Function at 2e:6a3a */
void func_2e_6a3a(GBContext* ctx) {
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
    /* 2e:69f1 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:69f2 */     gb_rra(ctx);
    /* DEC C */
    /* 2e:69f3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2e:69f4 */     gb_rra(ctx);
    /* DEC C */
    /* 2e:69f5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 2e:69f6 */     gb_rra(ctx);
    /* LD B,$0f */
    /* 2e:69f7 */     ctx->b = 0x0f;
    /* NOP */
    /* 2e:69f9 */     /* NOP */
    /* RLCA */
    /* 2e:69fa */     gb_rlca(ctx);
    /* NOP */
    /* 2e:69fb */     /* NOP */
    /* NOP */
    /* 2e:69fc */     /* NOP */
    /* NOP */
    /* 2e:69fd */     /* NOP */
    /* NOP */
    /* 2e:69fe */     /* NOP */
    /* NOP */
    /* 2e:69ff */     /* NOP */
    ctx->pc = 0x6a00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6a00:
    /* LD C,$01 */
    /* 2e:6a00 */     ctx->c = 0x01;
    /* DEC E */
    /* 2e:6a02 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6a03 */     ctx->bc++;
    /* LD A,$01 */
    /* 2e:6a04 */     ctx->a = 0x01;
    /* LD A,A */
    /* 2e:6a06 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a07 */     /* NOP */
    /* LD A,(HL) */
    /* 2e:6a08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$61fe */
    /* 2e:6a09 */     ctx->bc = 0x61fe;
    /* RST $38 */
    /* 2e:6a0c */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0d:
    /* LD (HL),B */
    /* 2e:6a0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2e:6a0e */     gb_push16(ctx, 0x6a0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0f:
    /* LD E,A */
    /* 2e:6a0f */     ctx->e = ctx->a;
    /* RST $20 */
    /* 2e:6a10 */     gb_push16(ctx, 0x6a11);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a11:
    /* LD E,A */
    /* 2e:6a11 */     ctx->e = ctx->a;
    /* CP B */
    /* 2e:6a12 */     gb_cp8(ctx, ctx->b);
    /* LD H,A */
    /* 2e:6a13 */     ctx->h = ctx->a;
    /* LD A,A */
    /* 2e:6a14 */     ctx->a = ctx->a;
    /* JR NZ,95 */
    /* 2e:6a15 */     if (!ctx->f_z) {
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
    /* 2e:6a17 */     if (!ctx->f_c) {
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
    /* 2e:6a19 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a42; return;
loc_6a3a:
    /* RRA */
    /* 2e:6a3a */     gb_rra(ctx);
    /* NOP */
    /* 2e:6a3b */     /* NOP */
    /* RRCA */
    /* 2e:6a3c */     gb_rrca(ctx);
    /* NOP */
    /* 2e:6a3d */     /* NOP */
    /* INC BC */
    /* 2e:6a3e */     ctx->bc++;
    /* NOP */
    /* 2e:6a3f */     /* NOP */
    /* JR C,0 */
    /* 2e:6a40 */     if (ctx->f_c) {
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
    /* 2e:6a42 */     ctx->d = ctx->a;
    /* JR C,-84 */
    /* 2e:6a43 */     if (ctx->f_c) {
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
    /* 2e:6a45 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $38 */
    /* 2e:6a46 */     gb_push16(ctx, 0x6a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a47:
    /* LD H,B */
    /* 2e:6a47 */     ctx->h = ctx->b;
    ctx->pc = 0x6a48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a48:
    /* RST $38 */
    /* 2e:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* LD H,B */
    /* 2e:6a49 */     ctx->h = ctx->b;
    /* XOR A */
    /* 2e:6a4a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:6a4b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,E */
    /* 2e:6a4c */     ctx->e = ctx->e;
    /* INC A */
    /* 2e:6a4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 2e:6a4e */     gb_daa(ctx);
    /* RRA */
    /* 2e:6a4f */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:6a50 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a59; return;
loc_6a59:
    /* LD (HL),C */
    /* 2e:6a59 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SBC A,A */
    /* 2e:6a5a */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:6a5b */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2e:6a5c */     ctx->b = ctx->b;
    /* CCF */
    /* 2e:6a5d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2e:6a5e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6a5f */     /* NOP */
    /* LD (HL),B */
    /* 2e:6a60 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2e:6a61 */     /* NOP */
    /* XOR H */
    /* 2e:6a62 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 2e:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR (HL) */
    /* 2e:6a64 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 2e:6a65 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 2e:6a66 */     gb_push16(ctx, 0x6a67);
    ctx->pc = 0x18;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a67:
    /* JR NZ,-1 */
    /* 2e:6a67 */     if (!ctx->f_z) {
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
    /* 2e:6a68 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a69:
    /* NOP */
    /* 2e:6a69 */     /* NOP */
    /* RST $38 */
    /* 2e:6a6a */     gb_push16(ctx, 0x6a6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6b:
    /* NOP */
    /* 2e:6a6b */     /* NOP */
    /* RST $38 */
    /* 2e:6a6c */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6d:
    /* NOP */
    /* 2e:6a6d */     /* NOP */
    /* LD A,A */
    /* 2e:6a6e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2e:6a6f */     gb_add8(ctx, ctx->b);
    /* RST $18 */
    /* 2e:6a70 */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a71:
    /* LDH ($FF00+$ef),A */
    /* 2e:6a71 */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD (HL),B */
    /* 2e:6a73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 2e:6a74 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a75:
    /* LD (HL),B */
    /* 2e:6a75 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6a76;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a76:
    /* RST $28 */
    /* 2e:6a76 */     gb_push16(ctx, 0x6a77);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a77:
    /* LD (HL),B */
    /* 2e:6a77 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,$e0 */
    /* 2e:6a78 */     gb_sbc8(ctx, 0xe0);
    /* CP (HL) */
    /* 2e:6a7a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2e:6a7b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a7c:
    /* LD HL,SP+0 */
    /* 2e:6a7c */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 2e:6a7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a7f:
    /* NOP */
    /* 2e:6a7f */     /* NOP */
    /* INC BC */
    /* 2e:6a80 */     ctx->bc++;
    /* NOP */
    /* 2e:6a81 */     /* NOP */
    /* LD C,$01 */
    /* 2e:6a82 */     ctx->c = 0x01;
    /* DEC E */
    /* 2e:6a84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6a85 */     ctx->bc++;
    /* DEC A */
    /* 2e:6a86 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2e:6a87 */     ctx->bc++;
    /* LD A,(HL) */
    /* 2e:6a88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$007f */
    /* 2e:6a89 */     ctx->bc = 0x007f;
    /* RST $38 */
    /* 2e:6a8c */     gb_push16(ctx, 0x6a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8d:
    /* NOP */
    /* 2e:6a8d */     /* NOP */
    /* RST $38 */
    /* 2e:6a8e */     gb_push16(ctx, 0x6a8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a8f:
    /* NOP */
    /* 2e:6a8f */     /* NOP */
    /* RST $38 */
    /* 2e:6a90 */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a91:
    /* NOP */
    /* 2e:6a91 */     /* NOP */
    /* RST $38 */
    /* 2e:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* NOP */
    /* 2e:6a93 */     /* NOP */
    /* RST $38 */
    /* 2e:6a94 */     gb_push16(ctx, 0x6a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a95:
    /* NOP */
    /* 2e:6a95 */     /* NOP */
    /* RST $38 */
    /* 2e:6a96 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a97:
    /* NOP */
    /* 2e:6a97 */     /* NOP */
    /* LD A,A */
    /* 2e:6a98 */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a99 */     /* NOP */
    /* LD A,A */
    /* 2e:6a9a */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:6a9b */     /* NOP */
    /* CCF */
    /* 2e:6a9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6a9d */     /* NOP */
    /* RRCA */
    /* 2e:6a9e */     gb_rrca(ctx);
    /* NOP */
    /* 2e:6a9f */     /* NOP */
    /* RLCA */
    /* 2e:6aa0 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:6aa1 */     /* NOP */
    /* CCF */
    /* 2e:6aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:6aa3 */     /* NOP */
    /* CP $01 */
    /* 2e:6aa4 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6aa6 in bank 46 */
    return;
}

/* Function at 2e:6cbe */
void func_2e_6cbe(GBContext* ctx) {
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
    /* 2e:6c88 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2e:6c89 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2e:6c8a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2e:6c8b */     gb_add8(ctx, ctx->c);
    /* LD B,$07 */
    /* 2e:6c8c */     ctx->b = 0x07;
    /* ADD HL,BC */
    /* 2e:6c8e */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 2e:6c8f */     gb_rrca(ctx);
    /* LD (HL-),A */
    /* 2e:6c90 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6c90 */     ctx->hl--;
    /* CCF */
    /* 2e:6c91 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL NZ,$09ff */
    /* 2e:6c92 */     if (!ctx->f_z) {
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
    /* 2e:6c95 */     gb_push16(ctx, 0x6c96);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c96:
    /* LD A,(BC) */
    /* 2e:6c96 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RST $38 */
    /* 2e:6c97 */     gb_push16(ctx, 0x6c98);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c98:
    /* INC B */
    /* 2e:6c98 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:6c99 */     gb_push16(ctx, 0x6c9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9a:
    /* LD (BC),A */
    /* 2e:6c9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2e:6c9b */     gb_push16(ctx, 0x6c9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9c:
    /* INC BC */
    /* 2e:6c9c */     ctx->bc++;
    /* RST $38 */
    /* 2e:6c9d */     gb_push16(ctx, 0x6c9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c9e:
    /* ADD A,C */
    /* 2e:6c9e */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6c9f */     gb_push16(ctx, 0x6ca0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ca0:
    /* NOP */
    /* 2e:6ca0 */     /* NOP */
    /* NOP */
    /* 2e:6ca1 */     /* NOP */
    /* NOP */
    /* 2e:6ca2 */     /* NOP */
    /* NOP */
    /* 2e:6ca3 */     /* NOP */
    /* NOP */
    /* 2e:6ca4 */     /* NOP */
    /* NOP */
    /* 2e:6ca5 */     /* NOP */
    /* NOP */
    /* 2e:6ca6 */     /* NOP */
    /* NOP */
    /* 2e:6ca7 */     /* NOP */
    /* NOP */
    /* 2e:6ca8 */     /* NOP */
    /* NOP */
    /* 2e:6ca9 */     /* NOP */
    /* LD HL,SP+-8 */
    /* 2e:6caa */     gb_ld_hl_sp_n(ctx, -8);
    /* LD B,$fe */
    /* 2e:6cac */     ctx->b = 0xfe;
    /* ADD A,C */
    /* 2e:6cae */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6caf */     gb_push16(ctx, 0x6cb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb0:
    /* INC BC */
    /* 2e:6cb0 */     ctx->bc++;
    /* RST $38 */
    /* 2e:6cb1 */     gb_push16(ctx, 0x6cb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb2:
    /* LD A,L */
    /* 2e:6cb2 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 2e:6cb3 */     gb_push16(ctx, 0x6cb4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb4:
    /* ADD A,C */
    /* 2e:6cb4 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6cb5 */     gb_push16(ctx, 0x6cb6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb6:
    /* LD E,$fe */
    /* 2e:6cb6 */     ctx->e = 0xfe;
    /* LD H,C */
    /* 2e:6cb8 */     ctx->h = ctx->c;
    /* RST $38 */
    /* 2e:6cb9 */     gb_push16(ctx, 0x6cba);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cba:
    /* ADD A,D */
    /* 2e:6cba */     gb_add8(ctx, ctx->d);
    /* CP $0c */
    /* 2e:6cbb */     gb_cp8(ctx, 0x0c);
    ctx->pc = 0x6cbd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6cbd in bank 46 */
    return;
loc_6cbe:
    /* LDH A,($FF00+$f0) */
    /* 2e:6cbe */     ctx->a = gb_read8(ctx, 0xfff0);
    /* INC DE */
    /* 2e:6cc0 */     ctx->de++;
    /* RRCA */
    /* 2e:6cc1 */     gb_rrca(ctx);
    /* DEC E */
    /* 2e:6cc2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6cc3 */     ctx->bc++;
    /* LD A,(DE) */
    /* 2e:6cc4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC C */
    /* 2e:6cc5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 2e:6cc6 */     gb_rla(ctx);
    ctx->pc = 0x6cc7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6cc7:
    /* LD A,(BC) */
    /* 2e:6cc7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC A */
    /* 2e:6cc8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (BC),A */
    /* 2e:6cc9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,A */
    /* 2e:6cca */     ctx->d = ctx->a;
    /* JR C,-69 */
    /* 2e:6ccb */     if (ctx->f_c) {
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
    /* 2e:6ccd */     ctx->a = ctx->h;
    /* SBC A,C */
    /* 2e:6cce */     gb_sbc8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2e:6ccf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2e:6cd0 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:6cd1 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:6cd2 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:6cd3 */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:6cd4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6cdd; return;
loc_6cdd:
    /* NOP */
    /* 2e:6cdd */     /* NOP */
    /* NOP */
    /* 2e:6cde */     /* NOP */
    /* NOP */
    /* 2e:6cdf */     /* NOP */
    /* RST $38 */
    /* 2e:6ce0 */     gb_push16(ctx, 0x6ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce1:
    /* AND C */
    /* 2e:6ce1 */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6ce2 */     gb_push16(ctx, 0x6ce3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ce3:
    /* OR E */
    /* 2e:6ce3 */     gb_or8(ctx, ctx->e);
    /* CP $df */
    /* 2e:6ce4 */     gb_cp8(ctx, 0xdf);
    /* LD (HL),C */
    /* 2e:6ce6 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* XOR $0e */
    /* 2e:6ce7 */     gb_xor8(ctx, 0x0e);
    /* POP AF */
    /* 2e:6ce9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,A */
    /* 2e:6cea */     gb_add8(ctx, ctx->a);
    /* LD A,B */
    /* 2e:6ceb */     ctx->a = ctx->b;
    /* CALL NZ,$44bb */
    /* 2e:6cec */     if (!ctx->f_z) {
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
    /* 2e:6cef */     gb_cp8(ctx, ctx->e);
    /* LDH (C),A */
    /* 2e:6cf0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 2e:6cf1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* POP HL */
    /* 2e:6cf2 */     ctx->hl = gb_pop16(ctx);
    /* LD E,$60 */
    /* 2e:6cf3 */     ctx->e = 0x60;
    /* SBC A,A */
    /* 2e:6cf5 */     gb_sbc8(ctx, ctx->a);
    /* JR NC,-49 */
    /* 2e:6cf6 */     if (!ctx->f_c) {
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
    /* 2e:6cf8 */     gb_stop(ctx);
    /* STOP */
    /* 2e:6cfa */     gb_stop(ctx);
    /* SBC A,C */
    /* 2e:6cfc */     gb_sbc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 2e:6cfd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:6cfe */     gb_push16(ctx, 0x6cff);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cff:
    /* NOP */
    /* 2e:6cff */     /* NOP */
    /* RST $38 */
    /* 2e:6d00 */     gb_push16(ctx, 0x6d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d01:
    /* LD C,B */
    /* 2e:6d01 */     ctx->c = ctx->b;
    /* RST $38 */
    /* 2e:6d02 */     gb_push16(ctx, 0x6d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d03:
    /* LD C,D */
    /* 2e:6d03 */     ctx->c = ctx->d;
    /* RST $38 */
    /* 2e:6d04 */     gb_push16(ctx, 0x6d05);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d05:
    /* JP NC,$94ff */
    /* 2e:6d05 */     if (!ctx->f_c) {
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
    /* 2e:6d08 */     gb_push16(ctx, 0x6d09);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d09:
    /* INC H */
    /* 2e:6d09 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 2e:6d0a */     gb_push16(ctx, 0x6d0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0b:
    /* CALL NZ,$08ff */
    /* 2e:6d0b */     if (!ctx->f_z) {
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
    /* 2e:6d0e */     gb_push16(ctx, 0x6d0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0f:
    /* LD ($08ff),SP */
    /* 2e:6d0f */     gb_write16(ctx, 0x08ff, ctx->sp);
    /* EI */
    /* 2e:6d12 */     ctx->ime_pending = 1;
    /* INC C */
    /* 2e:6d13 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6d14;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d14 in bank 46 */
    return;
}

/* Function at 2e:6d17 */
void func_2e_6d17(GBContext* ctx) {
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
        default: break;
    }

loc_6d17:
    /* ADD A,A */
    /* 2e:6d17 */     gb_add8(ctx, ctx->a);
    /* LD A,($b287) */
    /* 2e:6d18 */     ctx->a = gb_read8(ctx, 0xb287);
    /* RST $08 */
    /* 2e:6d1b */     gb_push16(ctx, 0x6d1c);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d1c:
    /* ADD A,(HL) */
    /* 2e:6d1c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 2e:6d1d */     gb_push16(ctx, 0x6d1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d1e:
    /* INC C */
    /* 2e:6d1e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6d1f */     gb_push16(ctx, 0x6d20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d20:
    /* POP AF */
    /* 2e:6d20 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADC A,A */
    /* 2e:6d21 */     gb_adc8(ctx, ctx->a);
    /* CP H */
    /* 2e:6d22 */     gb_cp8(ctx, ctx->h);
    /* RST $08 */
    /* 2e:6d23 */     gb_push16(ctx, 0x6d24);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d24:
    /* CP (HL) */
    /* 2e:6d24 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 2e:6d25 */     gb_push16(ctx, 0x6d26);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d26:
    /* CP (HL) */
    /* 2e:6d26 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 2e:6d27 */     gb_push16(ctx, 0x6d28);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d28:
    /* CP (HL) */
    /* 2e:6d28 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $18 */
    /* 2e:6d29 */     gb_push16(ctx, 0x6d2a);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2a:
    /* XOR H */
    /* 2e:6d2a */     gb_xor8(ctx, ctx->h);
    /* RST $18 */
    /* 2e:6d2b */     gb_push16(ctx, 0x6d2c);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2c:
    /* RET NZ */
    /* 2e:6d2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d2d:
    /* RST $38 */
    /* 2e:6d2d */     gb_push16(ctx, 0x6d2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d2e:
    /* LD B,(HL) */
    /* 2e:6d2e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:6d2f */     gb_push16(ctx, 0x6d30);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d30:
    /* AND (HL) */
    /* 2e:6d30 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 2e:6d31 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2e:6d32 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:6d33 */     ctx->a = ctx->a;
    /* RRA */
    /* 2e:6d34 */     gb_rra(ctx);
    /* RST $38 */
    /* 2e:6d35 */     gb_push16(ctx, 0x6d36);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d36:
    /* INC E */
    /* 2e:6d36 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2e:6d37 */     gb_push16(ctx, 0x6d38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d38:
    /* JR -1 */
    /* 2e:6d38 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d39; return;
loc_6d39:
    /* RST $38 */
    /* 2e:6d39 */     gb_push16(ctx, 0x6d3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3a:
    /* JR -1 */
    /* 2e:6d3a */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3b; return;
loc_6d3b:
    /* RST $38 */
    /* 2e:6d3b */     gb_push16(ctx, 0x6d3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3c:
    /* JR -1 */
    /* 2e:6d3c */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3d; return;
loc_6d3d:
    /* RST $38 */
    /* 2e:6d3d */     gb_push16(ctx, 0x6d3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3e:
    /* JR -1 */
    /* 2e:6d3e */     gb_tick(ctx, 12);
    ctx->pc = 0x6d3f; return;
loc_6d3f:
    /* RST $38 */
    /* 2e:6d3f */     gb_push16(ctx, 0x6d40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d40:
    /* ADD A,B */
    /* 2e:6d40 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:6d41 */     gb_push16(ctx, 0x6d42);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d42:
    /* NOP */
    /* 2e:6d42 */     /* NOP */
    /* RST $38 */
    /* 2e:6d43 */     gb_push16(ctx, 0x6d44);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d44:
    /* JR C,-1 */
    /* 2e:6d44 */     if (ctx->f_c) {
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
    /* 2e:6d45 */     gb_push16(ctx, 0x6d46);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d46:
    /* LD A,B */
    /* 2e:6d46 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2e:6d47 */     gb_push16(ctx, 0x6d48);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d48:
    /* JR C,-1 */
    /* 2e:6d48 */     if (ctx->f_c) {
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
    /* 2e:6d49 */     gb_push16(ctx, 0x6d4a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4a:
    /* ADD HL,DE */
    /* 2e:6d4a */     gb_add16(ctx, ctx->de);
    /* RST $38 */
    /* 2e:6d4b */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4c:
    /* ADD A,C */
    /* 2e:6d4c */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6d4d */     gb_push16(ctx, 0x6d4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4e:
    /* JR -1 */
    /* 2e:6d4e */     gb_tick(ctx, 12);
    ctx->pc = 0x6d4f; return;
loc_6d4f:
    /* RST $38 */
    /* 2e:6d4f */     gb_push16(ctx, 0x6d50);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d50:
    /* INC E */
    /* 2e:6d50 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2e:6d51 */     gb_push16(ctx, 0x6d52);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d52:
    /* LD A,$ff */
    /* 2e:6d52 */     ctx->a = 0xff;
    /* RST $38 */
    /* 2e:6d54 */     gb_push16(ctx, 0x6d55);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d55:
    /* RST $38 */
    /* 2e:6d55 */     gb_push16(ctx, 0x6d56);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d56:
    /* CP C */
    /* 2e:6d56 */     gb_cp8(ctx, ctx->c);
    /* RST $00 */
    /* 2e:6d57 */     gb_push16(ctx, 0x6d58);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d58:
    /* LD H,B */
    /* 2e:6d58 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 2e:6d59 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2e:6d5a */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2e:6d5b */     ctx->a = ctx->a;
    ctx->pc = 0x6d5c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d5c in bank 46 */
    return;
}

/* Function at 2e:6e28 */
void func_2e_6e28(GBContext* ctx) {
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
    /* 2e:6e28 */     ctx->a = ctx->c;
    /* LD SP,HL */
    /* 2e:6e29 */     ctx->sp = ctx->hl;
    /* CALL NZ,$c3fc */
    /* 2e:6e2a */     if (!ctx->f_z) {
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
    /* 2e:6e2d */     gb_push16(ctx, 0x6e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2e:
    /* JR NZ,-1 */
    /* 2e:6e2e */     if (!ctx->f_z) {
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
    /* 2e:6e2f */     gb_push16(ctx, 0x6e30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e30:
    /* JR -1 */
    /* 2e:6e30 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e31; return;
loc_6e31:
    /* RST $38 */
    /* 2e:6e31 */     gb_push16(ctx, 0x6e32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e32:
    /* ADD A,A */
    /* 2e:6e32 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2e:6e33 */     gb_push16(ctx, 0x6e34);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e34:
    /* LD H,B */
    /* 2e:6e34 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2e:6e35 */     gb_push16(ctx, 0x6e36);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e36:
    /* RRA */
    /* 2e:6e36 */     gb_rra(ctx);
    /* RST $38 */
    /* 2e:6e37 */     gb_push16(ctx, 0x6e38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e38:
    /* NOP */
    /* 2e:6e38 */     /* NOP */
    /* RST $38 */
    /* 2e:6e39 */     gb_push16(ctx, 0x6e3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3a:
    /* ADD A,C */
    /* 2e:6e3a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:6e3b */     gb_push16(ctx, 0x6e3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3c:
    /* LD A,(HL) */
    /* 2e:6e3c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2e:6e3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:6e3e */     /* NOP */
    /* NOP */
    /* 2e:6e3f */     /* NOP */
    /* INC H */
    /* 2e:6e40 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x6e41;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e41 in bank 46 */
    return;
}

/* Function at 2e:6e7a */
void func_2e_6e7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e7a: goto loc_6e7a;
        case 0x6ea1: goto loc_6ea1;
        case 0x6ea3: goto loc_6ea3;
        case 0x6eeb: goto loc_6eeb;
        case 0x6f40: goto loc_6f40;
        case 0x6f76: goto loc_6f76;
        case 0x6f81: goto loc_6f81;
        case 0x6f82: goto loc_6f82;
        case 0x6f83: goto loc_6f83;
        case 0x6f84: goto loc_6f84;
        case 0x6f88: goto loc_6f88;
        case 0x6f8b: goto loc_6f8b;
        default: break;
    }

loc_6e7a:
    /* RLCA */
    /* 2e:6e7a */     gb_rlca(ctx);
    /* NOP */
    /* 2e:6e7b */     /* NOP */
    /* RRCA */
    /* 2e:6e7c */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:6e7d */     gb_rlca(ctx);
    /* RRA */
    /* 2e:6e7e */     gb_rra(ctx);
    /* RRCA */
    /* 2e:6e7f */     gb_rrca(ctx);
    /* INC DE */
    /* 2e:6e80 */     ctx->de++;
    /* RRCA */
    /* 2e:6e81 */     gb_rrca(ctx);
    /* DEC E */
    /* 2e:6e82 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2e:6e83 */     ctx->bc++;
    /* LD A,(DE) */
    /* 2e:6e84 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC C */
    /* 2e:6e85 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RLA */
    /* 2e:6e86 */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 2e:6e87 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC E */
    /* 2e:6e88 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (BC),A */
    /* 2e:6e89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2e:6e8a */     gb_rra(ctx);
    /* NOP */
    /* 2e:6e8b */     /* NOP */
    /* CCF */
    /* 2e:6e8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($324f),SP */
    /* 2e:6e8d */     gb_write16(ctx, 0x324f, ctx->sp);
    /* SBC A,E */
    /* 2e:6e90 */     gb_sbc8(ctx, ctx->e);
    /* LD A,H */
    /* 2e:6e91 */     ctx->a = ctx->h;
    /* CP L */
    /* 2e:6e92 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2e:6e93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 2e:6e94 */     gb_sbc8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:6e95 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2e:6e96 */     ctx->h = ctx->b;
    /* RRA */
    /* 2e:6e97 */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:6e98 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ea1; return;
loc_6ea1:
    /* JR NC,72 */
    /* 2e:6ea1 */     if (!ctx->f_c) {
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
    /* 2e:6ea3 */     ctx->a = ctx->b;
    /* CP H */
    /* 2e:6ea4 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x6ea5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6ea5 in bank 46 */
    return;
loc_6eeb:
    /* INC D */
    /* 2e:6eeb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 2e:6eec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6eec */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6eed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6eed */     ctx->hl++;
    /* NOP */
    /* 2e:6eee */     /* NOP */
    /* NOP */
    /* 2e:6eef */     /* NOP */
    /* NOP */
    /* 2e:6ef0 */     /* NOP */
    /* NOP */
    /* 2e:6ef1 */     /* NOP */
    /* NOP */
    /* 2e:6ef2 */     /* NOP */
    /* NOP */
    /* 2e:6ef3 */     /* NOP */
    /* LD (HL+),A */
    /* 2e:6ef4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6ef4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6ef5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6ef5 */     ctx->hl++;
    /* INC D */
    /* 2e:6ef6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2e:6ef7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 2e:6ef8 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2e:6efb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 2e:6efc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6efc */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6efd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6efd */     ctx->hl++;
    /* NOP */
    /* 2e:6efe */     /* NOP */
    /* NOP */
    /* 2e:6eff */     /* NOP */
    /* NOP */
    /* 2e:6f00 */     /* NOP */
    /* NOP */
    /* 2e:6f01 */     /* NOP */
    /* NOP */
    /* 2e:6f02 */     /* NOP */
    /* NOP */
    /* 2e:6f03 */     /* NOP */
    /* LD (HL+),A */
    /* 2e:6f04 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f04 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f05 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f05 */     ctx->hl++;
    /* INC D */
    /* 2e:6f06 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2e:6f07 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 2e:6f08 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2e:6f0b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 2e:6f0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f0c */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f0d */     ctx->hl++;
    /* NOP */
    /* 2e:6f0e */     /* NOP */
    /* NOP */
    /* 2e:6f0f */     /* NOP */
    /* NOP */
    /* 2e:6f10 */     /* NOP */
    /* NOP */
    /* 2e:6f11 */     /* NOP */
    /* NOP */
    /* 2e:6f12 */     /* NOP */
    /* NOP */
    /* 2e:6f13 */     /* NOP */
    /* LD (HL+),A */
    /* 2e:6f14 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f14 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f15 */     ctx->hl++;
    /* INC D */
    /* 2e:6f16 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2e:6f17 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($1408),SP */
    /* 2e:6f18 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 2e:6f1b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 2e:6f1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f1c */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f1d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f1d */     ctx->hl++;
    /* NOP */
    /* 2e:6f1e */     /* NOP */
    /* NOP */
    /* 2e:6f1f */     /* NOP */
    /* NOP */
    /* 2e:6f20 */     /* NOP */
    /* NOP */
    /* 2e:6f21 */     /* NOP */
    /* NOP */
    /* 2e:6f22 */     /* NOP */
    /* NOP */
    /* 2e:6f23 */     /* NOP */
    /* INC E */
    /* 2e:6f24 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2e:6f25 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2e:6f26 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f26 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f27 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f28 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f29 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f2a */     ctx->hl++;
    /* LD (HL+),A */
    /* 2e:6f2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:6f2b */     ctx->hl++;
    /* INC E */
    /* 2e:6f2c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2e:6f2d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:6f2e */     /* NOP */
    /* NOP */
    /* 2e:6f2f */     /* NOP */
    /* NOP */
    /* 2e:6f30 */     /* NOP */
    /* NOP */
    /* 2e:6f31 */     /* NOP */
    /* NOP */
    /* 2e:6f32 */     /* NOP */
    /* NOP */
    /* 2e:6f33 */     /* NOP */
    /* NOP */
    /* 2e:6f34 */     /* NOP */
    /* NOP */
    /* 2e:6f35 */     /* NOP */
    /* NOP */
    /* 2e:6f36 */     /* NOP */
    /* NOP */
    /* 2e:6f37 */     /* NOP */
    /* NOP */
    /* 2e:6f38 */     /* NOP */
    /* NOP */
    /* 2e:6f39 */     /* NOP */
    /* NOP */
    /* 2e:6f3a */     /* NOP */
    /* NOP */
    /* 2e:6f3b */     /* NOP */
    /* NOP */
    /* 2e:6f3c */     /* NOP */
    /* NOP */
    /* 2e:6f3d */     /* NOP */
    /* NOP */
    /* 2e:6f3e */     /* NOP */
    /* NOP */
    /* 2e:6f3f */     /* NOP */
    ctx->pc = 0x6f40;
    gb_tick(ctx, 444);
    if (ctx->stopped) return;
loc_6f40:
    /* RLCA */
    /* 2e:6f40 */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:6f41 */     gb_rlca(ctx);
    /* LD ($170f),SP */
    /* 2e:6f42 */     gb_write16(ctx, 0x170f, ctx->sp);
    /* JR 47 */
    /* 2e:6f45 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f76; return;
loc_6f76:
    /* LD C,B */
    /* 2e:6f76 */     ctx->c = ctx->b;
    /* LD HL,SP+80 */
    /* 2e:6f77 */     gb_ld_hl_sp_n(ctx, 80);
    /* LDH A,($FF00+$e0) */
    /* 2e:6f79 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LDH ($FF00+$00),A */
    /* 2e:6f7b */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:6f7d */     /* NOP */
    /* NOP */
    /* 2e:6f7e */     /* NOP */
    /* NOP */
    /* 2e:6f7f */     /* NOP */
    /* RET NZ */
    /* 2e:6f80 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f81;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6f81:
    /* RET NC */
    /* 2e:6f81 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f82;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f82:
    /* RET NZ */
    /* 2e:6f82 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f83;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f83:
    /* RET Z */
    /* 2e:6f83 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6f84;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f84:
    /* NOP */
    /* 2e:6f84 */     /* NOP */
    /* LD ($0039),SP */
    /* 2e:6f85 */     gb_write16(ctx, 0x0039, ctx->sp);
    ctx->pc = 0x6f88;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f88:
    /* LD (HL),A */
    /* 2e:6f88 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR C,-3 */
    /* 2e:6f89 */     if (ctx->f_c) {
        ctx->pc = 0x6f88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f8b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f8b:
    /* DEC DE */
    /* 2e:6f8b */     ctx->de--;
    ctx->pc = 0x6f8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f8c in bank 46 */
    return;
}

/* Function at 2e:70f2 */
void func_2e_70f2(GBContext* ctx) {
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
    /* 2e:70f2 */     ctx->e = ctx->l;
    /* LD A,$3e */
    /* 2e:70f3 */     ctx->a = 0x3e;
    /* LD BC,$0815 */
    /* 2e:70f5 */     ctx->bc = 0x0815;
    /* INC H */
    /* 2e:70f8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 100 */
    /* 2e:70f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x715f; return;
loc_715f:
    /* NOP */
    /* 2e:715f */     /* NOP */
    /* NOP */
    /* 2e:7160 */     /* NOP */
    /* NOP */
    /* 2e:7161 */     /* NOP */
    /* JR NC,0 */
    /* 2e:7162 */     if (!ctx->f_c) {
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
    /* 2e:7164 */     ctx->a = ctx->c;
    /* JR NC,119 */
    /* 2e:7165 */     if (!ctx->f_c) {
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
    /* 2e:7167 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x7168;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7168:
    /* INC HL */
    /* 2e:7168 */     ctx->hl++;
    /* DEC E */
    /* 2e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 2e:716a */     ctx->de++;
    /* INC C */
    /* 2e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2e:716c */     gb_rra(ctx);
    /* NOP */
    /* 2e:716d */     /* NOP */
    /* CCF */
    /* 2e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 2e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 2e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 2e:7173 */     /* NOP */
    /* INC DE */
    /* 2e:7174 */     ctx->de++;
    /* INC C */
    /* 2e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 2e:7176 */     ctx->hl++;
    /* DEC E */
    /* 2e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 2e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 2e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 2e:717b */     if (!ctx->f_c) {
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
    /* 2e:717d */     /* NOP */
    /* NOP */
    /* 2e:717e */     /* NOP */
    /* NOP */
    /* 2e:717f */     /* NOP */
    /* NOP */
    /* 2e:7180 */     /* NOP */
    /* RST $38 */
    /* 2e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 2e:7182 */     /* NOP */
    /* RST $38 */
    /* 2e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 2e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 46 */
    return;
loc_71ad:
    /* warning: fallthrough to unanalyzed code at 0x718d in bank 46 */
    return;
loc_71de:
    /* NOP */
    /* 2e:71de */     /* NOP */
    /* RST $38 */
    /* 2e:71df */     gb_push16(ctx, 0x71e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e0:
    /* NOP */
    /* 2e:71e0 */     /* NOP */
    /* RST $38 */
    /* 2e:71e1 */     gb_push16(ctx, 0x71e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e2:
    /* NOP */
    /* 2e:71e2 */     /* NOP */
    /* RST $38 */
    /* 2e:71e3 */     gb_push16(ctx, 0x71e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e4:
    /* LD (HL+),A */
    /* 2e:71e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:71e4 */     ctx->hl++;
    ctx->pc = 0x71e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x71e5 in bank 46 */
    return;
}

/* Function at 2e:7102 */
void func_2e_7102(GBContext* ctx) {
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
    /* 2e:70ca */     gb_push16(ctx, ctx->de);
    /* LD H,E */
    /* 2e:70cb */     ctx->h = ctx->e;
    /* LD H,E */
    /* 2e:70cc */     ctx->h = ctx->e;
    /* NOP */
    /* 2e:70cd */     /* NOP */
    /* NOP */
    /* 2e:70ce */     /* NOP */
    /* NOP */
    /* 2e:70cf */     /* NOP */
    /* NOP */
    /* 2e:70d0 */     /* NOP */
    /* NOP */
    /* 2e:70d1 */     /* NOP */
    /* NOP */
    /* 2e:70d2 */     /* NOP */
    /* NOP */
    /* 2e:70d3 */     /* NOP */
    /* NOP */
    /* 2e:70d4 */     /* NOP */
    /* NOP */
    /* 2e:70d5 */     /* NOP */
    /* NOP */
    /* 2e:70d6 */     /* NOP */
    /* NOP */
    /* 2e:70d7 */     /* NOP */
    /* NOP */
    /* 2e:70d8 */     /* NOP */
    /* NOP */
    /* 2e:70d9 */     /* NOP */
    /* NOP */
    /* 2e:70da */     /* NOP */
    /* NOP */
    /* 2e:70db */     /* NOP */
    /* NOP */
    /* 2e:70dc */     /* NOP */
    /* NOP */
    /* 2e:70dd */     /* NOP */
    /* NOP */
    /* 2e:70de */     /* NOP */
    /* NOP */
    /* 2e:70df */     /* NOP */
    ctx->pc = 0x70e0;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x70e0 in bank 46 */
    return;
loc_7102:
    /* CP B */
    /* 2e:7102 */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 2e:7103 */     ctx->b = ctx->a;
    /* RST $20 */
    /* 2e:7104 */     gb_push16(ctx, 0x7105);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7105:
    /* RRA */
    /* 2e:7105 */     gb_rra(ctx);
    /* LD C,A */
    /* 2e:7106 */     ctx->c = ctx->a;
    /* JR C,95 */
    /* 2e:7107 */     if (ctx->f_c) {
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
    /* 2e:7109 */     if (!ctx->f_c) {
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
    /* 2e:710b */     ctx->h = ctx->b;
    /* CP (HL) */
    /* 2e:710c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 2e:710d */     ctx->h = ctx->c;
    /* CP L */
    /* 2e:710e */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 2e:710f */     ctx->h = ctx->e;
    /* CP L */
    /* 2e:7110 */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 2e:7111 */     ctx->h = ctx->e;
    /* CP (HL) */
    /* 2e:7112 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 2e:7113 */     ctx->h = ctx->c;
    /* CP A */
    /* 2e:7114 */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:7115 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 2e:7116 */     ctx->e = ctx->a;
    /* JR NC,79 */
    /* 2e:7117 */     if (!ctx->f_c) {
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
    /* 2e:7119 */     if (ctx->f_c) {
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
    /* 2e:711b */     gb_rra(ctx);
    /* CP B */
    /* 2e:711c */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 2e:711d */     ctx->b = ctx->a;
    /* RST $20 */
    /* 2e:711e */     gb_push16(ctx, 0x711f);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711f:
    /* NOP */
    /* 2e:711f */     /* NOP */
    /* NOP */
    /* 2e:7120 */     /* NOP */
    /* NOP */
    /* 2e:7121 */     /* NOP */
    /* LD (HL),E */
    /* 2e:7122 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2e:7123 */     /* NOP */
    /* LD E,H */
    /* 2e:7124 */     ctx->e = ctx->h;
    /* INC HL */
    /* 2e:7125 */     ctx->hl++;
    /* LD (HL),E */
    /* 2e:7126 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RRCA */
    /* 2e:7127 */     gb_rrca(ctx);
    /* DAA */
    /* 2e:7128 */     gb_daa(ctx);
    /* INC E */
    /* 2e:7129 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 2e:712a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 2e:712b */     gb_tick(ctx, 12);
    ctx->pc = 0x718c; return;
loc_7168:
    /* INC HL */
    /* 2e:7168 */     ctx->hl++;
    /* DEC E */
    /* 2e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 2e:716a */     ctx->de++;
    /* INC C */
    /* 2e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2e:716c */     gb_rra(ctx);
    /* NOP */
    /* 2e:716d */     /* NOP */
    /* CCF */
    /* 2e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 2e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 2e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 2e:7173 */     /* NOP */
    /* INC DE */
    /* 2e:7174 */     ctx->de++;
    /* INC C */
    /* 2e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 2e:7176 */     ctx->hl++;
    /* DEC E */
    /* 2e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 2e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 2e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 2e:717b */     if (!ctx->f_c) {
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
    /* 2e:717d */     /* NOP */
    /* NOP */
    /* 2e:717e */     /* NOP */
    /* NOP */
    /* 2e:717f */     /* NOP */
    /* NOP */
    /* 2e:7180 */     /* NOP */
    /* RST $38 */
    /* 2e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 2e:7182 */     /* NOP */
    /* RST $38 */
    /* 2e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 2e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 46 */
    return;
loc_718c:
    /* LD (HL+),A */
    /* 2e:718c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:718c */     ctx->hl++;
    ctx->pc = 0x718d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_718d:
    goto loc_718d; /* fallthrough */
loc_71ad:
    goto loc_718d; /* fallthrough */
}

/* Function at 2e:712d */
void func_2e_712d(GBContext* ctx) {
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
    /* 2e:712d */     if (!ctx->f_c) {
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
    /* 2e:712f */     ctx->sp = 0x315e;
    /* LD E,A */
    /* 2e:7132 */     ctx->e = ctx->a;
    /* JR NC,47 */
    /* 2e:7133 */     if (!ctx->f_c) {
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
    /* 2e:7135 */     gb_tick(ctx, 12);
    ctx->pc = 0x715e; return;
loc_715e:
    /* LD BC,$0000 */
    /* 2e:715e */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:7161 */     /* NOP */
    /* JR NC,0 */
    /* 2e:7162 */     if (!ctx->f_c) {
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
    /* 2e:7164 */     ctx->a = ctx->c;
    /* JR NC,119 */
    /* 2e:7165 */     if (!ctx->f_c) {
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
    /* 2e:7167 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x7168;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7168:
    /* INC HL */
    /* 2e:7168 */     ctx->hl++;
    /* DEC E */
    /* 2e:7169 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 2e:716a */     ctx->de++;
    /* INC C */
    /* 2e:716b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 2e:716c */     gb_rra(ctx);
    /* NOP */
    /* 2e:716d */     /* NOP */
    /* CCF */
    /* 2e:716e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:716f */     gb_add16(ctx, ctx->de);
    /* CCF */
    /* 2e:7170 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,DE */
    /* 2e:7171 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 2e:7172 */     gb_rra(ctx);
    /* NOP */
    /* 2e:7173 */     /* NOP */
    /* INC DE */
    /* 2e:7174 */     ctx->de++;
    /* INC C */
    /* 2e:7175 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 2e:7176 */     ctx->hl++;
    /* DEC E */
    /* 2e:7177 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2e:7178 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD HL,SP */
    /* 2e:7179 */     gb_add16(ctx, ctx->sp);
    /* LD A,C */
    /* 2e:717a */     ctx->a = ctx->c;
    /* JR NC,48 */
    /* 2e:717b */     if (!ctx->f_c) {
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
    /* 2e:717d */     /* NOP */
    /* NOP */
    /* 2e:717e */     /* NOP */
    /* NOP */
    /* 2e:717f */     /* NOP */
    /* NOP */
    /* 2e:7180 */     /* NOP */
    /* RST $38 */
    /* 2e:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* NOP */
    /* 2e:7182 */     /* NOP */
    /* RST $38 */
    /* 2e:7183 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7184:
    /* LD (HL+),A */
    /* 2e:7184 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:7184 */     ctx->hl++;
    ctx->pc = 0x7185;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7185 in bank 46 */
    return;
loc_718d:
    goto loc_718d; /* fallthrough */
loc_71ad:
    goto loc_718d; /* fallthrough */
loc_71de:
    /* NOP */
    /* 2e:71de */     /* NOP */
    /* RST $38 */
    /* 2e:71df */     gb_push16(ctx, 0x71e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e0:
    /* NOP */
    /* 2e:71e0 */     /* NOP */
    /* RST $38 */
    /* 2e:71e1 */     gb_push16(ctx, 0x71e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e2:
    /* NOP */
    /* 2e:71e2 */     /* NOP */
    /* RST $38 */
    /* 2e:71e3 */     gb_push16(ctx, 0x71e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e4:
    /* LD (HL+),A */
    /* 2e:71e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2e:71e4 */     ctx->hl++;
    ctx->pc = 0x71e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x71e5 in bank 46 */
    return;
}

/* Function at 2e:7205 */
void func_2e_7205(GBContext* ctx) {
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
    /* 2e:7205 */     if (!ctx->f_c) {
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
    /* 2e:7207 */     ctx->c = ctx->b;
    /* LD B,B */
    /* 2e:7208 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2e:7209 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:720a */     /* NOP */
    /* ADD A,B */
    /* 2e:720b */     gb_add8(ctx, ctx->b);
    /* LD E,$01 */
    /* 2e:720c */     ctx->e = 0x01;
    /* CCF */
    /* 2e:720e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:720f */     /* NOP */
    /* DAA */
    /* 2e:7210 */     gb_daa(ctx);
    /* JR 3 */
    /* 2e:7211 */     gb_tick(ctx, 12);
    ctx->pc = 0x7216; return;
loc_7216:
    /* NOP */
    /* 2e:7216 */     /* NOP */
    /* LD BC,$0000 */
    /* 2e:7217 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:721a */     /* NOP */
    /* NOP */
    /* 2e:721b */     /* NOP */
    /* NOP */
    /* 2e:721c */     /* NOP */
    /* NOP */
    /* 2e:721d */     /* NOP */
    /* NOP */
    /* 2e:721e */     /* NOP */
    /* NOP */
    /* 2e:721f */     /* NOP */
    /* NOP */
    /* 2e:7220 */     /* NOP */
    /* NOP */
    /* 2e:7221 */     /* NOP */
    /* NOP */
    /* 2e:7222 */     /* NOP */
    ctx->pc = 0x7223;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7223:
    /* NOP */
    /* 2e:7223 */     /* NOP */
    /* NOP */
    /* 2e:7224 */     /* NOP */
    /* NOP */
    /* 2e:7225 */     /* NOP */
    /* NOP */
    /* 2e:7226 */     /* NOP */
    /* NOP */
    /* 2e:7227 */     /* NOP */
    /* NOP */
    /* 2e:7228 */     /* NOP */
    /* NOP */
    /* 2e:7229 */     /* NOP */
    /* NOP */
    /* 2e:722a */     /* NOP */
    /* STOP */
    /* 2e:722b */     gb_stop(ctx);
    /* LD ($8403),SP */
    /* 2e:722d */     gb_write16(ctx, 0x8403, ctx->sp);
    /* RET NZ */
    /* 2e:7230 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7231:
    /* JR NZ,-16 */
    /* 2e:7231 */     if (!ctx->f_z) {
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
    /* 2e:7233 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 2e:7236 */     gb_push16(ctx, 0x7237);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7237:
    /* NOP */
    /* 2e:7237 */     /* NOP */
    /* CCF */
    /* 2e:7238 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 2e:7239 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x723a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_723a:
    /* RRCA */
    /* 2e:723a */     gb_rrca(ctx);
    /* JR NC,0 */
    /* 2e:723b */     if (!ctx->f_c) {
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
    /* 2e:723d */     gb_rrca(ctx);
    /* NOP */
    /* 2e:723e */     /* NOP */
    /* NOP */
    /* 2e:723f */     /* NOP */
    /* NOP */
    /* 2e:7240 */     /* NOP */
    /* INC A */
    /* 2e:7241 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC C */
    /* 2e:7242 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),D */
    /* 2e:7243 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,(DE) */
    /* 2e:7244 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x7245;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7245 in bank 46 */
    return;
}

/* Function at 2e:7466 */
void func_2e_7466(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7466: goto loc_7466;
        case 0x7498: goto loc_7498;
        case 0x749c: goto loc_749c;
        case 0x74a6: goto loc_74a6;
        case 0x74a7: goto loc_74a7;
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

loc_7466:
    /* INC BC */
    /* 2e:7466 */     ctx->bc++;
    /* NOP */
    /* 2e:7467 */     /* NOP */
    /* INC C */
    /* 2e:7468 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2e:7469 */     ctx->bc++;
    /* LD DE,$230f */
    /* 2e:746a */     ctx->de = 0x230f;
    /* DEC E */
    /* 2e:746d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DAA */
    /* 2e:746e */     gb_daa(ctx);
    /* JR 39 */
    /* 2e:746f */     gb_tick(ctx, 12);
    ctx->pc = 0x7498; return;
loc_7498:
    /* STOP */
    /* 2e:7498 */     gb_stop(ctx);
    /* JR NC,11 */
    /* 2e:749a */     if (!ctx->f_c) {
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
    /* 2e:749c */     ctx->sp = 0x330e;
    /* INC C */
    /* 2e:749f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2e:74a0 */     /* NOP */
    /* NOP */
    /* 2e:74a1 */     /* NOP */
    /* RRCA */
    /* 2e:74a2 */     gb_rrca(ctx);
    /* NOP */
    /* 2e:74a3 */     /* NOP */
    /* JR NC,15 */
    /* 2e:74a4 */     if (!ctx->f_c) {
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
    /* 2e:74a6 */     ctx->b = ctx->b;
    ctx->pc = 0x74a7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_74a7:
    /* INC A */
    /* 2e:74a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2e:74a8 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:74a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2e:74aa */     /* NOP */
    /* RET NZ */
    /* 2e:74ab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74ac:
    /* NOP */
    /* 2e:74ac */     /* NOP */
    /* ADD A,B */
    /* 2e:74ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:74ae */     /* NOP */
    /* NOP */
    /* 2e:74af */     /* NOP */
    /* NOP */
    /* 2e:74b0 */     /* NOP */
    /* NOP */
    /* 2e:74b1 */     /* NOP */
    /* NOP */
    /* 2e:74b2 */     /* NOP */
    /* RLCA */
    /* 2e:74b3 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:74b4 */     /* NOP */
    ctx->pc = 0x74b5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_74b5:
    /* CCF */
    /* 2e:74b5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:74b6 */     /* NOP */
    /* RST $38 */
    /* 2e:74b7 */     gb_push16(ctx, 0x74b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b8:
    /* RRA */
    /* 2e:74b8 */     gb_rra(ctx);
    /* LDH ($FF00+$7f),A */
    /* 2e:74b9 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 2e:74bb */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$18),A */
    /* 2e:74bc */     gb_write8(ctx, 0xff18, ctx->a);
    /* ADD A,B */
    /* 2e:74be */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2e:74bf */     ctx->h = ctx->b;
    /* INC SP */
    /* 2e:74c0 */     ctx->sp++;
    /* INC C */
    /* 2e:74c1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),$09 */
    /* 2e:74c2 */     gb_write8(ctx, ctx->hl, 0x09);
    /* INC (HL) */
    /* 2e:74c4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 2e:74c5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC (HL) */
    /* 2e:74c6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 2e:74c7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,14 */
    /* 2e:74c8 */     if (!ctx->f_c) {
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
    /* 2e:74ca */     if (ctx->f_c) {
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
    /* 2e:74cc */     gb_tick(ctx, 12);
    ctx->pc = 0x74d5; return;
loc_74d2:
    /* LD C,$01 */
    /* 2e:74d2 */     ctx->c = 0x01;
    /* RLCA */
    /* 2e:74d4 */     gb_rlca(ctx);
    ctx->pc = 0x74d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d5:
    /* NOP */
    /* 2e:74d5 */     /* NOP */
    /* INC BC */
    /* 2e:74d6 */     ctx->bc++;
    /* NOP */
    /* 2e:74d7 */     /* NOP */
    ctx->pc = 0x74d8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74d8:
    /* LD BC,$0000 */
    /* 2e:74d8 */     ctx->bc = 0x0000;
    /* NOP */
    /* 2e:74db */     /* NOP */
    /* NOP */
    /* 2e:74dc */     /* NOP */
    /* NOP */
    /* 2e:74dd */     /* NOP */
    /* NOP */
    /* 2e:74de */     /* NOP */
    /* NOP */
    /* 2e:74df */     /* NOP */
    /* NOP */
    /* 2e:74e0 */     /* NOP */
    /* NOP */
    /* 2e:74e1 */     /* NOP */
    /* NOP */
    /* 2e:74e2 */     /* NOP */
    /* NOP */
    /* 2e:74e3 */     /* NOP */
    /* NOP */
    /* 2e:74e4 */     /* NOP */
    /* NOP */
    /* 2e:74e5 */     /* NOP */
    /* NOP */
    /* 2e:74e6 */     /* NOP */
    /* NOP */
    /* 2e:74e7 */     /* NOP */
    /* NOP */
    /* 2e:74e8 */     /* NOP */
    /* NOP */
    /* 2e:74e9 */     /* NOP */
    /* NOP */
    /* 2e:74ea */     /* NOP */
    /* NOP */
    /* 2e:74eb */     /* NOP */
    /* NOP */
    /* 2e:74ec */     /* NOP */
    /* NOP */
    /* 2e:74ed */     /* NOP */
    /* NOP */
    /* 2e:74ee */     /* NOP */
    /* NOP */
    /* 2e:74ef */     /* NOP */
    /* NOP */
    /* 2e:74f0 */     /* NOP */
    /* RET NZ */
    /* 2e:74f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_74f2:
    /* NOP */
    /* 2e:74f2 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2e:74f3 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2e:74f5 */     gb_push16(ctx, 0x74f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74f6:
    /* ADD A,B */
    /* 2e:74f6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:74f7 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 2e:74f8 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 2e:74fa */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74fb:
    /* NOP */
    /* 2e:74fb */     /* NOP */
    /* CCF */
    /* 2e:74fc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2e:74fd */     /* NOP */
    /* INC BC */
    /* 2e:74fe */     ctx->bc++;
    /* NOP */
    /* 2e:74ff */     /* NOP */
    /* NOP */
    /* 2e:7500 */     /* NOP */
    /* NOP */
    /* 2e:7501 */     /* NOP */
    /* NOP */
    /* 2e:7502 */     /* NOP */
    /* NOP */
    /* 2e:7503 */     /* NOP */
    /* RRA */
    /* 2e:7504 */     gb_rra(ctx);
    /* NOP */
    /* 2e:7505 */     /* NOP */
    /* LDH ($FF00+$1f),A */
    /* 2e:7506 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 2e:7508 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:7509 */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2e:750b */     /* NOP */
    /* NOP */
    /* 2e:750c */     /* NOP */
    /* NOP */
    /* 2e:750d */     /* NOP */
    /* NOP */
    /* 2e:750e */     /* NOP */
    /* RST $38 */
    /* 2e:750f */     gb_push16(ctx, 0x7510);
    ctx->pc = 0x38;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7510:
    /* NOP */
    /* 2e:7510 */     /* NOP */
    /* RST $38 */
    /* 2e:7511 */     gb_push16(ctx, 0x7512);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7512:
    /* RST $38 */
    /* 2e:7512 */     gb_push16(ctx, 0x7513);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7513:
    /* NOP */
    /* 2e:7513 */     /* NOP */
    /* RST $38 */
    /* 2e:7514 */     gb_push16(ctx, 0x7515);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7515:
    /* NOP */
    /* 2e:7515 */     /* NOP */
    /* NOP */
    /* 2e:7516 */     /* NOP */
    /* RST $38 */
    /* 2e:7517 */     gb_push16(ctx, 0x7518);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7518:
    /* NOP */
    /* 2e:7518 */     /* NOP */
    /* RST $38 */
    /* 2e:7519 */     gb_push16(ctx, 0x751a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_751a:
    /* NOP */
    /* 2e:751a */     /* NOP */
    /* NOP */
    /* 2e:751b */     /* NOP */
    /* NOP */
    /* 2e:751c */     /* NOP */
    /* NOP */
    /* 2e:751d */     /* NOP */
    /* NOP */
    /* 2e:751e */     /* NOP */
    /* NOP */
    /* 2e:751f */     /* NOP */
    /* RLCA */
    /* 2e:7520 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:7521 */     /* NOP */
    /* JR 7 */
    /* 2e:7522 */     gb_tick(ctx, 12);
    ctx->pc = 0x752b; return;
loc_752b:
    /* LD A,C */
    /* 2e:752b */     ctx->a = ctx->c;
    /* ADC A,A */
    /* 2e:752c */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:752d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2e:752e */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:752f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2e:7530 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:7531 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2e:7532 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2e:7533 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,A */
    /* 2e:7534 */     ctx->d = ctx->a;
    /* CP B */
    /* 2e:7535 */     gb_cp8(ctx, ctx->b);
    /* LD E,E */
    /* 2e:7536 */     ctx->e = ctx->e;
    /* INC A */
    /* 2e:7537 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CPL */
    /* 2e:7538 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD E,A */
    /* 2e:7539 */     ctx->e = ctx->a;
    /* DEC DE */
    /* 2e:753a */     ctx->de--;
    /* RST $20 */
    /* 2e:753b */     gb_push16(ctx, 0x753c);
    ctx->pc = 0x20;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753c:
    /* RST $38 */
    /* 2e:753c */     gb_push16(ctx, 0x753d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753d:
    /* NOP */
    /* 2e:753d */     /* NOP */
    /* RST $38 */
    /* 2e:753e */     gb_push16(ctx, 0x753f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753f:
    /* NOP */
    /* 2e:753f */     /* NOP */
    /* NOP */
    /* 2e:7540 */     /* NOP */
    /* NOP */
    /* 2e:7541 */     /* NOP */
    /* NOP */
    /* 2e:7542 */     /* NOP */
    /* NOP */
    /* 2e:7543 */     /* NOP */
    /* NOP */
    /* 2e:7544 */     /* NOP */
    /* NOP */
    /* 2e:7545 */     /* NOP */
    /* NOP */
    /* 2e:7546 */     /* NOP */
    /* NOP */
    /* 2e:7547 */     /* NOP */
    /* NOP */
    /* 2e:7548 */     /* NOP */
    /* NOP */
    /* 2e:7549 */     /* NOP */
    /* NOP */
    /* 2e:754a */     /* NOP */
    /* NOP */
    /* 2e:754b */     /* NOP */
    /* JP $3c00 */
    /* 2e:754c */     gb_tick(ctx, 16);
    ctx->pc = 0x3c00; return;
}

/* Function at 2e:756f */
void func_2e_756f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x756f: goto loc_756f;
        case 0x7572: goto loc_7572;
        case 0x7574: goto loc_7574;
        case 0x7577: goto loc_7577;
        default: break;
    }

loc_756f:
    /* LD A,(HL) */
    /* 2e:756f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2e:7570 */     /* NOP */
    /* RST $38 */
    /* 2e:7571 */     gb_push16(ctx, 0x7572);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7572:
    /* NOP */
    /* 2e:7572 */     /* NOP */
    /* RST $38 */
    /* 2e:7573 */     gb_push16(ctx, 0x7574);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7574:
    /* LD A,(HL) */
    /* 2e:7574 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2e:7575 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:7576 */     gb_push16(ctx, 0x7577);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7577:
    /* NOP */
    /* 2e:7577 */     /* NOP */
    /* JP $0000 */
    /* 2e:7578 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 2e:758e */
void func_2e_758e(GBContext* ctx) {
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
    /* 2e:758e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:758f */     /* NOP */
    /* LD H,B */
    /* 2e:7590 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 2e:7591 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x7592;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7592:
    /* JR 96 */
    /* 2e:7592 */     gb_tick(ctx, 12);
    ctx->pc = 0x75f4; return;
loc_75f4:
    /* NOP */
    /* 2e:75f4 */     /* NOP */
    /* RST $38 */
    /* 2e:75f5 */     gb_push16(ctx, 0x75f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f6:
    /* RST $38 */
    /* 2e:75f6 */     gb_push16(ctx, 0x75f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f7:
    /* NOP */
    /* 2e:75f7 */     /* NOP */
    /* RST $38 */
    /* 2e:75f8 */     gb_push16(ctx, 0x75f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f9:
    /* NOP */
    /* 2e:75f9 */     /* NOP */
    /* NOP */
    /* 2e:75fa */     /* NOP */
    /* NOP */
    /* 2e:75fb */     /* NOP */
    /* NOP */
    /* 2e:75fc */     /* NOP */
    /* NOP */
    /* 2e:75fd */     /* NOP */
    /* NOP */
    /* 2e:75fe */     /* NOP */
    /* NOP */
    /* 2e:75ff */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:7600 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:7603 */     ctx->bc = 0x0103;
    /* LD H,E */
    /* 2e:7606 */     ctx->h = ctx->e;
    /* LD BC,$61f3 */
    /* 2e:7607 */     ctx->bc = 0x61f3;
    /* EI */
    /* 2e:760a */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 2e:760b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,A */
    /* 2e:760c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 2e:760d */     gb_add16(ctx, ctx->sp);
    /* CCF */
    /* 2e:760e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:760f */     gb_rrca(ctx);
    /* RRCA */
    /* 2e:7610 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:7611 */     gb_rlca(ctx);
    /* RRCA */
    /* 2e:7612 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:7613 */     ctx->bc++;
    /* LD A,A */
    /* 2e:7614 */     ctx->a = ctx->a;
    /* RRCA */
    /* 2e:7615 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2e:7616 */     gb_push16(ctx, 0x7617);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7617:
    /* LD A,A */
    /* 2e:7617 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:7618 */     gb_push16(ctx, 0x7619);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7619:
    /* LD A,B */
    /* 2e:7619 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 2e:761a */     ctx->a = ctx->a;
    /* RLCA */
    /* 2e:761b */     gb_rlca(ctx);
    /* LD A,A */
    /* 2e:761c */     ctx->a = ctx->a;
    /* DEC E */
    /* 2e:761d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 2e:761e */     gb_cp8(ctx, ctx->a);
    /* LD E,B */
    /* 2e:761f */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 2e:7620 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:7621 */     /* NOP */
    /* RET NZ */
    /* 2e:7622 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7623;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7623:
    /* ADD A,B */
    /* 2e:7623 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2e:7624 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7625;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7625:
    /* ADD A,B */
    /* 2e:7625 */     gb_add8(ctx, ctx->b);
    /* CALL Z,$de80 */
    /* 2e:7626 */     if (ctx->f_z) {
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
    /* 2e:7629 */     gb_adc8(ctx, ctx->h);
    /* CP $9c */
    /* 2e:762a */     gb_cp8(ctx, 0x9c);
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x762c in bank 46 */
    return;
}

/* Function at 2e:75a5 */
void func_2e_75a5(GBContext* ctx) {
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
    /* 2e:7592 */     gb_tick(ctx, 12);
    ctx->pc = 0x75f4; return;
loc_75a5:
    /* RLCA */
    /* 2e:75a5 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:75a6 */     /* NOP */
    /* NOP */
    /* 2e:75a7 */     /* NOP */
    /* NOP */
    /* 2e:75a8 */     /* NOP */
    /* INC BC */
    /* 2e:75a9 */     ctx->bc++;
    /* NOP */
    /* 2e:75aa */     /* NOP */
    /* RRCA */
    /* 2e:75ab */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:75ac */     ctx->bc++;
    /* INC A */
    /* 2e:75ad */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,$70 */
    /* 2e:75ae */     ctx->c = 0x70;
    /* JR -32 */
    /* 2e:75b0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7592; return;
loc_75f4:
    /* NOP */
    /* 2e:75f4 */     /* NOP */
    /* RST $38 */
    /* 2e:75f5 */     gb_push16(ctx, 0x75f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f6:
    /* RST $38 */
    /* 2e:75f6 */     gb_push16(ctx, 0x75f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f7:
    /* NOP */
    /* 2e:75f7 */     /* NOP */
    /* RST $38 */
    /* 2e:75f8 */     gb_push16(ctx, 0x75f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75f9:
    /* NOP */
    /* 2e:75f9 */     /* NOP */
    /* NOP */
    /* 2e:75fa */     /* NOP */
    /* NOP */
    /* 2e:75fb */     /* NOP */
    /* NOP */
    /* 2e:75fc */     /* NOP */
    /* NOP */
    /* 2e:75fd */     /* NOP */
    /* NOP */
    /* 2e:75fe */     /* NOP */
    /* NOP */
    /* 2e:75ff */     /* NOP */
    /* LD BC,$0300 */
    /* 2e:7600 */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 2e:7603 */     ctx->bc = 0x0103;
    /* LD H,E */
    /* 2e:7606 */     ctx->h = ctx->e;
    /* LD BC,$61f3 */
    /* 2e:7607 */     ctx->bc = 0x61f3;
    /* EI */
    /* 2e:760a */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 2e:760b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,A */
    /* 2e:760c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 2e:760d */     gb_add16(ctx, ctx->sp);
    /* CCF */
    /* 2e:760e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 2e:760f */     gb_rrca(ctx);
    /* RRCA */
    /* 2e:7610 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:7611 */     gb_rlca(ctx);
    /* RRCA */
    /* 2e:7612 */     gb_rrca(ctx);
    /* INC BC */
    /* 2e:7613 */     ctx->bc++;
    /* LD A,A */
    /* 2e:7614 */     ctx->a = ctx->a;
    /* RRCA */
    /* 2e:7615 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2e:7616 */     gb_push16(ctx, 0x7617);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7617:
    /* LD A,A */
    /* 2e:7617 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2e:7618 */     gb_push16(ctx, 0x7619);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7619:
    /* LD A,B */
    /* 2e:7619 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 2e:761a */     ctx->a = ctx->a;
    /* RLCA */
    /* 2e:761b */     gb_rlca(ctx);
    /* LD A,A */
    /* 2e:761c */     ctx->a = ctx->a;
    /* DEC E */
    /* 2e:761d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* CP A */
    /* 2e:761e */     gb_cp8(ctx, ctx->a);
    /* LD E,B */
    /* 2e:761f */     ctx->e = ctx->b;
    /* ADD A,B */
    /* 2e:7620 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:7621 */     /* NOP */
    /* RET NZ */
    /* 2e:7622 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7623;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7623:
    /* ADD A,B */
    /* 2e:7623 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2e:7624 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7625;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7625:
    /* ADD A,B */
    /* 2e:7625 */     gb_add8(ctx, ctx->b);
    /* CALL Z,$de80 */
    /* 2e:7626 */     if (ctx->f_z) {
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
    /* 2e:7629 */     gb_adc8(ctx, ctx->h);
    /* CP $9c */
    /* 2e:762a */     gb_cp8(ctx, 0x9c);
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x762c in bank 46 */
    return;
}

/* Function at 2e:76ad */
void func_2e_76ad(GBContext* ctx) {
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
    /* 2e:7683 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7684;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7684 in bank 46 */
    return;
loc_76ad:
    /* INC L */
    /* 2e:76ad */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SUB D */
    /* 2e:76ae */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 2e:76af */     ctx->l = ctx->l;
    /* SUB D */
    /* 2e:76b0 */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 2e:76b1 */     ctx->l = ctx->l;
    /* RST $10 */
    /* 2e:76b2 */     gb_push16(ctx, 0x76b3);
    ctx->pc = 0x10;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b3:
    /* LD L,H */
    /* 2e:76b3 */     ctx->l = ctx->h;
    /* RST $28 */
    /* 2e:76b4 */     gb_push16(ctx, 0x76b5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b5:
    /* LD A,L */
    /* 2e:76b5 */     ctx->a = ctx->l;
    /* CP E */
    /* 2e:76b6 */     gb_cp8(ctx, ctx->e);
    /* LD A,L */
    /* 2e:76b7 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 2e:76b8 */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 2e:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2e:76b9 */     ctx->hl--;
    /* JR C,-57 */
    /* 2e:76ba */     if (ctx->f_c) {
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
    /* 2e:76bc */     /* NOP */
    /* RST $38 */
    /* 2e:76bd */     gb_push16(ctx, 0x76be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76be:
    /* JP $003c */
    /* 2e:76be */     gb_tick(ctx, 16);
    ctx->pc = 0x003c; return;
}

/* Function at 2e:76f5 */
void func_2e_76f5(GBContext* ctx) {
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
    /* 2e:76f5 */     gb_write8(ctx, 0xff04, ctx->a);
    /* LD HL,SP+4 */
    /* 2e:76f7 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+-62 */
    /* 2e:76f9 */     gb_ld_hl_sp_n(ctx, -62);
    /* INC A */
    /* 2e:76fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH (C),A */
    /* 2e:76fc */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* CALL C,$dee1 */
    /* 2e:76fd */     if (ctx->f_c) {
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
    /* 2e:7700 */     gb_push16(ctx, 0x7701);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7701:
    /* ADD A,C */
    /* 2e:7701 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:7702 */     gb_push16(ctx, 0x7703);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7703:
    /* LD A,(HL) */
    /* 2e:7703 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:7704 */     gb_push16(ctx, 0x7705);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7705:
    /* LD A,A */
    /* 2e:7705 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2e:7706 */     ctx->a = ctx->a;
    /* ADD A,A */
    /* 2e:7707 */     gb_add8(ctx, ctx->a);
    /* LD E,A */
    /* 2e:7708 */     ctx->e = ctx->a;
    /* XOR A */
    /* 2e:7709 */     gb_xor8(ctx, ctx->a);
    /* CP A */
    /* 2e:770a */     gb_cp8(ctx, ctx->a);
    /* LD E,A */
    /* 2e:770b */     ctx->e = ctx->a;
    /* LD A,A */
    /* 2e:770c */     ctx->a = ctx->a;
    /* CP C */
    /* 2e:770d */     gb_cp8(ctx, ctx->c);
    /* RST $38 */
    /* 2e:770e */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770f:
    /* LD (HL),C */
    /* 2e:770f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* EI */
    /* 2e:7710 */     ctx->ime_pending = 1;
    /* LD (HL),L */
    /* 2e:7711 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* RST $38 */
    /* 2e:7712 */     gb_push16(ctx, 0x7713);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7713:
    /* ADD HL,BC */
    /* 2e:7713 */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 2e:7714 */     gb_push16(ctx, 0x7715);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7715:
    /* SBC A,C */
    /* 2e:7715 */     gb_sbc8(ctx, ctx->c);
    /* RST $18 */
    /* 2e:7716 */     gb_push16(ctx, 0x7717);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7717:
    /* AND C */
    /* 2e:7717 */     gb_and8(ctx, ctx->c);
    /* JP $013d */
    /* 2e:7718 */     gb_tick(ctx, 16);
    ctx->pc = 0x013d; return;
}

/* Function at 2e:7905 */
void func_2e_7905(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78ca: goto loc_78ca;
        case 0x78e1: goto loc_78e1;
        case 0x78e3: goto loc_78e3;
        case 0x78eb: goto loc_78eb;
        case 0x78ef: goto loc_78ef;
        case 0x78f3: goto loc_78f3;
        case 0x78f5: goto loc_78f5;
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
    /* LD DE,$1f0e */
    /* 2e:78ca */     ctx->de = 0x1f0e;
    /* LD BC,$0f17 */
    /* 2e:78cd */     ctx->bc = 0x0f17;
    /* RLA */
    /* 2e:78d0 */     gb_rla(ctx);
    /* LD C,$13 */
    /* 2e:78d1 */     ctx->c = 0x13;
    /* DEC C */
    /* 2e:78d3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 2e:78d4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 2e:78d5 */     ctx->bc++;
    /* INC B */
    /* 2e:78d6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2e:78d7 */     ctx->bc++;
    /* INC BC */
    /* 2e:78d8 */     ctx->bc++;
    /* NOP */
    /* 2e:78d9 */     /* NOP */
    /* NOP */
    /* 2e:78da */     /* NOP */
    /* NOP */
    /* 2e:78db */     /* NOP */
    /* NOP */
    /* 2e:78dc */     /* NOP */
    /* NOP */
    /* 2e:78dd */     /* NOP */
    /* NOP */
    /* 2e:78de */     /* NOP */
    /* NOP */
    /* 2e:78df */     /* NOP */
    /* RST $38 */
    /* 2e:78e0 */     gb_push16(ctx, 0x78e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e1:
    /* INC E */
    /* 2e:78e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2e:78e2 */     gb_push16(ctx, 0x78e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78e3:
    /* LD A,$e3 */
    /* 2e:78e3 */     ctx->a = 0xe3;
    /* CCF */
    /* 2e:78e5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* XOR E */
    /* 2e:78e6 */     gb_xor8(ctx, ctx->e);
    /* LD (HL),A */
    /* 2e:78e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DI */
    /* 2e:78e8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,A */
    /* 2e:78e9 */     ctx->l = ctx->a;
    /* RST $38 */
    /* 2e:78ea */     gb_push16(ctx, 0x78eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78eb:
    /* SBC A,$f7 */
    /* 2e:78eb */     gb_sbc8(ctx, 0xf7);
    /* CP B */
    /* 2e:78ed */     gb_cp8(ctx, ctx->b);
    /* RST $38 */
    /* 2e:78ee */     gb_push16(ctx, 0x78ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78ef:
    /* LD H,B */
    /* 2e:78ef */     ctx->h = ctx->b;
    /* CP $dd */
    /* 2e:78f0 */     gb_cp8(ctx, 0xdd);
    /* RST $38 */
    /* 2e:78f2 */     gb_push16(ctx, 0x78f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78f3:
    /* CP (HL) */
    /* 2e:78f3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 2e:78f4 */     gb_push16(ctx, 0x78f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78f5:
    /* AND (HL) */
    /* 2e:78f5 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,L */
    /* 2e:78f6 */     ctx->e = ctx->l;
    /* AND (HL) */
    /* 2e:78f7 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH (C),A */
    /* 2e:78f8 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC E */
    /* 2e:78f9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2e:78fa */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2e:78fb */     /* NOP */
    /* NOP */
    /* 2e:78fc */     /* NOP */
    /* NOP */
    /* 2e:78fd */     /* NOP */
    /* NOP */
    /* 2e:78fe */     /* NOP */
    /* NOP */
    /* 2e:78ff */     /* NOP */
    /* RLCA */
    /* 2e:7900 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:7901 */     /* NOP */
    /* JR 7 */
    /* 2e:7902 */     gb_tick(ctx, 12);
    ctx->pc = 0x790b; return;
loc_7905:
    /* RRA */
    /* 2e:7905 */     gb_rra(ctx);
    /* LD C,A */
    /* 2e:7906 */     ctx->c = ctx->a;
    /* JR C,95 */
    /* 2e:7907 */     if (ctx->f_c) {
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
    /* 2e:7909 */     if (!ctx->f_c) {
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
    /* 2e:790b */     ctx->h = ctx->b;
    /* CP (HL) */
    /* 2e:790c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 2e:790d */     ctx->h = ctx->c;
    /* CP L */
    /* 2e:790e */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 2e:790f */     ctx->h = ctx->e;
    /* CP L */
    /* 2e:7910 */     gb_cp8(ctx, ctx->l);
    /* LD H,E */
    /* 2e:7911 */     ctx->h = ctx->e;
    /* CP (HL) */
    /* 2e:7912 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 2e:7913 */     ctx->h = ctx->c;
    /* CP A */
    /* 2e:7914 */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 2e:7915 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 2e:7916 */     ctx->e = ctx->a;
    /* JR NC,79 */
    /* 2e:7917 */     if (!ctx->f_c) {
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
    /* 2e:7919 */     if (ctx->f_c) {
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
    /* 2e:791b */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:791c */     gb_tick(ctx, 12);
    ctx->pc = 0x7925; return;
loc_7925:
    /* INC BC */
    /* 2e:7925 */     ctx->bc++;
    /* INC DE */
    /* 2e:7926 */     ctx->de++;
    /* RRCA */
    /* 2e:7927 */     gb_rrca(ctx);
    /* DAA */
    /* 2e:7928 */     gb_daa(ctx);
    /* INC E */
    /* 2e:7929 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 2e:792a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 2e:792b */     gb_tick(ctx, 12);
    ctx->pc = 0x798c; return;
loc_7942:
    /* INC BC */
    /* 2e:7942 */     ctx->bc++;
    /* LD (BC),A */
    /* 2e:7943 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 2e:7944 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC A */
    /* 2e:7945 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CCF */
    /* 2e:7946 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$283f */
    /* 2e:7947 */     ctx->hl = 0x283f;
    /* CCF */
    /* 2e:794a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,$7b */
    /* 2e:794b */     ctx->h = 0x7b;
    /* LD B,(HL) */
    /* 2e:794d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2e:794e */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_794f:
    /* OR B */
    /* 2e:794f */     gb_or8(ctx, ctx->b);
    /* RST $08 */
    /* 2e:7950 */     gb_push16(ctx, 0x7951);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7951:
    /* OR B */
    /* 2e:7951 */     gb_or8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:7952 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 2e:7953 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 2e:7954 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,$3f */
    /* 2e:7955 */     ctx->h = 0x3f;
    /* JR Z,62 */
    /* 2e:7957 */     if (ctx->f_z) {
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
    /* 2e:7959 */     ctx->hl = 0x3d3e;
    /* INC BC */
    /* 2e:795c */     ctx->bc++;
    /* LD (BC),A */
    /* 2e:795d */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x795e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_795e:
    /* LD BC,$7f01 */
    /* 2e:795e */     ctx->bc = 0x7f01;
    /* JR C,-1 */
    /* 2e:7961 */     if (ctx->f_c) {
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
    /* 2e:7962 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7963:
    /* LD A,H */
    /* 2e:7963 */     ctx->a = ctx->h;
    ctx->pc = 0x7964;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7964:
    /* RST $38 */
    /* 2e:7964 */     gb_push16(ctx, 0x7965);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7965:
    /* LD H,H */
    /* 2e:7965 */     ctx->h = ctx->h;
    /* CP E */
    /* 2e:7966 */     gb_cp8(ctx, ctx->e);
    /* LD H,H */
    /* 2e:7967 */     ctx->h = ctx->h;
    ctx->pc = 0x7968;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7968:
    /* LD B,A */
    /* 2e:7968 */     ctx->b = ctx->a;
    /* JR C,57 */
    /* 2e:7969 */     if (ctx->f_c) {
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
    /* 2e:796b */     ctx->b = 0x17;
    /* LD C,$17 */
    /* 2e:796d */     ctx->c = 0x17;
    /* LD C,$09 */
    /* 2e:796f */     ctx->c = 0x09;
    /* LD B,$07 */
    /* 2e:7971 */     ctx->b = 0x07;
    /* NOP */
    /* 2e:7973 */     /* NOP */
    /* NOP */
    /* 2e:7974 */     /* NOP */
    /* NOP */
    /* 2e:7975 */     /* NOP */
    /* NOP */
    /* 2e:7976 */     /* NOP */
    /* NOP */
    /* 2e:7977 */     /* NOP */
    /* NOP */
    /* 2e:7978 */     /* NOP */
    /* NOP */
    /* 2e:7979 */     /* NOP */
    /* NOP */
    /* 2e:797a */     /* NOP */
    /* NOP */
    /* 2e:797b */     /* NOP */
    /* NOP */
    /* 2e:797c */     /* NOP */
    /* NOP */
    /* 2e:797d */     /* NOP */
    /* NOP */
    /* 2e:797e */     /* NOP */
    /* NOP */
    /* 2e:797f */     /* NOP */
    /* DEC B */
    /* 2e:7980 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:7981 */     ctx->bc++;
    /* DEC B */
    /* 2e:7982 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:7983 */     ctx->bc++;
    /* RLCA */
    /* 2e:7984 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:7985 */     /* NOP */
    /* RRCA */
    /* 2e:7986 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:7987 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:7988 */     gb_rra(ctx);
    /* RRCA */
    /* 2e:7989 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:798a */     gb_rra(ctx);
    /* ADD HL,BC */
    /* 2e:798b */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x798c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_798c:
    /* RLA */
    /* 2e:798c */     gb_rla(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 2e:798d */     gb_add16(ctx, ctx->bc);
    /* LD ($0f07),SP */
    /* 2e:798e */     gb_write16(ctx, 0x0f07, ctx->sp);
    /* NOP */
    /* 2e:7991 */     /* NOP */
    /* DEC BC */
    /* 2e:7992 */     ctx->bc--;
    /* RLCA */
    /* 2e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 2e:7994 */     ctx->bc--;
    /* RLCA */
    /* 2e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 2e:7997 */     ctx->bc++;
    /* INC BC */
    /* 2e:7998 */     ctx->bc++;
    /* NOP */
    /* 2e:7999 */     /* NOP */
    /* NOP */
    /* 2e:799a */     /* NOP */
    /* NOP */
    /* 2e:799b */     /* NOP */
    /* NOP */
    /* 2e:799c */     /* NOP */
    /* NOP */
    /* 2e:799d */     /* NOP */
    /* NOP */
    /* 2e:799e */     /* NOP */
    /* NOP */
    /* 2e:799f */     /* NOP */
    /* RST $38 */
    /* 2e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 2e:79a1 */     /* NOP */
    /* RST $38 */
    /* 2e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 2e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 2e:791e */
void func_2e_791e(GBContext* ctx) {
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
    /* 2e:791e */     gb_rlca(ctx);
    /* NOP */
    /* 2e:791f */     /* NOP */
    /* NOP */
    /* 2e:7920 */     /* NOP */
    /* NOP */
    /* 2e:7921 */     /* NOP */
    /* INC BC */
    /* 2e:7922 */     ctx->bc++;
    /* NOP */
    /* 2e:7923 */     /* NOP */
    /* INC C */
    /* 2e:7924 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7925;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7925:
    /* INC BC */
    /* 2e:7925 */     ctx->bc++;
    /* INC DE */
    /* 2e:7926 */     ctx->de++;
    /* RRCA */
    /* 2e:7927 */     gb_rrca(ctx);
    /* DAA */
    /* 2e:7928 */     gb_daa(ctx);
    /* INC E */
    /* 2e:7929 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 2e:792a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 95 */
    /* 2e:792b */     gb_tick(ctx, 12);
    ctx->pc = 0x798c; return;
loc_798c:
    /* RLA */
    /* 2e:798c */     gb_rla(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 2e:798d */     gb_add16(ctx, ctx->bc);
    /* LD ($0f07),SP */
    /* 2e:798e */     gb_write16(ctx, 0x0f07, ctx->sp);
    /* NOP */
    /* 2e:7991 */     /* NOP */
    /* DEC BC */
    /* 2e:7992 */     ctx->bc--;
    /* RLCA */
    /* 2e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 2e:7994 */     ctx->bc--;
    /* RLCA */
    /* 2e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 2e:7997 */     ctx->bc++;
    /* INC BC */
    /* 2e:7998 */     ctx->bc++;
    /* NOP */
    /* 2e:7999 */     /* NOP */
    /* NOP */
    /* 2e:799a */     /* NOP */
    /* NOP */
    /* 2e:799b */     /* NOP */
    /* NOP */
    /* 2e:799c */     /* NOP */
    /* NOP */
    /* 2e:799d */     /* NOP */
    /* NOP */
    /* 2e:799e */     /* NOP */
    /* NOP */
    /* 2e:799f */     /* NOP */
    /* RST $38 */
    /* 2e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 2e:79a1 */     /* NOP */
    /* RST $38 */
    /* 2e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 2e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 2e:792d */
void func_2e_792d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x792d: goto loc_792d;
        case 0x792f: goto loc_792f;
        case 0x7935: goto loc_7935;
        case 0x795e: goto loc_795e;
        case 0x7962: goto loc_7962;
        case 0x7963: goto loc_7963;
        case 0x7964: goto loc_7964;
        case 0x7965: goto loc_7965;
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
    /* 2e:792d */     if (!ctx->f_c) {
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
    /* 2e:792f */     ctx->sp = 0x315e;
    /* LD E,A */
    /* 2e:7932 */     ctx->e = ctx->a;
    /* JR NC,47 */
    /* 2e:7933 */     if (!ctx->f_c) {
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
    /* 2e:7935 */     gb_tick(ctx, 12);
    ctx->pc = 0x795e; return;
loc_795e:
    /* LD BC,$7f01 */
    /* 2e:795e */     ctx->bc = 0x7f01;
    /* JR C,-1 */
    /* 2e:7961 */     if (ctx->f_c) {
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
    /* 2e:7962 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7963:
    /* LD A,H */
    /* 2e:7963 */     ctx->a = ctx->h;
    ctx->pc = 0x7964;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7964:
    /* RST $38 */
    /* 2e:7964 */     gb_push16(ctx, 0x7965);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7965:
    /* LD H,H */
    /* 2e:7965 */     ctx->h = ctx->h;
    /* CP E */
    /* 2e:7966 */     gb_cp8(ctx, ctx->e);
    /* LD H,H */
    /* 2e:7967 */     ctx->h = ctx->h;
    ctx->pc = 0x7968;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7968:
    /* LD B,A */
    /* 2e:7968 */     ctx->b = ctx->a;
    /* JR C,57 */
    /* 2e:7969 */     if (ctx->f_c) {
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
    /* 2e:796b */     ctx->b = 0x17;
    /* LD C,$17 */
    /* 2e:796d */     ctx->c = 0x17;
    /* LD C,$09 */
    /* 2e:796f */     ctx->c = 0x09;
    /* LD B,$07 */
    /* 2e:7971 */     ctx->b = 0x07;
    /* NOP */
    /* 2e:7973 */     /* NOP */
    /* NOP */
    /* 2e:7974 */     /* NOP */
    /* NOP */
    /* 2e:7975 */     /* NOP */
    /* NOP */
    /* 2e:7976 */     /* NOP */
    /* NOP */
    /* 2e:7977 */     /* NOP */
    /* NOP */
    /* 2e:7978 */     /* NOP */
    /* NOP */
    /* 2e:7979 */     /* NOP */
    /* NOP */
    /* 2e:797a */     /* NOP */
    /* NOP */
    /* 2e:797b */     /* NOP */
    /* NOP */
    /* 2e:797c */     /* NOP */
    /* NOP */
    /* 2e:797d */     /* NOP */
    /* NOP */
    /* 2e:797e */     /* NOP */
    /* NOP */
    /* 2e:797f */     /* NOP */
    /* DEC B */
    /* 2e:7980 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:7981 */     ctx->bc++;
    /* DEC B */
    /* 2e:7982 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 2e:7983 */     ctx->bc++;
    /* RLCA */
    /* 2e:7984 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:7985 */     /* NOP */
    /* RRCA */
    /* 2e:7986 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:7987 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:7988 */     gb_rra(ctx);
    /* RRCA */
    /* 2e:7989 */     gb_rrca(ctx);
    /* RRA */
    /* 2e:798a */     gb_rra(ctx);
    /* ADD HL,BC */
    /* 2e:798b */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x798c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_798c:
    /* RLA */
    /* 2e:798c */     gb_rla(ctx);
    ctx->pc = 0x798d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_798d:
    /* ADD HL,BC */
    /* 2e:798d */     gb_add16(ctx, ctx->bc);
    /* LD ($0f07),SP */
    /* 2e:798e */     gb_write16(ctx, 0x0f07, ctx->sp);
    /* NOP */
    /* 2e:7991 */     /* NOP */
    /* DEC BC */
    /* 2e:7992 */     ctx->bc--;
    /* RLCA */
    /* 2e:7993 */     gb_rlca(ctx);
    /* DEC BC */
    /* 2e:7994 */     ctx->bc--;
    /* RLCA */
    /* 2e:7995 */     gb_rlca(ctx);
    /* RLCA */
    /* 2e:7996 */     gb_rlca(ctx);
    ctx->pc = 0x7997;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7997:
    /* INC BC */
    /* 2e:7997 */     ctx->bc++;
    /* INC BC */
    /* 2e:7998 */     ctx->bc++;
    /* NOP */
    /* 2e:7999 */     /* NOP */
    /* NOP */
    /* 2e:799a */     /* NOP */
    /* NOP */
    /* 2e:799b */     /* NOP */
    /* NOP */
    /* 2e:799c */     /* NOP */
    /* NOP */
    /* 2e:799d */     /* NOP */
    /* NOP */
    /* 2e:799e */     /* NOP */
    /* NOP */
    /* 2e:799f */     /* NOP */
    /* RST $38 */
    /* 2e:79a0 */     gb_push16(ctx, 0x79a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a1:
    /* NOP */
    /* 2e:79a1 */     /* NOP */
    /* RST $38 */
    /* 2e:79a2 */     gb_push16(ctx, 0x79a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79a3:
    /* RLCA */
    /* 2e:79a3 */     gb_rlca(ctx);
    ctx->pc = 0x79a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_79a4:
    goto loc_79a4; /* fallthrough */
}

/* Function at 2e:7c1b */
void func_2e_7c1b(GBContext* ctx) {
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
    /* 2e:7c1b */     ctx->h = ctx->e;
    /* LDH A,(C) */
    /* 2e:7c1c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,C */
    /* 2e:7c1d */     ctx->b = ctx->c;
    /* POP HL */
    /* 2e:7c1e */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 2e:7c1f */     /* NOP */
    /* INC BC */
    /* 2e:7c20 */     ctx->bc++;
    /* NOP */
    /* 2e:7c21 */     /* NOP */
    /* INC B */
    /* 2e:7c22 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 2e:7c23 */     ctx->bc++;
    /* DEC BC */
    /* 2e:7c24 */     ctx->bc--;
    /* INC B */
    /* 2e:7c25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 2e:7c26 */     gb_rra(ctx);
    /* NOP */
    /* 2e:7c27 */     /* NOP */
    /* RST $38 */
    /* 2e:7c28 */     gb_push16(ctx, 0x7c29);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c29:
    /* JR -1 */
    /* 2e:7c29 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c2a; return;
loc_7c2a:
    /* RST $38 */
    /* 2e:7c2a */     gb_push16(ctx, 0x7c2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c2b:
    /* RET NC */
    /* 2e:7c2b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7c2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c2c:
    /* RRA */
    /* 2e:7c2c */     gb_rra(ctx);
    /* OR $0f */
    /* 2e:7c2d */     gb_or8(ctx, 0x0f);
    /* LDH A,(C) */
    /* 2e:7c2f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RRA */
    /* 2e:7c30 */     gb_rra(ctx);
    ctx->pc = 0x7c31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7c31 in bank 46 */
    return;
}

/* Function at 2e:7c54 */
void func_2e_7c54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c54: goto loc_7c54;
        case 0x7ca8: goto loc_7ca8;
        default: break;
    }

loc_7c54:
    /* AND $59 */
    /* 2e:7c54 */     gb_and8(ctx, 0x59);
    /* LD B,L */
    /* 2e:7c56 */     ctx->b = ctx->l;
    /* CP B */
    /* 2e:7c57 */     gb_cp8(ctx, ctx->b);
    /* LD C,B */
    /* 2e:7c58 */     ctx->c = ctx->b;
    /* OR B */
    /* 2e:7c59 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2e:7c5a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2e:7c5b */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2e:7c5c */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2e:7c5d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2e:7c5e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2e:7c5f */     /* NOP */
    /* RLCA */
    /* 2e:7c60 */     gb_rlca(ctx);
    /* NOP */
    /* 2e:7c61 */     /* NOP */
    /* RRCA */
    /* 2e:7c62 */     gb_rrca(ctx);
    /* RLCA */
    /* 2e:7c63 */     gb_rlca(ctx);
    /* RRA */
    /* 2e:7c64 */     gb_rra(ctx);
    /* RRCA */
    /* 2e:7c65 */     gb_rrca(ctx);
    /* CCF */
    /* 2e:7c66 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2e:7c67 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ca8; return;
loc_7ca8:
    /* NOP */
    /* 2e:7ca8 */     /* NOP */
    /* NOP */
    /* 2e:7ca9 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2e:7caa */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x7cac;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7cac in bank 46 */
    return;
}

/* Function at 2e:7ce0 */
void func_2e_7ce0(GBContext* ctx) {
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
    /* 2e:7ce0 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD A,B */
    /* 2e:7ce2 */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 2e:7ce3 */     gb_add8(ctx, ctx->a);
    /* ADD HL,SP */
    /* 2e:7ce4 */     gb_add16(ctx, ctx->sp);
    /* ADD A,$01 */
    /* 2e:7ce5 */     gb_add8(ctx, 0x01);
    /* CP $07 */
    /* 2e:7ce7 */     gb_cp8(ctx, 0x07);
    /* LD HL,SP+0 */
    /* 2e:7ce9 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2e:7ceb */     gb_push16(ctx, 0x7cec);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cec:
    /* ADD A,B */
    /* 2e:7cec */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:7ced */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2e:7cee */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2e:7cef */     ctx->a = ctx->a;
    /* NOP */
    /* 2e:7cf0 */     /* NOP */
    /* RST $38 */
    /* 2e:7cf1 */     gb_push16(ctx, 0x7cf2);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf2:
    /* NOP */
    /* 2e:7cf2 */     /* NOP */
    ctx->pc = 0x7cf3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7cf3:
    /* RST $38 */
    /* 2e:7cf3 */     gb_push16(ctx, 0x7cf4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf4:
    /* JR -1 */
    /* 2e:7cf4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cf5; return;
loc_7cf5:
    /* RST $38 */
    /* 2e:7cf5 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf6:
    /* RST $20 */
    /* 2e:7cf6 */     gb_push16(ctx, 0x7cf7);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf7:
    /* RRA */
    /* 2e:7cf7 */     gb_rra(ctx);
    /* JR 7 */
    /* 2e:7cf8 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d01; return;
loc_7d01:
    /* RST $38 */
    /* 2e:7d01 */     gb_push16(ctx, 0x7d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d02:
    /* JR -17 */
    /* 2e:7d02 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cf3; return;
}

/* Function at 2ecd */
void func_2ecd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ecd: goto loc_2ecd;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_2ece; /* fallthrough */
loc_2ecd:
    /* INC SP */
    /* 2ecd */     ctx->sp++;
    ctx->pc = 0x2ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2eda */
void func_2eda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2eda: goto loc_2eda;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    goto loc_2ee6; /* fallthrough */
loc_2eda:
    /* INC BC */
    /* 2eda */     ctx->bc++;
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2ee5 */
void func_2ee5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee5: goto loc_2ee5;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    goto loc_2ee6; /* fallthrough */
loc_2ee5:
    /* INC BC */
    /* 2ee5 */     ctx->bc++;
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f00 */
void func_2f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f00: goto loc_2f00;
        case 0x2f01: goto loc_2f01;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
    goto loc_2f01; /* fallthrough */
loc_2f00:
    /* ADD HL,HL */
    /* 2f00 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2f01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f02 */
void func_2f02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2e7c: goto loc_2e7c;
        case 0x2e7e: goto loc_2e7e;
        case 0x2e88: goto loc_2e88;
        case 0x2e8e: goto loc_2e8e;
        case 0x2e93: goto loc_2e93;
        case 0x2e99: goto loc_2e99;
        case 0x2e9d: goto loc_2e9d;
        case 0x2ea3: goto loc_2ea3;
        case 0x2ea7: goto loc_2ea7;
        case 0x2eb0: goto loc_2eb0;
        case 0x2eb8: goto loc_2eb8;
        case 0x2ec0: goto loc_2ec0;
        case 0x2ec6: goto loc_2ec6;
        case 0x2ec8: goto loc_2ec8;
        case 0x2eca: goto loc_2eca;
        case 0x2ecb: goto loc_2ecb;
        case 0x2ece: goto loc_2ece;
        case 0x2ee6: goto loc_2ee6;
        case 0x2ee9: goto loc_2ee9;
        case 0x2efa: goto loc_2efa;
        case 0x2f01: goto loc_2f01;
        case 0x2f02: goto loc_2f02;
        case 0x2f03: goto loc_2f03;
        case 0x2f09: goto loc_2f09;
        case 0x2f13: goto loc_2f13;
        case 0x2f18: goto loc_2f18;
        case 0x2f20: goto loc_2f20;
        case 0x2f29: goto loc_2f29;
        case 0x2f2d: goto loc_2f2d;
        case 0x2f32: goto loc_2f32;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        case 0x2f42: goto loc_2f42;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        case 0x2fa4: goto loc_2fa4;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2e7c:
    /* LDH ($FF00+$d7),A */
    /* 2e7c */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2e7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2e7e:
    /* LD HL,$c193 */
    /* 2e7e */     ctx->hl = 0xc193;
    /* LD E,A */
    /* 2e81 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2e82 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 2e84 */     gb_add16(ctx, ctx->de);
    /* AND A */
    /* 2e85 */     gb_and8(ctx, ctx->a);
    /* JR NZ,66 */
    /* 2e86 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e88;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2e88:
    /* LD A,($dba5) */
    /* 2e88 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2e8b */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 2e8c */     if (ctx->f_z) {
        ctx->pc = 0x2ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e8e:
    /* LDH A,($FF00+$f9) */
    /* 2e8e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2e90 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 2e91 */     if (!ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2e93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2e93:
    /* LDH A,($FF00+$f7) */
    /* 2e93 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 2e95 */     gb_cp8(ctx, 0x14);
    /* JR Z,49 */
    /* 2e97 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2e99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2e99:
    /* CP $0a */
    /* 2e99 */     gb_cp8(ctx, 0x0a);
    /* JR C,45 */
    /* 2e9b */     if (ctx->f_c) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2e9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2e9d:
    /* LDH A,($FF00+$f6) */
    /* 2e9d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fd */
    /* 2e9f */     gb_cp8(ctx, 0xfd);
    /* JR Z,39 */
    /* 2ea1 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ea3:
    /* CP $b1 */
    /* 2ea3 */     gb_cp8(ctx, 0xb1);
    /* JR Z,35 */
    /* 2ea5 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ea7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2ea7:
    /* LD A,($db56) */
    /* 2ea7 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 2eaa */     gb_cp8(ctx, 0x01);
    /* LD A,$a4 */
    /* 2eac */     ctx->a = 0xa4;
    /* JR Z,24 */
    /* 2eae */     if (ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2eb0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2eb0:
    /* LD A,($db79) */
    /* 2eb0 */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 2eb3 */     gb_and8(ctx, ctx->a);
    /* LD A,$d8 */
    /* 2eb4 */     ctx->a = 0xd8;
    /* JR NZ,16 */
    /* 2eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2eb8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2eb8:
    /* LD A,($db7b) */
    /* 2eb8 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 2ebb */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 2ebc */     ctx->a = 0xdd;
    /* JR NZ,8 */
    /* 2ebe */     if (!ctx->f_z) {
        ctx->pc = 0x2ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2ec0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2ec0:
    /* LD A,($db73) */
    /* 2ec0 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 2ec3 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 2ec4 */     if (ctx->f_z) {
        ctx->pc = 0x2eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2ec6:
    /* LD A,$8f */
    /* 2ec6 */     ctx->a = 0x8f;
    ctx->pc = 0x2ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ec8:
    /* JR 1 */
    /* 2ec8 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ecb; return;
loc_2eca:
    /* LD A,(HL) */
    /* 2eca */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2ecb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2ecb:
    /* AND A */
    /* 2ecb */     gb_and8(ctx, ctx->a);
    /* JR Z,51 */
    /* 2ecc */     if (ctx->f_z) {
        ctx->pc = 0x2f01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ece:
    /* PUSH AF */
    /* 2ece */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2ecf */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 2ed1 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 2ed2 */     ctx->c = 0x00;
    /* POP AF */
    /* 2ed4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 2ed5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 2ed7 */     gb_rra(ctx);
    /* RRA */
    /* 2ed8 */     gb_rra(ctx);
    /* AND $03 */
    /* 2ed9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 2edb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 2edc */     ctx->d = 0x00;
    /* LD HL,$2e66 */
    /* 2ede */     ctx->hl = 0x2e66;
    /* ADD HL,DE */
    /* 2ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 2ee3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2ee4 */     if (ctx->f_z) {
        ctx->pc = 0x2ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2ee6;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_2ee6:
    /* CALL $0b07 */
    /* 2ee6 */     gb_push16(ctx, 0x2ee9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2ee9:
    /* LD ($2100),A */
    /* 2ee9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 2eec */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD D,A */
    /* 2eee */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 2eef */     ctx->e = 0x00;
    /* LD HL,$8400 */
    /* 2ef1 */     ctx->hl = 0x8400;
    /* ADD HL,DE */
    /* 2ef4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 2ef5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 2ef6 */     ctx->d = ctx->h;
    /* LD HL,$4000 */
    /* 2ef7 */     ctx->hl = 0x4000;
    ctx->pc = 0x2efa;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_2efa:
    /* ADD HL,BC */
    /* 2efa */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0100 */
    /* 2efb */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2efe */     gb_push16(ctx, 0x2f01);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2f01:
    /* LDH A,($FF00+$d7) */
    /* 2f01 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2f03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_2f03; /* fallthrough */
loc_2f02:
    /* RST $10 */
    /* 2f02 */     gb_push16(ctx, 0x2f03);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2f03:
    /* INC A */
    /* 2f03 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 2f04 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$2e7c */
    /* 2f06 */     if (!ctx->f_z) {
        ctx->pc = 0x2e7c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f09:
    /* LD DE,$9000 */
    /* 2f09 */     ctx->de = 0x9000;
    /* LD A,($dba5) */
    /* 2f0c */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2f0f */     gb_and8(ctx, ctx->a);
    /* JP Z,$2fa4 */
    /* 2f10 */     if (ctx->f_z) {
        ctx->pc = 0x2fa4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f13;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2f13:
    /* LD A,$0d */
    /* 2f13 */     ctx->a = 0x0d;
    /* CALL $0b07 */
    /* 2f15 */     gb_push16(ctx, 0x2f18);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2f18:
    /* LD ($2100),A */
    /* 2f18 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 2f1b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 2f1d */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 2f1e */     if (ctx->f_z) {
        ctx->pc = 0x2f42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f20:
    /* LD HL,$7000 */
    /* 2f20 */     ctx->hl = 0x7000;
    /* LDH A,($FF00+$f7) */
    /* 2f23 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 2f25 */     gb_cp8(ctx, 0x06);
    /* JR Z,15 */
    /* 2f27 */     if (ctx->f_z) {
        ctx->pc = 0x2f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f29;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f29:
    /* CP $0a */
    /* 2f29 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 2f2b */     if (!ctx->f_c) {
        ctx->pc = 0x2f32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2f2d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f2d:
    /* LD HL,$7800 */
    /* 2f2d */     ctx->hl = 0x7800;
    /* JR 6 */
    /* 2f30 */     gb_tick(ctx, 12);
    ctx->pc = 0x2f38; return;
loc_2f32:
    /* LDH A,($FF00+$f6) */
    /* 2f32 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e9 */
    /* 2f34 */     gb_cp8(ctx, 0xe9);
    /* JR Z,-11 */
    /* 2f36 */     if (ctx->f_z) {
        ctx->pc = 0x2f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f42:
    /* LDH A,($FF00+$f7) */
    /* 2f42 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x2f44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2fa4:
    /* LD A,$0f */
    /* 2fa4 */     ctx->a = 0x0f;
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2fa9:
    /* LD ($2100),A */
    /* 2fa9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$94) */
    /* 2fac */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $0f */
    /* 2fae */     gb_cp8(ctx, 0x0f);
    /* JR Z,11 */
    /* 2fb0 */     if (ctx->f_z) {
        ctx->pc = 0x2fbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2fb2:
    /* ADD A,$40 */
    /* 2fb2 */     gb_add8(ctx, 0x40);
    /* LD H,A */
    /* 2fb4 */     ctx->h = ctx->a;
    /* LD L,$00 */
    /* 2fb5 */     ctx->l = 0x00;
    /* LD BC,$0200 */
    /* 2fb7 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2fba */     gb_push16(ctx, 0x2fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_2fbd:
    /* RET */
    /* 2fbd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f37 */
void func_2f37(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2f37: goto loc_2f37;
        case 0x2f38: goto loc_2f38;
        case 0x2f41: goto loc_2f41;
        default: break;
    }

loc_2f37:
    /* PUSH AF */
    /* 2f37 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x2f38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f38:
    /* LD DE,$9000 */
    /* 2f38 */     ctx->de = 0x9000;
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f3a */
void func_2f3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2f3a: goto loc_2f3a;
        case 0x2f41: goto loc_2f41;
        default: break;
    }

loc_2f3a:
    /* SUB B */
    /* 2f3a */     gb_sub8(ctx, ctx->b);
    /* LD BC,$0800 */
    /* 2f3b */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2f3e */     gb_push16(ctx, 0x2f41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_2f41:
    /* RET */
    /* 2f41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f43 */
void func_2f43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2f43: goto loc_2f43;
        case 0x2f44: goto loc_2f44;
        case 0x2f48: goto loc_2f48;
        case 0x2f4e: goto loc_2f4e;
        case 0x2f57: goto loc_2f57;
        case 0x2f60: goto loc_2f60;
        case 0x2f66: goto loc_2f66;
        case 0x2f6c: goto loc_2f6c;
        case 0x2f71: goto loc_2f71;
        case 0x2f7d: goto loc_2f7d;
        case 0x2f7e: goto loc_2f7e;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        default: break;
    }

loc_2f43:
    /* RST $30 */
    /* 2f43 */     gb_push16(ctx, 0x2f44);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2f44:
    /* CP $ff */
    /* 2f44 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 2f46 */     if (!ctx->f_z) {
        ctx->pc = 0x2f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f48;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f48:
    /* LDH A,($FF00+$f6) */
    /* 2f48 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $12 */
    /* 2f4a */     gb_cp8(ctx, 0x12);
    /* JR NZ,18 */
    /* 2f4c */     if (!ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f4e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f4e:
    /* LD HL,$5000 */
    /* 2f4e */     ctx->hl = 0x5000;
    /* LDH A,($FF00+$94) */
    /* 2f51 */     ctx->a = gb_read8(ctx, 0xff94);
    /* CP $ff */
    /* 2f53 */     gb_cp8(ctx, 0xff);
    /* JR Z,9 */
    /* 2f55 */     if (ctx->f_z) {
        ctx->pc = 0x2f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2f57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2f57:
    /* ADD A,$50 */
    /* 2f57 */     gb_add8(ctx, 0x50);
    /* LD H,A */
    /* 2f59 */     ctx->h = ctx->a;
    /* LD BC,$0100 */
    /* 2f5a */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2f5d */     gb_push16(ctx, 0x2f60);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2f60:
    /* LDH A,($FF00+$f7) */
    /* 2f60 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 2f62 */     gb_cp8(ctx, 0x10);
    /* JR NZ,24 */
    /* 2f64 */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f66:
    /* LDH A,($FF00+$f6) */
    /* 2f66 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2f68 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,18 */
    /* 2f6a */     if (!ctx->f_z) {
        ctx->pc = 0x2f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2f6c:
    /* LD A,$35 */
    /* 2f6c */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f6e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2f71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f71:
    /* LD HL,$6600 */
    /* 2f71 */     ctx->hl = 0x6600;
    /* LD DE,$8f00 */
    /* 2f74 */     ctx->de = 0x8f00;
    /* LD BC,$0200 */
    /* 2f77 */     ctx->bc = 0x0200;
    /* CALL $290b */
    /* 2f7a */     gb_push16(ctx, 0x2f7d);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2f7d:
    /* RET */
    /* 2f7d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2f7e:
    /* LDH A,($FF00+$fe) */
    /* 2f7e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2f80 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f7f */
void func_2f7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2f7f: goto loc_2f7f;
        case 0x2f82: goto loc_2f82;
        case 0x2f86: goto loc_2f86;
        case 0x2f97: goto loc_2f97;
        case 0x2fa3: goto loc_2fa3;
        default: break;
    }

loc_2f7f:
    /* CP $a7 */
    /* 2f7f */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 2f81 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x2f82;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2f82:
    /* LDH A,($FF00+$f7) */
    /* 2f82 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 2f84 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 2f85 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2f86:
    /* LD A,$35 */
    /* 2f86 */     ctx->a = 0x35;
    /* LD ($2100),A */
    /* 2f88 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$6e00 */
    /* 2f8b */     ctx->hl = 0x6e00;
    /* LD DE,$9690 */
    /* 2f8e */     ctx->de = 0x9690;
    /* LD BC,$0010 */
    /* 2f91 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2f94 */     gb_push16(ctx, 0x2f97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_2f97:
    /* LD HL,$6e10 */
    /* 2f97 */     ctx->hl = 0x6e10;
    /* LD DE,$9790 */
    /* 2f9a */     ctx->de = 0x9790;
    /* LD BC,$0010 */
    /* 2f9d */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 2fa0 */     gb_push16(ctx, 0x2fa3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2fa3:
    /* RET */
    /* 2fa3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f:4000 */
void func_2f_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4006: goto loc_4006;
        case 0x4024: goto loc_4024;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_4000:
    /* ADD A,A */
    /* 2f:4000 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:4001 */     gb_add8(ctx, ctx->a);
    /* LD BC,$c001 */
    /* 2f:4002 */     ctx->bc = 0xc001;
    /* RET NZ */
    /* 2f:4005 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4006:
    /* SBC A,H */
    /* 2f:4006 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4007 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4008 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4009 */     gb_sbc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:400a */     gb_tick(ctx, 12);
    ctx->pc = 0x4024; return;
loc_4024:
    /* ADD A,E */
    /* 2f:4024 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:4025 */     gb_add8(ctx, ctx->e);
    /* SUB E */
    /* 2f:4026 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 2f:4027 */     gb_sub8(ctx, ctx->e);
    /* OR E */
    /* 2f:4028 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:4029 */     gb_or8(ctx, ctx->e);
    /* LD SP,$0131 */
    /* 2f:402a */     ctx->sp = 0x0131;
    /* LD BC,$0303 */
    /* 2f:402d */     ctx->bc = 0x0303;
    /* CP C */
    /* 2f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 2f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 2f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 2f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 2f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 2f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 2f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 2f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 2f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 2f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 2f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 2f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 2f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 2f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 2f:404a */     ctx->bc++;
    /* INC BC */
    /* 2f:404b */     ctx->bc++;
    /* RLCA */
    /* 2f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 2f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 2f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 2f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 2f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 2f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 2f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:4003 */
void func_2f_4003(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4003: goto loc_4003;
        case 0x4006: goto loc_4006;
        case 0x4024: goto loc_4024;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_4003:
    /* LD BC,$c0c0 */
    /* 2f:4003 */     ctx->bc = 0xc0c0;
    ctx->pc = 0x4006;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4006:
    /* SBC A,H */
    /* 2f:4006 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4007 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4008 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,H */
    /* 2f:4009 */     gb_sbc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:400a */     gb_tick(ctx, 12);
    ctx->pc = 0x4024; return;
loc_4024:
    /* ADD A,E */
    /* 2f:4024 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:4025 */     gb_add8(ctx, ctx->e);
    /* SUB E */
    /* 2f:4026 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 2f:4027 */     gb_sub8(ctx, ctx->e);
    /* OR E */
    /* 2f:4028 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:4029 */     gb_or8(ctx, ctx->e);
    /* LD SP,$0131 */
    /* 2f:402a */     ctx->sp = 0x0131;
    /* LD BC,$0303 */
    /* 2f:402d */     ctx->bc = 0x0303;
    /* CP C */
    /* 2f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 2f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 2f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 2f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 2f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 2f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 2f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 2f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 2f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 2f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 2f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 2f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 2f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 2f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 2f:404a */     ctx->bc++;
    /* INC BC */
    /* 2f:404b */     ctx->bc++;
    /* RLCA */
    /* 2f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 2f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 2f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 2f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 2f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 2f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 2f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:400c */
void func_2f_400c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x400c: goto loc_400c;
        case 0x4011: goto loc_4011;
        case 0x4012: goto loc_4012;
        case 0x4013: goto loc_4013;
        case 0x4014: goto loc_4014;
        default: break;
    }

loc_400c:
    /* ADD A,C */
    /* 2f:400c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:400d */     gb_add8(ctx, ctx->c);
    /* ADD A,E */
    /* 2f:400e */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:400f */     gb_add8(ctx, ctx->e);
    /* RST $20 */
    /* 2f:4010 */     gb_push16(ctx, 0x4011);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4011:
    /* RST $20 */
    /* 2f:4011 */     gb_push16(ctx, 0x4012);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4012:
    /* RST $08 */
    /* 2f:4012 */     gb_push16(ctx, 0x4013);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4013:
    /* RST $08 */
    /* 2f:4013 */     gb_push16(ctx, 0x4014);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4014:
    /* RET */
    /* 2f:4014 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f:4015 */
void func_2f_4015(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4015: goto loc_4015;
        case 0x4016: goto loc_4016;
        case 0x4021: goto loc_4021;
        case 0x4022: goto loc_4022;
        default: break;
    }

loc_4015:
    /* RST $08 */
    /* 2f:4015 */     gb_push16(ctx, 0x4016);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4016:
    /* ADC A,C */
    /* 2f:4016 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:4017 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 2f:4018 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:4019 */     gb_sbc8(ctx, ctx->a);
    /* SUB E */
    /* 2f:401a */     gb_sub8(ctx, ctx->e);
    /* SBC A,A */
    /* 2f:401b */     gb_sbc8(ctx, ctx->a);
    /* LD (DE),A */
    /* 2f:401c */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD E,$1f */
    /* 2f:401d */     ctx->e = 0x1f;
    /* RRA */
    /* 2f:401f */     gb_rra(ctx);
    /* RST $00 */
    /* 2f:4020 */     gb_push16(ctx, 0x4021);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4021:
    /* RST $00 */
    /* 2f:4021 */     gb_push16(ctx, 0x4022);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4022:
    /* JP $83c3 */
    /* 2f:4022 */     gb_tick(ctx, 16);
    ctx->pc = 0x83c3; return;
}

/* Function at 2f:402b */
void func_2f_402b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x402b: goto loc_402b;
        case 0x4051: goto loc_4051;
        case 0x4052: goto loc_4052;
        case 0x4055: goto loc_4055;
        default: break;
    }

loc_402b:
    /* LD SP,$0101 */
    /* 2f:402b */     ctx->sp = 0x0101;
    /* INC BC */
    /* 2f:402e */     ctx->bc++;
    /* INC BC */
    /* 2f:402f */     ctx->bc++;
    /* CP C */
    /* 2f:4030 */     gb_cp8(ctx, ctx->c);
    /* CP C */
    /* 2f:4031 */     gb_cp8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 2f:4032 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 2f:4033 */     gb_add16(ctx, ctx->sp);
    /* LD SP,$3131 */
    /* 2f:4034 */     ctx->sp = 0x3131;
    /* LD SP,$0202 */
    /* 2f:4037 */     ctx->sp = 0x0202;
    /* LD (BC),A */
    /* 2f:403a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:403b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,(HL) */
    /* 2f:403c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2f:403d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $e6 */
    /* 2f:403e */     gb_and8(ctx, 0xe6);
    /* ADD A,E */
    /* 2f:4040 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:4041 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 2f:4042 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:4043 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2f:4044 */     gb_rra(ctx);
    /* RRA */
    /* 2f:4045 */     gb_rra(ctx);
    /* LD SP,$1f3f */
    /* 2f:4046 */     ctx->sp = 0x1f3f;
    /* RRA */
    /* 2f:4049 */     gb_rra(ctx);
    /* INC BC */
    /* 2f:404a */     ctx->bc++;
    /* INC BC */
    /* 2f:404b */     ctx->bc++;
    /* RLCA */
    /* 2f:404c */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:404d */     gb_rlca(ctx);
    /* CCF */
    /* 2f:404e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:404f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2f:4050 */     gb_push16(ctx, 0x4051);
    ctx->pc = 0x38;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4051:
    /* RST $38 */
    /* 2f:4051 */     gb_push16(ctx, 0x4052);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4052:
    /* CALL NC,$9cdc */
    /* 2f:4052 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4055);
        ctx->pc = 0x9cdc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4055:
    /* SBC A,H */
    /* 2f:4055 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,B */
    /* 2f:4056 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4057 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4058 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:4059 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,C */
    /* 2f:405a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:405d */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:405e */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:40a0 */
void func_2f_40a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a0: goto loc_40a0;
        case 0x40af: goto loc_40af;
        case 0x40b0: goto loc_40b0;
        case 0x40bf: goto loc_40bf;
        case 0x40c0: goto loc_40c0;
        case 0x40cf: goto loc_40cf;
        case 0x40d0: goto loc_40d0;
        case 0x40df: goto loc_40df;
        case 0x40e0: goto loc_40e0;
        case 0x40e4: goto loc_40e4;
        case 0x4123: goto loc_4123;
        default: break;
    }

loc_40a0:
    /* RRA */
    /* 2f:40a0 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40a1 */     gb_rra(ctx);
    /* RRCA */
    /* 2f:40a2 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:40a3 */     gb_rrca(ctx);
    /* ADD A,E */
    /* 2f:40a4 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:40a5 */     gb_add8(ctx, ctx->e);
    /* POP HL */
    /* 2f:40a6 */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 2f:40a7 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 2f:40a8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 2f:40a9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC BC */
    /* 2f:40aa */     ctx->bc++;
    /* INC BC */
    /* 2f:40ab */     ctx->bc++;
    /* ADD A,A */
    /* 2f:40ac */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:40ad */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:40ae */     gb_push16(ctx, 0x40af);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40af:
    /* RST $38 */
    /* 2f:40af */     gb_push16(ctx, 0x40b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b0:
    /* RRCA */
    /* 2f:40b0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:40b1 */     gb_rrca(ctx);
    /* LD BC,$0301 */
    /* 2f:40b2 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2f:40b5 */     ctx->bc++;
    /* RRA */
    /* 2f:40b6 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40b7 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40b8 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40b9 */     gb_rra(ctx);
    /* LD BC,$4301 */
    /* 2f:40ba */     ctx->bc = 0x4301;
    /* LD B,E */
    /* 2f:40bd */     ctx->b = ctx->e;
    /* RST $38 */
    /* 2f:40be */     gb_push16(ctx, 0x40bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40bf:
    /* RST $38 */
    /* 2f:40bf */     gb_push16(ctx, 0x40c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c0:
    /* SBC A,A */
    /* 2f:40c0 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:40c1 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,C */
    /* 2f:40c2 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:40c3 */     gb_sbc8(ctx, ctx->a);
    /* ADD HL,DE */
    /* 2f:40c4 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 2f:40c5 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40c6 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40c7 */     gb_rra(ctx);
    /* ADD HL,DE */
    /* 2f:40c8 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 2f:40c9 */     gb_add16(ctx, ctx->de);
    /* LD BC,$8701 */
    /* 2f:40ca */     ctx->bc = 0x8701;
    /* ADD A,A */
    /* 2f:40cd */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:40ce */     gb_push16(ctx, 0x40cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40cf:
    /* RST $38 */
    /* 2f:40cf */     gb_push16(ctx, 0x40d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40d0:
    /* RRCA */
    /* 2f:40d0 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:40d1 */     gb_rrca(ctx);
    /* LD BC,$0301 */
    /* 2f:40d2 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2f:40d5 */     ctx->bc++;
    /* RRA */
    /* 2f:40d6 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40d7 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40d8 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40d9 */     gb_rra(ctx);
    /* LD BC,$4301 */
    /* 2f:40da */     ctx->bc = 0x4301;
    /* LD B,E */
    /* 2f:40dd */     ctx->b = ctx->e;
    /* RST $38 */
    /* 2f:40de */     gb_push16(ctx, 0x40df);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40df:
    /* RST $38 */
    /* 2f:40df */     gb_push16(ctx, 0x40e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40e0:
    /* RRA */
    /* 2f:40e0 */     gb_rra(ctx);
    /* RRA */
    /* 2f:40e1 */     gb_rra(ctx);
    /* JR NC,63 */
    /* 2f:40e2 */     if (!ctx->f_c) {
        ctx->pc = 0x4123;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_40e4:
    /* SCF */
    /* 2f:40e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CCF */
    /* 2f:40e5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 2f:40e6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC E */
    /* 2f:40e7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD BC,$8101 */
    /* 2f:40e8 */     ctx->bc = 0x8101;
    /* ADD A,C */
    /* 2f:40eb */     gb_add8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:40ec */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
loc_4123:
    /* LD (HL),E */
    /* 2f:4123 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,A */
    /* 2f:4124 */     ctx->d = ctx->a;
    /* LD (HL),A */
    /* 2f:4125 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4126;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4126 in bank 47 */
    return;
}

/* Function at 2f:40ff */
void func_2f_40ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ff: goto loc_40ff;
        case 0x4100: goto loc_4100;
        case 0x4107: goto loc_4107;
        case 0x4108: goto loc_4108;
        default: break;
    }

loc_40ff:
    /* RST $38 */
    /* 2f:40ff */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4100:
    /* SBC A,A */
    /* 2f:4100 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:4101 */     gb_sbc8(ctx, ctx->a);
    /* SUB E */
    /* 2f:4102 */     gb_sub8(ctx, ctx->e);
    /* SBC A,A */
    /* 2f:4103 */     gb_sbc8(ctx, ctx->a);
    /* OR C */
    /* 2f:4104 */     gb_or8(ctx, ctx->c);
    /* CP A */
    /* 2f:4105 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:4106 */     gb_push16(ctx, 0x4107);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4107:
    /* RST $38 */
    /* 2f:4107 */     gb_push16(ctx, 0x4108);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4108:
    goto loc_4108; /* fallthrough */
}

/* Function at 2f:416c */
void func_2f_416c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416c: goto loc_416c;
        case 0x4177: goto loc_4177;
        case 0x4178: goto loc_4178;
        case 0x417a: goto loc_417a;
        case 0x417d: goto loc_417d;
        case 0x4189: goto loc_4189;
        case 0x418a: goto loc_418a;
        case 0x4191: goto loc_4191;
        case 0x4192: goto loc_4192;
        case 0x4198: goto loc_4198;
        default: break;
    }

loc_416c:
    /* POP HL */
    /* 2f:416c */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 2f:416d */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 2f:416e */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2f:416f */     ctx->bc = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2f:4170 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:4170 */     ctx->hl++;
    /* LD (HL+),A */
    /* 2f:4171 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:4171 */     ctx->hl++;
    /* LD (BC),A */
    /* 2f:4172 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:4173 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$06 */
    /* 2f:4174 */     ctx->b = 0x06;
    /* RST $00 */
    /* 2f:4176 */     gb_push16(ctx, 0x4177);
    ctx->pc = 0x00;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4177:
    /* RST $00 */
    /* 2f:4177 */     gb_push16(ctx, 0x4178);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4178:
    /* LD A,A */
    /* 2f:4178 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2f:4179 */     gb_push16(ctx, 0x417a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_417a:
    /* CALL Z,$8ccc */
    /* 2f:417a */     if (ctx->f_z) {
        gb_push16(ctx, 0x417d);
        ctx->pc = 0x8ccc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_417d:
    /* ADC A,H */
    /* 2f:417d */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:417e */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:417f */     gb_adc8(ctx, ctx->h);
    /* RRA */
    /* 2f:4180 */     gb_rra(ctx);
    /* RRA */
    /* 2f:4181 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 2f:4182 */     ctx->c = 0x0f;
    /* LD B,(HL) */
    /* 2f:4184 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 2f:4185 */     ctx->b = ctx->a;
    /* LD H,(HL) */
    /* 2f:4186 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 2f:4187 */     ctx->h = ctx->a;
    /* RST $38 */
    /* 2f:4188 */     gb_push16(ctx, 0x4189);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4189:
    /* RST $38 */
    /* 2f:4189 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418a:
    /* LDH A,($FF00+$f0) */
    /* 2f:418a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD H,B */
    /* 2f:418c */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2f:418d */     ctx->h = ctx->b;
    /* LD H,E */
    /* 2f:418e */     ctx->h = ctx->e;
    /* LD H,E */
    /* 2f:418f */     ctx->h = ctx->e;
    /* RST $38 */
    /* 2f:4190 */     gb_push16(ctx, 0x4191);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4191:
    /* RST $38 */
    /* 2f:4191 */     gb_push16(ctx, 0x4192);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4192:
    /* EI */
    /* 2f:4192 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 2f:4193 */     gb_rlca(ctx);
    /* LD BC,$7fff */
    /* 2f:4194 */     ctx->bc = 0x7fff;
    /* RST $38 */
    /* 2f:4197 */     gb_push16(ctx, 0x4198);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4198:
    /* POP BC */
    /* 2f:4198 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2f:4199 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 2f:419a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:419b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:419c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:419d */     gb_add8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:419e */     gb_sbc8(ctx, ctx->b);
    /* SBC A,B */
    /* 2f:419f */     gb_sbc8(ctx, ctx->b);
    /* ADC A,H */
    /* 2f:41a0 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:41a1 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:41a2 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:41a3 */     gb_adc8(ctx, ctx->h);
    /* DEC B */
    /* 2f:41a4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2f:41a5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD DE,$1111 */
    /* 2f:41a6 */     ctx->de = 0x1111;
    /* LD DE,$3939 */
    /* 2f:41a9 */     ctx->de = 0x3939;
    /* ADD HL,HL */
    /* 2f:41ac */     gb_add16(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 2f:41ad */     gb_add16(ctx, ctx->sp);
    /* CP E */
    /* 2f:41ae */     gb_cp8(ctx, ctx->e);
    /* CP E */
    /* 2f:41af */     gb_cp8(ctx, ctx->e);
    /* RET */
    /* 2f:41b0 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 2f:4213 */
void func_2f_4213(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4213: goto loc_4213;
        case 0x421c: goto loc_421c;
        default: break;
    }

loc_4213:
    /* INC BC */
    /* 2f:4213 */     ctx->bc++;
    /* NOP */
    /* 2f:4214 */     /* NOP */
    /* RLCA */
    /* 2f:4215 */     gb_rlca(ctx);
    /* NOP */
    /* 2f:4216 */     /* NOP */
    /* SBC A,A */
    /* 2f:4217 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2f:4218 */     gb_add8(ctx, ctx->c);
    /* CP A */
    /* 2f:4219 */     gb_cp8(ctx, ctx->a);
    /* ADD A,E */
    /* 2f:421a */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:421b */     gb_push16(ctx, 0x421c);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_421c:
    /* JP $d7ff */
    /* 2f:421c */     gb_tick(ctx, 16);
    ctx->pc = 0xd7ff; return;
}

/* Function at 2f:4227 */
void func_2f_4227(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4227: goto loc_4227;
        case 0x4233: goto loc_4233;
        case 0x4258: goto loc_4258;
        case 0x4259: goto loc_4259;
        default: break;
    }

loc_4227:
    /* LD HL,SP+-4 */
    /* 2f:4227 */     gb_ld_hl_sp_n(ctx, -4);
    /* LD L,H */
    /* 2f:4229 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 2f:422a */     ctx->l = ctx->l;
    /* INC H */
    /* 2f:422b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,C */
    /* 2f:422c */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 2f:422d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD E,D */
    /* 2f:422e */     ctx->e = ctx->d;
    /* ADD A,C */
    /* 2f:422f */     gb_add8(ctx, ctx->c);
    /* LD HL,SP+-8 */
    /* 2f:4230 */     gb_ld_hl_sp_n(ctx, -8);
    /* RST $00 */
    /* 2f:4232 */     gb_push16(ctx, 0x4233);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4233:
    /* ADD A,A */
    /* 2f:4233 */     gb_add8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2f:4234 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,H */
    /* 2f:4235 */     ctx->h = ctx->h;
    /* RRA */
    /* 2f:4236 */     gb_rra(ctx);
    /* JR 31 */
    /* 2f:4237 */     gb_tick(ctx, 12);
    ctx->pc = 0x4258; return;
loc_4258:
    /* RST $20 */
    /* 2f:4258 */     gb_push16(ctx, 0x4259);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4259:
    /* SUB H */
    /* 2f:4259 */     gb_sub8(ctx, ctx->h);
    /* PUSH HL */
    /* 2f:425a */     gb_push16(ctx, ctx->hl);
    /* SUB A */
    /* 2f:425b */     gb_sub8(ctx, ctx->a);
    /* AND $97 */
    /* 2f:425c */     gb_and8(ctx, 0x97);
    /* PUSH HL */
    /* 2f:425e */     gb_push16(ctx, ctx->hl);
    /* SUB (HL) */
    /* 2f:425f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $c7 */
    /* 2f:4260 */     gb_cp8(ctx, 0xc7);
    ctx->pc = 0x4262;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4262 in bank 47 */
    return;
}

/* Function at 2f:43f3 */
void func_2f_43f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43f3: goto loc_43f3;
        case 0x4401: goto loc_4401;
        case 0x4403: goto loc_4403;
        case 0x4405: goto loc_4405;
        case 0x4406: goto loc_4406;
        case 0x4407: goto loc_4407;
        case 0x4409: goto loc_4409;
        case 0x440b: goto loc_440b;
        case 0x440c: goto loc_440c;
        case 0x440d: goto loc_440d;
        case 0x440e: goto loc_440e;
        case 0x440f: goto loc_440f;
        case 0x4410: goto loc_4410;
        case 0x4411: goto loc_4411;
        case 0x4413: goto loc_4413;
        case 0x4419: goto loc_4419;
        case 0x441b: goto loc_441b;
        case 0x441f: goto loc_441f;
        case 0x4421: goto loc_4421;
        case 0x4423: goto loc_4423;
        case 0x4425: goto loc_4425;
        case 0x4426: goto loc_4426;
        case 0x4427: goto loc_4427;
        case 0x442a: goto loc_442a;
        case 0x442b: goto loc_442b;
        case 0x442d: goto loc_442d;
        case 0x442f: goto loc_442f;
        case 0x4431: goto loc_4431;
        case 0x4433: goto loc_4433;
        case 0x4435: goto loc_4435;
        case 0x4437: goto loc_4437;
        case 0x4439: goto loc_4439;
        default: break;
    }

loc_43f3:
    /* NOP */
    /* 2f:43f3 */     /* NOP */
    /* NOP */
    /* 2f:43f4 */     /* NOP */
    /* NOP */
    /* 2f:43f5 */     /* NOP */
    /* NOP */
    /* 2f:43f6 */     /* NOP */
    /* NOP */
    /* 2f:43f7 */     /* NOP */
    /* NOP */
    /* 2f:43f8 */     /* NOP */
    /* NOP */
    /* 2f:43f9 */     /* NOP */
    /* NOP */
    /* 2f:43fa */     /* NOP */
    /* NOP */
    /* 2f:43fb */     /* NOP */
    /* NOP */
    /* 2f:43fc */     /* NOP */
    /* NOP */
    /* 2f:43fd */     /* NOP */
    /* NOP */
    /* 2f:43fe */     /* NOP */
    /* NOP */
    /* 2f:43ff */     /* NOP */
    /* RST $38 */
    /* 2f:4400 */     gb_push16(ctx, 0x4401);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4401:
    /* RLCA */
    /* 2f:4401 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2f:4402 */     gb_push16(ctx, 0x4403);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4403:
    /* RRA */
    /* 2f:4403 */     gb_rra(ctx);
    /* RST $38 */
    /* 2f:4404 */     gb_push16(ctx, 0x4405);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4405:
    /* JR NC,-1 */
    /* 2f:4405 */     if (!ctx->f_c) {
        ctx->pc = 0x4406;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4407;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4407; /* fallthrough */
loc_4406:
    /* RST $38 */
    /* 2f:4406 */     gb_push16(ctx, 0x4407);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4407:
    /* LD H,B */
    /* 2f:4407 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2f:4408 */     gb_push16(ctx, 0x4409);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4409:
    /* LD B,B */
    /* 2f:4409 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2f:440a */     gb_push16(ctx, 0x440b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440b:
    /* RET NZ */
    /* 2f:440b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440c:
    /* RST $38 */
    /* 2f:440c */     gb_push16(ctx, 0x440d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440d:
    /* RET NZ */
    /* 2f:440d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x440e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440e:
    /* RST $38 */
    /* 2f:440e */     gb_push16(ctx, 0x440f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_440f:
    /* RET NZ */
    /* 2f:440f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4410;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4410:
    /* RST $38 */
    /* 2f:4410 */     gb_push16(ctx, 0x4411);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4411:
    /* ADD A,B */
    /* 2f:4411 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:4412 */     gb_push16(ctx, 0x4413);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4413:
    /* LDH ($FF00+$ff),A */
    /* 2f:4413 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 2f:4415 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD A,B */
    /* 2f:4417 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2f:4418 */     gb_push16(ctx, 0x4419);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4419:
    /* LD A,B */
    /* 2f:4419 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2f:441a */     gb_push16(ctx, 0x441b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441b:
    /* LD SP,$02ff */
    /* 2f:441b */     ctx->sp = 0x02ff;
    /* RST $38 */
    /* 2f:441e */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_441f:
    /* LD (BC),A */
    /* 2f:441f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2f:4420 */     gb_push16(ctx, 0x4421);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4421:
    /* NOP */
    /* 2f:4421 */     /* NOP */
    /* RST $38 */
    /* 2f:4422 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4423:
    /* NOP */
    /* 2f:4423 */     /* NOP */
    /* RST $38 */
    /* 2f:4424 */     gb_push16(ctx, 0x4425);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4425:
    /* JR NC,-1 */
    /* 2f:4425 */     if (!ctx->f_c) {
        ctx->pc = 0x4426;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4427;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4427; /* fallthrough */
loc_4426:
    /* RST $38 */
    /* 2f:4426 */     gb_push16(ctx, 0x4427);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4427:
    /* STOP */
    /* 2f:4427 */     gb_stop(ctx);
    /* JR -1 */
    /* 2f:4429 */     gb_tick(ctx, 12);
    ctx->pc = 0x442a; return;
loc_442a:
    /* RST $38 */
    /* 2f:442a */     gb_push16(ctx, 0x442b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442b:
    /* SBC A,B */
    /* 2f:442b */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:442c */     gb_push16(ctx, 0x442d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442d:
    /* ADC A,L */
    /* 2f:442d */     gb_adc8(ctx, ctx->l);
    /* RST $38 */
    /* 2f:442e */     gb_push16(ctx, 0x442f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442f:
    /* ADC A,A */
    /* 2f:442f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:4430 */     gb_push16(ctx, 0x4431);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4431:
    /* NOP */
    /* 2f:4431 */     /* NOP */
    /* RST $38 */
    /* 2f:4432 */     gb_push16(ctx, 0x4433);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4433:
    /* NOP */
    /* 2f:4433 */     /* NOP */
    /* RST $38 */
    /* 2f:4434 */     gb_push16(ctx, 0x4435);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4435:
    /* LD (HL),B */
    /* 2f:4435 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2f:4436 */     gb_push16(ctx, 0x4437);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4437:
    /* LD (HL),B */
    /* 2f:4437 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2f:4438 */     gb_push16(ctx, 0x4439);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4439:
    /* LDH ($FF00+$ff),A */
    /* 2f:4439 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x443b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x443b in bank 47 */
    return;
}

/* Function at 2f:4443 */
void func_2f_4443(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4443: goto loc_4443;
        case 0x4447: goto loc_4447;
        case 0x4449: goto loc_4449;
        case 0x444a: goto loc_444a;
        case 0x444b: goto loc_444b;
        case 0x444d: goto loc_444d;
        case 0x444e: goto loc_444e;
        case 0x444f: goto loc_444f;
        case 0x4450: goto loc_4450;
        case 0x4451: goto loc_4451;
        case 0x4452: goto loc_4452;
        case 0x4453: goto loc_4453;
        case 0x4454: goto loc_4454;
        case 0x4455: goto loc_4455;
        case 0x4456: goto loc_4456;
        case 0x4457: goto loc_4457;
        case 0x4458: goto loc_4458;
        case 0x4459: goto loc_4459;
        case 0x445b: goto loc_445b;
        case 0x445d: goto loc_445d;
        case 0x445f: goto loc_445f;
        case 0x4461: goto loc_4461;
        case 0x4463: goto loc_4463;
        case 0x4467: goto loc_4467;
        case 0x4469: goto loc_4469;
        case 0x446b: goto loc_446b;
        case 0x446d: goto loc_446d;
        case 0x446f: goto loc_446f;
        case 0x4471: goto loc_4471;
        case 0x4473: goto loc_4473;
        case 0x4475: goto loc_4475;
        case 0x4477: goto loc_4477;
        case 0x4479: goto loc_4479;
        case 0x447b: goto loc_447b;
        default: break;
    }

loc_4443:
    /* LD B,$ff */
    /* 2f:4443 */     ctx->b = 0xff;
    /* INC C */
    /* 2f:4445 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:4446 */     gb_push16(ctx, 0x4447);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4447:
    /* INC C */
    /* 2f:4447 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:4448 */     gb_push16(ctx, 0x4449);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4449:
    /* JR -1 */
    /* 2f:4449 */     gb_tick(ctx, 12);
    ctx->pc = 0x444a; return;
loc_444a:
    /* RST $38 */
    /* 2f:444a */     gb_push16(ctx, 0x444b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444b:
    /* SBC A,B */
    /* 2f:444b */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:444c */     gb_push16(ctx, 0x444d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444d:
    /* JR -1 */
    /* 2f:444d */     gb_tick(ctx, 12);
    ctx->pc = 0x444e; return;
loc_444e:
    /* RST $38 */
    /* 2f:444e */     gb_push16(ctx, 0x444f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444f:
    /* JR -1 */
    /* 2f:444f */     gb_tick(ctx, 12);
    ctx->pc = 0x4450; return;
loc_4450:
    /* RST $38 */
    /* 2f:4450 */     gb_push16(ctx, 0x4451);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4451:
    /* RET NZ */
    /* 2f:4451 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4452;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4452:
    /* RST $38 */
    /* 2f:4452 */     gb_push16(ctx, 0x4453);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4453:
    /* JR NC,-1 */
    /* 2f:4453 */     if (!ctx->f_c) {
        ctx->pc = 0x4454;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4455;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4455; /* fallthrough */
loc_4454:
    /* RST $38 */
    /* 2f:4454 */     gb_push16(ctx, 0x4455);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4455:
    /* JR -1 */
    /* 2f:4455 */     gb_tick(ctx, 12);
    ctx->pc = 0x4456; return;
loc_4456:
    /* RST $38 */
    /* 2f:4456 */     gb_push16(ctx, 0x4457);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4457:
    /* JR -1 */
    /* 2f:4457 */     gb_tick(ctx, 12);
    ctx->pc = 0x4458; return;
loc_4458:
    /* RST $38 */
    /* 2f:4458 */     gb_push16(ctx, 0x4459);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4459:
    /* INC C */
    /* 2f:4459 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:445a */     gb_push16(ctx, 0x445b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445b:
    /* DEC C */
    /* 2f:445b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:445c */     gb_push16(ctx, 0x445d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445d:
    /* DEC C */
    /* 2f:445d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:445e */     gb_push16(ctx, 0x445f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_445f:
    /* DEC C */
    /* 2f:445f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:4460 */     gb_push16(ctx, 0x4461);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4461:
    /* NOP */
    /* 2f:4461 */     /* NOP */
    /* RST $38 */
    /* 2f:4462 */     gb_push16(ctx, 0x4463);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4463:
    /* LD BC,$0fff */
    /* 2f:4463 */     ctx->bc = 0x0fff;
    /* RST $38 */
    /* 2f:4466 */     gb_push16(ctx, 0x4467);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4467:
    /* INC C */
    /* 2f:4467 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:4468 */     gb_push16(ctx, 0x4469);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4469:
    /* INC C */
    /* 2f:4469 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:446a */     gb_push16(ctx, 0x446b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446b:
    /* INC L */
    /* 2f:446b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RST $38 */
    /* 2f:446c */     gb_push16(ctx, 0x446d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446d:
    /* LD L,H */
    /* 2f:446d */     ctx->l = ctx->h;
    /* RST $38 */
    /* 2f:446e */     gb_push16(ctx, 0x446f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446f:
    /* LD C,(HL) */
    /* 2f:446f */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2f:4470 */     gb_push16(ctx, 0x4471);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4471:
    /* NOP */
    /* 2f:4471 */     /* NOP */
    /* RST $38 */
    /* 2f:4472 */     gb_push16(ctx, 0x4473);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4473:
    /* NOP */
    /* 2f:4473 */     /* NOP */
    /* RST $38 */
    /* 2f:4474 */     gb_push16(ctx, 0x4475);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4475:
    /* NOP */
    /* 2f:4475 */     /* NOP */
    /* RST $38 */
    /* 2f:4476 */     gb_push16(ctx, 0x4477);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4477:
    /* NOP */
    /* 2f:4477 */     /* NOP */
    /* RST $38 */
    /* 2f:4478 */     gb_push16(ctx, 0x4479);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4479:
    /* NOP */
    /* 2f:4479 */     /* NOP */
    /* RST $38 */
    /* 2f:447a */     gb_push16(ctx, 0x447b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_447b:
    goto loc_447b; /* fallthrough */
}

/* Function at 2f:4550 */
void func_2f_4550(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4550: goto loc_4550;
        case 0x4554: goto loc_4554;
        default: break;
    }

loc_4550:
    /* ADD SP,25 */
    /* 2f:4550 */     gb_add_sp(ctx, 25);
    /* INC DE */
    /* 2f:4552 */     ctx->de++;
    /* LDH A,($FF00+$51) */
    /* 2f:4553 */     ctx->a = gb_read8(ctx, 0xff51);
    /* CP B */
    /* 2f:4555 */     gb_cp8(ctx, ctx->b);
    /* JR -4 */
    /* 2f:4556 */     gb_tick(ctx, 12);
    ctx->pc = 0x4554; return;
loc_4554:
    /* LD D,C */
    /* 2f:4554 */     ctx->d = ctx->c;
    /* CP B */
    /* 2f:4555 */     gb_cp8(ctx, ctx->b);
    /* JR -4 */
    /* 2f:4556 */     gb_tick(ctx, 12);
    ctx->pc = 0x4554; return;
}

/* Function at 2f:45a7 */
void func_2f_45a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45a7: goto loc_45a7;
        default: break;
    }

loc_45a7:
    /* LD BC,$01fd */
    /* 2f:45a7 */     ctx->bc = 0x01fd;
    /* LD SP,$0501 */
    /* 2f:45aa */     ctx->sp = 0x0501;
    /* ADD A,E */
    /* 2f:45ad */     gb_add8(ctx, ctx->e);
    /* SUB A */
    /* 2f:45ae */     gb_sub8(ctx, ctx->a);
    /* ADC A,A */
    /* 2f:45af */     gb_adc8(ctx, ctx->a);
    /* ADD A,B */
    /* 2f:45b0 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:45b1 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2f:45b2 */     gb_write8(ctx, 0xff00, ctx->a);
    /* JP HL */
    /* 2f:45b4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:48e0 */
void func_2f_48e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48e0: goto loc_48e0;
        case 0x48e8: goto loc_48e8;
        case 0x48ec: goto loc_48ec;
        case 0x48f8: goto loc_48f8;
        case 0x48fc: goto loc_48fc;
        case 0x4911: goto loc_4911;
        case 0x491c: goto loc_491c;
        case 0x491e: goto loc_491e;
        case 0x4920: goto loc_4920;
        case 0x4921: goto loc_4921;
        case 0x4926: goto loc_4926;
        case 0x4928: goto loc_4928;
        case 0x492a: goto loc_492a;
        case 0x492c: goto loc_492c;
        case 0x492d: goto loc_492d;
        case 0x492e: goto loc_492e;
        case 0x4931: goto loc_4931;
        case 0x4936: goto loc_4936;
        case 0x4938: goto loc_4938;
        case 0x493a: goto loc_493a;
        case 0x493c: goto loc_493c;
        case 0x4946: goto loc_4946;
        default: break;
    }

loc_48e0:
    /* NOP */
    /* 2f:48e0 */     /* NOP */
    /* NOP */
    /* 2f:48e1 */     /* NOP */
    /* NOP */
    /* 2f:48e2 */     /* NOP */
    /* NOP */
    /* 2f:48e3 */     /* NOP */
    /* LD B,H */
    /* 2f:48e4 */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:48e5 */     /* NOP */
    /* JR Z,0 */
    /* 2f:48e6 */     if (ctx->f_z) {
        ctx->pc = 0x48e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48e8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48e8:
    /* STOP */
    /* 2f:48e8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 2f:48ea */     if (ctx->f_z) {
        ctx->pc = 0x48ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48ec:
    /* LD B,H */
    /* 2f:48ec */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:48ed */     /* NOP */
    /* NOP */
    /* 2f:48ee */     /* NOP */
    /* NOP */
    /* 2f:48ef */     /* NOP */
    /* NOP */
    /* 2f:48f0 */     /* NOP */
    /* NOP */
    /* 2f:48f1 */     /* NOP */
    /* NOP */
    /* 2f:48f2 */     /* NOP */
    /* NOP */
    /* 2f:48f3 */     /* NOP */
    /* LD B,H */
    /* 2f:48f4 */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:48f5 */     /* NOP */
    /* JR Z,0 */
    /* 2f:48f6 */     if (ctx->f_z) {
        ctx->pc = 0x48f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_48f8:
    /* STOP */
    /* 2f:48f8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 2f:48fa */     if (ctx->f_z) {
        ctx->pc = 0x48fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48fc:
    /* LD B,H */
    /* 2f:48fc */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:48fd */     /* NOP */
    /* NOP */
    /* 2f:48fe */     /* NOP */
    /* NOP */
    /* 2f:48ff */     /* NOP */
    /* LD BC,$0100 */
    /* 2f:4900 */     ctx->bc = 0x0100;
    /* NOP */
    /* 2f:4903 */     /* NOP */
    /* LD BC,$0200 */
    /* 2f:4904 */     ctx->bc = 0x0200;
    /* NOP */
    /* 2f:4907 */     /* NOP */
    /* LD (BC),A */
    /* 2f:4908 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2f:4909 */     /* NOP */
    /* LD (BC),A */
    /* 2f:490a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2f:490b */     /* NOP */
    /* DEC B */
    /* 2f:490c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:490d */     /* NOP */
    /* DEC B */
    /* 2f:490e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:490f */     /* NOP */
    /* RST $38 */
    /* 2f:4910 */     gb_push16(ctx, 0x4911);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4911:
    /* NOP */
    /* 2f:4911 */     /* NOP */
    /* NOP */
    /* 2f:4912 */     /* NOP */
    /* NOP */
    /* 2f:4913 */     /* NOP */
    /* NOP */
    /* 2f:4914 */     /* NOP */
    /* LD A,A */
    /* 2f:4915 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2f:4916 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2f:4917 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2f:4918 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2f:4919 */     ctx->a = ctx->a;
    /* NOP */
    /* 2f:491a */     /* NOP */
    /* RST $38 */
    /* 2f:491b */     gb_push16(ctx, 0x491c);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_491c:
    /* INC BC */
    /* 2f:491c */     ctx->bc++;
    /* RST $38 */
    /* 2f:491d */     gb_push16(ctx, 0x491e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_491e:
    /* RLCA */
    /* 2f:491e */     gb_rlca(ctx);
    /* RST $38 */
    /* 2f:491f */     gb_push16(ctx, 0x4920);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4920:
    /* RST $38 */
    /* 2f:4920 */     gb_push16(ctx, 0x4921);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4921:
    /* NOP */
    /* 2f:4921 */     /* NOP */
    /* NOP */
    /* 2f:4922 */     /* NOP */
    /* NOP */
    /* 2f:4923 */     /* NOP */
    /* NOP */
    /* 2f:4924 */     /* NOP */
    /* RST $38 */
    /* 2f:4925 */     gb_push16(ctx, 0x4926);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4926:
    /* NOP */
    /* 2f:4926 */     /* NOP */
    /* RST $38 */
    /* 2f:4927 */     gb_push16(ctx, 0x4928);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4928:
    /* NOP */
    /* 2f:4928 */     /* NOP */
    /* RST $38 */
    /* 2f:4929 */     gb_push16(ctx, 0x492a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_492a:
    /* NOP */
    /* 2f:492a */     /* NOP */
    /* RST $38 */
    /* 2f:492b */     gb_push16(ctx, 0x492c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_492c:
    /* RST $38 */
    /* 2f:492c */     gb_push16(ctx, 0x492d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_492d:
    /* RST $38 */
    /* 2f:492d */     gb_push16(ctx, 0x492e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_492e:
    /* CP $ff */
    /* 2f:492e */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 2f:4930 */     gb_push16(ctx, 0x4931);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4931:
    /* NOP */
    /* 2f:4931 */     /* NOP */
    /* NOP */
    /* 2f:4932 */     /* NOP */
    /* NOP */
    /* 2f:4933 */     /* NOP */
    /* NOP */
    /* 2f:4934 */     /* NOP */
    /* RST $38 */
    /* 2f:4935 */     gb_push16(ctx, 0x4936);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4936:
    /* NOP */
    /* 2f:4936 */     /* NOP */
    /* RST $38 */
    /* 2f:4937 */     gb_push16(ctx, 0x4938);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4938:
    /* NOP */
    /* 2f:4938 */     /* NOP */
    /* RST $38 */
    /* 2f:4939 */     gb_push16(ctx, 0x493a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_493a:
    /* NOP */
    /* 2f:493a */     /* NOP */
    /* RST $38 */
    /* 2f:493b */     gb_push16(ctx, 0x493c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_493c:
    /* POP BC */
    /* 2f:493c */     ctx->bc = gb_pop16(ctx);
    /* CP $82 */
    /* 2f:493d */     gb_cp8(ctx, 0x82);
    /* LD A,$ff */
    /* 2f:493f */     ctx->a = 0xff;
    /* NOP */
    /* 2f:4941 */     /* NOP */
    /* LD BC,$0301 */
    /* 2f:4942 */     ctx->bc = 0x0301;
    /* RST $38 */
    /* 2f:4945 */     gb_push16(ctx, 0x4946);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4946:
    /* LD B,$ff */
    /* 2f:4946 */     ctx->b = 0xff;
    /* RLCA */
    /* 2f:4948 */     gb_rlca(ctx);
    /* CP $0c */
    /* 2f:4949 */     gb_cp8(ctx, 0x0c);
    /* CP $0e */
    /* 2f:494b */     gb_cp8(ctx, 0x0e);
    ctx->pc = 0x494d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x494d in bank 47 */
    return;
}

/* Function at 2f:4a20 */
void func_2f_4a20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a20: goto loc_4a20;
        case 0x4a33: goto loc_4a33;
        case 0x4a37: goto loc_4a37;
        case 0x4a3c: goto loc_4a3c;
        case 0x4a46: goto loc_4a46;
        case 0x4a48: goto loc_4a48;
        case 0x4a4a: goto loc_4a4a;
        case 0x4a4d: goto loc_4a4d;
        default: break;
    }

loc_4a20:
    /* LD BC,$0300 */
    /* 2f:4a20 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2f:4a23 */     /* NOP */
    /* LD (BC),A */
    /* 2f:4a24 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2f:4a25 */     /* NOP */
    /* LD B,$00 */
    /* 2f:4a26 */     ctx->b = 0x00;
    /* DEC B */
    /* 2f:4a28 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:4a29 */     /* NOP */
    /* INC C */
    /* 2f:4a2a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$010a */
    /* 2f:4a2b */     ctx->bc = 0x010a;
    /* JR 3 */
    /* 2f:4a2e */     gb_tick(ctx, 12);
    ctx->pc = 0x4a33; return;
loc_4a33:
    /* LD A,L */
    /* 2f:4a33 */     ctx->a = ctx->l;
    /* ADC A,B */
    /* 2f:4a34 */     gb_adc8(ctx, ctx->b);
    /* LD A,L */
    /* 2f:4a35 */     ctx->a = ctx->l;
    /* LD E,$f9 */
    /* 2f:4a36 */     ctx->e = 0xf9;
    /* LD (DE),A */
    /* 2f:4a38 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD SP,HL */
    /* 2f:4a39 */     ctx->sp = ctx->hl;
    /* JR NC,-5 */
    /* 2f:4a3a */     if (!ctx->f_c) {
        ctx->pc = 0x4a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a3c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_4a3c; /* fallthrough */
loc_4a37:
    /* LD SP,HL */
    /* 2f:4a37 */     ctx->sp = ctx->hl;
    /* LD (DE),A */
    /* 2f:4a38 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD SP,HL */
    /* 2f:4a39 */     ctx->sp = ctx->hl;
    /* JR NC,-5 */
    /* 2f:4a3a */     if (!ctx->f_c) {
        ctx->pc = 0x4a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a3c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a3c:
    /* LD L,B */
    /* 2f:4a3c */     ctx->l = ctx->b;
    /* DI */
    /* 2f:4a3d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* PUSH HL */
    /* 2f:4a3e */     gb_push16(ctx, ctx->hl);
    /* DI */
    /* 2f:4a3f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC E */
    /* 2f:4a40 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD HL,SP+47 */
    /* 2f:4a41 */     gb_ld_hl_sp_n(ctx, 47);
    /* LDH ($FF00+$00),A */
    /* 2f:4a43 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 2f:4a45 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a46;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4a46:
    /* LD (HL),B */
    /* 2f:4a46 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 2f:4a47 */     gb_push16(ctx, 0x4a48);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a48:
    /* LD A,B */
    /* 2f:4a48 */     ctx->a = ctx->b;
    /* RST $30 */
    /* 2f:4a49 */     gb_push16(ctx, 0x4a4a);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a4a:
    /* CALL C,$fefb */
    /* 2f:4a4a */     if (ctx->f_c) {
        gb_push16(ctx, 0x4a4d);
        ctx->pc = 0xfefb;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a4d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a4d:
    goto loc_4a4d; /* fallthrough */
}

/* Function at 2f:4a63 */
void func_2f_4a63(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a63: goto loc_4a63;
        case 0x4a68: goto loc_4a68;
        case 0x4a6a: goto loc_4a6a;
        case 0x4a6c: goto loc_4a6c;
        default: break;
    }

loc_4a63:
    /* INC BC */
    /* 2f:4a63 */     ctx->bc++;
    /* INC BC */
    /* 2f:4a64 */     ctx->bc++;
    /* NOP */
    /* 2f:4a65 */     /* NOP */
    /* INC BC */
    /* 2f:4a66 */     ctx->bc++;
    /* RST $38 */
    /* 2f:4a67 */     gb_push16(ctx, 0x4a68);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a68:
    /* INC BC */
    /* 2f:4a68 */     ctx->bc++;
    /* RST $38 */
    /* 2f:4a69 */     gb_push16(ctx, 0x4a6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a6a:
    /* INC BC */
    /* 2f:4a6a */     ctx->bc++;
    /* RST $38 */
    /* 2f:4a6b */     gb_push16(ctx, 0x4a6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a6c:
    /* JP $c3ff */
    /* 2f:4a6c */     gb_tick(ctx, 16);
    ctx->pc = 0xc3ff; return;
}

/* Function at 2f:4a88 */
void func_2f_4a88(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a82: goto loc_4a82;
        case 0x4a88: goto loc_4a88;
        case 0x4a8a: goto loc_4a8a;
        case 0x4a90: goto loc_4a90;
        case 0x4a93: goto loc_4a93;
        case 0x4a95: goto loc_4a95;
        case 0x4a96: goto loc_4a96;
        case 0x4ab9: goto loc_4ab9;
        case 0x4ac3: goto loc_4ac3;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ac6: goto loc_4ac6;
        case 0x4ac8: goto loc_4ac8;
        case 0x4aca: goto loc_4aca;
        case 0x4acc: goto loc_4acc;
        case 0x4ad4: goto loc_4ad4;
        case 0x4ad6: goto loc_4ad6;
        case 0x4ad8: goto loc_4ad8;
        case 0x4ada: goto loc_4ada;
        case 0x4adc: goto loc_4adc;
        case 0x4b03: goto loc_4b03;
        case 0x4b06: goto loc_4b06;
        case 0x4b1e: goto loc_4b1e;
        case 0x4b32: goto loc_4b32;
        case 0x4b34: goto loc_4b34;
        case 0x4b3c: goto loc_4b3c;
        case 0x4b3e: goto loc_4b3e;
        default: break;
    }

loc_4a82:
    /* warning: fallthrough to unanalyzed code at 0x4a6f in bank 47 */
    return;
loc_4a88:
    /* JR C,-8 */
    /* 2f:4a88 */     if (ctx->f_c) {
        ctx->pc = 0x4a82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a8a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a8a:
    /* LD (HL),B */
    /* 2f:4a8a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e0) */
    /* 2f:4a8b */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LDH ($FF00+$c0),A */
    /* 2f:4a8d */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 2f:4a8f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a90;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a90:
    /* NOP */
    /* 2f:4a90 */     /* NOP */
    /* NOP */
    /* 2f:4a91 */     /* NOP */
    /* RST $38 */
    /* 2f:4a92 */     gb_push16(ctx, 0x4a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a93:
    /* NOP */
    /* 2f:4a93 */     /* NOP */
    /* RET NZ */
    /* 2f:4a94 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a95:
    /* RET NZ */
    /* 2f:4a95 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a96;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a96:
    /* LDH A,($FF00+$ef) */
    /* 2f:4a96 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD A,B */
    /* 2f:4a98 */     ctx->a = ctx->b;
    /* LD (HL),A */
    /* 2f:4a99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC A */
    /* 2f:4a9a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC SP */
    /* 2f:4a9b */     ctx->sp--;
    /* JR 27 */
    /* 2f:4a9c */     gb_tick(ctx, 12);
    ctx->pc = 0x4ab9; return;
loc_4ab9:
    /* LDH ($FF00+$70),A */
    /* 2f:4ab9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LDH A,($FF00+$38) */
    /* 2f:4abb */     ctx->a = gb_read8(ctx, 0xff38);
    /* LD HL,SP+28 */
    /* 2f:4abd */     gb_ld_hl_sp_n(ctx, 28);
    /* LD HL,SP+0 */
    /* 2f:4abf */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2f:4ac1 */     /* NOP */
    /* RST $38 */
    /* 2f:4ac2 */     gb_push16(ctx, 0x4ac3);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac3:
    /* NOP */
    /* 2f:4ac3 */     /* NOP */
    /* RET NZ */
    /* 2f:4ac4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ac5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ac5:
    /* RET NZ */
    /* 2f:4ac5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ac6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ac6:
    /* LDH ($FF00+$ff),A */
    /* 2f:4ac6 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x4ac8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ac8:
    /* LD (HL),B */
    /* 2f:4ac8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 2f:4ac9 */     ctx->a = ctx->a;
    ctx->pc = 0x4aca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4aca:
    /* JR NC,55 */
    /* 2f:4aca */     if (!ctx->f_c) {
        ctx->pc = 0x4b03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4acc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4acc:
    /* STOP */
    /* 2f:4acc */     gb_stop(ctx);
    /* STOP */
    /* 2f:4ace */     gb_stop(ctx);
    /* NOP */
    /* 2f:4ad0 */     /* NOP */
    /* NOP */
    /* 2f:4ad1 */     /* NOP */
    /* LDH ($FF00+$10),A */
    /* 2f:4ad2 */     gb_write8(ctx, 0xff10, ctx->a);
    ctx->pc = 0x4ad4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ad4:
    /* LD (HL),B */
    /* 2f:4ad4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 2f:4ad5 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4ad6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ad6:
    /* JR NC,-16 */
    /* 2f:4ad6 */     if (!ctx->f_c) {
        ctx->pc = 0x4ac8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ad8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ad8:
    /* JR C,-16 */
    /* 2f:4ad8 */     if (ctx->f_c) {
        ctx->pc = 0x4aca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ada;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ada:
    /* JR NC,-8 */
    /* 2f:4ada */     if (!ctx->f_c) {
        ctx->pc = 0x4ad4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4adc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4adc:
    /* JR -8 */
    /* 2f:4adc */     gb_tick(ctx, 12);
    ctx->pc = 0x4ad6; return;
loc_4b03:
    /* INC C */
    /* 2f:4b03 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR C,56 */
    /* 2f:4b04 */     if (ctx->f_c) {
        ctx->pc = 0x4b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b06;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b06:
    /* NOP */
    /* 2f:4b06 */     /* NOP */
    /* NOP */
    /* 2f:4b07 */     /* NOP */
    /* NOP */
    /* 2f:4b08 */     /* NOP */
    /* NOP */
    /* 2f:4b09 */     /* NOP */
    /* NOP */
    /* 2f:4b0a */     /* NOP */
    /* NOP */
    /* 2f:4b0b */     /* NOP */
    /* NOP */
    /* 2f:4b0c */     /* NOP */
    /* NOP */
    /* 2f:4b0d */     /* NOP */
    /* NOP */
    /* 2f:4b0e */     /* NOP */
    /* NOP */
    /* 2f:4b0f */     /* NOP */
    /* NOP */
    /* 2f:4b10 */     /* NOP */
    /* NOP */
    /* 2f:4b11 */     /* NOP */
    /* NOP */
    /* 2f:4b12 */     /* NOP */
    /* NOP */
    /* 2f:4b13 */     /* NOP */
    /* NOP */
    /* 2f:4b14 */     /* NOP */
    /* NOP */
    /* 2f:4b15 */     /* NOP */
    /* NOP */
    /* 2f:4b16 */     /* NOP */
    /* NOP */
    /* 2f:4b17 */     /* NOP */
    /* NOP */
    /* 2f:4b18 */     /* NOP */
    /* NOP */
    /* 2f:4b19 */     /* NOP */
    /* NOP */
    /* 2f:4b1a */     /* NOP */
    /* NOP */
    /* 2f:4b1b */     /* NOP */
    /* NOP */
    /* 2f:4b1c */     /* NOP */
    /* NOP */
    /* 2f:4b1d */     /* NOP */
    ctx->pc = 0x4b1e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4b1e:
    /* LD BC,$1400 */
    /* 2f:4b1e */     ctx->bc = 0x1400;
    /* INC BC */
    /* 2f:4b21 */     ctx->bc++;
    /* LD SP,$2907 */
    /* 2f:4b22 */     ctx->sp = 0x2907;
    /* RLCA */
    /* 2f:4b25 */     gb_rlca(ctx);
    /* LD H,C */
    /* 2f:4b26 */     ctx->h = ctx->c;
    /* RRCA */
    /* 2f:4b27 */     gb_rrca(ctx);
    /* LD D,C */
    /* 2f:4b28 */     ctx->d = ctx->c;
    /* RRCA */
    /* 2f:4b29 */     gb_rrca(ctx);
    /* POP BC */
    /* 2f:4b2a */     ctx->bc = gb_pop16(ctx);
    /* RRA */
    /* 2f:4b2b */     gb_rra(ctx);
    /* AND B */
    /* 2f:4b2c */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 2f:4b2d */     gb_rra(ctx);
    /* ADD A,B */
    /* 2f:4b2e */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2f:4b2f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP BC */
    /* 2f:4b30 */     ctx->bc = gb_pop16(ctx);
    /* RST $30 */
    /* 2f:4b31 */     gb_push16(ctx, 0x4b32);
    ctx->pc = 0x30;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b32:
    /* INC SP */
    /* 2f:4b32 */     ctx->sp++;
    /* RST $00 */
    /* 2f:4b33 */     gb_push16(ctx, 0x4b34);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b34:
    /* LD H,E */
    /* 2f:4b34 */     ctx->h = ctx->e;
    /* ADC A,A */
    /* 2f:4b35 */     gb_adc8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 2f:4b36 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 2f:4b37 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:4b38 */     gb_add8(ctx, ctx->a);
    /* LD A,$0c */
    /* 2f:4b39 */     ctx->a = 0x0c;
    /* LD A,(HL) */
    /* 2f:4b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4b3c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b3c:
    /* LD C,$fc */
    /* 2f:4b3c */     ctx->c = 0xfc;
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b3e:
    /* JR -4 */
    /* 2f:4b3e */     gb_tick(ctx, 12);
    ctx->pc = 0x4b3c; return;
}

/* Function at 2f:4ab6 */
void func_2f_4ab6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ab6: goto loc_4ab6;
        case 0x4ab7: goto loc_4ab7;
        case 0x4ab8: goto loc_4ab8;
        case 0x4ac3: goto loc_4ac3;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ac6: goto loc_4ac6;
        case 0x4ac8: goto loc_4ac8;
        case 0x4aca: goto loc_4aca;
        case 0x4acc: goto loc_4acc;
        case 0x4ad4: goto loc_4ad4;
        case 0x4ad6: goto loc_4ad6;
        case 0x4ad8: goto loc_4ad8;
        case 0x4ada: goto loc_4ada;
        case 0x4adc: goto loc_4adc;
        case 0x4b03: goto loc_4b03;
        case 0x4b06: goto loc_4b06;
        case 0x4b1e: goto loc_4b1e;
        case 0x4b32: goto loc_4b32;
        case 0x4b34: goto loc_4b34;
        case 0x4b3c: goto loc_4b3c;
        case 0x4b3e: goto loc_4b3e;
        default: break;
    }

loc_4ab6:
    /* RET NZ */
    /* 2f:4ab6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ab7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ab7:
    /* RET NZ */
    /* 2f:4ab7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ab8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ab8:
    /* LDH ($FF00+$e0),A */
    /* 2f:4ab8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD (HL),B */
    /* 2f:4aba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$38) */
    /* 2f:4abb */     ctx->a = gb_read8(ctx, 0xff38);
    /* LD HL,SP+28 */
    /* 2f:4abd */     gb_ld_hl_sp_n(ctx, 28);
    /* LD HL,SP+0 */
    /* 2f:4abf */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2f:4ac1 */     /* NOP */
    /* RST $38 */
    /* 2f:4ac2 */     gb_push16(ctx, 0x4ac3);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac3:
    /* NOP */
    /* 2f:4ac3 */     /* NOP */
    /* RET NZ */
    /* 2f:4ac4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ac5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ac5:
    /* RET NZ */
    /* 2f:4ac5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ac6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ac6:
    /* LDH ($FF00+$ff),A */
    /* 2f:4ac6 */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x4ac8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ac8:
    /* LD (HL),B */
    /* 2f:4ac8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 2f:4ac9 */     ctx->a = ctx->a;
    ctx->pc = 0x4aca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4aca:
    /* JR NC,55 */
    /* 2f:4aca */     if (!ctx->f_c) {
        ctx->pc = 0x4b03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4acc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4acc:
    /* STOP */
    /* 2f:4acc */     gb_stop(ctx);
    /* STOP */
    /* 2f:4ace */     gb_stop(ctx);
    /* NOP */
    /* 2f:4ad0 */     /* NOP */
    /* NOP */
    /* 2f:4ad1 */     /* NOP */
    /* LDH ($FF00+$10),A */
    /* 2f:4ad2 */     gb_write8(ctx, 0xff10, ctx->a);
    ctx->pc = 0x4ad4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ad4:
    /* LD (HL),B */
    /* 2f:4ad4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 2f:4ad5 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4ad6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ad6:
    /* JR NC,-16 */
    /* 2f:4ad6 */     if (!ctx->f_c) {
        ctx->pc = 0x4ac8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ad8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ad8:
    /* JR C,-16 */
    /* 2f:4ad8 */     if (ctx->f_c) {
        ctx->pc = 0x4aca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ada;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ada:
    /* JR NC,-8 */
    /* 2f:4ada */     if (!ctx->f_c) {
        ctx->pc = 0x4ad4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4adc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4adc:
    /* JR -8 */
    /* 2f:4adc */     gb_tick(ctx, 12);
    ctx->pc = 0x4ad6; return;
loc_4b03:
    /* INC C */
    /* 2f:4b03 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR C,56 */
    /* 2f:4b04 */     if (ctx->f_c) {
        ctx->pc = 0x4b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b06;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b06:
    /* NOP */
    /* 2f:4b06 */     /* NOP */
    /* NOP */
    /* 2f:4b07 */     /* NOP */
    /* NOP */
    /* 2f:4b08 */     /* NOP */
    /* NOP */
    /* 2f:4b09 */     /* NOP */
    /* NOP */
    /* 2f:4b0a */     /* NOP */
    /* NOP */
    /* 2f:4b0b */     /* NOP */
    /* NOP */
    /* 2f:4b0c */     /* NOP */
    /* NOP */
    /* 2f:4b0d */     /* NOP */
    /* NOP */
    /* 2f:4b0e */     /* NOP */
    /* NOP */
    /* 2f:4b0f */     /* NOP */
    /* NOP */
    /* 2f:4b10 */     /* NOP */
    /* NOP */
    /* 2f:4b11 */     /* NOP */
    /* NOP */
    /* 2f:4b12 */     /* NOP */
    /* NOP */
    /* 2f:4b13 */     /* NOP */
    /* NOP */
    /* 2f:4b14 */     /* NOP */
    /* NOP */
    /* 2f:4b15 */     /* NOP */
    /* NOP */
    /* 2f:4b16 */     /* NOP */
    /* NOP */
    /* 2f:4b17 */     /* NOP */
    /* NOP */
    /* 2f:4b18 */     /* NOP */
    /* NOP */
    /* 2f:4b19 */     /* NOP */
    /* NOP */
    /* 2f:4b1a */     /* NOP */
    /* NOP */
    /* 2f:4b1b */     /* NOP */
    /* NOP */
    /* 2f:4b1c */     /* NOP */
    /* NOP */
    /* 2f:4b1d */     /* NOP */
    ctx->pc = 0x4b1e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4b1e:
    /* LD BC,$1400 */
    /* 2f:4b1e */     ctx->bc = 0x1400;
    /* INC BC */
    /* 2f:4b21 */     ctx->bc++;
    /* LD SP,$2907 */
    /* 2f:4b22 */     ctx->sp = 0x2907;
    /* RLCA */
    /* 2f:4b25 */     gb_rlca(ctx);
    /* LD H,C */
    /* 2f:4b26 */     ctx->h = ctx->c;
    /* RRCA */
    /* 2f:4b27 */     gb_rrca(ctx);
    /* LD D,C */
    /* 2f:4b28 */     ctx->d = ctx->c;
    /* RRCA */
    /* 2f:4b29 */     gb_rrca(ctx);
    /* POP BC */
    /* 2f:4b2a */     ctx->bc = gb_pop16(ctx);
    /* RRA */
    /* 2f:4b2b */     gb_rra(ctx);
    /* AND B */
    /* 2f:4b2c */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 2f:4b2d */     gb_rra(ctx);
    /* ADD A,B */
    /* 2f:4b2e */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 2f:4b2f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP BC */
    /* 2f:4b30 */     ctx->bc = gb_pop16(ctx);
    /* RST $30 */
    /* 2f:4b31 */     gb_push16(ctx, 0x4b32);
    ctx->pc = 0x30;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b32:
    /* INC SP */
    /* 2f:4b32 */     ctx->sp++;
    /* RST $00 */
    /* 2f:4b33 */     gb_push16(ctx, 0x4b34);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b34:
    /* LD H,E */
    /* 2f:4b34 */     ctx->h = ctx->e;
    /* ADC A,A */
    /* 2f:4b35 */     gb_adc8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 2f:4b36 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 2f:4b37 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:4b38 */     gb_add8(ctx, ctx->a);
    /* LD A,$0c */
    /* 2f:4b39 */     ctx->a = 0x0c;
    /* LD A,(HL) */
    /* 2f:4b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4b3c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b3c:
    /* LD C,$fc */
    /* 2f:4b3c */     ctx->c = 0xfc;
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b3e:
    /* JR -4 */
    /* 2f:4b3e */     gb_tick(ctx, 12);
    ctx->pc = 0x4b3c; return;
}

/* Function at 2f:4c10 */
void func_2f_4c10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c0f: goto loc_4c0f;
        case 0x4c10: goto loc_4c10;
        case 0x4c15: goto loc_4c15;
        case 0x4c23: goto loc_4c23;
        case 0x4c25: goto loc_4c25;
        case 0x4c28: goto loc_4c28;
        case 0x4c2c: goto loc_4c2c;
        case 0x4c2e: goto loc_4c2e;
        case 0x4c3e: goto loc_4c3e;
        case 0x4c40: goto loc_4c40;
        case 0x4c54: goto loc_4c54;
        case 0x4c56: goto loc_4c56;
        case 0x4c58: goto loc_4c58;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c60: goto loc_4c60;
        default: break;
    }

loc_4c0f:
    /* NOP */
    /* 2f:4c0f */     /* NOP */
    ctx->pc = 0x4c10;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4c10:
    /* LD BC,$0300 */
    /* 2f:4c10 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2f:4c13 */     /* NOP */
    /* LD (BC),A */
    /* 2f:4c14 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x4c15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c15:
    /* NOP */
    /* 2f:4c15 */     /* NOP */
    /* LD B,$00 */
    /* 2f:4c16 */     ctx->b = 0x00;
    /* DEC B */
    /* 2f:4c18 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:4c19 */     /* NOP */
    /* INC C */
    /* 2f:4c1a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$010a */
    /* 2f:4c1b */     ctx->bc = 0x010a;
    /* JR 3 */
    /* 2f:4c1e */     gb_tick(ctx, 12);
    ctx->pc = 0x4c23; return;
loc_4c23:
    /* LD A,L */
    /* 2f:4c23 */     ctx->a = ctx->l;
    /* SBC A,B */
    /* 2f:4c24 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x4c25;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c25:
    /* LD A,L */
    /* 2f:4c25 */     ctx->a = ctx->l;
    /* JR NZ,-3 */
    /* 2f:4c26 */     if (!ctx->f_z) {
        ctx->pc = 0x4c25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c28:
    /* INC L */
    /* 2f:4c28 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* POP AF */
    /* 2f:4c29 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JR C,-29 */
    /* 2f:4c2a */     if (ctx->f_c) {
        ctx->pc = 0x4c0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c2c:
    /* JR NC,-25 */
    /* 2f:4c2c */     if (!ctx->f_c) {
        ctx->pc = 0x4c15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c2e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c2e:
    /* LD HL,$1cef */
    /* 2f:4c2e */     ctx->hl = 0x1cef;
    /* LD HL,SP+48 */
    /* 2f:4c31 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+56 */
    /* 2f:4c33 */     gb_ld_hl_sp_n(ctx, 56);
    /* LDH A,($FF00+$60) */
    /* 2f:4c35 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$70) */
    /* 2f:4c37 */     ctx->a = gb_read8(ctx, 0xff70);
    /* LDH ($FF00+$c0),A */
    /* 2f:4c39 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$e0),A */
    /* 2f:4c3b */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 2f:4c3d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c3e;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4c3e:
    /* ADD A,B */
    /* 2f:4c3e */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:4c3f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c40:
    /* INC B */
    /* 2f:4c40 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0104 */
    /* 2f:4c41 */     ctx->bc = 0x0104;
    /* INC B */
    /* 2f:4c44 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0104 */
    /* 2f:4c45 */     ctx->bc = 0x0104;
    /* INC B */
    /* 2f:4c48 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0104 */
    /* 2f:4c49 */     ctx->bc = 0x0104;
    /* INC B */
    /* 2f:4c4c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0104 */
    /* 2f:4c4d */     ctx->bc = 0x0104;
    /* NOP */
    /* 2f:4c50 */     /* NOP */
    /* DI */
    /* 2f:4c51 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2f:4c52 */     /* NOP */
    /* RST $38 */
    /* 2f:4c53 */     gb_push16(ctx, 0x4c54);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c54:
    /* NOP */
    /* 2f:4c54 */     /* NOP */
    /* RST $38 */
    /* 2f:4c55 */     gb_push16(ctx, 0x4c56);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c56:
    /* NOP */
    /* 2f:4c56 */     /* NOP */
    /* RST $38 */
    /* 2f:4c57 */     gb_push16(ctx, 0x4c58);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c58:
    /* INC C */
    /* 2f:4c58 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:4c59 */     gb_push16(ctx, 0x4c5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c5a:
    /* LD C,$ff */
    /* 2f:4c5a */     ctx->c = 0xff;
    /* LD C,$ff */
    /* 2f:4c5c */     ctx->c = 0xff;
    /* RRCA */
    /* 2f:4c5e */     gb_rrca(ctx);
    /* RST $38 */
    /* 2f:4c5f */     gb_push16(ctx, 0x4c60);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c60:
    /* LD H,B */
    /* 2f:4c60 */     ctx->h = ctx->b;
    /* LDH ($FF00+$60),A */
    /* 2f:4c61 */     gb_write8(ctx, 0xff60, ctx->a);
    /* LDH ($FF00+$60),A */
    /* 2f:4c63 */     gb_write8(ctx, 0xff60, ctx->a);
    /* LDH ($FF00+$60),A */
    /* 2f:4c65 */     gb_write8(ctx, 0xff60, ctx->a);
    /* LDH ($FF00+$6f),A */
    /* 2f:4c67 */     gb_write8(ctx, 0xff6f, ctx->a);
    /* POP HL */
    /* 2f:4c69 */     ctx->hl = gb_pop16(ctx);
    /* LD L,A */
    /* 2f:4c6a */     ctx->l = ctx->a;
    ctx->pc = 0x4c6b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c6b in bank 47 */
    return;
}

/* Function at 2f:4d64 */
void func_2f_4d64(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d64: goto loc_4d64;
        case 0x4d82: goto loc_4d82;
        case 0x4d84: goto loc_4d84;
        case 0x4d87: goto loc_4d87;
        case 0x4d8b: goto loc_4d8b;
        default: break;
    }

loc_4d64:
    /* INC HL */
    /* 2f:4d64 */     ctx->hl++;
    /* RRCA */
    /* 2f:4d65 */     gb_rrca(ctx);
    /* LD D,E */
    /* 2f:4d66 */     ctx->d = ctx->e;
    /* RRCA */
    /* 2f:4d67 */     gb_rrca(ctx);
    /* LD D,E */
    /* 2f:4d68 */     ctx->d = ctx->e;
    /* RRCA */
    /* 2f:4d69 */     gb_rrca(ctx);
    /* LD B,E */
    /* 2f:4d6a */     ctx->b = ctx->e;
    /* RRA */
    /* 2f:4d6b */     gb_rra(ctx);
    /* AND E */
    /* 2f:4d6c */     gb_and8(ctx, ctx->e);
    /* RRA */
    /* 2f:4d6d */     gb_rra(ctx);
    /* AND E */
    /* 2f:4d6e */     gb_and8(ctx, ctx->e);
    /* RRA */
    /* 2f:4d6f */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d70 */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d71 */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d72 */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d73 */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d74 */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d75 */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d76 */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d77 */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d78 */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d79 */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d7a */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d7b */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d7c */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d7d */     gb_rra(ctx);
    /* LD B,B */
    /* 2f:4d7e */     ctx->b = ctx->b;
    /* RRA */
    /* 2f:4d7f */     gb_rra(ctx);
    /* PUSH BC */
    /* 2f:4d80 */     gb_push16(ctx, ctx->bc);
    /* RET NZ */
    /* 2f:4d81 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d82;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4d82:
    /* PUSH BC */
    /* 2f:4d82 */     gb_push16(ctx, ctx->bc);
    /* RET NZ */
    /* 2f:4d83 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d84:
    /* CALL NZ,$cac1 */
    /* 2f:4d84 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4d87);
        ctx->pc = 0xcac1;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d87;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d87:
    /* POP BC */
    /* 2f:4d87 */     ctx->bc = gb_pop16(ctx);
    /* JP Z,$c8c1 */
    /* 2f:4d88 */     if (ctx->f_z) {
        ctx->pc = 0xc8c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d8b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d8b:
    /* JP $c3d4 */
    /* 2f:4d8b */     gb_tick(ctx, 16);
    ctx->pc = 0xc3d4; return;
}

/* Function at 2f:4e00 */
void func_2f_4e00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e00: goto loc_4e00;
        case 0x4e0d: goto loc_4e0d;
        case 0x4e10: goto loc_4e10;
        case 0x4e13: goto loc_4e13;
        default: break;
    }

loc_4e00:
    /* LD BC,$0300 */
    /* 2f:4e00 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2f:4e03 */     /* NOP */
    /* LD (BC),A */
    /* 2f:4e04 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2f:4e05 */     /* NOP */
    /* LD B,$00 */
    /* 2f:4e06 */     ctx->b = 0x00;
    /* DEC B */
    /* 2f:4e08 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:4e09 */     /* NOP */
    /* INC C */
    /* 2f:4e0a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$010a */
    /* 2f:4e0b */     ctx->bc = 0x010a;
    /* JR 3 */
    /* 2f:4e0e */     gb_tick(ctx, 12);
    ctx->pc = 0x4e13; return;
loc_4e0d:
    /* LD BC,$0318 */
    /* 2f:4e0d */     ctx->bc = 0x0318;
    ctx->pc = 0x4e10;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e10:
    /* LD C,A */
    /* 2f:4e10 */     ctx->c = ctx->a;
    /* INC A */
    /* 2f:4e11 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 2f:4e12 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e13:
    /* LD A,H */
    /* 2f:4e13 */     ctx->a = ctx->h;
    /* SBC A,L */
    /* 2f:4e14 */     gb_sbc8(ctx, ctx->l);
    /* LD A,B */
    /* 2f:4e15 */     ctx->a = ctx->b;
    /* INC D */
    /* 2f:4e16 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD SP,HL */
    /* 2f:4e17 */     ctx->sp = ctx->hl;
    /* JR -13 */
    /* 2f:4e18 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e0d; return;
}

/* Function at 2f:4f4b */
void func_2f_4f4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f4b: goto loc_4f4b;
        default: break;
    }

loc_4f4b:
    /* LD SP,HL */
    /* 2f:4f4b */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:4f4c */     ctx->sp = ctx->hl;
    /* POP AF */
    /* 2f:4f4d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$f0),A */
    /* 2f:4f4e */     gb_write8(ctx, 0xfff0, ctx->a);
    /* ADD HL,BC */
    /* 2f:4f50 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f51 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f52 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f53 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f54 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f55 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f56 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f57 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f58 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f59 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f5a */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 2f:4f5b */     gb_add16(ctx, ctx->bc);
    /* JP HL */
    /* 2f:4f5c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:4f86 */
void func_2f_4f86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f86: goto loc_4f86;
        default: break;
    }

loc_4f86:
    /* LDH ($FF00+$e0),A */
    /* 2f:4f86 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* STOP */
    /* 2f:4f88 */     gb_stop(ctx);
    /* STOP */
    /* 2f:4f8a */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 2f:4f8c */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 2f:4f8e */     /* NOP */
    /* NOP */
    /* 2f:4f8f */     /* NOP */
    /* LD DE,$2911 */
    /* 2f:4f90 */     ctx->de = 0x2911;
    /* ADD HL,HL */
    /* 2f:4f93 */     gb_add16(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 2f:4f94 */     gb_add16(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 2f:4f95 */     gb_add16(ctx, ctx->hl);
    /* LD B,L */
    /* 2f:4f96 */     ctx->b = ctx->l;
    /* LD B,L */
    /* 2f:4f97 */     ctx->b = ctx->l;
    /* LD A,L */
    /* 2f:4f98 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 2f:4f99 */     ctx->a = ctx->l;
    /* LD B,L */
    /* 2f:4f9a */     ctx->b = ctx->l;
    /* LD B,L */
    /* 2f:4f9b */     ctx->b = ctx->l;
    /* LD B,H */
    /* 2f:4f9c */     ctx->b = ctx->h;
    /* LD B,H */
    /* 2f:4f9d */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:4f9e */     /* NOP */
    /* NOP */
    /* 2f:4f9f */     /* NOP */
    /* INC H */
    /* 2f:4fa0 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:4fa1 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:4fa2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:4fa3 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:4fa4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:4fa5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4fa6 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4fa7 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4fa8 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4fa9 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4faa */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 2f:4fab */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RETI */
    /* 2f:4fac */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4fad in bank 47 */
    return;
}

/* Function at 2f:5008 */
