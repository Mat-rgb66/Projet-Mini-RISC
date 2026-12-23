#include "prototypes.h"
#include "fast_wait.h"
void func_2c_6dec(GBContext* ctx) {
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
        case 0x6de4: goto loc_6de4;
        case 0x6de6: goto loc_6de6;
        case 0x6dec: goto loc_6dec;
        case 0x6df1: goto loc_6df1;
        case 0x6df5: goto loc_6df5;
        case 0x6df7: goto loc_6df7;
        case 0x6df9: goto loc_6df9;
        case 0x6dfb: goto loc_6dfb;
        case 0x6dfd: goto loc_6dfd;
        case 0x6dff: goto loc_6dff;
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
loc_6de4:
    /* JP $8100 */
    /* 2c:6de4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
loc_6de6:
    /* ADD A,C */
    /* 2c:6de6 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:6de7 */     /* NOP */
    /* ADD A,C */
    /* 2c:6de8 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:6de9 */     /* NOP */
    /* JP $6600 */
    /* 2c:6dea */     gb_tick(ctx, 16);
    ctx->pc = 0x6600; return;
loc_6dec:
    /* LD H,(HL) */
    /* 2c:6dec */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:6ded */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 2c:6dee */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 2c:6def */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:6df0 */     gb_push16(ctx, 0x6df1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6df1:
    /* STOP */
    /* 2c:6df1 */     gb_stop(ctx);
    /* JR Z,-17 */
    /* 2c:6df3 */     if (ctx->f_z) {
        ctx->pc = 0x6de4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6df5:
    /* JR Z,-17 */
    /* 2c:6df5 */     if (ctx->f_z) {
        ctx->pc = 0x6de6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df7:
    /* LD L,H */
    /* 2c:6df7 */     ctx->l = ctx->h;
    /* RST $00 */
    /* 2c:6df8 */     gb_push16(ctx, 0x6df9);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6df9:
    /* LD L,H */
    /* 2c:6df9 */     ctx->l = ctx->h;
    /* RST $28 */
    /* 2c:6dfa */     gb_push16(ctx, 0x6dfb);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6dfb:
    /* LD B,H */
    /* 2c:6dfb */     ctx->b = ctx->h;
    /* RST $38 */
    /* 2c:6dfc */     gb_push16(ctx, 0x6dfd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6dfd:
    /* LD A,H */
    /* 2c:6dfd */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2c:6dfe */     gb_push16(ctx, 0x6dff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6dff:
    /* NOP */
    /* 2c:6dff */     /* NOP */
    /* INC A */
    /* 2c:6e00 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2c:6e01 */     /* NOP */
    /* JP $1800 */
    /* 2c:6e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
}

/* Function at 2c:6f32 */
void func_2c_6f32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f2d: goto loc_6f2d;
        case 0x6f2e: goto loc_6f2e;
        case 0x6f30: goto loc_6f30;
        case 0x6f32: goto loc_6f32;
        case 0x6f36: goto loc_6f36;
        case 0x6f38: goto loc_6f38;
        case 0x6f3a: goto loc_6f3a;
        case 0x6f3e: goto loc_6f3e;
        case 0x6f40: goto loc_6f40;
        default: break;
    }

loc_6f2d:
    /* RST $38 */
    /* 2c:6f2d */     gb_push16(ctx, 0x6f2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f2e:
    /* NOP */
    /* 2c:6f2e */     /* NOP */
    /* RST $38 */
    /* 2c:6f2f */     gb_push16(ctx, 0x6f30);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f30:
    /* NOP */
    /* 2c:6f30 */     /* NOP */
    /* RST $38 */
    /* 2c:6f31 */     gb_push16(ctx, 0x6f32);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f32:
    /* LD B,D */
    /* 2c:6f32 */     ctx->b = ctx->d;
    /* CP L */
    /* 2c:6f33 */     gb_cp8(ctx, ctx->l);
    /* JR Z,-9 */
    /* 2c:6f34 */     if (ctx->f_z) {
        ctx->pc = 0x6f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f36;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f36:
    /* NOP */
    /* 2c:6f36 */     /* NOP */
    /* RST $38 */
    /* 2c:6f37 */     gb_push16(ctx, 0x6f38);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f38:
    /* INC H */
    /* 2c:6f38 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 2c:6f39 */     gb_push16(ctx, 0x6f3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f3a:
    /* LD E,D */
    /* 2c:6f3a */     ctx->e = ctx->d;
    /* CP L */
    /* 2c:6f3b */     gb_cp8(ctx, ctx->l);
    /* NOP */
    /* 2c:6f3c */     /* NOP */
    /* RST $38 */
    /* 2c:6f3d */     gb_push16(ctx, 0x6f3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f3e:
    /* NOP */
    /* 2c:6f3e */     /* NOP */
    /* RST $38 */
    /* 2c:6f3f */     gb_push16(ctx, 0x6f40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f40:
    /* CCF */
    /* 2c:6f40 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2c:6f41 */     ctx->a = ctx->a;
    /* LD B,E */
    /* 2c:6f42 */     ctx->b = ctx->e;
    /* JP $858d */
    /* 2c:6f43 */     gb_tick(ctx, 16);
    ctx->pc = 0x858d; return;
}

/* Function at 2c:6f68 */
void func_2c_6f68(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f68: goto loc_6f68;
        case 0x6f6a: goto loc_6f6a;
        case 0x6f6c: goto loc_6f6c;
        case 0x6f6e: goto loc_6f6e;
        case 0x6f70: goto loc_6f70;
        case 0x6f72: goto loc_6f72;
        case 0x6f74: goto loc_6f74;
        case 0x6f76: goto loc_6f76;
        case 0x6f79: goto loc_6f79;
        case 0x6f7a: goto loc_6f7a;
        case 0x6f7c: goto loc_6f7c;
        case 0x6f7e: goto loc_6f7e;
        case 0x6f80: goto loc_6f80;
        case 0x6f84: goto loc_6f84;
        default: break;
    }

loc_6f68:
    /* OR C */
    /* 2c:6f68 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 2c:6f69 */     gb_push16(ctx, 0x6f6a);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6a:
    /* ADD A,C */
    /* 2c:6f6a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:6f6b */     gb_push16(ctx, 0x6f6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6c:
    /* LD B,D */
    /* 2c:6f6c */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:6f6d */     gb_push16(ctx, 0x6f6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6e:
    /* NOP */
    /* 2c:6f6e */     /* NOP */
    /* RST $38 */
    /* 2c:6f6f */     gb_push16(ctx, 0x6f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f70:
    /* NOP */
    /* 2c:6f70 */     /* NOP */
    /* RST $38 */
    /* 2c:6f71 */     gb_push16(ctx, 0x6f72);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f72:
    /* NOP */
    /* 2c:6f72 */     /* NOP */
    /* RST $38 */
    /* 2c:6f73 */     gb_push16(ctx, 0x6f74);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f74:
    /* NOP */
    /* 2c:6f74 */     /* NOP */
    /* RST $38 */
    /* 2c:6f75 */     gb_push16(ctx, 0x6f76);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f76:
    /* STOP */
    /* 2c:6f76 */     gb_stop(ctx);
    /* JR -1 */
    /* 2c:6f78 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f79; return;
loc_6f79:
    /* RST $38 */
    /* 2c:6f79 */     gb_push16(ctx, 0x6f7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7a:
    /* NOP */
    /* 2c:6f7a */     /* NOP */
    /* RST $38 */
    /* 2c:6f7b */     gb_push16(ctx, 0x6f7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7c:
    /* NOP */
    /* 2c:6f7c */     /* NOP */
    /* RST $38 */
    /* 2c:6f7d */     gb_push16(ctx, 0x6f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7e:
    /* NOP */
    /* 2c:6f7e */     /* NOP */
    /* RST $38 */
    /* 2c:6f7f */     gb_push16(ctx, 0x6f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f80:
    /* CCF */
    /* 2c:6f80 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2c:6f81 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2c:6f82 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2c:6f83 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f84;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f84:
    /* SBC A,A */
    /* 2c:6f84 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2c:6f85 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 2c:6f86 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,D */
    /* 2c:6f87 */     gb_add8(ctx, ctx->d);
    /* CP H */
    /* 2c:6f88 */     gb_cp8(ctx, ctx->h);
    /* ADD A,H */
    /* 2c:6f89 */     gb_add8(ctx, ctx->h);
    /* CP B */
    /* 2c:6f8a */     gb_cp8(ctx, ctx->b);
    /* ADC A,B */
    /* 2c:6f8b */     gb_adc8(ctx, ctx->b);
    /* CP C */
    /* 2c:6f8c */     gb_cp8(ctx, ctx->c);
    /* ADC A,B */
    /* 2c:6f8d */     gb_adc8(ctx, ctx->b);
    /* SBC A,L */
    /* 2c:6f8e */     gb_sbc8(ctx, ctx->l);
    /* ADD A,L */
    /* 2c:6f8f */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x6f90;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f90 in bank 44 */
    return;
}

/* Function at 2c:6fd8 */
void func_2c_6fd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fd8: goto loc_6fd8;
        case 0x6fe2: goto loc_6fe2;
        case 0x6fe4: goto loc_6fe4;
        case 0x6fe6: goto loc_6fe6;
        case 0x6fe9: goto loc_6fe9;
        case 0x6fea: goto loc_6fea;
        case 0x6fec: goto loc_6fec;
        case 0x6fee: goto loc_6fee;
        case 0x6ff0: goto loc_6ff0;
        case 0x6ff2: goto loc_6ff2;
        case 0x6ff4: goto loc_6ff4;
        case 0x6ff6: goto loc_6ff6;
        case 0x6ff8: goto loc_6ff8;
        case 0x6ffa: goto loc_6ffa;
        case 0x6ffc: goto loc_6ffc;
        case 0x6ffe: goto loc_6ffe;
        case 0x7000: goto loc_7000;
        default: break;
    }

loc_6fd8:
    /* SBC A,L */
    /* 2c:6fd8 */     gb_sbc8(ctx, ctx->l);
    /* LD DE,$11dd */
    /* 2c:6fd9 */     ctx->de = 0x11dd;
    /* LD E,L */
    /* 2c:6fdc */     ctx->e = ctx->l;
    /* SUB C */
    /* 2c:6fdd */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 2c:6fde */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2c:6fdf */     gb_and8(ctx, ctx->c);
    /* NOP */
    /* 2c:6fe0 */     /* NOP */
    /* RST $38 */
    /* 2c:6fe1 */     gb_push16(ctx, 0x6fe2);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe2:
    /* NOP */
    /* 2c:6fe2 */     /* NOP */
    /* RST $38 */
    /* 2c:6fe3 */     gb_push16(ctx, 0x6fe4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe4:
    /* NOP */
    /* 2c:6fe4 */     /* NOP */
    /* RST $38 */
    /* 2c:6fe5 */     gb_push16(ctx, 0x6fe6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe6:
    /* STOP */
    /* 2c:6fe6 */     gb_stop(ctx);
    /* JR -1 */
    /* 2c:6fe8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fe9; return;
loc_6fe9:
    /* RST $38 */
    /* 2c:6fe9 */     gb_push16(ctx, 0x6fea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fea:
    /* NOP */
    /* 2c:6fea */     /* NOP */
    /* RST $38 */
    /* 2c:6feb */     gb_push16(ctx, 0x6fec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fec:
    /* NOP */
    /* 2c:6fec */     /* NOP */
    /* RST $38 */
    /* 2c:6fed */     gb_push16(ctx, 0x6fee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fee:
    /* NOP */
    /* 2c:6fee */     /* NOP */
    /* RST $38 */
    /* 2c:6fef */     gb_push16(ctx, 0x6ff0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff0:
    /* NOP */
    /* 2c:6ff0 */     /* NOP */
    /* RST $38 */
    /* 2c:6ff1 */     gb_push16(ctx, 0x6ff2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff2:
    /* INC A */
    /* 2c:6ff2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2c:6ff3 */     gb_push16(ctx, 0x6ff4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff4:
    /* LD B,D */
    /* 2c:6ff4 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:6ff5 */     gb_push16(ctx, 0x6ff6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff6:
    /* ADC A,C */
    /* 2c:6ff6 */     gb_adc8(ctx, ctx->c);
    /* RST $00 */
    /* 2c:6ff7 */     gb_push16(ctx, 0x6ff8);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff8:
    /* OR C */
    /* 2c:6ff8 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 2c:6ff9 */     gb_push16(ctx, 0x6ffa);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffa:
    /* ADD A,C */
    /* 2c:6ffa */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:6ffb */     gb_push16(ctx, 0x6ffc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffc:
    /* LD B,D */
    /* 2c:6ffc */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2c:6ffd */     gb_push16(ctx, 0x6ffe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffe:
    /* NOP */
    /* 2c:6ffe */     /* NOP */
    /* RST $38 */
    /* 2c:6fff */     gb_push16(ctx, 0x7000);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7000:
    /* LD H,B */
    /* 2c:7000 */     ctx->h = ctx->b;
    /* NOP */
    /* 2c:7001 */     /* NOP */
    ctx->pc = 0x7002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7002 in bank 44 */
    return;
}

/* Function at 2c:702e */
void func_2c_702e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x702e: goto loc_702e;
        case 0x7039: goto loc_7039;
        default: break;
    }

loc_702e:
    /* LD H,B */
    /* 2c:702e */     ctx->h = ctx->b;
    /* NOP */
    /* 2c:702f */     /* NOP */
    /* LD C,$00 */
    /* 2c:7030 */     ctx->c = 0x00;
    /* LD A,$00 */
    /* 2c:7032 */     ctx->a = 0x00;
    /* LD A,H */
    /* 2c:7034 */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:7035 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2c:7036 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 2c:7038 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7039;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7039:
    /* NOP */
    /* 2c:7039 */     /* NOP */
    /* JP $c700 */
    /* 2c:703a */     gb_tick(ctx, 16);
    ctx->pc = 0xc700; return;
}

/* Function at 2c:707a */
void func_2c_707a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x707a: goto loc_707a;
        case 0x7084: goto loc_7084;
        case 0x7086: goto loc_7086;
        case 0x7094: goto loc_7094;
        case 0x709e: goto loc_709e;
        case 0x70ac: goto loc_70ac;
        case 0x70ae: goto loc_70ae;
        case 0x70b2: goto loc_70b2;
        case 0x70be: goto loc_70be;
        case 0x70cf: goto loc_70cf;
        case 0x70d6: goto loc_70d6;
        case 0x70d8: goto loc_70d8;
        case 0x70e0: goto loc_70e0;
        case 0x70e1: goto loc_70e1;
        case 0x7101: goto loc_7101;
        case 0x7103: goto loc_7103;
        case 0x7105: goto loc_7105;
        case 0x7107: goto loc_7107;
        case 0x7109: goto loc_7109;
        case 0x710b: goto loc_710b;
        case 0x710d: goto loc_710d;
        case 0x710f: goto loc_710f;
        case 0x7111: goto loc_7111;
        case 0x7113: goto loc_7113;
        case 0x7115: goto loc_7115;
        case 0x7117: goto loc_7117;
        case 0x7119: goto loc_7119;
        case 0x711d: goto loc_711d;
        case 0x711f: goto loc_711f;
        case 0x7125: goto loc_7125;
        case 0x7127: goto loc_7127;
        case 0x7129: goto loc_7129;
        case 0x712f: goto loc_712f;
        case 0x7131: goto loc_7131;
        case 0x7133: goto loc_7133;
        case 0x7137: goto loc_7137;
        case 0x7139: goto loc_7139;
        case 0x713b: goto loc_713b;
        case 0x713d: goto loc_713d;
        case 0x713f: goto loc_713f;
        case 0x7141: goto loc_7141;
        case 0x7143: goto loc_7143;
        case 0x7149: goto loc_7149;
        case 0x714b: goto loc_714b;
        case 0x714d: goto loc_714d;
        case 0x714f: goto loc_714f;
        case 0x7151: goto loc_7151;
        case 0x7153: goto loc_7153;
        case 0x7159: goto loc_7159;
        case 0x715b: goto loc_715b;
        case 0x715d: goto loc_715d;
        case 0x715f: goto loc_715f;
        case 0x7161: goto loc_7161;
        case 0x7163: goto loc_7163;
        case 0x7165: goto loc_7165;
        case 0x7167: goto loc_7167;
        case 0x7169: goto loc_7169;
        case 0x716b: goto loc_716b;
        case 0x716d: goto loc_716d;
        case 0x716f: goto loc_716f;
        case 0x7171: goto loc_7171;
        case 0x7173: goto loc_7173;
        case 0x7175: goto loc_7175;
        case 0x7177: goto loc_7177;
        case 0x717d: goto loc_717d;
        case 0x717f: goto loc_717f;
        case 0x7181: goto loc_7181;
        default: break;
    }

loc_707a:
    /* ADC A,A */
    /* 2c:707a */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 2c:707b */     /* NOP */
    /* INC C */
    /* 2c:707c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:707d */     /* NOP */
    /* INC C */
    /* 2c:707e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:707f */     /* NOP */
    /* RRA */
    /* 2c:7080 */     gb_rra(ctx);
    /* NOP */
    /* 2c:7081 */     /* NOP */
    /* JR 0 */
    /* 2c:7082 */     gb_tick(ctx, 12);
    ctx->pc = 0x7084; return;
loc_7084:
    /* JR C,0 */
    /* 2c:7084 */     if (ctx->f_c) {
        ctx->pc = 0x7086;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7086;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7086:
    /* LD HL,SP+0 */
    /* 2c:7086 */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 2c:7088 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD A,B */
    /* 2c:708a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:708b */     /* NOP */
    /* ADD A,C */
    /* 2c:708c */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:708d */     /* NOP */
    /* ADD A,E */
    /* 2c:708e */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2c:708f */     /* NOP */
    /* LD HL,SP+0 */
    /* 2c:7090 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR 0 */
    /* 2c:7092 */     gb_tick(ctx, 12);
    ctx->pc = 0x7094; return;
loc_7094:
    /* INC E */
    /* 2c:7094 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:7095 */     /* NOP */
    /* RRA */
    /* 2c:7096 */     gb_rra(ctx);
    /* NOP */
    /* 2c:7097 */     /* NOP */
    /* RRCA */
    /* 2c:7098 */     gb_rrca(ctx);
    /* NOP */
    /* 2c:7099 */     /* NOP */
    /* LD BC,$8100 */
    /* 2c:709a */     ctx->bc = 0x8100;
    /* NOP */
    /* 2c:709d */     /* NOP */
    ctx->pc = 0x709e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_709e:
    /* POP BC */
    /* 2c:709e */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 2c:709f */     /* NOP */
    /* ADD A,E */
    /* 2c:70a0 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2c:70a1 */     /* NOP */
    /* ADD A,C */
    /* 2c:70a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:70a3 */     /* NOP */
    /* ADD A,B */
    /* 2c:70a4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2c:70a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2c:70a6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 2c:70a8 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR C,0 */
    /* 2c:70aa */     if (ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x70ac;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_70ac:
    /* JR 0 */
    /* 2c:70ac */     gb_tick(ctx, 12);
    ctx->pc = 0x70ae; return;
loc_70ae:
    /* RRA */
    /* 2c:70ae */     gb_rra(ctx);
    /* NOP */
    /* 2c:70af */     /* NOP */
    /* POP BC */
    /* 2c:70b0 */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 2c:70b1 */     /* NOP */
    ctx->pc = 0x70b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70b2:
    /* ADD A,C */
    /* 2c:70b2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:70b3 */     /* NOP */
    /* LD BC,$0f00 */
    /* 2c:70b4 */     ctx->bc = 0x0f00;
    /* NOP */
    /* 2c:70b7 */     /* NOP */
    /* RRA */
    /* 2c:70b8 */     gb_rra(ctx);
    /* NOP */
    /* 2c:70b9 */     /* NOP */
    /* INC E */
    /* 2c:70ba */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2c:70bb */     /* NOP */
    /* JR 0 */
    /* 2c:70bc */     gb_tick(ctx, 12);
    ctx->pc = 0x70be; return;
loc_70be:
    /* LD HL,SP+0 */
    /* 2c:70be */     gb_ld_hl_sp_n(ctx, 0);
    /* POP BC */
    /* 2c:70c0 */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 2c:70c1 */     /* NOP */
    /* ADC A,A */
    /* 2c:70c2 */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 2c:70c3 */     /* NOP */
    /* INC C */
    /* 2c:70c4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:70c5 */     /* NOP */
    /* INC C */
    /* 2c:70c6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:70c7 */     /* NOP */
    /* LD A,H */
    /* 2c:70c8 */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:70c9 */     /* NOP */
    /* LD A,H */
    /* 2c:70ca */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:70cb */     /* NOP */
    /* LD A,B */
    /* 2c:70cc */     ctx->a = ctx->b;
    /* NOP */
    /* 2c:70cd */     /* NOP */
    /* RET NZ */
    /* 2c:70ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70cf;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_70cf:
    /* NOP */
    /* 2c:70cf */     /* NOP */
    /* ADD A,E */
    /* 2c:70d0 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2c:70d1 */     /* NOP */
    /* POP AF */
    /* 2c:70d2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 2c:70d3 */     /* NOP */
    /* JR NC,0 */
    /* 2c:70d4 */     if (!ctx->f_c) {
        ctx->pc = 0x70d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70d6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_70d6:
    /* JR NC,0 */
    /* 2c:70d6 */     if (!ctx->f_c) {
        ctx->pc = 0x70d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70d8:
    /* LD A,$00 */
    /* 2c:70d8 */     ctx->a = 0x00;
    /* LD A,$00 */
    /* 2c:70da */     ctx->a = 0x00;
    /* LD E,$00 */
    /* 2c:70dc */     ctx->e = 0x00;
    /* INC BC */
    /* 2c:70de */     ctx->bc++;
    /* NOP */
    /* 2c:70df */     /* NOP */
    ctx->pc = 0x70e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_70e0:
    /* RET NZ */
    /* 2c:70e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e1:
    /* NOP */
    /* 2c:70e1 */     /* NOP */
    /* LD A,B */
    /* 2c:70e2 */     ctx->a = ctx->b;
    /* NOP */
    /* 2c:70e3 */     /* NOP */
    /* LD A,H */
    /* 2c:70e4 */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:70e5 */     /* NOP */
    /* LD A,H */
    /* 2c:70e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:70e7 */     /* NOP */
    /* INC C */
    /* 2c:70e8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:70e9 */     /* NOP */
    /* INC C */
    /* 2c:70ea */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2c:70eb */     /* NOP */
    /* ADC A,A */
    /* 2c:70ec */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 2c:70ed */     /* NOP */
    /* POP BC */
    /* 2c:70ee */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 2c:70ef */     /* NOP */
    /* INC BC */
    /* 2c:70f0 */     ctx->bc++;
    /* NOP */
    /* 2c:70f1 */     /* NOP */
    /* LD (BC),A */
    /* 2c:70f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 2c:70f3 */     /* NOP */
    /* LD A,$00 */
    /* 2c:70f4 */     ctx->a = 0x00;
    /* LD A,(HL) */
    /* 2c:70f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:70f7 */     /* NOP */
    /* LD (HL),B */
    /* 2c:70f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2c:70f9 */     /* NOP */
    /* LD (HL),B */
    /* 2c:70fa */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2c:70fb */     /* NOP */
    /* POP AF */
    /* 2c:70fc */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 2c:70fd */     /* NOP */
    /* ADD A,E */
    /* 2c:70fe */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 2c:70ff */     /* NOP */
    /* RST $38 */
    /* 2c:7100 */     gb_push16(ctx, 0x7101);
    ctx->pc = 0x38;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7101:
    /* NOP */
    /* 2c:7101 */     /* NOP */
    /* RST $18 */
    /* 2c:7102 */     gb_push16(ctx, 0x7103);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7103:
    /* NOP */
    /* 2c:7103 */     /* NOP */
    /* RST $18 */
    /* 2c:7104 */     gb_push16(ctx, 0x7105);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7105:
    /* NOP */
    /* 2c:7105 */     /* NOP */
    /* RST $38 */
    /* 2c:7106 */     gb_push16(ctx, 0x7107);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7107:
    /* NOP */
    /* 2c:7107 */     /* NOP */
    /* RST $28 */
    /* 2c:7108 */     gb_push16(ctx, 0x7109);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7109:
    /* NOP */
    /* 2c:7109 */     /* NOP */
    /* RST $28 */
    /* 2c:710a */     gb_push16(ctx, 0x710b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710b:
    /* NOP */
    /* 2c:710b */     /* NOP */
    /* RST $18 */
    /* 2c:710c */     gb_push16(ctx, 0x710d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710d:
    /* NOP */
    /* 2c:710d */     /* NOP */
    /* RST $18 */
    /* 2c:710e */     gb_push16(ctx, 0x710f);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710f:
    /* NOP */
    /* 2c:710f */     /* NOP */
    /* RST $38 */
    /* 2c:7110 */     gb_push16(ctx, 0x7111);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7111:
    /* NOP */
    /* 2c:7111 */     /* NOP */
    /* RST $38 */
    /* 2c:7112 */     gb_push16(ctx, 0x7113);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7113:
    /* NOP */
    /* 2c:7113 */     /* NOP */
    /* RST $38 */
    /* 2c:7114 */     gb_push16(ctx, 0x7115);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7115:
    /* NOP */
    /* 2c:7115 */     /* NOP */
    /* RST $38 */
    /* 2c:7116 */     gb_push16(ctx, 0x7117);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7117:
    /* NOP */
    /* 2c:7117 */     /* NOP */
    /* RST $08 */
    /* 2c:7118 */     gb_push16(ctx, 0x7119);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7119:
    /* NOP */
    /* 2c:7119 */     /* NOP */
    /* ADD HL,SP */
    /* 2c:711a */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 2c:711b */     /* NOP */
    /* RST $38 */
    /* 2c:711c */     gb_push16(ctx, 0x711d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711d:
    /* NOP */
    /* 2c:711d */     /* NOP */
    /* RST $38 */
    /* 2c:711e */     gb_push16(ctx, 0x711f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711f:
    /* NOP */
    /* 2c:711f */     /* NOP */
    /* EI */
    /* 2c:7120 */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:7121 */     /* NOP */
    /* EI */
    /* 2c:7122 */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:7123 */     /* NOP */
    /* RST $30 */
    /* 2c:7124 */     gb_push16(ctx, 0x7125);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7125:
    /* NOP */
    /* 2c:7125 */     /* NOP */
    /* RST $30 */
    /* 2c:7126 */     gb_push16(ctx, 0x7127);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7127:
    /* NOP */
    /* 2c:7127 */     /* NOP */
    /* RST $38 */
    /* 2c:7128 */     gb_push16(ctx, 0x7129);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7129:
    /* NOP */
    /* 2c:7129 */     /* NOP */
    /* EI */
    /* 2c:712a */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:712b */     /* NOP */
    /* EI */
    /* 2c:712c */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:712d */     /* NOP */
    /* RST $38 */
    /* 2c:712e */     gb_push16(ctx, 0x712f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_712f:
    /* NOP */
    /* 2c:712f */     /* NOP */
    /* RST $38 */
    /* 2c:7130 */     gb_push16(ctx, 0x7131);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7131:
    /* NOP */
    /* 2c:7131 */     /* NOP */
    /* RST $38 */
    /* 2c:7132 */     gb_push16(ctx, 0x7133);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7133:
    /* NOP */
    /* 2c:7133 */     /* NOP */
    /* ADD HL,SP */
    /* 2c:7134 */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 2c:7135 */     /* NOP */
    /* RST $08 */
    /* 2c:7136 */     gb_push16(ctx, 0x7137);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7137:
    /* NOP */
    /* 2c:7137 */     /* NOP */
    /* RST $38 */
    /* 2c:7138 */     gb_push16(ctx, 0x7139);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7139:
    /* NOP */
    /* 2c:7139 */     /* NOP */
    /* RST $38 */
    /* 2c:713a */     gb_push16(ctx, 0x713b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713b:
    /* NOP */
    /* 2c:713b */     /* NOP */
    /* RST $38 */
    /* 2c:713c */     gb_push16(ctx, 0x713d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713d:
    /* NOP */
    /* 2c:713d */     /* NOP */
    /* RST $38 */
    /* 2c:713e */     gb_push16(ctx, 0x713f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713f:
    /* NOP */
    /* 2c:713f */     /* NOP */
    /* RST $30 */
    /* 2c:7140 */     gb_push16(ctx, 0x7141);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7141:
    /* NOP */
    /* 2c:7141 */     /* NOP */
    /* RST $30 */
    /* 2c:7142 */     gb_push16(ctx, 0x7143);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7143:
    /* NOP */
    /* 2c:7143 */     /* NOP */
    /* EI */
    /* 2c:7144 */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:7145 */     /* NOP */
    /* EI */
    /* 2c:7146 */     ctx->ime_pending = 1;
    /* NOP */
    /* 2c:7147 */     /* NOP */
    /* RST $38 */
    /* 2c:7148 */     gb_push16(ctx, 0x7149);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7149:
    /* NOP */
    /* 2c:7149 */     /* NOP */
    /* RST $30 */
    /* 2c:714a */     gb_push16(ctx, 0x714b);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714b:
    /* NOP */
    /* 2c:714b */     /* NOP */
    /* RST $30 */
    /* 2c:714c */     gb_push16(ctx, 0x714d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714d:
    /* NOP */
    /* 2c:714d */     /* NOP */
    /* RST $38 */
    /* 2c:714e */     gb_push16(ctx, 0x714f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714f:
    /* NOP */
    /* 2c:714f */     /* NOP */
    /* RST $38 */
    /* 2c:7150 */     gb_push16(ctx, 0x7151);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7151:
    /* NOP */
    /* 2c:7151 */     /* NOP */
    /* RST $38 */
    /* 2c:7152 */     gb_push16(ctx, 0x7153);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7153:
    /* NOP */
    /* 2c:7153 */     /* NOP */
    /* DI */
    /* 2c:7154 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2c:7155 */     /* NOP */
    /* SBC A,H */
    /* 2c:7156 */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 2c:7157 */     /* NOP */
    /* RST $38 */
    /* 2c:7158 */     gb_push16(ctx, 0x7159);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7159:
    /* NOP */
    /* 2c:7159 */     /* NOP */
    /* RST $38 */
    /* 2c:715a */     gb_push16(ctx, 0x715b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715b:
    /* NOP */
    /* 2c:715b */     /* NOP */
    /* RST $38 */
    /* 2c:715c */     gb_push16(ctx, 0x715d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715d:
    /* NOP */
    /* 2c:715d */     /* NOP */
    /* RST $38 */
    /* 2c:715e */     gb_push16(ctx, 0x715f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715f:
    /* NOP */
    /* 2c:715f */     /* NOP */
    /* RST $38 */
    /* 2c:7160 */     gb_push16(ctx, 0x7161);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7161:
    /* NOP */
    /* 2c:7161 */     /* NOP */
    /* RST $28 */
    /* 2c:7162 */     gb_push16(ctx, 0x7163);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7163:
    /* NOP */
    /* 2c:7163 */     /* NOP */
    /* RST $28 */
    /* 2c:7164 */     gb_push16(ctx, 0x7165);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7165:
    /* NOP */
    /* 2c:7165 */     /* NOP */
    /* RST $38 */
    /* 2c:7166 */     gb_push16(ctx, 0x7167);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7167:
    /* NOP */
    /* 2c:7167 */     /* NOP */
    /* RST $18 */
    /* 2c:7168 */     gb_push16(ctx, 0x7169);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7169:
    /* NOP */
    /* 2c:7169 */     /* NOP */
    /* RST $18 */
    /* 2c:716a */     gb_push16(ctx, 0x716b);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716b:
    /* NOP */
    /* 2c:716b */     /* NOP */
    /* RST $28 */
    /* 2c:716c */     gb_push16(ctx, 0x716d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716d:
    /* NOP */
    /* 2c:716d */     /* NOP */
    /* RST $28 */
    /* 2c:716e */     gb_push16(ctx, 0x716f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716f:
    /* NOP */
    /* 2c:716f */     /* NOP */
    /* RST $38 */
    /* 2c:7170 */     gb_push16(ctx, 0x7171);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7171:
    /* NOP */
    /* 2c:7171 */     /* NOP */
    /* RST $38 */
    /* 2c:7172 */     gb_push16(ctx, 0x7173);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7173:
    /* NOP */
    /* 2c:7173 */     /* NOP */
    /* RST $38 */
    /* 2c:7174 */     gb_push16(ctx, 0x7175);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7175:
    /* NOP */
    /* 2c:7175 */     /* NOP */
    /* RST $38 */
    /* 2c:7176 */     gb_push16(ctx, 0x7177);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7177:
    /* NOP */
    /* 2c:7177 */     /* NOP */
    /* SBC A,H */
    /* 2c:7178 */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 2c:7179 */     /* NOP */
    /* DI */
    /* 2c:717a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2c:717b */     /* NOP */
    /* RST $38 */
    /* 2c:717c */     gb_push16(ctx, 0x717d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717d:
    /* NOP */
    /* 2c:717d */     /* NOP */
    /* RST $38 */
    /* 2c:717e */     gb_push16(ctx, 0x717f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717f:
    /* NOP */
    /* 2c:717f */     /* NOP */
    /* RST $38 */
    /* 2c:7180 */     gb_push16(ctx, 0x7181);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7181:
    /* NOP */
    /* 2c:7181 */     /* NOP */
    ctx->pc = 0x7182;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7182 in bank 44 */
    return;
}

/* Function at 2c:7320 */
void func_2c_7320(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x730f: goto loc_730f;
        case 0x7312: goto loc_7312;
        case 0x7313: goto loc_7313;
        case 0x7316: goto loc_7316;
        case 0x7318: goto loc_7318;
        case 0x731a: goto loc_731a;
        case 0x7320: goto loc_7320;
        case 0x7323: goto loc_7323;
        case 0x7324: goto loc_7324;
        case 0x7326: goto loc_7326;
        default: break;
    }

loc_730f:
    /* NOP */
    /* 2c:730f */     /* NOP */
    /* NOP */
    /* 2c:7310 */     /* NOP */
    /* RST $38 */
    /* 2c:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* RET NZ */
    /* 2c:7312 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7313;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7313:
    /* CCF */
    /* 2c:7313 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:7314 */     /* NOP */
    /* RST $38 */
    /* 2c:7315 */     gb_push16(ctx, 0x7316);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7316:
    /* NOP */
    /* 2c:7316 */     /* NOP */
    /* RST $38 */
    /* 2c:7317 */     gb_push16(ctx, 0x7318);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7318:
    /* NOP */
    /* 2c:7318 */     /* NOP */
    /* RST $38 */
    /* 2c:7319 */     gb_push16(ctx, 0x731a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731a:
    /* INC BC */
    /* 2c:731a */     ctx->bc++;
    ctx->pc = 0x731b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x731b in bank 44 */
    return;
loc_7320:
    /* ADD A,C */
    /* 2c:7320 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:7321 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:7322 */     /* NOP */
    ctx->pc = 0x7323;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7323:
    /* RST $38 */
    /* 2c:7323 */     gb_push16(ctx, 0x7324);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7324:
    /* NOP */
    /* 2c:7324 */     /* NOP */
    /* RST $38 */
    /* 2c:7325 */     gb_push16(ctx, 0x7326);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7326:
    /* JR -25 */
    /* 2c:7326 */     gb_tick(ctx, 12);
    ctx->pc = 0x730f; return;
}

/* Function at 2c:735a */
void func_2c_735a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x730f: goto loc_730f;
        case 0x7312: goto loc_7312;
        case 0x7313: goto loc_7313;
        case 0x7316: goto loc_7316;
        case 0x7318: goto loc_7318;
        case 0x731a: goto loc_731a;
        case 0x7323: goto loc_7323;
        case 0x7324: goto loc_7324;
        case 0x7326: goto loc_7326;
        case 0x734d: goto loc_734d;
        case 0x734f: goto loc_734f;
        case 0x7352: goto loc_7352;
        case 0x7354: goto loc_7354;
        case 0x7356: goto loc_7356;
        case 0x7358: goto loc_7358;
        case 0x735a: goto loc_735a;
        case 0x735e: goto loc_735e;
        case 0x7360: goto loc_7360;
        case 0x7364: goto loc_7364;
        default: break;
    }

loc_730f:
    /* NOP */
    /* 2c:730f */     /* NOP */
    /* NOP */
    /* 2c:7310 */     /* NOP */
    /* RST $38 */
    /* 2c:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* RET NZ */
    /* 2c:7312 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7313;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7313:
    /* CCF */
    /* 2c:7313 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2c:7314 */     /* NOP */
    /* RST $38 */
    /* 2c:7315 */     gb_push16(ctx, 0x7316);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7316:
    /* NOP */
    /* 2c:7316 */     /* NOP */
    /* RST $38 */
    /* 2c:7317 */     gb_push16(ctx, 0x7318);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7318:
    /* NOP */
    /* 2c:7318 */     /* NOP */
    /* RST $38 */
    /* 2c:7319 */     gb_push16(ctx, 0x731a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731a:
    /* INC BC */
    /* 2c:731a */     ctx->bc++;
    ctx->pc = 0x731b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x731b in bank 44 */
    return;
loc_7323:
    /* RST $38 */
    /* 2c:7323 */     gb_push16(ctx, 0x7324);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7324:
    /* NOP */
    /* 2c:7324 */     /* NOP */
    /* RST $38 */
    /* 2c:7325 */     gb_push16(ctx, 0x7326);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7326:
    /* JR -25 */
    /* 2c:7326 */     gb_tick(ctx, 12);
    ctx->pc = 0x730f; return;
loc_734d:
    /* NOP */
    /* 2c:734d */     /* NOP */
    /* RST $38 */
    /* 2c:734e */     gb_push16(ctx, 0x734f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_734f:
    /* NOP */
    /* 2c:734f */     /* NOP */
    /* NOP */
    /* 2c:7350 */     /* NOP */
    /* RST $38 */
    /* 2c:7351 */     gb_push16(ctx, 0x7352);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7352:
    /* JR NC,-49 */
    /* 2c:7352 */     if (!ctx->f_c) {
        ctx->pc = 0x7323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7354;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7354:
    /* NOP */
    /* 2c:7354 */     /* NOP */
    /* RST $38 */
    /* 2c:7355 */     gb_push16(ctx, 0x7356);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7356:
    /* NOP */
    /* 2c:7356 */     /* NOP */
    /* RST $38 */
    /* 2c:7357 */     gb_push16(ctx, 0x7358);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7358:
    /* NOP */
    /* 2c:7358 */     /* NOP */
    /* RST $38 */
    /* 2c:7359 */     gb_push16(ctx, 0x735a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735a:
    /* INC C */
    /* 2c:735a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2c:735b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2c:735c */     /* NOP */
    /* RST $38 */
    /* 2c:735d */     gb_push16(ctx, 0x735e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735e:
    /* NOP */
    /* 2c:735e */     /* NOP */
    /* RST $38 */
    /* 2c:735f */     gb_push16(ctx, 0x7360);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7360:
    /* ADD A,C */
    /* 2c:7360 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:7361 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:7362 */     /* NOP */
    /* RST $38 */
    /* 2c:7363 */     gb_push16(ctx, 0x7364);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7364:
    /* JR -25 */
    /* 2c:7364 */     gb_tick(ctx, 12);
    ctx->pc = 0x734d; return;
}

/* Function at 2c:739a */
void func_2c_739a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x736b: goto loc_736b;
        case 0x736c: goto loc_736c;
        case 0x736e: goto loc_736e;
        case 0x7381: goto loc_7381;
        case 0x7385: goto loc_7385;
        case 0x7387: goto loc_7387;
        case 0x7389: goto loc_7389;
        case 0x738b: goto loc_738b;
        case 0x738d: goto loc_738d;
        case 0x738f: goto loc_738f;
        case 0x7392: goto loc_7392;
        case 0x7396: goto loc_7396;
        case 0x7398: goto loc_7398;
        case 0x739a: goto loc_739a;
        case 0x739c: goto loc_739c;
        case 0x739e: goto loc_739e;
        case 0x73a0: goto loc_73a0;
        default: break;
    }

loc_736b:
    /* RST $20 */
    /* 2c:736b */     gb_push16(ctx, 0x736c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736c:
    /* NOP */
    /* 2c:736c */     /* NOP */
    /* RST $38 */
    /* 2c:736d */     gb_push16(ctx, 0x736e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736e:
    /* ADD A,C */
    /* 2c:736e */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:736f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2c:7370 */     /* NOP */
    /* NOP */
    /* 2c:7371 */     /* NOP */
    /* NOP */
    /* 2c:7372 */     /* NOP */
    /* NOP */
    /* 2c:7373 */     /* NOP */
    /* STOP */
    /* 2c:7374 */     gb_stop(ctx);
    /* LD L,H */
    /* 2c:7376 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:7377 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:7378 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:7379 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:737a */     ctx->l = ctx->h;
    /* LD L,H */
    /* 2c:737b */     ctx->l = ctx->h;
    /* LD A,H */
    /* 2c:737c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2c:737d */     ctx->a = ctx->h;
    /* NOP */
    /* 2c:737e */     /* NOP */
    /* NOP */
    /* 2c:737f */     /* NOP */
    /* RST $38 */
    /* 2c:7380 */     gb_push16(ctx, 0x7381);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7381:
    /* NOP */
    /* 2c:7381 */     /* NOP */
    /* DI */
    /* 2c:7382 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2c:7383 */     /* NOP */
    /* RST $38 */
    /* 2c:7384 */     gb_push16(ctx, 0x7385);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7385:
    /* NOP */
    /* 2c:7385 */     /* NOP */
    /* RST $38 */
    /* 2c:7386 */     gb_push16(ctx, 0x7387);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7387:
    /* NOP */
    /* 2c:7387 */     /* NOP */
    /* RST $38 */
    /* 2c:7388 */     gb_push16(ctx, 0x7389);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7389:
    /* NOP */
    /* 2c:7389 */     /* NOP */
    /* RST $08 */
    /* 2c:738a */     gb_push16(ctx, 0x738b);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738b:
    /* NOP */
    /* 2c:738b */     /* NOP */
    /* RST $38 */
    /* 2c:738c */     gb_push16(ctx, 0x738d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738d:
    /* NOP */
    /* 2c:738d */     /* NOP */
    /* RST $38 */
    /* 2c:738e */     gb_push16(ctx, 0x738f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738f:
    /* NOP */
    /* 2c:738f */     /* NOP */
    /* NOP */
    /* 2c:7390 */     /* NOP */
    /* RST $38 */
    /* 2c:7391 */     gb_push16(ctx, 0x7392);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7392:
    /* INC C */
    /* 2c:7392 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 2c:7393 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 2c:7394 */     /* NOP */
    /* RST $38 */
    /* 2c:7395 */     gb_push16(ctx, 0x7396);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7396:
    /* NOP */
    /* 2c:7396 */     /* NOP */
    /* RST $38 */
    /* 2c:7397 */     gb_push16(ctx, 0x7398);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7398:
    /* NOP */
    /* 2c:7398 */     /* NOP */
    /* RST $38 */
    /* 2c:7399 */     gb_push16(ctx, 0x739a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_739a:
    /* JR NC,-49 */
    /* 2c:739a */     if (!ctx->f_c) {
        ctx->pc = 0x736b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x739c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_739c:
    /* NOP */
    /* 2c:739c */     /* NOP */
    /* RST $38 */
    /* 2c:739d */     gb_push16(ctx, 0x739e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_739e:
    /* NOP */
    /* 2c:739e */     /* NOP */
    /* RST $38 */
    /* 2c:739f */     gb_push16(ctx, 0x73a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73a0:
    /* ADD A,C */
    /* 2c:73a0 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2c:73a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2c:73a2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 2c:73a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 2c:73a6 */
void func_2c_73a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73a6: goto loc_73a6;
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

loc_73a6:
    /* LD B,D */
    /* 2c:73a6 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:73a7 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2c:73a8 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:73a9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 2c:73aa */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:73ab */     gb_add8(ctx, ctx->c);
    /* INC A */
    /* 2c:73ac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $7e81 */
    /* 2c:73ad */     gb_tick(ctx, 16);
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

/* Function at 2c:73e0 */
void func_2c_73e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73e0: goto loc_73e0;
        default: break;
    }

loc_73e0:
    /* CP L */
    /* 2c:73e0 */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 2c:73e1 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 2c:73e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:73e3 */     gb_add8(ctx, ctx->c);
    /* JP $8100 */
    /* 2c:73e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 2c:742e */
void func_2c_742e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x742e: goto loc_742e;
        case 0x742f: goto loc_742f;
        default: break;
    }

loc_742e:
    /* RST $28 */
    /* 2c:742e */     gb_push16(ctx, 0x742f);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742f:
    /* NOP */
    /* 2c:742f */     /* NOP */
    /* ADD A,C */
    /* 2c:7430 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:7431 */     /* NOP */
    /* ADD A,C */
    /* 2c:7432 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:7433 */     /* NOP */
    /* JP $ff00 */
    /* 2c:7434 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 2c:7444 */
void func_2c_7444(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7444: goto loc_7444;
        case 0x7448: goto loc_7448;
        case 0x744a: goto loc_744a;
        case 0x744c: goto loc_744c;
        case 0x744e: goto loc_744e;
        default: break;
    }

loc_7444:
    /* CP $ff */
    /* 2c:7444 */     gb_cp8(ctx, 0xff);
    /* LD D,L */
    /* 2c:7446 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2c:7447 */     gb_push16(ctx, 0x7448);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7448:
    /* XOR D */
    /* 2c:7448 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:7449 */     gb_push16(ctx, 0x744a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744a:
    /* NOP */
    /* 2c:744a */     /* NOP */
    /* RST $38 */
    /* 2c:744b */     gb_push16(ctx, 0x744c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744c:
    /* NOP */
    /* 2c:744c */     /* NOP */
    /* RST $38 */
    /* 2c:744d */     gb_push16(ctx, 0x744e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744e:
    /* INC A */
    /* 2c:744e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $ffff */
    /* 2c:744f */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2c:745e */
void func_2c_745e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x745e: goto loc_745e;
        default: break;
    }

loc_745e:
    /* INC B */
    /* 2c:745e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 2c:745f */     ctx->ime_pending = 1;
    /* LD H,(HL) */
    /* 2c:7460 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:7461 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2c:7462 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:7463 */     gb_add8(ctx, ctx->c);
    /* JP $ff00 */
    /* 2c:7464 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 2c:748e */
void func_2c_748e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x747f: goto loc_747f;
        case 0x7481: goto loc_7481;
        case 0x7482: goto loc_7482;
        case 0x7483: goto loc_7483;
        case 0x7484: goto loc_7484;
        case 0x7486: goto loc_7486;
        case 0x7488: goto loc_7488;
        case 0x748a: goto loc_748a;
        case 0x748c: goto loc_748c;
        case 0x748e: goto loc_748e;
        case 0x7491: goto loc_7491;
        case 0x7492: goto loc_7492;
        case 0x7493: goto loc_7493;
        case 0x7494: goto loc_7494;
        case 0x7495: goto loc_7495;
        case 0x7496: goto loc_7496;
        case 0x7498: goto loc_7498;
        case 0x7499: goto loc_7499;
        case 0x749a: goto loc_749a;
        case 0x749c: goto loc_749c;
        case 0x749e: goto loc_749e;
        case 0x74a0: goto loc_74a0;
        default: break;
    }

loc_747f:
    /* NOP */
    /* 2c:747f */     /* NOP */
    /* RST $38 */
    /* 2c:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* RST $38 */
    /* 2c:7481 */     gb_push16(ctx, 0x7482);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7482:
    /* RST $38 */
    /* 2c:7482 */     gb_push16(ctx, 0x7483);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7483:
    /* RST $38 */
    /* 2c:7483 */     gb_push16(ctx, 0x7484);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7484:
    /* XOR D */
    /* 2c:7484 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:7485 */     gb_push16(ctx, 0x7486);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7486:
    /* LD D,L */
    /* 2c:7486 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2c:7487 */     gb_push16(ctx, 0x7488);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7488:
    /* AND D */
    /* 2c:7488 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:7489 */     gb_push16(ctx, 0x748a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748a:
    /* NOP */
    /* 2c:748a */     /* NOP */
    /* RST $38 */
    /* 2c:748b */     gb_push16(ctx, 0x748c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748c:
    /* INC A */
    /* 2c:748c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8142 */
    /* 2c:748d */     gb_tick(ctx, 16);
    ctx->pc = 0x8142; return;
loc_748e:
    /* LD B,D */
    /* 2c:748e */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:748f */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2c:7490 */     gb_push16(ctx, 0x7491);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7491:
    /* RST $38 */
    /* 2c:7491 */     gb_push16(ctx, 0x7492);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7492:
    /* RST $38 */
    /* 2c:7492 */     gb_push16(ctx, 0x7493);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7493:
    /* RST $38 */
    /* 2c:7493 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7494:
    /* RST $38 */
    /* 2c:7494 */     gb_push16(ctx, 0x7495);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7495:
    /* RST $38 */
    /* 2c:7495 */     gb_push16(ctx, 0x7496);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7496:
    /* LD A,A */
    /* 2c:7496 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2c:7497 */     gb_push16(ctx, 0x7498);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7498:
    /* XOR D */
    /* 2c:7498 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x7499;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7499:
    /* RST $38 */
    /* 2c:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LD D,L */
    /* 2c:749a */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2c:749b */     gb_push16(ctx, 0x749c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749c:
    /* NOP */
    /* 2c:749c */     /* NOP */
    /* RST $38 */
    /* 2c:749d */     gb_push16(ctx, 0x749e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749e:
    /* JR NZ,-33 */
    /* 2c:749e */     if (!ctx->f_z) {
        ctx->pc = 0x747f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74a0:
    /* ADD A,C */
    /* 2c:74a0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:74a1 */     /* NOP */
    /* ADD A,C */
    /* 2c:74a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:74a3 */     /* NOP */
    /* JP $ff00 */
    /* 2c:74a4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 2c:74aa */
void func_2c_74aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x747f: goto loc_747f;
        case 0x7481: goto loc_7481;
        case 0x7482: goto loc_7482;
        case 0x7483: goto loc_7483;
        case 0x7484: goto loc_7484;
        case 0x7486: goto loc_7486;
        case 0x7488: goto loc_7488;
        case 0x748a: goto loc_748a;
        case 0x748c: goto loc_748c;
        case 0x7499: goto loc_7499;
        case 0x749a: goto loc_749a;
        case 0x749c: goto loc_749c;
        case 0x749e: goto loc_749e;
        case 0x74a0: goto loc_74a0;
        case 0x74aa: goto loc_74aa;
        case 0x74ab: goto loc_74ab;
        case 0x74ad: goto loc_74ad;
        case 0x74af: goto loc_74af;
        default: break;
    }

loc_747f:
    /* NOP */
    /* 2c:747f */     /* NOP */
    /* RST $38 */
    /* 2c:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* RST $38 */
    /* 2c:7481 */     gb_push16(ctx, 0x7482);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7482:
    /* RST $38 */
    /* 2c:7482 */     gb_push16(ctx, 0x7483);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7483:
    /* RST $38 */
    /* 2c:7483 */     gb_push16(ctx, 0x7484);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7484:
    /* XOR D */
    /* 2c:7484 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:7485 */     gb_push16(ctx, 0x7486);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7486:
    /* LD D,L */
    /* 2c:7486 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2c:7487 */     gb_push16(ctx, 0x7488);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7488:
    /* AND D */
    /* 2c:7488 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:7489 */     gb_push16(ctx, 0x748a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748a:
    /* NOP */
    /* 2c:748a */     /* NOP */
    /* RST $38 */
    /* 2c:748b */     gb_push16(ctx, 0x748c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748c:
    /* INC A */
    /* 2c:748c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8142 */
    /* 2c:748d */     gb_tick(ctx, 16);
    ctx->pc = 0x8142; return;
loc_7499:
    /* RST $38 */
    /* 2c:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LD D,L */
    /* 2c:749a */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2c:749b */     gb_push16(ctx, 0x749c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749c:
    /* NOP */
    /* 2c:749c */     /* NOP */
    /* RST $38 */
    /* 2c:749d */     gb_push16(ctx, 0x749e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749e:
    /* JR NZ,-33 */
    /* 2c:749e */     if (!ctx->f_z) {
        ctx->pc = 0x747f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74a0:
    /* ADD A,C */
    /* 2c:74a0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:74a1 */     /* NOP */
    /* ADD A,C */
    /* 2c:74a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2c:74a3 */     /* NOP */
    /* JP $ff00 */
    /* 2c:74a4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
loc_74aa:
    /* RST $20 */
    /* 2c:74aa */     gb_push16(ctx, 0x74ab);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ab:
    /* NOP */
    /* 2c:74ab */     /* NOP */
    /* RST $38 */
    /* 2c:74ac */     gb_push16(ctx, 0x74ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ad:
    /* NOP */
    /* 2c:74ad */     /* NOP */
    /* RST $38 */
    /* 2c:74ae */     gb_push16(ctx, 0x74af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74af:
    /* NOP */
    /* 2c:74af */     /* NOP */
    /* JR -25 */
    /* 2c:74b0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7499; return;
}

/* Function at 2c:74f0 */
void func_2c_74f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f0: goto loc_74f0;
        default: break;
    }

loc_74f0:
    /* LD H,(HL) */
    /* 2c:74f0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2c:74f1 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2c:74f2 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 2c:74f3 */     gb_add8(ctx, ctx->c);
    /* JP $ff00 */
    /* 2c:74f4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 2c:7642 */
void func_2c_7642(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7642: goto loc_7642;
        case 0x7648: goto loc_7648;
        case 0x7655: goto loc_7655;
        default: break;
    }

loc_7642:
    /* OR B */
    /* 2c:7642 */     gb_or8(ctx, ctx->b);
    /* LDH A,($FF00+$e1) */
    /* 2c:7643 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LDH ($FF00+$c0),A */
    /* 2c:7645 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 2c:7647 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7648;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7648:
    /* ADD A,C */
    /* 2c:7648 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2c:7649 */     gb_add8(ctx, ctx->b);
    /* CP E */
    /* 2c:764a */     gb_cp8(ctx, ctx->e);
    /* ADD A,B */
    /* 2c:764b */     gb_add8(ctx, ctx->b);
    /* AND E */
    /* 2c:764c */     gb_and8(ctx, ctx->e);
    /* SBC A,C */
    /* 2c:764d */     gb_sbc8(ctx, ctx->c);
    /* AND E */
    /* 2c:764e */     gb_and8(ctx, ctx->e);
    /* SBC A,C */
    /* 2c:764f */     gb_sbc8(ctx, ctx->c);
    /* CP $ff */
    /* 2c:7650 */     gb_cp8(ctx, 0xff);
    /* DEC C */
    /* 2c:7652 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRCA */
    /* 2c:7653 */     gb_rrca(ctx);
    /* RST $20 */
    /* 2c:7654 */     gb_push16(ctx, 0x7655);
    ctx->pc = 0x20;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7655:
    /* RLCA */
    /* 2c:7655 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2c:7656 */     ctx->de--;
    /* INC BC */
    /* 2c:7657 */     ctx->bc++;
    /* JP HL */
    /* 2c:7658 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 2c:76ac */
void func_2c_76ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76ac: goto loc_76ac;
        default: break;
    }

loc_76ac:
    /* OR A */
    /* 2c:76ac */     gb_or8(ctx, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 2c:76ad */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD A,A */
    /* 2c:76af */     ctx->a = ctx->a;
    /* INC HL */
    /* 2c:76b0 */     ctx->hl++;
    /* PUSH AF */
    /* 2c:76b1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC HL */
    /* 2c:76b2 */     ctx->hl++;
    /* PUSH AF */
    /* 2c:76b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC BC */
    /* 2c:76b4 */     ctx->bc++;
    /* PUSH AF */
    /* 2c:76b5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DEC C */
    /* 2c:76b6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JP HL */
    /* 2c:76b7 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
}

/* Function at 2c:7754 */
void func_2c_7754(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c3: goto loc_40c3;
        case 0x40c5: goto loc_40c5;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        case 0x7754: goto loc_7754;
        case 0x7757: goto loc_7757;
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
loc_7754:
    /* PUSH AF */
    /* 2c:7754 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 2c:7755 */     gb_push16(ctx, ctx->de);
    /* RST $30 */
    /* 2c:7756 */     gb_push16(ctx, 0x7757);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7757:
    /* PUSH AF */
    /* 2c:7757 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB A */
    /* 2c:7758 */     gb_sub8(ctx, ctx->a);
    /* SUB A */
    /* 2c:7759 */     gb_sub8(ctx, ctx->a);
    /* DAA */
    /* 2c:775a */     gb_daa(ctx);
    /* DEC H */
    /* 2c:775b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JP $40c3 */
    /* 2c:775c */     gb_tick(ctx, 16);
    ctx->pc = 0x40c3; return;
}

/* Function at 2c:77d0 */
void func_2c_77d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c3: goto loc_40c3;
        case 0x40c5: goto loc_40c5;
        case 0x40ce: goto loc_40ce;
        case 0x40cf: goto loc_40cf;
        case 0x4109: goto loc_4109;
        case 0x411f: goto loc_411f;
        case 0x77d0: goto loc_77d0;
        case 0x77d1: goto loc_77d1;
        case 0x77d3: goto loc_77d3;
        case 0x77d4: goto loc_77d4;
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
loc_77d0:
    /* RST $30 */
    /* 2c:77d0 */     gb_push16(ctx, 0x77d1);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d1:
    /* DEC D */
    /* 2c:77d1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RST $38 */
    /* 2c:77d2 */     gb_push16(ctx, 0x77d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d3:
    /* RST $18 */
    /* 2c:77d3 */     gb_push16(ctx, 0x77d4);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d4:
    /* PUSH AF */
    /* 2c:77d4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 2c:77d5 */     gb_push16(ctx, ctx->de);
    /* PUSH AF */
    /* 2c:77d6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH AF */
    /* 2c:77d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB L */
    /* 2c:77d8 */     gb_sub8(ctx, ctx->l);
    /* SUB L */
    /* 2c:77d9 */     gb_sub8(ctx, ctx->l);
    /* DAA */
    /* 2c:77da */     gb_daa(ctx);
    /* DEC H */
    /* 2c:77db */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JP $40c3 */
    /* 2c:77dc */     gb_tick(ctx, 16);
    ctx->pc = 0x40c3; return;
}

/* Function at 2c:7a9e */
void func_2c_7a9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a9e: goto loc_7a9e;
        case 0x7aa1: goto loc_7aa1;
        case 0x7aa2: goto loc_7aa2;
        case 0x7aaa: goto loc_7aaa;
        case 0x7aab: goto loc_7aab;
        case 0x7aae: goto loc_7aae;
        case 0x7ab1: goto loc_7ab1;
        case 0x7ab2: goto loc_7ab2;
        default: break;
    }

loc_7a9e:
    /* ADD A,B */
    /* 2c:7a9e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7a9f */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7aa0 */     gb_push16(ctx, 0x7aa1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa1:
    /* RST $38 */
    /* 2c:7aa1 */     gb_push16(ctx, 0x7aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa2:
    /* ADD A,B */
    /* 2c:7aa2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aa8 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7aa9 */     gb_push16(ctx, 0x7aaa);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aaa:
    /* RST $38 */
    /* 2c:7aaa */     gb_push16(ctx, 0x7aab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aab:
    /* ADD A,B */
    /* 2c:7aab */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aac */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7aad */     gb_push16(ctx, 0x7aae);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aae:
    /* ADD A,B */
    /* 2c:7aae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2c:7aaf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7ab0 */     gb_push16(ctx, 0x7ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ab1:
    /* RST $38 */
    /* 2c:7ab1 */     gb_push16(ctx, 0x7ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ab2:
    /* ADD A,(HL) */
    /* 2c:7ab2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 2c:7ab3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2c:7ab4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RET */
    /* 2c:7ab5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 2c:7ba6 */
void func_2c_7ba6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ba6: goto loc_7ba6;
        case 0x7baa: goto loc_7baa;
        case 0x7bb1: goto loc_7bb1;
        case 0x7bb2: goto loc_7bb2;
        case 0x7bbe: goto loc_7bbe;
        case 0x7bc2: goto loc_7bc2;
        case 0x7bc3: goto loc_7bc3;
        case 0x7bcf: goto loc_7bcf;
        case 0x7bd1: goto loc_7bd1;
        case 0x7bd2: goto loc_7bd2;
        case 0x7bd8: goto loc_7bd8;
        default: break;
    }

loc_7ba6:
    /* ADD A,B */
    /* 2c:7ba6 */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 2c:7ba7 */     gb_cp8(ctx, 0x80);
    /* RST $38 */
    /* 2c:7ba9 */     gb_push16(ctx, 0x7baa);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7baa:
    /* LD HL,SP+-125 */
    /* 2c:7baa */     gb_ld_hl_sp_n(ctx, -125);
    /* CP $81 */
    /* 2c:7bac */     gb_cp8(ctx, 0x81);
    /* XOR $81 */
    /* 2c:7bae */     gb_xor8(ctx, 0x81);
    /* RST $38 */
    /* 2c:7bb0 */     gb_push16(ctx, 0x7bb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bb1:
    /* RST $38 */
    /* 2c:7bb1 */     gb_push16(ctx, 0x7bb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bb2:
    /* ADC A,A */
    /* 2c:7bb2 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 2c:7bb3 */     gb_sub8(ctx, ctx->b);
    /* ADD A,C */
    /* 2c:7bb4 */     gb_add8(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 2c:7bb5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 2c:7bb6 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2c:7bb7 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2c:7bb8 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2c:7bb9 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2c:7bba */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 2c:7bbb */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 2c:7bbc */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7bbd */     gb_push16(ctx, 0x7bbe);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bbe:
    /* ADD A,C */
    /* 2c:7bbe */     gb_add8(ctx, ctx->c);
    /* CP $ff */
    /* 2c:7bbf */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 2c:7bc1 */     gb_push16(ctx, 0x7bc2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bc2:
    /* RST $38 */
    /* 2c:7bc2 */     gb_push16(ctx, 0x7bc3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bc3:
    /* ADD A,B */
    /* 2c:7bc3 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 2c:7bc4 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bc5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bc6 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bc7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bc8 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bc9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bca */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bcb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bcc */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bcd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 2c:7bce */     gb_push16(ctx, 0x7bcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bcf:
    /* ADD A,B */
    /* 2c:7bcf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7bd0 */     gb_push16(ctx, 0x7bd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd1:
    /* RST $38 */
    /* 2c:7bd1 */     gb_push16(ctx, 0x7bd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd2:
    /* CP (HL) */
    /* 2c:7bd2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bd3 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2c:7bd4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 2c:7bd5 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 2c:7bd6 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2c:7bd7 */     gb_push16(ctx, 0x7bd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd8:
    /* ADC A,B */
    /* 2c:7bd8 */     gb_adc8(ctx, ctx->b);
    /* RET */
    /* 2c:7bd9 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 2c:7e3e */
void func_2c_7e3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e3e: goto loc_7e3e;
        case 0x7e41: goto loc_7e41;
        case 0x7e42: goto loc_7e42;
        default: break;
    }

loc_7e3e:
    /* CP A */
    /* 2c:7e3e */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 2c:7e3f */     /* NOP */
    /* RST $38 */
    /* 2c:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 2c:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* AND H */
    /* 2c:7e42 */     gb_and8(ctx, ctx->h);
    /* ADD A,B */
    /* 2c:7e43 */     gb_add8(ctx, ctx->b);
    /* XOR H */
    /* 2c:7e44 */     gb_xor8(ctx, ctx->h);
    /* ADD A,B */
    /* 2c:7e45 */     gb_add8(ctx, ctx->b);
    /* RET */
    /* 2c:7e46 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2ccd */
void func_2ccd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2ccd: goto loc_2ccd;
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

loc_2ccd:
    /* LD BC,$0bcd */
    /* 2ccd */     ctx->bc = 0x0bcd;
    /* ADD HL,HL */
    /* 2cd0 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2cd1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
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

/* Function at 2d24 */
void func_2d24(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x2d24: goto loc_2d24;
        case 0x2d29: goto loc_2d29;
        case 0x2d35: goto loc_2d35;
        case 0x2d38: goto loc_2d38;
        case 0x2d41: goto loc_2d41;
        case 0x2d44: goto loc_2d44;
        default: break;
    }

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
loc_2d24:
    /* LD A,$0c */
    /* 2d24 */     ctx->a = 0x0c;
    /* CALL $080e */
    /* 2d26 */     gb_push16(ctx, 0x2d29);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2d29:
    /* LD HL,$5200 */
    /* 2d29 */     ctx->hl = 0x5200;
    /* LD DE,$9200 */
    /* 2d2c */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2d2f */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2d32 */     gb_push16(ctx, 0x2d35);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2d35:
    /* LD HL,$4c00 */
    /* 2d35 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2d38:
    /* LD DE,$8c00 */
    /* 2d38 */     ctx->de = 0x8c00;
    /* LD BC,$0400 */
    /* 2d3b */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2d3e */     gb_push16(ctx, 0x2d41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2d41:
    /* CALL $2d47 */
    /* 2d41 */     gb_push16(ctx, 0x2d44);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d44:
    /* JP $2cf5 */
    /* 2d44 */     gb_tick(ctx, 16);
    ctx->pc = 0x2cf5; return;
}

/* Function at 2d28 */
void func_2d28(GBContext* ctx) {
    switch (ctx->pc) {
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
        case 0x2d28: goto loc_2d28;
        case 0x2d35: goto loc_2d35;
        case 0x2d38: goto loc_2d38;
        case 0x2d41: goto loc_2d41;
        case 0x2d44: goto loc_2d44;
        default: break;
    }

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
loc_2d28:
    /* LD ($0021),SP */
    /* 2d28 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD D,D */
    /* 2d2b */     ctx->d = ctx->d;
    /* LD DE,$9200 */
    /* 2d2c */     ctx->de = 0x9200;
    /* LD BC,$0600 */
    /* 2d2f */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2d32 */     gb_push16(ctx, 0x2d35);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2d35:
    /* LD HL,$4c00 */
    /* 2d35 */     ctx->hl = 0x4c00;
    ctx->pc = 0x2d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2d38:
    /* LD DE,$8c00 */
    /* 2d38 */     ctx->de = 0x8c00;
    /* LD BC,$0400 */
    /* 2d3b */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2d3e */     gb_push16(ctx, 0x2d41);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2d41:
    /* CALL $2d47 */
    /* 2d41 */     gb_push16(ctx, 0x2d44);
    ctx->pc = 0x2d47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2d44:
    /* JP $2cf5 */
    /* 2d44 */     gb_tick(ctx, 16);
    ctx->pc = 0x2cf5; return;
}

/* Function at 2d47 */
void func_2d47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2d47: goto loc_2d47;
        case 0x2d4f: goto loc_2d4f;
        case 0x2d54: goto loc_2d54;
        case 0x2d63: goto loc_2d63;
        case 0x2d6f: goto loc_2d6f;
        default: break;
    }

loc_2d47:
    /* XOR A */
    /* 2d47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a6),A */
    /* 2d48 */     gb_write8(ctx, 0xffa6, ctx->a);
    /* LDH ($FF00+$a7),A */
    /* 2d4a */     gb_write8(ctx, 0xffa7, ctx->a);
    /* CALL $1bcd */
    /* 2d4c */     gb_push16(ctx, 0x2d4f);
    ctx->pc = 0x1bcd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2d4f:
    /* LD A,$0c */
    /* 2d4f */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2d51 */     gb_push16(ctx, 0x2d54);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2d54:
    /* LD ($2100),A */
    /* 2d54 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4800 */
    /* 2d57 */     ctx->hl = 0x4800;
    /* LD DE,$8800 */
    /* 2d5a */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2d5d */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2d60 */     gb_push16(ctx, 0x2d63);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2d63:
    /* LD HL,$4200 */
    /* 2d63 */     ctx->hl = 0x4200;
    /* LD DE,$8200 */
    /* 2d66 */     ctx->de = 0x8200;
    /* LD BC,$0100 */
    /* 2d69 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2d6c */     gb_push16(ctx, 0x2d6f);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2d6f:
    /* RET */
    /* 2d6f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d49 */
void func_2d49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2d49: goto loc_2d49;
        case 0x2d4f: goto loc_2d4f;
        case 0x2d54: goto loc_2d54;
        case 0x2d63: goto loc_2d63;
        case 0x2d6f: goto loc_2d6f;
        default: break;
    }

loc_2d49:
    /* AND (HL) */
    /* 2d49 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$a7),A */
    /* 2d4a */     gb_write8(ctx, 0xffa7, ctx->a);
    /* CALL $1bcd */
    /* 2d4c */     gb_push16(ctx, 0x2d4f);
    ctx->pc = 0x1bcd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2d4f:
    /* LD A,$0c */
    /* 2d4f */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 2d51 */     gb_push16(ctx, 0x2d54);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2d54:
    /* LD ($2100),A */
    /* 2d54 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4800 */
    /* 2d57 */     ctx->hl = 0x4800;
    /* LD DE,$8800 */
    /* 2d5a */     ctx->de = 0x8800;
    /* LD BC,$0800 */
    /* 2d5d */     ctx->bc = 0x0800;
    /* CALL $290b */
    /* 2d60 */     gb_push16(ctx, 0x2d63);
    ctx->pc = 0x290b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_2d63:
    /* LD HL,$4200 */
    /* 2d63 */     ctx->hl = 0x4200;
    /* LD DE,$8200 */
    /* 2d66 */     ctx->de = 0x8200;
    /* LD BC,$0100 */
    /* 2d69 */     ctx->bc = 0x0100;
    /* CALL $290b */
    /* 2d6c */     gb_push16(ctx, 0x2d6f);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2d6f:
    /* RET */
    /* 2d6f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d70 */
void func_2d70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2d70: goto loc_2d70;
        case 0x2d75: goto loc_2d75;
        case 0x2d81: goto loc_2d81;
        case 0x2d86: goto loc_2d86;
        case 0x2d92: goto loc_2d92;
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
loc_2d70:
    /* LD A,$01 */
    /* 2d70 */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 2d72 */     gb_push16(ctx, 0x2d75);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2d75:
    /* LD HL,$6e0d */
    /* 2d75 */     ctx->hl = 0x6e0d;
    /* LD DE,$8700 */
    /* 2d78 */     ctx->de = 0x8700;
    /* LD BC,$0080 */
    /* 2d7b */     ctx->bc = 0x0080;
    /* CALL $290b */
    /* 2d7e */     gb_push16(ctx, 0x2d81);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2d81:
    /* LD A,$10 */
    /* 2d81 */     ctx->a = 0x10;
    /* CALL $080e */
    /* 2d83 */     gb_push16(ctx, 0x2d86);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2d86:
    /* LD HL,$5400 */
    /* 2d86 */     ctx->hl = 0x5400;
    /* LD DE,$8000 */
    /* 2d89 */     ctx->de = 0x8000;
    /* LD BC,$0600 */
    /* 2d8c */     ctx->bc = 0x0600;
    /* CALL $290b */
    /* 2d8f */     gb_push16(ctx, 0x2d92);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2d92:
    /* LD HL,$4000 */
    /* 2d92 */     ctx->hl = 0x4000;
    /* LD DE,$8800 */
    /* 2d95 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 2d98 */     ctx->bc = 0x1000;
    /* JP $290b */
    /* 2d9b */     gb_tick(ctx, 16);
    ctx->pc = 0x290b; return;
}

/* Function at 2d9e */
void func_2d9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x290b: goto loc_290b;
        case 0x290f: goto loc_290f;
        case 0x2913: goto loc_2913;
        case 0x2d9e: goto loc_2d9e;
        case 0x2da3: goto loc_2da3;
        case 0x2daf: goto loc_2daf;
        case 0x2db4: goto loc_2db4;
        case 0x2db9: goto loc_2db9;
        case 0x2dbe: goto loc_2dbe;
        case 0x2dc1: goto loc_2dc1;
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
loc_2d9e:
    /* LD A,$0f */
    /* 2d9e */     ctx->a = 0x0f;
    /* CALL $080e */
    /* 2da0 */     gb_push16(ctx, 0x2da3);
    ctx->pc = 0x80e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2da3:
    /* LD HL,$4900 */
    /* 2da3 */     ctx->hl = 0x4900;
    /* LD DE,$8800 */
    /* 2da6 */     ctx->de = 0x8800;
    /* LD BC,$0700 */
    /* 2da9 */     ctx->bc = 0x0700;
    /* CALL $290b */
    /* 2dac */     gb_push16(ctx, 0x2daf);
    ctx->pc = 0x290b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_2daf:
    /* LD A,$38 */
    /* 2daf */     ctx->a = 0x38;
    /* CALL $0807 */
    /* 2db1 */     gb_push16(ctx, 0x2db4);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2db4:
    /* LDH A,($FF00+$fe) */
    /* 2db4 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2db6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 2db7 */     if (!ctx->f_z) {
        ctx->pc = 0x2dbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2db9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2db9:
    /* LD HL,$5c00 */
    /* 2db9 */     ctx->hl = 0x5c00;
    /* JR 3 */
    /* 2dbc */     gb_tick(ctx, 12);
    ctx->pc = 0x2dc1; return;
loc_2dbe:
    /* LD HL,$5800 */
    /* 2dbe */     ctx->hl = 0x5800;
    ctx->pc = 0x2dc1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2dc1:
    /* LD DE,$8400 */
    /* 2dc1 */     ctx->de = 0x8400;
    /* LD BC,$0400 */
    /* 2dc4 */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 2dc7 */     gb_push16(ctx, 0x2dca);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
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

/* Function at 2d:4084 */
void func_2d_4084(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4084: goto loc_4084;
        case 0x4088: goto loc_4088;
        case 0x408a: goto loc_408a;
        case 0x4090: goto loc_4090;
        case 0x4091: goto loc_4091;
        case 0x4092: goto loc_4092;
        case 0x4093: goto loc_4093;
        case 0x4094: goto loc_4094;
        case 0x4096: goto loc_4096;
        case 0x4097: goto loc_4097;
        case 0x4098: goto loc_4098;
        case 0x409e: goto loc_409e;
        case 0x409f: goto loc_409f;
        case 0x40a0: goto loc_40a0;
        case 0x40b2: goto loc_40b2;
        case 0x40b4: goto loc_40b4;
        case 0x40b6: goto loc_40b6;
        default: break;
    }

loc_4084:
    /* LD H,B */
    /* 2d:4084 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 2d:4085 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 2d:4086 */     /* NOP */
    /* RST $38 */
    /* 2d:4087 */     gb_push16(ctx, 0x4088);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4088:
    /* NOP */
    /* 2d:4088 */     /* NOP */
    /* RST $38 */
    /* 2d:4089 */     gb_push16(ctx, 0x408a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_408a:
    /* LD B,$ff */
    /* 2d:408a */     ctx->b = 0xff;
    /* LD B,$f9 */
    /* 2d:408c */     ctx->b = 0xf9;
    /* NOP */
    /* 2d:408e */     /* NOP */
    /* RST $38 */
    /* 2d:408f */     gb_push16(ctx, 0x4090);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4090:
    /* RST $38 */
    /* 2d:4090 */     gb_push16(ctx, 0x4091);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4091:
    /* RST $38 */
    /* 2d:4091 */     gb_push16(ctx, 0x4092);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4092:
    /* RST $38 */
    /* 2d:4092 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4093:
    /* RST $38 */
    /* 2d:4093 */     gb_push16(ctx, 0x4094);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4094:
    /* NOP */
    /* 2d:4094 */     /* NOP */
    /* RST $38 */
    /* 2d:4095 */     gb_push16(ctx, 0x4096);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4096:
    /* RET NZ */
    /* 2d:4096 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4097:
    /* RST $38 */
    /* 2d:4097 */     gb_push16(ctx, 0x4098);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4098:
    /* LD B,$f9 */
    /* 2d:4098 */     ctx->b = 0xf9;
    /* LD SP,HL */
    /* 2d:409a */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 2d:409b */     ctx->b = 0xff;
    /* RST $38 */
    /* 2d:409d */     gb_push16(ctx, 0x409e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_409e:
    /* JR -1 */
    /* 2d:409e */     gb_tick(ctx, 12);
    ctx->pc = 0x409f; return;
loc_409f:
    /* RST $38 */
    /* 2d:409f */     gb_push16(ctx, 0x40a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40a0:
    /* LD B,B */
    /* 2d:40a0 */     ctx->b = ctx->b;
    /* CCF */
    /* 2d:40a1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,(HL) */
    /* 2d:40a2 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 2d:40a3 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 2d:40a4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 2d:40a5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:40a6 */     ctx->b = ctx->b;
    /* CCF */
    /* 2d:40a7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2d:40a8 */     ctx->b = ctx->b;
    /* CCF */
    /* 2d:40a9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,B */
    /* 2d:40aa */     ctx->h = ctx->b;
    /* RRA */
    /* 2d:40ab */     gb_rra(ctx);
    /* LD H,B */
    /* 2d:40ac */     ctx->h = ctx->b;
    /* RRA */
    /* 2d:40ad */     gb_rra(ctx);
    /* LD B,B */
    /* 2d:40ae */     ctx->b = ctx->b;
    /* CCF */
    /* 2d:40af */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,E */
    /* 2d:40b0 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 2d:40b1 */     gb_push16(ctx, 0x40b2);
    ctx->pc = 0x18;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b2:
    /* LD D,E */
    /* 2d:40b2 */     ctx->d = ctx->e;
    /* RST $28 */
    /* 2d:40b3 */     gb_push16(ctx, 0x40b4);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b4:
    /* LD D,E */
    /* 2d:40b4 */     ctx->d = ctx->e;
    /* RST $28 */
    /* 2d:40b5 */     gb_push16(ctx, 0x40b6);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b6:
    goto loc_40b6; /* fallthrough */
}

/* Function at 2d:40fe */
void func_2d_40fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40fe: goto loc_40fe;
        case 0x4100: goto loc_4100;
        case 0x4101: goto loc_4101;
        case 0x4102: goto loc_4102;
        case 0x4103: goto loc_4103;
        case 0x4104: goto loc_4104;
        case 0x4108: goto loc_4108;
        case 0x410a: goto loc_410a;
        case 0x410c: goto loc_410c;
        case 0x410e: goto loc_410e;
        case 0x4110: goto loc_4110;
        case 0x4112: goto loc_4112;
        case 0x4113: goto loc_4113;
        case 0x4114: goto loc_4114;
        case 0x4122: goto loc_4122;
        case 0x4124: goto loc_4124;
        case 0x4126: goto loc_4126;
        case 0x4128: goto loc_4128;
        case 0x412a: goto loc_412a;
        case 0x412e: goto loc_412e;
        case 0x412f: goto loc_412f;
        case 0x4130: goto loc_4130;
        case 0x413d: goto loc_413d;
        case 0x413e: goto loc_413e;
        case 0x4140: goto loc_4140;
        case 0x4144: goto loc_4144;
        default: break;
    }

loc_40fe:
    /* LD L,A */
    /* 2d:40fe */     ctx->l = ctx->a;
    /* RST $18 */
    /* 2d:40ff */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4100:
    /* RET NZ */
    /* 2d:4100 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4101:
    /* RST $38 */
    /* 2d:4101 */     gb_push16(ctx, 0x4102);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4102:
    /* RST $38 */
    /* 2d:4102 */     gb_push16(ctx, 0x4103);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4103:
    /* RST $38 */
    /* 2d:4103 */     gb_push16(ctx, 0x4104);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4104:
    /* LD A,A */
    /* 2d:4104 */     ctx->a = ctx->a;
    /* LDH A,($FF00+$70) */
    /* 2d:4105 */     ctx->a = gb_read8(ctx, 0xff70);
    /* RST $38 */
    /* 2d:4107 */     gb_push16(ctx, 0x4108);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4108:
    /* LD A,B */
    /* 2d:4108 */     ctx->a = ctx->b;
    /* RST $18 */
    /* 2d:4109 */     gb_push16(ctx, 0x410a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410a:
    /* LD L,H */
    /* 2d:410a */     ctx->l = ctx->h;
    /* RST $18 */
    /* 2d:410b */     gb_push16(ctx, 0x410c);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410c:
    /* LD H,A */
    /* 2d:410c */     ctx->h = ctx->a;
    /* RST $18 */
    /* 2d:410d */     gb_push16(ctx, 0x410e);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410e:
    /* LD H,E */
    /* 2d:410e */     ctx->h = ctx->e;
    /* RST $18 */
    /* 2d:410f */     gb_push16(ctx, 0x4110);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4110:
    /* INC BC */
    /* 2d:4110 */     ctx->bc++;
    /* RST $38 */
    /* 2d:4111 */     gb_push16(ctx, 0x4112);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4112:
    /* RST $38 */
    /* 2d:4112 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4113:
    /* RST $38 */
    /* 2d:4113 */     gb_push16(ctx, 0x4114);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4114:
    /* CP $0f */
    /* 2d:4114 */     gb_cp8(ctx, 0x0f);
    /* LD C,$ff */
    /* 2d:4116 */     ctx->c = 0xff;
    /* LD E,$fb */
    /* 2d:4118 */     ctx->e = 0xfb;
    /* LD (HL),$fb */
    /* 2d:411a */     gb_write8(ctx, ctx->hl, 0xfb);
    /* AND $fb */
    /* 2d:411c */     gb_and8(ctx, 0xfb);
    /* ADD A,$fb */
    /* 2d:411e */     gb_add8(ctx, 0xfb);
    /* LD H,E */
    /* 2d:4120 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 2d:4121 */     gb_push16(ctx, 0x4122);
    ctx->pc = 0x18;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4122:
    /* LD H,E */
    /* 2d:4122 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 2d:4123 */     gb_push16(ctx, 0x4124);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4124:
    /* LD H,(HL) */
    /* 2d:4124 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $18 */
    /* 2d:4125 */     gb_push16(ctx, 0x4126);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4126:
    /* LD L,H */
    /* 2d:4126 */     ctx->l = ctx->h;
    /* RST $18 */
    /* 2d:4127 */     gb_push16(ctx, 0x4128);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4128:
    /* LD A,B */
    /* 2d:4128 */     ctx->a = ctx->b;
    /* RST $18 */
    /* 2d:4129 */     gb_push16(ctx, 0x412a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_412a:
    /* LD A,A */
    /* 2d:412a */     ctx->a = ctx->a;
    /* LDH A,($FF00+$ff) */
    /* 2d:412b */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $38 */
    /* 2d:412d */     gb_push16(ctx, 0x412e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_412e:
    /* RET NZ */
    /* 2d:412e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x412f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_412f:
    /* RST $38 */
    /* 2d:412f */     gb_push16(ctx, 0x4130);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4130:
    /* ADD A,$fb */
    /* 2d:4130 */     gb_add8(ctx, 0xfb);
    /* ADD A,$fb */
    /* 2d:4132 */     gb_add8(ctx, 0xfb);
    /* LD H,(HL) */
    /* 2d:4134 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* EI */
    /* 2d:4135 */     ctx->ime_pending = 1;
    /* LD (HL),$fb */
    /* 2d:4136 */     gb_write8(ctx, ctx->hl, 0xfb);
    /* LD E,$fb */
    /* 2d:4138 */     ctx->e = 0xfb;
    /* CP $0f */
    /* 2d:413a */     gb_cp8(ctx, 0x0f);
    /* RST $38 */
    /* 2d:413c */     gb_push16(ctx, 0x413d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_413d:
    /* RST $38 */
    /* 2d:413d */     gb_push16(ctx, 0x413e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_413e:
    /* INC BC */
    /* 2d:413e */     ctx->bc++;
    /* RST $38 */
    /* 2d:413f */     gb_push16(ctx, 0x4140);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4140:
    /* LD H,E */
    /* 2d:4140 */     ctx->h = ctx->e;
    /* LD E,A */
    /* 2d:4141 */     ctx->e = ctx->a;
    /* AND E */
    /* 2d:4142 */     gb_and8(ctx, ctx->e);
    /* RST $18 */
    /* 2d:4143 */     gb_push16(ctx, 0x4144);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4144:
    /* JP $131f */
    /* 2d:4144 */     gb_tick(ctx, 16);
    ctx->pc = 0x131f; return;
}

/* Function at 2d:4147 */
void func_2d_4147(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4147: goto loc_4147;
        case 0x4148: goto loc_4148;
        case 0x414a: goto loc_414a;
        case 0x414d: goto loc_414d;
        case 0x414e: goto loc_414e;
        case 0x414f: goto loc_414f;
        case 0x4150: goto loc_4150;
        default: break;
    }

loc_4147:
    /* RST $28 */
    /* 2d:4147 */     gb_push16(ctx, 0x4148);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4148:
    /* DEC BC */
    /* 2d:4148 */     ctx->bc--;
    /* RST $30 */
    /* 2d:4149 */     gb_push16(ctx, 0x414a);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414a:
    /* RLCA */
    /* 2d:414a */     gb_rlca(ctx);
    /* EI */
    /* 2d:414b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2d:414c */     gb_push16(ctx, 0x414d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414d:
    /* RST $38 */
    /* 2d:414d */     gb_push16(ctx, 0x414e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414e:
    /* RST $38 */
    /* 2d:414e */     gb_push16(ctx, 0x414f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414f:
    /* RST $38 */
    /* 2d:414f */     gb_push16(ctx, 0x4150);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4150:
    /* ADD A,$fa */
    /* 2d:4150 */     gb_add8(ctx, 0xfa);
    /* PUSH BC */
    /* 2d:4152 */     gb_push16(ctx, ctx->bc);
    /* EI */
    /* 2d:4153 */     ctx->ime_pending = 1;
    /* JP $c8f8 */
    /* 2d:4154 */     gb_tick(ctx, 16);
    ctx->pc = 0xc8f8; return;
}

/* Function at 2d:4157 */
void func_2d_4157(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4157: goto loc_4157;
        case 0x4158: goto loc_4158;
        case 0x4159: goto loc_4159;
        case 0x415a: goto loc_415a;
        case 0x415d: goto loc_415d;
        case 0x415e: goto loc_415e;
        case 0x415f: goto loc_415f;
        case 0x4160: goto loc_4160;
        case 0x4161: goto loc_4161;
        case 0x4162: goto loc_4162;
        case 0x4163: goto loc_4163;
        case 0x4164: goto loc_4164;
        case 0x4168: goto loc_4168;
        case 0x416a: goto loc_416a;
        default: break;
    }

loc_4157:
    /* RST $30 */
    /* 2d:4157 */     gb_push16(ctx, 0x4158);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4158:
    /* RET NC */
    /* 2d:4158 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4159;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4159:
    /* RST $28 */
    /* 2d:4159 */     gb_push16(ctx, 0x415a);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415a:
    /* LDH ($FF00+$df),A */
    /* 2d:415a */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RST $38 */
    /* 2d:415c */     gb_push16(ctx, 0x415d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415d:
    /* RST $38 */
    /* 2d:415d */     gb_push16(ctx, 0x415e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415e:
    /* RST $38 */
    /* 2d:415e */     gb_push16(ctx, 0x415f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415f:
    /* RST $38 */
    /* 2d:415f */     gb_push16(ctx, 0x4160);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4160:
    /* RST $38 */
    /* 2d:4160 */     gb_push16(ctx, 0x4161);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4161:
    /* RST $38 */
    /* 2d:4161 */     gb_push16(ctx, 0x4162);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4162:
    /* RST $38 */
    /* 2d:4162 */     gb_push16(ctx, 0x4163);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4163:
    /* RST $38 */
    /* 2d:4163 */     gb_push16(ctx, 0x4164);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4164:
    /* RLCA */
    /* 2d:4164 */     gb_rlca(ctx);
    /* EI */
    /* 2d:4165 */     ctx->ime_pending = 1;
    /* DEC BC */
    /* 2d:4166 */     ctx->bc--;
    /* RST $30 */
    /* 2d:4167 */     gb_push16(ctx, 0x4168);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4168:
    /* INC DE */
    /* 2d:4168 */     ctx->de++;
    /* RST $28 */
    /* 2d:4169 */     gb_push16(ctx, 0x416a);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_416a:
    /* JP $a31f */
    /* 2d:416a */     gb_tick(ctx, 16);
    ctx->pc = 0xa31f; return;
}

/* Function at 2d:416d */
void func_2d_416d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x416d: goto loc_416d;
        case 0x416e: goto loc_416e;
        case 0x4171: goto loc_4171;
        case 0x4172: goto loc_4172;
        case 0x4173: goto loc_4173;
        case 0x4174: goto loc_4174;
        case 0x4177: goto loc_4177;
        case 0x4178: goto loc_4178;
        case 0x4179: goto loc_4179;
        case 0x417a: goto loc_417a;
        default: break;
    }

loc_416d:
    /* RST $18 */
    /* 2d:416d */     gb_push16(ctx, 0x416e);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_416e:
    /* LD H,E */
    /* 2d:416e */     ctx->h = ctx->e;
    /* LD E,A */
    /* 2d:416f */     ctx->e = ctx->a;
    /* RST $38 */
    /* 2d:4170 */     gb_push16(ctx, 0x4171);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4171:
    /* RST $38 */
    /* 2d:4171 */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4172:
    /* RST $38 */
    /* 2d:4172 */     gb_push16(ctx, 0x4173);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4173:
    /* RST $38 */
    /* 2d:4173 */     gb_push16(ctx, 0x4174);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4174:
    /* LDH ($FF00+$df),A */
    /* 2d:4174 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RET NC */
    /* 2d:4176 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4177;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4177:
    /* RST $28 */
    /* 2d:4177 */     gb_push16(ctx, 0x4178);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4178:
    /* RET Z */
    /* 2d:4178 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4179;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4179:
    /* RST $30 */
    /* 2d:4179 */     gb_push16(ctx, 0x417a);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_417a:
    /* JP $c5f8 */
    /* 2d:417a */     gb_tick(ctx, 16);
    ctx->pc = 0xc5f8; return;
}

/* Function at 2d:4222 */
void func_2d_4222(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4222: goto loc_4222;
        case 0x4223: goto loc_4223;
        default: break;
    }

loc_4222:
    /* RET NZ */
    /* 2d:4222 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4223:
    /* CP H */
    /* 2d:4223 */     gb_cp8(ctx, ctx->h);
    /* POP BC */
    /* 2d:4224 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2d:4225 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 2d:4226 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2d:4227 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 2d:4228 */     ctx->bc = gb_pop16(ctx);
    /* CP C */
    /* 2d:4229 */     gb_cp8(ctx, ctx->c);
    /* JP $c3bb */
    /* 2d:422a */     gb_tick(ctx, 16);
    ctx->pc = 0xc3bb; return;
}

/* Function at 2d:422d */
void func_2d_422d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x422d: goto loc_422d;
        case 0x422f: goto loc_422f;
        case 0x4231: goto loc_4231;
        case 0x4232: goto loc_4232;
        default: break;
    }

loc_422d:
    /* CP E */
    /* 2d:422d */     gb_cp8(ctx, ctx->e);
    /* RET NZ */
    /* 2d:422e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_422f:
    /* CP H */
    /* 2d:422f */     gb_cp8(ctx, ctx->h);
    /* RST $38 */
    /* 2d:4230 */     gb_push16(ctx, 0x4231);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4231:
    /* RST $38 */
    /* 2d:4231 */     gb_push16(ctx, 0x4232);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4232:
    /* INC BC */
    /* 2d:4232 */     ctx->bc++;
    /* DEC A */
    /* 2d:4233 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* ADD A,E */
    /* 2d:4234 */     gb_add8(ctx, ctx->e);
    /* CP L */
    /* 2d:4235 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 2d:4236 */     gb_add8(ctx, ctx->e);
    /* CP L */
    /* 2d:4237 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 2d:4238 */     gb_add8(ctx, ctx->e);
    /* SBC A,L */
    /* 2d:4239 */     gb_sbc8(ctx, ctx->l);
    /* JP $c3dd */
    /* 2d:423a */     gb_tick(ctx, 16);
    ctx->pc = 0xc3dd; return;
}

/* Function at 2d:42c0 */
void func_2d_42c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42c0: goto loc_42c0;
        case 0x42c3: goto loc_42c3;
        case 0x42c5: goto loc_42c5;
        case 0x42c6: goto loc_42c6;
        default: break;
    }

loc_42c0:
    /* ADD A,C */
    /* 2d:42c0 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:42c1 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:42c2 */     gb_push16(ctx, 0x42c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c3:
    /* ADD A,C */
    /* 2d:42c3 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:42c4 */     gb_push16(ctx, 0x42c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c5:
    /* RST $38 */
    /* 2d:42c5 */     gb_push16(ctx, 0x42c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c6:
    /* LD H,(HL) */
    /* 2d:42c6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c366 */
    /* 2d:42c7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc366; return;
}

/* Function at 2d:42f4 */
void func_2d_42f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f4: goto loc_42f4;
        case 0x42f6: goto loc_42f6;
        default: break;
    }

loc_42f4:
    /* LD A,(HL) */
    /* 2d:42f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $20 */
    /* 2d:42f5 */     gb_push16(ctx, 0x42f6);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f6:
    /* LD H,(HL) */
    /* 2d:42f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c366 */
    /* 2d:42f7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc366; return;
}

/* Function at 2d:42fd */
void func_2d_42fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42fd: goto loc_42fd;
        case 0x4301: goto loc_4301;
        default: break;
    }

loc_42fd:
    /* ADD A,C */
    /* 2d:42fd */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:42fe */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:42ff */     gb_add8(ctx, ctx->c);
    /* RET NZ */
    /* 2d:4300 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4301;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4301:
    /* CP H */
    /* 2d:4301 */     gb_cp8(ctx, ctx->h);
    /* JP $c3bb */
    /* 2d:4302 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3bb; return;
}

/* Function at 2d:4305 */
void func_2d_4305(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4305: goto loc_4305;
        case 0x430d: goto loc_430d;
        case 0x430f: goto loc_430f;
        case 0x4310: goto loc_4310;
        default: break;
    }

loc_4305:
    /* CP E */
    /* 2d:4305 */     gb_cp8(ctx, ctx->e);
    /* POP BC */
    /* 2d:4306 */     ctx->bc = gb_pop16(ctx);
    /* CP C */
    /* 2d:4307 */     gb_cp8(ctx, ctx->c);
    /* POP BC */
    /* 2d:4308 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2d:4309 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 2d:430a */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2d:430b */     gb_cp8(ctx, ctx->l);
    /* RET NZ */
    /* 2d:430c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x430d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_430d:
    /* CP H */
    /* 2d:430d */     gb_cp8(ctx, ctx->h);
    /* RST $38 */
    /* 2d:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* RST $38 */
    /* 2d:430f */     gb_push16(ctx, 0x4310);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4310:
    /* INC BC */
    /* 2d:4310 */     ctx->bc++;
    /* DEC A */
    /* 2d:4311 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $c3dd */
    /* 2d:4312 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3dd; return;
}

/* Function at 2d:4451 */
void func_2d_4451(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4451: goto loc_4451;
        case 0x4461: goto loc_4461;
        case 0x4462: goto loc_4462;
        case 0x4463: goto loc_4463;
        default: break;
    }

loc_4451:
    /* CP $02 */
    /* 2d:4451 */     gb_cp8(ctx, 0x02);
    /* INC BC */
    /* 2d:4453 */     ctx->bc++;
    /* POP AF */
    /* 2d:4454 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 2d:4455 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD SP,HL */
    /* 2d:4456 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:4457 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:4458 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:4459 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:445a */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:445b */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:445c */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:445d */     ctx->sp = ctx->hl;
    /* POP AF */
    /* 2d:445e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 2d:445f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 2d:4460 */     gb_push16(ctx, 0x4461);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4461:
    /* RST $38 */
    /* 2d:4461 */     gb_push16(ctx, 0x4462);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4462:
    /* RET NZ */
    /* 2d:4462 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4463;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4463:
    /* CP A */
    /* 2d:4463 */     gb_cp8(ctx, ctx->a);
    /* POP BC */
    /* 2d:4464 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 2d:4465 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $c7bc */
    /* 2d:4466 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7bc; return;
}

/* Function at 2d:4482 */
void func_2d_4482(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4482: goto loc_4482;
        case 0x448e: goto loc_448e;
        case 0x448f: goto loc_448f;
        case 0x4490: goto loc_4490;
        case 0x4491: goto loc_4491;
        case 0x667e: goto loc_667e;
        case 0x667f: goto loc_667f;
        default: break;
    }

loc_4482:
    /* SBC A,A */
    /* 2d:4482 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2d:4483 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 2d:4484 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2d:4485 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 2d:4486 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2d:4487 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 2d:4488 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2d:4489 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,C */
    /* 2d:448a */     gb_add8(ctx, ctx->c);
    /* POP BC */
    /* 2d:448b */     ctx->bc = gb_pop16(ctx);
    /* ADD A,C */
    /* 2d:448c */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:448d */     gb_push16(ctx, 0x448e);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448e:
    /* RST $38 */
    /* 2d:448e */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448f:
    /* RST $38 */
    /* 2d:448f */     gb_push16(ctx, 0x4490);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4490:
    /* RST $38 */
    /* 2d:4490 */     gb_push16(ctx, 0x4491);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4491:
    /* JP $667e */
    /* 2d:4491 */     gb_tick(ctx, 16);
    ctx->pc = 0x667e; return;
loc_667e:
    /* RST $38 */
    /* 2d:667e */     gb_push16(ctx, 0x667f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667f:
    /* NOP */
    /* 2d:667f */     /* NOP */
    /* NOP */
    /* 2d:6680 */     /* NOP */
    /* NOP */
    /* 2d:6681 */     /* NOP */
    /* CCF */
    /* 2d:6682 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:6683 */     /* NOP */
    /* LD (HL),E */
    /* 2d:6684 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2d:6685 */     /* NOP */
    /* LD H,(HL) */
    /* 2d:6686 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:6687 */     /* NOP */
    /* LD C,H */
    /* 2d:6688 */     ctx->c = ctx->h;
    /* NOP */
    /* 2d:6689 */     /* NOP */
    /* LD E,C */
    /* 2d:668a */     ctx->e = ctx->c;
    /* NOP */
    /* 2d:668b */     /* NOP */
    /* LD (HL),E */
    /* 2d:668c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2d:668d */     /* NOP */
    /* LD H,A */
    /* 2d:668e */     ctx->h = ctx->a;
    /* NOP */
    /* 2d:668f */     /* NOP */
    /* NOP */
    /* 2d:6690 */     /* NOP */
    /* NOP */
    /* 2d:6691 */     /* NOP */
    ctx->pc = 0x6692;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6692 in bank 45 */
    return;
}

/* Function at 2d:455d */
void func_2d_455d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44f6: goto loc_44f6;
        case 0x4503: goto loc_4503;
        case 0x4504: goto loc_4504;
        case 0x450b: goto loc_450b;
        case 0x450d: goto loc_450d;
        case 0x450f: goto loc_450f;
        case 0x4510: goto loc_4510;
        case 0x4514: goto loc_4514;
        case 0x4523: goto loc_4523;
        case 0x4524: goto loc_4524;
        case 0x455d: goto loc_455d;
        case 0x4560: goto loc_4560;
        case 0x4561: goto loc_4561;
        case 0x4563: goto loc_4563;
        case 0x4567: goto loc_4567;
        case 0x4568: goto loc_4568;
        default: break;
    }

loc_44f6:
    /* NOP */
    /* 2d:44f6 */     /* NOP */
    /* NOP */
    /* 2d:44f7 */     /* NOP */
    /* NOP */
    /* 2d:44f8 */     /* NOP */
    /* NOP */
    /* 2d:44f9 */     /* NOP */
    /* NOP */
    /* 2d:44fa */     /* NOP */
    /* NOP */
    /* 2d:44fb */     /* NOP */
    /* NOP */
    /* 2d:44fc */     /* NOP */
    /* NOP */
    /* 2d:44fd */     /* NOP */
    /* NOP */
    /* 2d:44fe */     /* NOP */
    /* NOP */
    /* 2d:44ff */     /* NOP */
    /* ADD A,B */
    /* 2d:4500 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:4501 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:4502 */     gb_push16(ctx, 0x4503);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4503:
    /* RST $38 */
    /* 2d:4503 */     gb_push16(ctx, 0x4504);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4504:
    /* PUSH DE */
    /* 2d:4504 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 2d:4505 */     gb_sbc8(ctx, ctx->l);
    /* PUSH DE */
    /* 2d:4506 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 2d:4507 */     gb_sbc8(ctx, ctx->l);
    /* CALL NC,$df9c */
    /* 2d:4508 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x450b);
        ctx->pc = 0xdf9c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x450b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_450b:
    /* SBC A,A */
    /* 2d:450b */     gb_sbc8(ctx, ctx->a);
    /* RET NZ */
    /* 2d:450c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x450d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_450d:
    /* ADD A,B */
    /* 2d:450d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:450e */     gb_push16(ctx, 0x450f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_450f:
    /* RST $38 */
    /* 2d:450f */     gb_push16(ctx, 0x4510);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4510:
    /* LD BC,$ff01 */
    /* 2d:4510 */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 2d:4513 */     gb_push16(ctx, 0x4514);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4514:
    /* XOR E */
    /* 2d:4514 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 2d:4515 */     gb_cp8(ctx, ctx->c);
    /* XOR E */
    /* 2d:4516 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 2d:4517 */     gb_cp8(ctx, ctx->c);
    /* DEC HL */
    /* 2d:4518 */     ctx->hl--;
    /* ADD HL,SP */
    /* 2d:4519 */     gb_add16(ctx, ctx->sp);
    /* EI */
    /* 2d:451a */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 2d:451b */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 2d:451c */     ctx->bc++;
    /* LD BC,$ffff */
    /* 2d:451d */     ctx->bc = 0xffff;
    /* ADD A,B */
    /* 2d:4520 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:4521 */     gb_add8(ctx, ctx->b);
    /* RST $00 */
    /* 2d:4522 */     gb_push16(ctx, 0x4523);
    ctx->pc = 0x00;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4523:
    /* RET NZ */
    /* 2d:4523 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4524;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4524:
    goto loc_4524; /* fallthrough */
loc_455d:
    /* DEC B */
    /* 2d:455d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* EI */
    /* 2d:455e */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2d:455f */     gb_push16(ctx, 0x4560);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4560:
    /* RST $10 */
    /* 2d:4560 */     gb_push16(ctx, 0x4561);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4561:
    /* JR C,-109 */
    /* 2d:4561 */     if (ctx->f_c) {
        ctx->pc = 0x44f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4563;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4563:
    /* LD A,H */
    /* 2d:4563 */     ctx->a = ctx->h;
    /* STOP */
    /* 2d:4564 */     gb_stop(ctx);
    /* JR C,-1 */
    /* 2d:4566 */     if (ctx->f_c) {
        ctx->pc = 0x4567;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4568;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_4568; /* fallthrough */
loc_4567:
    /* RST $38 */
    /* 2d:4567 */     gb_push16(ctx, 0x4568);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4568:
    /* LD A,H */
    /* 2d:4568 */     ctx->a = ctx->h;
    ctx->pc = 0x4569;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4569 in bank 45 */
    return;
}

/* Function at 2d:4590 */
void func_2d_4590(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4590: goto loc_4590;
        case 0x4596: goto loc_4596;
        case 0x45d7: goto loc_45d7;
        case 0x45d8: goto loc_45d8;
        case 0x45da: goto loc_45da;
        case 0x45dc: goto loc_45dc;
        case 0x45de: goto loc_45de;
        default: break;
    }

loc_4590:
    /* LD H,D */
    /* 2d:4590 */     ctx->h = ctx->d;
    /* NOP */
    /* 2d:4591 */     /* NOP */
    /* INC A */
    /* 2d:4592 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2d:4593 */     /* NOP */
    /* JR 0 */
    /* 2d:4594 */     gb_tick(ctx, 12);
    ctx->pc = 0x4596; return;
loc_4596:
    /* LD B,B */
    /* 2d:4596 */     ctx->b = ctx->b;
    /* NOP */
    /* 2d:4597 */     /* NOP */
    /* LD A,(DE) */
    /* 2d:4598 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 60 */
    /* 2d:4599 */     gb_tick(ctx, 12);
    ctx->pc = 0x45d7; return;
loc_45d7:
    /* RST $38 */
    /* 2d:45d7 */     gb_push16(ctx, 0x45d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d8:
    /* NOP */
    /* 2d:45d8 */     /* NOP */
    /* RST $38 */
    /* 2d:45d9 */     gb_push16(ctx, 0x45da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45da:
    /* NOP */
    /* 2d:45da */     /* NOP */
    /* RST $38 */
    /* 2d:45db */     gb_push16(ctx, 0x45dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45dc:
    /* NOP */
    /* 2d:45dc */     /* NOP */
    /* RST $38 */
    /* 2d:45dd */     gb_push16(ctx, 0x45de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45de:
    /* NOP */
    /* 2d:45de */     /* NOP */
    ctx->pc = 0x45df;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45df in bank 45 */
    return;
}

/* Function at 2d:459b */
void func_2d_459b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x459b: goto loc_459b;
        case 0x459f: goto loc_459f;
        default: break;
    }

loc_459b:
    /* INC A */
    /* 2d:459b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2d:459c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:459d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2d:459e */     gb_push16(ctx, 0x459f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_459f:
    /* JP $bc3f */
    /* 2d:459f */     gb_tick(ctx, 16);
    ctx->pc = 0xbc3f; return;
}

/* Function at 2d:4632 */
void func_2d_4632(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45d8: goto loc_45d8;
        case 0x45da: goto loc_45da;
        case 0x45dc: goto loc_45dc;
        case 0x45de: goto loc_45de;
        case 0x45f8: goto loc_45f8;
        case 0x45fa: goto loc_45fa;
        case 0x4603: goto loc_4603;
        case 0x4607: goto loc_4607;
        case 0x4613: goto loc_4613;
        case 0x4618: goto loc_4618;
        case 0x461a: goto loc_461a;
        case 0x461c: goto loc_461c;
        case 0x4632: goto loc_4632;
        case 0x4638: goto loc_4638;
        case 0x463a: goto loc_463a;
        case 0x463c: goto loc_463c;
        case 0x463d: goto loc_463d;
        case 0xff80: goto loc_ff80;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

loc_45d8:
    /* NOP */
    /* 2d:45d8 */     /* NOP */
    /* RST $38 */
    /* 2d:45d9 */     gb_push16(ctx, 0x45da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45da:
    /* NOP */
    /* 2d:45da */     /* NOP */
    /* RST $38 */
    /* 2d:45db */     gb_push16(ctx, 0x45dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45dc:
    /* NOP */
    /* 2d:45dc */     /* NOP */
    /* RST $38 */
    /* 2d:45dd */     gb_push16(ctx, 0x45de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45de:
    /* NOP */
    /* 2d:45de */     /* NOP */
    ctx->pc = 0x45df;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45df in bank 45 */
    return;
loc_45f8:
    /* NOP */
    /* 2d:45f8 */     /* NOP */
    /* NOP */
    /* 2d:45f9 */     /* NOP */
    ctx->pc = 0x45fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45fa:
    /* NOP */
    /* 2d:45fa */     /* NOP */
    /* NOP */
    /* 2d:45fb */     /* NOP */
    /* NOP */
    /* 2d:45fc */     /* NOP */
    /* NOP */
    /* 2d:45fd */     /* NOP */
    /* NOP */
    /* 2d:45fe */     /* NOP */
    /* NOP */
    /* 2d:45ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2d:4600 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RST $20 */
    /* 2d:4602 */     gb_push16(ctx, 0x4603);
    ctx->pc = 0x20;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4603:
    /* NOP */
    /* 2d:4603 */     /* NOP */
    /* CALL NZ,$0403 */
    /* 2d:4604 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4607);
        ctx->pc = 0x403;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4607;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4607:
    /* INC BC */
    /* 2d:4607 */     ctx->bc++;
    /* INC C */
    /* 2d:4608 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2d:4609 */     ctx->bc++;
    /* LD A,H */
    /* 2d:460a */     ctx->a = ctx->h;
    /* INC BC */
    /* 2d:460b */     ctx->bc++;
    /* LD H,B */
    /* 2d:460c */     ctx->h = ctx->b;
    /* RRA */
    /* 2d:460d */     gb_rra(ctx);
    /* LD C,A */
    /* 2d:460e */     ctx->c = ctx->a;
    /* CCF */
    /* 2d:460f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLCA */
    /* 2d:4610 */     gb_rlca(ctx);
    /* NOP */
    /* 2d:4611 */     /* NOP */
    /* RST $20 */
    /* 2d:4612 */     gb_push16(ctx, 0x4613);
    ctx->pc = 0x20;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4613:
    /* NOP */
    /* 2d:4613 */     /* NOP */
    /* LD H,E */
    /* 2d:4614 */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 2d:4615 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 2d:4616 */     if (!ctx->f_z) {
        ctx->pc = 0x45d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4618;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4618:
    /* OR B */
    /* 2d:4618 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2d:4619 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x461a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_461a:
    /* CP (HL) */
    /* 2d:461a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2d:461b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x461c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_461c:
    /* ADD A,D */
    /* 2d:461c */     gb_add8(ctx, ctx->d);
    ctx->pc = 0x461d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x461d in bank 45 */
    return;
loc_4632:
    /* LD B,$f8 */
    /* 2d:4632 */     ctx->b = 0xf8;
    /* LD A,$c0 */
    /* 2d:4634 */     ctx->a = 0xc0;
    /* JR NC,-64 */
    /* 2d:4636 */     if (!ctx->f_c) {
        ctx->pc = 0x45f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4638;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4638:
    /* JR NZ,-64 */
    /* 2d:4638 */     if (!ctx->f_z) {
        ctx->pc = 0x45fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x463a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_463a:
    /* INC HL */
    /* 2d:463a */     ctx->hl++;
    /* RET NZ */
    /* 2d:463b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x463c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_463c:
    /* RST $20 */
    /* 2d:463c */     gb_push16(ctx, 0x463d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_463d:
    /* NOP */
    /* 2d:463d */     /* NOP */
    /* RLCA */
    /* 2d:463e */     gb_rlca(ctx);
    /* NOP */
    /* 2d:463f */     /* NOP */
    /* SUB C */
    /* 2d:4640 */     gb_sub8(ctx, ctx->c);
    /* RRCA */
    /* 2d:4641 */     gb_rrca(ctx);
    /* LD C,H */
    /* 2d:4642 */     ctx->c = ctx->h;
    /* INC BC */
    /* 2d:4643 */     ctx->bc++;
    /* LD C,$01 */
    /* 2d:4644 */     ctx->c = 0x01;
    /* ADC A,(HL) */
    /* 2d:4646 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$8176 */
    /* 2d:4647 */     ctx->bc = 0x8176;
    /* LD A,D */
    /* 2d:464a */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 2d:464b */     gb_add8(ctx, ctx->c);
    /* CP H */
    /* 2d:464c */     gb_cp8(ctx, ctx->h);
    /* JP $ff80 */
    /* 2d:464d */     gb_tick(ctx, 16);
    ctx->pc = 0xff80; return;
loc_ff80:
    /* LDH ($FF00+$46),A */
    /* ff80 */     gb_write8(ctx, 0xff46, ctx->a);
    /* LD A,$28 */
    /* ff82 */     ctx->a = 0x28;
    ctx->pc = 0xff84;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_ff84:
    /* DEC A */
    /* ff84 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-3 */
    /* ff85 */     if (!ctx->f_z) {
        ctx->pc = 0xff84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xff87;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_ff87:
    /* RET */
    /* ff87 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:4650 */
void func_2d_4650(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4650: goto loc_4650;
        case 0x4654: goto loc_4654;
        default: break;
    }

loc_4650:
    /* ADC A,C */
    /* 2d:4650 */     gb_adc8(ctx, ctx->c);
    /* LDH A,($FF00+$32) */
    /* 2d:4651 */     ctx->a = gb_read8(ctx, 0xff32);
    /* RET NZ */
    /* 2d:4653 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4654;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4654:
    /* LD (HL),B */
    /* 2d:4654 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2d:4655 */     gb_add8(ctx, ctx->b);
    /* LD (HL),C */
    /* 2d:4656 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD A,B */
    /* 2d:4657 */     gb_add8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 2d:4658 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:4659 */     gb_add8(ctx, ctx->c);
    /* LD E,(HL) */
    /* 2d:465a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:465b */     gb_add8(ctx, ctx->c);
    /* DEC A */
    /* 2d:465c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff01 */
    /* 2d:465d */     gb_tick(ctx, 16);
    ctx->pc = 0xff01; return;
}

/* Function at 2d:4664 */
void func_2d_4664(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4664: goto loc_4664;
        default: break;
    }

loc_4664:
    /* LD A,D */
    /* 2d:4664 */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 2d:4665 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 2d:4666 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4667;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4667;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 2d:4667 */     gb_add8(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 2d:4668 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$010e */
    /* 2d:4669 */     ctx->bc = 0x010e;
    /* LD C,H */
    /* 2d:466c */     ctx->c = ctx->h;
    /* INC BC */
    /* 2d:466d */     ctx->bc++;
    /* SUB C */
    /* 2d:466e */     gb_sub8(ctx, ctx->c);
    /* RRCA */
    /* 2d:466f */     gb_rrca(ctx);
    /* LD BC,$3dff */
    /* 2d:4670 */     ctx->bc = 0x3dff;
    /* JP $815e */
    /* 2d:4673 */     gb_tick(ctx, 16);
    ctx->pc = 0x815e; return;
}

/* Function at 2d:4676 */
void func_2d_4676(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4676: goto loc_4676;
        case 0x467e: goto loc_467e;
        case 0x4687: goto loc_4687;
        case 0x6601: goto loc_6601;
        case 0x6605: goto loc_6605;
        default: break;
    }

loc_4676:
    /* LD L,(HL) */
    /* 2d:4676 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:4677 */     gb_add8(ctx, ctx->c);
    /* LD (HL),C */
    /* 2d:4678 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD A,B */
    /* 2d:4679 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2d:467a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 2d:467b */     gb_add8(ctx, ctx->b);
    /* LD (HL-),A */
    /* 2d:467c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:467c */     ctx->hl--;
    /* RET NZ */
    /* 2d:467d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x467e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_467e:
    /* ADC A,C */
    /* 2d:467e */     gb_adc8(ctx, ctx->c);
    /* LDH A,($FF00+$3c) */
    /* 2d:467f */     ctx->a = gb_read8(ctx, 0xff3c);
    /* NOP */
    /* 2d:4681 */     /* NOP */
    /* ADD HL,DE */
    /* 2d:4682 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 2d:4683 */     /* NOP */
    /* JP NZ,$6601 */
    /* 2d:4684 */     if (!ctx->f_z) {
        ctx->pc = 0x6601;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4687;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4687:
    /* ADD A,C */
    /* 2d:4687 */     gb_add8(ctx, ctx->c);
    /* INC A */
    /* 2d:4688 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c7b8 */
    /* 2d:4689 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7b8; return;
loc_6601:
    /* NOP */
    /* 2d:6601 */     /* NOP */
    /* LD A,$00 */
    /* 2d:6602 */     ctx->a = 0x00;
    /* AND D */
    /* 2d:6604 */     gb_and8(ctx, ctx->d);
    ctx->pc = 0x6605;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6605:
    /* NOP */
    /* 2d:6605 */     /* NOP */
    /* LD B,C */
    /* 2d:6606 */     ctx->b = ctx->c;
    /* NOP */
    /* 2d:6607 */     /* NOP */
    /* LD B,C */
    /* 2d:6608 */     ctx->b = ctx->c;
    /* NOP */
    /* 2d:6609 */     /* NOP */
    /* LD H,E */
    /* 2d:660a */     ctx->h = ctx->e;
    /* NOP */
    /* 2d:660b */     /* NOP */
    /* SBC A,A */
    /* 2d:660c */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 2d:660d */     /* NOP */
    /* RLCA */
    /* 2d:660e */     gb_rlca(ctx);
    /* NOP */
    /* 2d:660f */     /* NOP */
    /* STOP */
    /* 2d:6610 */     gb_stop(ctx);
    /* LD ($2f00),SP */
    /* 2d:6612 */     gb_write16(ctx, 0x2f00, ctx->sp);
    /* NOP */
    /* 2d:6615 */     /* NOP */
    /* LD ($f800),SP */
    /* 2d:6616 */     gb_write16(ctx, 0xf800, ctx->sp);
    /* NOP */
    /* 2d:6619 */     /* NOP */
    ctx->pc = 0x661a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x661a in bank 45 */
    return;
}

/* Function at 2d:4699 */
void func_2d_4699(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4699: goto loc_4699;
        case 0x469b: goto loc_469b;
        default: break;
    }

loc_4699:
    /* INC A */
    /* 2d:4699 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 2d:469a */     gb_push16(ctx, 0x469b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_469b:
    /* INC A */
    /* 2d:469b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $817e */
    /* 2d:469c */     gb_tick(ctx, 16);
    ctx->pc = 0x817e; return;
}

/* Function at 2d:46d9 */
void func_2d_46d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46d9: goto loc_46d9;
        case 0x46de: goto loc_46de;
        default: break;
    }

loc_46d9:
    /* INC A */
    /* 2d:46d9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP L */
    /* 2d:46da */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2d:46db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:46dc */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2d:46dd */     gb_push16(ctx, 0x46de);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46de:
    /* JP $dfff */
    /* 2d:46de */     gb_tick(ctx, 16);
    ctx->pc = 0xdfff; return;
}

/* Function at 2d:478f */
void func_2d_478f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x478f: goto loc_478f;
        case 0x4790: goto loc_4790;
        case 0x4792: goto loc_4792;
        case 0x4794: goto loc_4794;
        case 0x4796: goto loc_4796;
        default: break;
    }

loc_478f:
    /* RST $20 */
    /* 2d:478f */     gb_push16(ctx, 0x4790);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4790:
    /* SUB B */
    /* 2d:4790 */     gb_sub8(ctx, ctx->b);
    /* RST $28 */
    /* 2d:4791 */     gb_push16(ctx, 0x4792);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4792:
    /* OR B */
    /* 2d:4792 */     gb_or8(ctx, ctx->b);
    /* RST $08 */
    /* 2d:4793 */     gb_push16(ctx, 0x4794);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4794:
    /* CP B */
    /* 2d:4794 */     gb_cp8(ctx, ctx->b);
    /* RST $00 */
    /* 2d:4795 */     gb_push16(ctx, 0x4796);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4796:
    /* INC A */
    /* 2d:4796 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 2d:4797 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 2d:4a38 */
void func_2d_4a38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a38: goto loc_4a38;
        case 0x4a49: goto loc_4a49;
        default: break;
    }

loc_4a38:
    /* LD E,H */
    /* 2d:4a38 */     ctx->e = ctx->h;
    /* CP (HL) */
    /* 2d:4a39 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR (HL) */
    /* 2d:4a3a */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 2d:4a3b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR $0e */
    /* 2d:4a3c */     gb_or8(ctx, 0x0e);
    /* NOP */
    /* 2d:4a3e */     /* NOP */
    /* NOP */
    /* 2d:4a3f */     /* NOP */
    /* JR 7 */
    /* 2d:4a40 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a49; return;
loc_4a49:
    /* LD B,E */
    /* 2d:4a49 */     ctx->b = ctx->e;
    /* LD B,B */
    /* 2d:4a4a */     ctx->b = ctx->b;
    /* OR C */
    /* 2d:4a4b */     gb_or8(ctx, ctx->c);
    /* NOP */
    /* 2d:4a4c */     /* NOP */
    /* LD HL,SP+0 */
    /* 2d:4a4d */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x4a4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a4f in bank 45 */
    return;
}

/* Function at 2d:4a63 */
void func_2d_4a63(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a63: goto loc_4a63;
        case 0x4a69: goto loc_4a69;
        case 0x4a77: goto loc_4a77;
        case 0x4a7a: goto loc_4a7a;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a90: goto loc_4a90;
        case 0x4a91: goto loc_4a91;
        case 0x4a92: goto loc_4a92;
        case 0x4a93: goto loc_4a93;
        case 0x4a94: goto loc_4a94;
        case 0x4a98: goto loc_4a98;
        case 0x4a99: goto loc_4a99;
        case 0x4a9a: goto loc_4a9a;
        case 0x4a9c: goto loc_4a9c;
        case 0x4aa0: goto loc_4aa0;
        case 0x4aac: goto loc_4aac;
        case 0x4aae: goto loc_4aae;
        case 0x4ab2: goto loc_4ab2;
        case 0x4ab4: goto loc_4ab4;
        case 0x4ab6: goto loc_4ab6;
        case 0x4ab8: goto loc_4ab8;
        case 0x4aba: goto loc_4aba;
        case 0x4abc: goto loc_4abc;
        case 0x4abd: goto loc_4abd;
        case 0x4abe: goto loc_4abe;
        case 0x4ac0: goto loc_4ac0;
        case 0x4ac6: goto loc_4ac6;
        case 0x4acb: goto loc_4acb;
        case 0x4acc: goto loc_4acc;
        case 0x4acd: goto loc_4acd;
        default: break;
    }

loc_4a63:
    /* LD HL,SP+64 */
    /* 2d:4a63 */     gb_ld_hl_sp_n(ctx, 64);
    /* OR C */
    /* 2d:4a65 */     gb_or8(ctx, ctx->c);
    /* AND B */
    /* 2d:4a66 */     gb_and8(ctx, ctx->b);
    /* LD B,E */
    /* 2d:4a67 */     ctx->b = ctx->e;
    /* RET NZ */
    /* 2d:4a68 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a69;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a69:
    /* RLCA */
    /* 2d:4a69 */     gb_rlca(ctx);
    /* LD ($1007),SP */
    /* 2d:4a6a */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 2d:4a6d */     gb_rrca(ctx);
    /* JR 7 */
    /* 2d:4a6e */     gb_tick(ctx, 12);
    ctx->pc = 0x4a77; return;
loc_4a77:
    /* JP NZ,$e003 */
    /* 2d:4a77 */     if (!ctx->f_z) {
        ctx->pc = 0xe003;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a7a:
    /* STOP */
    /* 2d:4a7a */     gb_stop(ctx);
    /* LD ($18f0),SP */
    /* 2d:4a7c */     gb_write16(ctx, 0x18f0, ctx->sp);
    /* LDH ($FF00+$00),A */
    /* 2d:4a7f */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2d:4a81 */     /* NOP */
    /* SBC A,C */
    /* 2d:4a82 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 2d:4a83 */     /* NOP */
    /* CP $01 */
    /* 2d:4a84 */     gb_cp8(ctx, 0x01);
    /* LD E,E */
    /* 2d:4a86 */     ctx->e = ctx->e;
    /* AND H */
    /* 2d:4a87 */     gb_and8(ctx, ctx->h);
    /* ADD A,H */
    /* 2d:4a88 */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 2d:4a89 */     ctx->a = ctx->e;
    /* NOP */
    /* 2d:4a8a */     /* NOP */
    /* RST $38 */
    /* 2d:4a8b */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8c:
    /* STOP */
    /* 2d:4a8c */     gb_stop(ctx);
    /* LD (BC),A */
    /* 2d:4a8e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2d:4a8f */     gb_push16(ctx, 0x4a90);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a90:
    /* RST $38 */
    /* 2d:4a90 */     gb_push16(ctx, 0x4a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a91:
    /* RST $38 */
    /* 2d:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* RST $38 */
    /* 2d:4a92 */     gb_push16(ctx, 0x4a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a93:
    /* RST $38 */
    /* 2d:4a93 */     gb_push16(ctx, 0x4a94);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a94:
    /* XOR $ff */
    /* 2d:4a94 */     gb_xor8(ctx, 0xff);
    /* LD A,L */
    /* 2d:4a96 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 2d:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* RST $10 */
    /* 2d:4a98 */     gb_push16(ctx, 0x4a99);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a99:
    /* RST $38 */
    /* 2d:4a99 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9a:
    /* LD B,H */
    /* 2d:4a9a */     ctx->b = ctx->h;
    /* RST $38 */
    /* 2d:4a9b */     gb_push16(ctx, 0x4a9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9c:
    /* LD DE,$40ff */
    /* 2d:4a9c */     ctx->de = 0x40ff;
    /* RST $38 */
    /* 2d:4a9f */     gb_push16(ctx, 0x4aa0);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa0:
    /* LD D,B */
    /* 2d:4aa0 */     ctx->d = ctx->b;
    /* CPL */
    /* 2d:4aa1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD SP,$280f */
    /* 2d:4aa2 */     ctx->sp = 0x280f;
    /* RLA */
    /* 2d:4aa5 */     gb_rla(ctx);
    /* LD (HL),B */
    /* 2d:4aa6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 2d:4aa7 */     gb_rrca(ctx);
    /* LD (HL),D */
    /* 2d:4aa8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RRCA */
    /* 2d:4aa9 */     gb_rrca(ctx);
    /* JR NZ,31 */
    /* 2d:4aaa */     if (!ctx->f_z) {
        ctx->pc = 0x4acb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4aac:
    /* JR NC,15 */
    /* 2d:4aac */     if (!ctx->f_c) {
        ctx->pc = 0x4abd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4aae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4aae:
    /* LD L,B */
    /* 2d:4aae */     ctx->l = ctx->b;
    /* RLA */
    /* 2d:4aaf */     gb_rla(ctx);
    /* RLA */
    /* 2d:4ab0 */     gb_rla(ctx);
    /* RST $38 */
    /* 2d:4ab1 */     gb_push16(ctx, 0x4ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab2:
    /* CP A */
    /* 2d:4ab2 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:4ab3 */     gb_push16(ctx, 0x4ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab4:
    /* RRCA */
    /* 2d:4ab4 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:4ab5 */     gb_push16(ctx, 0x4ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab6:
    /* LD E,E */
    /* 2d:4ab6 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 2d:4ab7 */     gb_push16(ctx, 0x4ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab8:
    /* RRCA */
    /* 2d:4ab8 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:4ab9 */     gb_push16(ctx, 0x4aba);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aba:
    /* CCF */
    /* 2d:4aba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:4abb */     gb_push16(ctx, 0x4abc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4abc:
    /* RLA */
    /* 2d:4abc */     gb_rla(ctx);
    ctx->pc = 0x4abd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4abd:
    /* RST $38 */
    /* 2d:4abd */     gb_push16(ctx, 0x4abe);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4abe:
    /* LD E,E */
    /* 2d:4abe */     ctx->e = ctx->e;
    /* RST $38 */
    /* 2d:4abf */     gb_push16(ctx, 0x4ac0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac0:
    /* ADD A,C */
    /* 2d:4ac0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2d:4ac1 */     /* NOP */
    /* HALT */
    /* 2d:4ac2 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4ac3;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4ac3;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,C */
    /* 2d:4ac3 */     gb_adc8(ctx, ctx->c);
    /* ADC A,C */
    /* 2d:4ac4 */     gb_adc8(ctx, ctx->c);
    /* RST $30 */
    /* 2d:4ac5 */     gb_push16(ctx, 0x4ac6);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac6:
    /* AND E */
    /* 2d:4ac6 */     gb_and8(ctx, ctx->e);
    ctx->pc = 0x4ac7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ac7 in bank 45 */
    return;
loc_4acb:
    /* RST $38 */
    /* 2d:4acb */     gb_push16(ctx, 0x4acc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4acc:
    /* RST $30 */
    /* 2d:4acc */     gb_push16(ctx, 0x4acd);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4acd:
    /* LD A,$3e */
    /* 2d:4acd */     ctx->a = 0x3e;
    ctx->pc = 0x4acf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4acf in bank 45 */
    return;
}

/* Function at 2d:4c0c */
void func_2d_4c0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c0c: goto loc_4c0c;
        case 0x4c0e: goto loc_4c0e;
        case 0x4c18: goto loc_4c18;
        case 0x4c1b: goto loc_4c1b;
        case 0x4c1f: goto loc_4c1f;
        case 0x4c8b: goto loc_4c8b;
        case 0x4cbc: goto loc_4cbc;
        default: break;
    }

loc_4c0c:
    /* JR C,0 */
    /* 2d:4c0c */     if (ctx->f_c) {
        ctx->pc = 0x4c0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c0e:
    /* LD (DE),A */
    /* 2d:4c0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 2d:4c0f */     /* NOP */
    /* LD HL,SP+0 */
    /* 2d:4c10 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR 4 */
    /* 2d:4c12 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c18; return;
loc_4c18:
    /* ADD A,A */
    /* 2d:4c18 */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:4c19 */     ctx->b = ctx->b;
    /* RST $00 */
    /* 2d:4c1a */     gb_push16(ctx, 0x4c1b);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c1b:
    /* NOP */
    /* 2d:4c1b */     /* NOP */
    /* LD B,H */
    /* 2d:4c1c */     ctx->b = ctx->h;
    /* JR Z,108 */
    /* 2d:4c1d */     if (ctx->f_z) {
        ctx->pc = 0x4c8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c1f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c1f:
    /* STOP */
    /* 2d:4c1f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4c21 */     /* NOP */
    /* STOP */
    /* 2d:4c22 */     gb_stop(ctx);
    /* SUB C */
    /* 2d:4c24 */     gb_sub8(ctx, ctx->c);
    /* LD ($2418),SP */
    /* 2d:4c25 */     gb_write16(ctx, 0x2418, ctx->sp);
    /* INC A */
    /* 2d:4c28 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $00e3 */
    /* 2d:4c29 */     gb_tick(ctx, 16);
    ctx->pc = 0x00e3; return;
loc_4c8b:
    /* LD B,D */
    /* 2d:4c8b */     ctx->b = ctx->d;
    /* NOP */
    /* 2d:4c8c */     /* NOP */
    /* LD B,L */
    /* 2d:4c8d */     ctx->b = ctx->l;
    /* NOP */
    /* 2d:4c8e */     /* NOP */
    /* LD A,E */
    /* 2d:4c8f */     ctx->a = ctx->e;
    /* NOP */
    /* 2d:4c90 */     /* NOP */
    /* NOP */
    /* 2d:4c91 */     /* NOP */
    /* NOP */
    /* 2d:4c92 */     /* NOP */
    /* LD A,H */
    /* 2d:4c93 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:4c94 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c96 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c98 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c9a */     /* NOP */
    /* LD C,$00 */
    /* 2d:4c9b */     ctx->c = 0x00;
    /* OR $00 */
    /* 2d:4c9d */     gb_or8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 2d:4c9f */     gb_ld_hl_sp_n(ctx, 0);
    /* RLCA */
    /* 2d:4ca1 */     gb_rlca(ctx);
    /* NOP */
    /* 2d:4ca2 */     /* NOP */
    /* LD A,E */
    /* 2d:4ca3 */     ctx->a = ctx->e;
    /* NOP */
    /* 2d:4ca4 */     /* NOP */
    /* LD A,L */
    /* 2d:4ca5 */     ctx->a = ctx->l;
    /* NOP */
    /* 2d:4ca6 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4ca7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4ca8 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4ca9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4caa */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4cac */     /* NOP */
    /* LD A,$00 */
    /* 2d:4cad */     ctx->a = 0x00;
    /* NOP */
    /* 2d:4caf */     /* NOP */
    /* NOP */
    /* 2d:4cb0 */     /* NOP */
    /* OR $04 */
    /* 2d:4cb1 */     gb_or8(ctx, 0x04);
    /* LD ($d20c),A */
    /* 2d:4cb3 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* INC E */
    /* 2d:4cb6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2d:4cb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4cb7 */     ctx->hl++;
    /* INC A */
    /* 2d:4cb8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP NZ,$8200 */
    /* 2d:4cb9 */     if (!ctx->f_z) {
        ctx->pc = 0x8200;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbc;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4cbc:
    /* NOP */
    /* 2d:4cbc */     /* NOP */
    ctx->pc = 0x4cbd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cbd in bank 45 */
    return;
}

/* Function at 2d:4c14 */
void func_2d_4c14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c14: goto loc_4c14;
        case 0x4c18: goto loc_4c18;
        case 0x4c1b: goto loc_4c1b;
        case 0x4c1f: goto loc_4c1f;
        case 0x4c8b: goto loc_4c8b;
        case 0x4cbc: goto loc_4cbc;
        default: break;
    }

loc_4c14:
    /* INC C */
    /* 2d:4c14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2d:4c15 */     /* NOP */
    /* INC B */
    /* 2d:4c16 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,E */
    /* 2d:4c17 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x4c18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c18:
    /* ADD A,A */
    /* 2d:4c18 */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:4c19 */     ctx->b = ctx->b;
    /* RST $00 */
    /* 2d:4c1a */     gb_push16(ctx, 0x4c1b);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c1b:
    /* NOP */
    /* 2d:4c1b */     /* NOP */
    /* LD B,H */
    /* 2d:4c1c */     ctx->b = ctx->h;
    /* JR Z,108 */
    /* 2d:4c1d */     if (ctx->f_z) {
        ctx->pc = 0x4c8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c1f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c1f:
    /* STOP */
    /* 2d:4c1f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4c21 */     /* NOP */
    /* STOP */
    /* 2d:4c22 */     gb_stop(ctx);
    /* SUB C */
    /* 2d:4c24 */     gb_sub8(ctx, ctx->c);
    /* LD ($2418),SP */
    /* 2d:4c25 */     gb_write16(ctx, 0x2418, ctx->sp);
    /* INC A */
    /* 2d:4c28 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $00e3 */
    /* 2d:4c29 */     gb_tick(ctx, 16);
    ctx->pc = 0x00e3; return;
loc_4c8b:
    /* LD B,D */
    /* 2d:4c8b */     ctx->b = ctx->d;
    /* NOP */
    /* 2d:4c8c */     /* NOP */
    /* LD B,L */
    /* 2d:4c8d */     ctx->b = ctx->l;
    /* NOP */
    /* 2d:4c8e */     /* NOP */
    /* LD A,E */
    /* 2d:4c8f */     ctx->a = ctx->e;
    /* NOP */
    /* 2d:4c90 */     /* NOP */
    /* NOP */
    /* 2d:4c91 */     /* NOP */
    /* NOP */
    /* 2d:4c92 */     /* NOP */
    /* LD A,H */
    /* 2d:4c93 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:4c94 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c96 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c98 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4c9a */     /* NOP */
    /* LD C,$00 */
    /* 2d:4c9b */     ctx->c = 0x00;
    /* OR $00 */
    /* 2d:4c9d */     gb_or8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 2d:4c9f */     gb_ld_hl_sp_n(ctx, 0);
    /* RLCA */
    /* 2d:4ca1 */     gb_rlca(ctx);
    /* NOP */
    /* 2d:4ca2 */     /* NOP */
    /* LD A,E */
    /* 2d:4ca3 */     ctx->a = ctx->e;
    /* NOP */
    /* 2d:4ca4 */     /* NOP */
    /* LD A,L */
    /* 2d:4ca5 */     ctx->a = ctx->l;
    /* NOP */
    /* 2d:4ca6 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4ca7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4ca8 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4ca9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4caa */     /* NOP */
    /* LD A,(HL) */
    /* 2d:4cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:4cac */     /* NOP */
    /* LD A,$00 */
    /* 2d:4cad */     ctx->a = 0x00;
    /* NOP */
    /* 2d:4caf */     /* NOP */
    /* NOP */
    /* 2d:4cb0 */     /* NOP */
    /* OR $04 */
    /* 2d:4cb1 */     gb_or8(ctx, 0x04);
    /* LD ($d20c),A */
    /* 2d:4cb3 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* INC E */
    /* 2d:4cb6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD (HL+),A */
    /* 2d:4cb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4cb7 */     ctx->hl++;
    /* INC A */
    /* 2d:4cb8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP NZ,$8200 */
    /* 2d:4cb9 */     if (!ctx->f_z) {
        ctx->pc = 0x8200;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbc;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_4cbc:
    /* NOP */
    /* 2d:4cbc */     /* NOP */
    ctx->pc = 0x4cbd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cbd in bank 45 */
    return;
}

/* Function at 2d:4c49 */
void func_2d_4c49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c49: goto loc_4c49;
        case 0x4c4d: goto loc_4c4d;
        case 0x4c53: goto loc_4c53;
        case 0x4c55: goto loc_4c55;
        case 0x4c57: goto loc_4c57;
        case 0x4c5f: goto loc_4c5f;
        default: break;
    }

loc_4c49:
    /* LD ($10fb),SP */
    /* 2d:4c49 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:4c4c */     gb_push16(ctx, 0x4c4d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c4d:
    /* STOP */
    /* 2d:4c4d */     gb_stop(ctx);
    /* STOP */
    /* 2d:4c4f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4c51 */     /* NOP */
    /* RST $38 */
    /* 2d:4c52 */     gb_push16(ctx, 0x4c53);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c53:
    /* NOP */
    /* 2d:4c53 */     /* NOP */
    /* RST $38 */
    /* 2d:4c54 */     gb_push16(ctx, 0x4c55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c55:
    /* NOP */
    /* 2d:4c55 */     /* NOP */
    /* RST $38 */
    /* 2d:4c56 */     gb_push16(ctx, 0x4c57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c57:
    /* LDH ($FF00+$3f),A */
    /* 2d:4c57 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:4c59 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:4c5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:4c5e */     gb_push16(ctx, 0x4c5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c5f:
    /* LD ($10f7),SP */
    /* 2d:4c5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:4c62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:4c63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:4c65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c5f; return;
}

/* Function at 2d:4cc5 */
void func_2d_4cc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cc5: goto loc_4cc5;
        case 0x4cc7: goto loc_4cc7;
        case 0x4cc9: goto loc_4cc9;
        case 0x4ccb: goto loc_4ccb;
        default: break;
    }

loc_4cc5:
    /* ADD A,C */
    /* 2d:4cc5 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:4cc6 */     gb_push16(ctx, 0x4cc7);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cc7:
    /* ADD A,E */
    /* 2d:4cc7 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:4cc8 */     gb_push16(ctx, 0x4cc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cc9:
    /* LD H,A */
    /* 2d:4cc9 */     ctx->h = ctx->a;
    /* RST $38 */
    /* 2d:4cca */     gb_push16(ctx, 0x4ccb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ccb:
    /* CCF */
    /* 2d:4ccb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2d:4ccc */     ctx->a = ctx->a;
    /* INC A */
    /* 2d:4ccd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 2d:4cce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR -8 */
    /* 2d:4ccf */     gb_tick(ctx, 12);
    ctx->pc = 0x4cc9; return;
}

/* Function at 2d:4d3a */
void func_2d_4d3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d3a: goto loc_4d3a;
        case 0x4d40: goto loc_4d40;
        case 0x4d41: goto loc_4d41;
        case 0x4d43: goto loc_4d43;
        case 0x4d45: goto loc_4d45;
        case 0x4d47: goto loc_4d47;
        default: break;
    }

loc_4d3a:
    /* INC H */
    /* 2d:4d3a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* STOP */
    /* 2d:4d3b */     gb_stop(ctx);
    /* INC B */
    /* 2d:4d3d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC E */
    /* 2d:4d3e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR -1 */
    /* 2d:4d3f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d40; return;
loc_4d40:
    /* RST $38 */
    /* 2d:4d40 */     gb_push16(ctx, 0x4d41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d41:
    /* NOP */
    /* 2d:4d41 */     /* NOP */
    /* RST $38 */
    /* 2d:4d42 */     gb_push16(ctx, 0x4d43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d43:
    /* NOP */
    /* 2d:4d43 */     /* NOP */
    /* RST $38 */
    /* 2d:4d44 */     gb_push16(ctx, 0x4d45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d45:
    /* NOP */
    /* 2d:4d45 */     /* NOP */
    /* RST $38 */
    /* 2d:4d46 */     gb_push16(ctx, 0x4d47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d47:
    /* RLCA */
    /* 2d:4d47 */     gb_rlca(ctx);
    ctx->pc = 0x4d48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d48 in bank 45 */
    return;
}

/* Function at 2d:4d49 */
void func_2d_4d49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d49: goto loc_4d49;
        case 0x4d4d: goto loc_4d4d;
        case 0x4d53: goto loc_4d53;
        case 0x4d55: goto loc_4d55;
        case 0x4d57: goto loc_4d57;
        case 0x4d5f: goto loc_4d5f;
        default: break;
    }

loc_4d49:
    /* LD ($10fb),SP */
    /* 2d:4d49 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:4d4c */     gb_push16(ctx, 0x4d4d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d4d:
    /* STOP */
    /* 2d:4d4d */     gb_stop(ctx);
    /* STOP */
    /* 2d:4d4f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4d51 */     /* NOP */
    /* RST $38 */
    /* 2d:4d52 */     gb_push16(ctx, 0x4d53);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d53:
    /* NOP */
    /* 2d:4d53 */     /* NOP */
    /* RST $38 */
    /* 2d:4d54 */     gb_push16(ctx, 0x4d55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d55:
    /* NOP */
    /* 2d:4d55 */     /* NOP */
    /* RST $38 */
    /* 2d:4d56 */     gb_push16(ctx, 0x4d57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d57:
    /* LDH ($FF00+$3f),A */
    /* 2d:4d57 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:4d59 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:4d5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:4d5e */     gb_push16(ctx, 0x4d5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d5f:
    /* LD ($10f7),SP */
    /* 2d:4d5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:4d62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:4d63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:4d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d5f; return;
}

/* Function at 2d:4d84 */
void func_2d_4d84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d84: goto loc_4d84;
        case 0x4d89: goto loc_4d89;
        case 0x4d8d: goto loc_4d8d;
        case 0x4d9d: goto loc_4d9d;
        case 0x4da6: goto loc_4da6;
        case 0x4db9: goto loc_4db9;
        case 0x4dbf: goto loc_4dbf;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc4: goto loc_4dc4;
        case 0x4dd9: goto loc_4dd9;
        default: break;
    }

loc_4d84:
    /* DEC H */
    /* 2d:4d84 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* INC E */
    /* 2d:4d85 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD C,C */
    /* 2d:4d86 */     ctx->c = ctx->c;
    /* JR Z,80 */
    /* 2d:4d87 */     if (ctx->f_z) {
        ctx->pc = 0x4dd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d89;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d89:
    /* STOP */
    /* 2d:4d89 */     gb_stop(ctx);
    /* JR NZ,16 */
    /* 2d:4d8b */     if (!ctx->f_z) {
        ctx->pc = 0x4d9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d8d:
    /* RRCA */
    /* 2d:4d8d */     gb_rrca(ctx);
    /* INC L */
    /* 2d:4d8e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RRA */
    /* 2d:4d8f */     gb_rra(ctx);
    /* LD A,H */
    /* 2d:4d90 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:4d91 */     /* NOP */
    /* ADD A,D */
    /* 2d:4d92 */     gb_add8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 2d:4d93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 2d:4d94 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,L */
    /* 2d:4d95 */     ctx->a = ctx->l;
    /* JP $00c3 */
    /* 2d:4d96 */     gb_tick(ctx, 16);
    ctx->pc = 0x00c3; return;
loc_4d9d:
    /* ADD A,A */
    /* 2d:4d9d */     gb_add8(ctx, ctx->a);
    /* DEC HL */
    /* 2d:4d9e */     ctx->hl--;
    /* AND $29 */
    /* 2d:4d9f */     gb_and8(ctx, 0x29);
    /* LD E,$21 */
    /* 2d:4da1 */     ctx->e = 0x21;
    /* RRA */
    /* 2d:4da3 */     gb_rra(ctx);
    /* JR Z,30 */
    /* 2d:4da4 */     if (ctx->f_z) {
        ctx->pc = 0x4dc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4da6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4da6:
    /* LD B,C */
    /* 2d:4da6 */     ctx->b = ctx->c;
    /* INC A */
    /* 2d:4da7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,E */
    /* 2d:4da8 */     ctx->d = ctx->e;
    /* ADD HL,HL */
    /* 2d:4da9 */     gb_add16(ctx, ctx->hl);
    /* HALT */
    /* 2d:4daa */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4dab;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4dab;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,(HL-) */
    /* 2d:4dab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2d:4dab */     ctx->hl--;
    /* DEC E */
    /* 2d:4dac */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC C */
    /* 2d:4dad */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$aa00 */
    /* 2d:4dae */     ctx->bc = 0xaa00;
    /* AND $aa */
    /* 2d:4db1 */     gb_and8(ctx, 0xaa);
    /* LD (HL+),A */
    /* 2d:4db3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4db3 */     ctx->hl++;
    /* LD L,D */
    /* 2d:4db4 */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 2d:4db5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4db5 */     ctx->hl++;
    /* JP Z,$12c6 */
    /* 2d:4db6 */     if (ctx->f_z) {
        ctx->pc = 0x12c6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4db9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4db9:
    /* LD C,$da */
    /* 2d:4db9 */     ctx->c = 0xda;
    /* LD C,$2e */
    /* 2d:4dbb */     ctx->c = 0x2e;
    /* AND H */
    /* 2d:4dbd */     gb_and8(ctx, ctx->h);
    /* RET NZ */
    /* 2d:4dbe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dbf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4dbf:
    /* RET NZ */
    /* 2d:4dbf */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD (HL+),A */
    /* 2d:4dc0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4dc0 */     ctx->hl++;
    /* NOP */
    /* 2d:4dc1 */     /* NOP */
    /* LD A,$00 */
    /* 2d:4dc2 */     ctx->a = 0x00;
    ctx->pc = 0x4dc4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4dc4:
    /* LDH (C),A */
    /* 2d:4dc4 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 2d:4dc5 */     /* NOP */
    /* LD B,C */
    /* 2d:4dc6 */     ctx->b = ctx->c;
    /* LD BC,$0141 */
    /* 2d:4dc7 */     ctx->bc = 0x0141;
    /* LD (HL+),A */
    /* 2d:4dca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4dca */     ctx->hl++;
    /* LD (BC),A */
    /* 2d:4dcb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC E */
    /* 2d:4dcc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 2d:4dcd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC B */
    /* 2d:4dce */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 2d:4dcf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 2d:4dd0 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 2d:4dd2 */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 2d:4dd3 */     /* NOP */
    /* LD C,$0c */
    /* 2d:4dd4 */     ctx->c = 0x0c;
    /* LD ($f808),SP */
    /* 2d:4dd6 */     gb_write16(ctx, 0xf808, ctx->sp);
    ctx->pc = 0x4dd9;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4dd9:
    /* LD HL,SP+36 */
    /* 2d:4dd9 */     gb_ld_hl_sp_n(ctx, 36);
    /* INC H */
    /* 2d:4ddb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL+),A */
    /* 2d:4ddc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4ddc */     ctx->hl++;
    /* LD (HL+),A */
    /* 2d:4ddd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4ddd */     ctx->hl++;
    /* LD B,C */
    /* 2d:4dde */     ctx->b = ctx->c;
    /* LD B,C */
    /* 2d:4ddf */     ctx->b = ctx->c;
    /* LD B,$04 */
    /* 2d:4de0 */     ctx->b = 0x04;
    /* RLCA */
    /* 2d:4de2 */     gb_rlca(ctx);
    /* RLCA */
    /* 2d:4de3 */     gb_rlca(ctx);
    /* RET */
    /* 2d:4de4 */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 2d:4de5 */
void func_2d_4de5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4de5: goto loc_4de5;
        case 0x4de8: goto loc_4de8;
        case 0x4dec: goto loc_4dec;
        case 0x4df8: goto loc_4df8;
        case 0x4e01: goto loc_4e01;
        case 0x4e03: goto loc_4e03;
        case 0x4e07: goto loc_4e07;
        case 0x4e09: goto loc_4e09;
        case 0x4e0b: goto loc_4e0b;
        case 0x4e10: goto loc_4e10;
        case 0x4e11: goto loc_4e11;
        case 0x4e13: goto loc_4e13;
        case 0x4e15: goto loc_4e15;
        case 0x4e17: goto loc_4e17;
        case 0x4e20: goto loc_4e20;
        case 0x4e21: goto loc_4e21;
        case 0x4e22: goto loc_4e22;
        case 0x4e23: goto loc_4e23;
        case 0x4e25: goto loc_4e25;
        case 0x4e27: goto loc_4e27;
        case 0x4e29: goto loc_4e29;
        case 0x4e2b: goto loc_4e2b;
        case 0x4e31: goto loc_4e31;
        case 0x4e33: goto loc_4e33;
        case 0x4e35: goto loc_4e35;
        case 0x4e39: goto loc_4e39;
        case 0x4e3b: goto loc_4e3b;
        case 0x4e3e: goto loc_4e3e;
        case 0x4e40: goto loc_4e40;
        case 0x4e41: goto loc_4e41;
        case 0x4e43: goto loc_4e43;
        case 0x4e45: goto loc_4e45;
        case 0x4e47: goto loc_4e47;
        default: break;
    }

loc_4de5:
    /* ADD HL,BC */
    /* 2d:4de5 */     gb_add16(ctx, ctx->bc);
    /* JR NC,16 */
    /* 2d:4de6 */     if (!ctx->f_c) {
        ctx->pc = 0x4df8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4de8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4de8:
    /* STOP */
    /* 2d:4de8 */     gb_stop(ctx);
    /* JR 0 */
    /* 2d:4dea */     gb_tick(ctx, 12);
    ctx->pc = 0x4dec; return;
loc_4dec:
    /* LD H,A */
    /* 2d:4dec */     ctx->h = ctx->a;
    /* NOP */
    /* 2d:4ded */     /* NOP */
    /* LD BC,$4100 */
    /* 2d:4dee */     ctx->bc = 0x4100;
    /* LD B,C */
    /* 2d:4df1 */     ctx->b = ctx->c;
    /* LD SP,HL */
    /* 2d:4df2 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:4df3 */     ctx->sp = ctx->hl;
    /* ADD A,$86 */
    /* 2d:4df4 */     gb_add8(ctx, 0x86);
    /* ADD A,H */
    /* 2d:4df6 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2d:4df7 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x4df8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4df8:
    /* ADD A,H */
    /* 2d:4df8 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2d:4df9 */     gb_add8(ctx, ctx->h);
    /* CP $c0 */
    /* 2d:4dfa */     gb_cp8(ctx, 0xc0);
    /* LD BC,$0000 */
    /* 2d:4dfc */     ctx->bc = 0x0000;
    /* NOP */
    /* 2d:4dff */     /* NOP */
    /* RST $38 */
    /* 2d:4e00 */     gb_push16(ctx, 0x4e01);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e01:
    /* NOP */
    /* 2d:4e01 */     /* NOP */
    /* RST $38 */
    /* 2d:4e02 */     gb_push16(ctx, 0x4e03);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e03:
    /* NOP */
    /* 2d:4e03 */     /* NOP */
    /* SBC A,A */
    /* 2d:4e04 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 2d:4e05 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2d:4e06 */     gb_push16(ctx, 0x4e07);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e07:
    /* NOP */
    /* 2d:4e07 */     /* NOP */
    /* RST $38 */
    /* 2d:4e08 */     gb_push16(ctx, 0x4e09);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e09:
    /* NOP */
    /* 2d:4e09 */     /* NOP */
    /* RST $38 */
    /* 2d:4e0a */     gb_push16(ctx, 0x4e0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0b:
    /* NOP */
    /* 2d:4e0b */     /* NOP */
    /* NOP */
    /* 2d:4e0c */     /* NOP */
    /* NOP */
    /* 2d:4e0d */     /* NOP */
    /* NOP */
    /* 2d:4e0e */     /* NOP */
    /* RST $38 */
    /* 2d:4e0f */     gb_push16(ctx, 0x4e10);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e10:
    /* RST $38 */
    /* 2d:4e10 */     gb_push16(ctx, 0x4e11);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e11:
    /* NOP */
    /* 2d:4e11 */     /* NOP */
    /* RST $38 */
    /* 2d:4e12 */     gb_push16(ctx, 0x4e13);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e13:
    /* NOP */
    /* 2d:4e13 */     /* NOP */
    /* RST $38 */
    /* 2d:4e14 */     gb_push16(ctx, 0x4e15);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e15:
    /* NOP */
    /* 2d:4e15 */     /* NOP */
    /* RST $38 */
    /* 2d:4e16 */     gb_push16(ctx, 0x4e17);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e17:
    /* NOP */
    /* 2d:4e17 */     /* NOP */
    /* RRA */
    /* 2d:4e18 */     gb_rra(ctx);
    /* LDH ($FF00+$ff),A */
    /* 2d:4e19 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2d:4e1b */     /* NOP */
    /* NOP */
    /* 2d:4e1c */     /* NOP */
    /* NOP */
    /* 2d:4e1d */     /* NOP */
    /* NOP */
    /* 2d:4e1e */     /* NOP */
    /* RST $38 */
    /* 2d:4e1f */     gb_push16(ctx, 0x4e20);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e20:
    /* RST $00 */
    /* 2d:4e20 */     gb_push16(ctx, 0x4e21);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e21:
    /* JR C,-1 */
    /* 2d:4e21 */     if (ctx->f_c) {
        ctx->pc = 0x4e22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e23;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4e23; /* fallthrough */
loc_4e22:
    /* RST $38 */
    /* 2d:4e22 */     gb_push16(ctx, 0x4e23);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e23:
    /* NOP */
    /* 2d:4e23 */     /* NOP */
    /* RST $38 */
    /* 2d:4e24 */     gb_push16(ctx, 0x4e25);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e25:
    /* NOP */
    /* 2d:4e25 */     /* NOP */
    /* RST $38 */
    /* 2d:4e26 */     gb_push16(ctx, 0x4e27);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e27:
    /* NOP */
    /* 2d:4e27 */     /* NOP */
    /* RST $38 */
    /* 2d:4e28 */     gb_push16(ctx, 0x4e29);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e29:
    /* NOP */
    /* 2d:4e29 */     /* NOP */
    /* RST $38 */
    /* 2d:4e2a */     gb_push16(ctx, 0x4e2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e2b:
    /* NOP */
    /* 2d:4e2b */     /* NOP */
    /* NOP */
    /* 2d:4e2c */     /* NOP */
    /* LD BC,$ff00 */
    /* 2d:4e2d */     ctx->bc = 0xff00;
    /* RST $38 */
    /* 2d:4e30 */     gb_push16(ctx, 0x4e31);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e31:
    /* NOP */
    /* 2d:4e31 */     /* NOP */
    /* RST $38 */
    /* 2d:4e32 */     gb_push16(ctx, 0x4e33);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e33:
    /* NOP */
    /* 2d:4e33 */     /* NOP */
    /* RST $38 */
    /* 2d:4e34 */     gb_push16(ctx, 0x4e35);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e35:
    /* NOP */
    /* 2d:4e35 */     /* NOP */
    /* DI */
    /* 2d:4e36 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 2d:4e37 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:4e38 */     gb_push16(ctx, 0x4e39);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e39:
    /* NOP */
    /* 2d:4e39 */     /* NOP */
    /* RST $38 */
    /* 2d:4e3a */     gb_push16(ctx, 0x4e3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e3b:
    /* NOP */
    /* 2d:4e3b */     /* NOP */
    /* NOP */
    /* 2d:4e3c */     /* NOP */
    /* RET NZ */
    /* 2d:4e3d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e3e:
    /* NOP */
    /* 2d:4e3e */     /* NOP */
    /* RST $38 */
    /* 2d:4e3f */     gb_push16(ctx, 0x4e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e40:
    /* RST $38 */
    /* 2d:4e40 */     gb_push16(ctx, 0x4e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e41:
    /* NOP */
    /* 2d:4e41 */     /* NOP */
    /* RST $38 */
    /* 2d:4e42 */     gb_push16(ctx, 0x4e43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e43:
    /* NOP */
    /* 2d:4e43 */     /* NOP */
    /* RST $38 */
    /* 2d:4e44 */     gb_push16(ctx, 0x4e45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e45:
    /* NOP */
    /* 2d:4e45 */     /* NOP */
    /* RST $38 */
    /* 2d:4e46 */     gb_push16(ctx, 0x4e47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e47:
    /* RLCA */
    /* 2d:4e47 */     gb_rlca(ctx);
    ctx->pc = 0x4e48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e48 in bank 45 */
    return;
}

/* Function at 2d:4e49 */
void func_2d_4e49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e49: goto loc_4e49;
        case 0x4e4d: goto loc_4e4d;
        case 0x4e53: goto loc_4e53;
        case 0x4e55: goto loc_4e55;
        case 0x4e57: goto loc_4e57;
        case 0x4e5f: goto loc_4e5f;
        default: break;
    }

loc_4e49:
    /* LD ($10fb),SP */
    /* 2d:4e49 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:4e4c */     gb_push16(ctx, 0x4e4d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e4d:
    /* STOP */
    /* 2d:4e4d */     gb_stop(ctx);
    /* STOP */
    /* 2d:4e4f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4e51 */     /* NOP */
    /* RST $38 */
    /* 2d:4e52 */     gb_push16(ctx, 0x4e53);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e53:
    /* NOP */
    /* 2d:4e53 */     /* NOP */
    /* RST $38 */
    /* 2d:4e54 */     gb_push16(ctx, 0x4e55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e55:
    /* NOP */
    /* 2d:4e55 */     /* NOP */
    /* RST $38 */
    /* 2d:4e56 */     gb_push16(ctx, 0x4e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e57:
    /* LDH ($FF00+$3f),A */
    /* 2d:4e57 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:4e59 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:4e5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:4e5e */     gb_push16(ctx, 0x4e5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e5f:
    /* LD ($10f7),SP */
    /* 2d:4e5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:4e62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:4e63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:4e65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e5f; return;
}

/* Function at 2d:4ee5 */
void func_2d_4ee5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ee5: goto loc_4ee5;
        case 0x4ee8: goto loc_4ee8;
        case 0x4eec: goto loc_4eec;
        case 0x4ef8: goto loc_4ef8;
        case 0x4f08: goto loc_4f08;
        case 0x4f0a: goto loc_4f0a;
        case 0x4f1a: goto loc_4f1a;
        case 0x4f28: goto loc_4f28;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f3a: goto loc_4f3a;
        case 0x4f41: goto loc_4f41;
        case 0x4f43: goto loc_4f43;
        case 0x4f45: goto loc_4f45;
        case 0x4f47: goto loc_4f47;
        default: break;
    }

loc_4ee5:
    /* ADD HL,BC */
    /* 2d:4ee5 */     gb_add16(ctx, ctx->bc);
    /* JR NC,16 */
    /* 2d:4ee6 */     if (!ctx->f_c) {
        ctx->pc = 0x4ef8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ee8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ee8:
    /* STOP */
    /* 2d:4ee8 */     gb_stop(ctx);
    /* JR 0 */
    /* 2d:4eea */     gb_tick(ctx, 12);
    ctx->pc = 0x4eec; return;
loc_4eec:
    /* LD H,A */
    /* 2d:4eec */     ctx->h = ctx->a;
    /* NOP */
    /* 2d:4eed */     /* NOP */
    /* LD BC,$4100 */
    /* 2d:4eee */     ctx->bc = 0x4100;
    /* LD B,C */
    /* 2d:4ef1 */     ctx->b = ctx->c;
    /* LD SP,HL */
    /* 2d:4ef2 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2d:4ef3 */     ctx->sp = ctx->hl;
    /* ADD A,$86 */
    /* 2d:4ef4 */     gb_add8(ctx, 0x86);
    /* ADD A,H */
    /* 2d:4ef6 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2d:4ef7 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x4ef8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4ef8:
    /* ADD A,H */
    /* 2d:4ef8 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2d:4ef9 */     gb_add8(ctx, ctx->h);
    /* CP $c0 */
    /* 2d:4efa */     gb_cp8(ctx, 0xc0);
    /* LD BC,$0000 */
    /* 2d:4efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 2d:4eff */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2d:4f00 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 2d:4f02 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 2d:4f03 */     /* NOP */
    /* STOP */
    /* 2d:4f04 */     gb_stop(ctx);
    /* JR 0 */
    /* 2d:4f06 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f08; return;
loc_4f08:
    /* RRCA */
    /* 2d:4f08 */     gb_rrca(ctx);
    /* NOP */
    /* 2d:4f09 */     /* NOP */
    ctx->pc = 0x4f0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f0a:
    /* LD BC,$2100 */
    /* 2d:4f0a */     ctx->bc = 0x2100;
    /* NOP */
    /* 2d:4f0d */     /* NOP */
    /* LD BC,$0100 */
    /* 2d:4f0e */     ctx->bc = 0x0100;
    /* NOP */
    /* 2d:4f11 */     /* NOP */
    /* LD BC,$4100 */
    /* 2d:4f12 */     ctx->bc = 0x4100;
    /* NOP */
    /* 2d:4f15 */     /* NOP */
    /* RRCA */
    /* 2d:4f16 */     gb_rrca(ctx);
    /* NOP */
    /* 2d:4f17 */     /* NOP */
    /* JR 0 */
    /* 2d:4f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f1a; return;
loc_4f1a:
    /* STOP */
    /* 2d:4f1a */     gb_stop(ctx);
    /* LD (DE),A */
    /* 2d:4f1c */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 2d:4f1d */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2d:4f1e */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADC A,A */
    /* 2d:4f20 */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 2d:4f21 */     /* NOP */
    /* LD ($0800),SP */
    /* 2d:4f22 */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 2d:4f25 */     /* NOP */
    /* JR 0 */
    /* 2d:4f26 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f28; return;
loc_4f28:
    /* LDH A,($FF00+$00) */
    /* 2d:4f28 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD A,H */
    /* 2d:4f2a */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 2d:4f2b */     /* NOP */
    /* ADD A,B */
    /* 2d:4f2c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:4f2d */     /* NOP */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f2e:
    /* ADD A,B */
    /* 2d:4f2e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:4f2f */     /* NOP */
    /* ADD A,B */
    /* 2d:4f30 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:4f31 */     /* NOP */
    /* ADD A,B */
    /* 2d:4f32 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:4f33 */     /* NOP */
    /* ADD A,D */
    /* 2d:4f34 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 2d:4f35 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2d:4f36 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR 0 */
    /* 2d:4f38 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f3a; return;
loc_4f3a:
    /* LD ($8800),SP */
    /* 2d:4f3a */     gb_write16(ctx, 0x8800, ctx->sp);
    /* NOP */
    /* 2d:4f3d */     /* NOP */
    /* RRCA */
    /* 2d:4f3e */     gb_rrca(ctx);
    /* NOP */
    /* 2d:4f3f */     /* NOP */
    /* RST $38 */
    /* 2d:4f40 */     gb_push16(ctx, 0x4f41);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f41:
    /* NOP */
    /* 2d:4f41 */     /* NOP */
    /* RST $38 */
    /* 2d:4f42 */     gb_push16(ctx, 0x4f43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f43:
    /* NOP */
    /* 2d:4f43 */     /* NOP */
    /* RST $38 */
    /* 2d:4f44 */     gb_push16(ctx, 0x4f45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f45:
    /* NOP */
    /* 2d:4f45 */     /* NOP */
    /* RST $38 */
    /* 2d:4f46 */     gb_push16(ctx, 0x4f47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f47:
    /* RLCA */
    /* 2d:4f47 */     gb_rlca(ctx);
    ctx->pc = 0x4f48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4f48 in bank 45 */
    return;
}

/* Function at 2d:4f49 */
void func_2d_4f49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f49: goto loc_4f49;
        case 0x4f4d: goto loc_4f4d;
        case 0x4f53: goto loc_4f53;
        case 0x4f55: goto loc_4f55;
        case 0x4f57: goto loc_4f57;
        case 0x4f5f: goto loc_4f5f;
        default: break;
    }

loc_4f49:
    /* LD ($10fb),SP */
    /* 2d:4f49 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:4f4c */     gb_push16(ctx, 0x4f4d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f4d:
    /* STOP */
    /* 2d:4f4d */     gb_stop(ctx);
    /* STOP */
    /* 2d:4f4f */     gb_stop(ctx);
    /* NOP */
    /* 2d:4f51 */     /* NOP */
    /* RST $38 */
    /* 2d:4f52 */     gb_push16(ctx, 0x4f53);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f53:
    /* NOP */
    /* 2d:4f53 */     /* NOP */
    /* RST $38 */
    /* 2d:4f54 */     gb_push16(ctx, 0x4f55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f55:
    /* NOP */
    /* 2d:4f55 */     /* NOP */
    /* RST $38 */
    /* 2d:4f56 */     gb_push16(ctx, 0x4f57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f57:
    /* LDH ($FF00+$3f),A */
    /* 2d:4f57 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:4f59 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:4f5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:4f5e */     gb_push16(ctx, 0x4f5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f5f:
    /* LD ($10f7),SP */
    /* 2d:4f5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:4f62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:4f63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:4f65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f5f; return;
}

/* Function at 2d:4fba */
void func_2d_4fba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fba: goto loc_4fba;
        case 0x4fd6: goto loc_4fd6;
        case 0x4fd7: goto loc_4fd7;
        default: break;
    }

loc_4fba:
    /* ADD HL,BC */
    /* 2d:4fba */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f2) */
    /* 2d:4fbb */     ctx->a = gb_read8(ctx, 0xfff2);
    /* NOP */
    /* 2d:4fbd */     /* NOP */
    /* DEC B */
    /* 2d:4fbe */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2d:4fbf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2d:4fc0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (HL-),A */
    /* 2d:4fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:4fc2 */     ctx->hl--;
    /* NOP */
    /* 2d:4fc3 */     /* NOP */
    /* JR 16 */
    /* 2d:4fc4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fd6; return;
loc_4fd6:
    /* RST $38 */
    /* 2d:4fd6 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fd7:
    /* LD A,A */
    /* 2d:4fd7 */     ctx->a = ctx->a;
    ctx->pc = 0x4fd8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4fd8 in bank 45 */
    return;
}

/* Function at 2d:500f */
void func_2d_500f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x500f: goto loc_500f;
        default: break;
    }

loc_500f:
    /* OR E */
    /* 2d:500f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 2d:5010 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2d:5013 */     ctx->bc++;
    /* DEC B */
    /* 2d:5014 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2d:5015 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2d:5016 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 2d:5017 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:5030 */
void func_2d_5030(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5030: goto loc_5030;
        default: break;
    }

loc_5030:
    /* SET n,r */
    /* 2d:5030 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 2d:5032 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 2d:5034 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 2d:5035 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 2d:5036 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 2d:5037 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 2d:5038 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 2d:5039 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 2d:503a */     ctx->l = ctx->a;
    /* DEC A */
    /* 2d:503b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 2d:503c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 2d:5151 */
void func_2d_5151(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5151: goto loc_5151;
        case 0x66bd: goto loc_66bd;
        default: break;
    }

loc_5151:
    /* INC BC */
    /* 2d:5151 */     ctx->bc++;
    /* RRCA */
    /* 2d:5152 */     gb_rrca(ctx);
    /* LD BC,$0107 */
    /* 2d:5153 */     ctx->bc = 0x0107;
    /* INC BC */
    /* 2d:5156 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 2d:5157 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 2d:515a */     ctx->bc++;
    /* LD BC,$0000 */
    /* 2d:515b */     ctx->bc = 0x0000;
    /* NOP */
    /* 2d:515e */     /* NOP */
    /* NOP */
    /* 2d:515f */     /* NOP */
    /* JP $66bd */
    /* 2d:5160 */     gb_tick(ctx, 16);
    ctx->pc = 0x66bd; return;
loc_66bd:
    /* warning: fallthrough to unanalyzed code at 0x6692 in bank 45 */
    return;
}

/* Function at 2d:5299 */
void func_2d_5299(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5299: goto loc_5299;
        case 0x52b0: goto loc_52b0;
        case 0x52b3: goto loc_52b3;
        case 0x52b4: goto loc_52b4;
        case 0x52b5: goto loc_52b5;
        case 0x52b6: goto loc_52b6;
        case 0x52b7: goto loc_52b7;
        case 0x52b8: goto loc_52b8;
        case 0x52b9: goto loc_52b9;
        case 0x52ba: goto loc_52ba;
        case 0x52c1: goto loc_52c1;
        case 0x52c2: goto loc_52c2;
        case 0x52c5: goto loc_52c5;
        case 0x52d1: goto loc_52d1;
        case 0x52d2: goto loc_52d2;
        case 0x52da: goto loc_52da;
        default: break;
    }

loc_5299:
    /* LD HL,$21ff */
    /* 2d:5299 */     ctx->hl = 0x21ff;
    /* POP HL */
    /* 2d:529c */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$3fff */
    /* 2d:529d */     ctx->hl = 0x3fff;
    /* LD A,$a2 */
    /* 2d:52a0 */     ctx->a = 0xa2;
    /* CCF */
    /* 2d:52a2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 2d:52a3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 2d:52a4 */     ctx->hl++;
    /* AND E */
    /* 2d:52a5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 2d:52a6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2d:52a7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 2d:52a8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2d:52a9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 2d:52aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 2d:52ab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:52ac */     /* NOP */
    /* ADD A,B */
    /* 2d:52ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:52ae */     /* NOP */
    /* RST $38 */
    /* 2d:52af */     gb_push16(ctx, 0x52b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b0:
    /* CCF */
    /* 2d:52b0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2d:52b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:52b2 */     gb_push16(ctx, 0x52b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b3:
    /* RST $38 */
    /* 2d:52b3 */     gb_push16(ctx, 0x52b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b4:
    /* RST $38 */
    /* 2d:52b4 */     gb_push16(ctx, 0x52b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b5:
    /* RST $38 */
    /* 2d:52b5 */     gb_push16(ctx, 0x52b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b6:
    /* RST $38 */
    /* 2d:52b6 */     gb_push16(ctx, 0x52b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b7:
    /* RST $38 */
    /* 2d:52b7 */     gb_push16(ctx, 0x52b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b8:
    /* RST $38 */
    /* 2d:52b8 */     gb_push16(ctx, 0x52b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b9:
    /* RST $38 */
    /* 2d:52b9 */     gb_push16(ctx, 0x52ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52ba:
    /* CP $01 */
    /* 2d:52ba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 2d:52bc */     /* NOP */
    /* LD BC,$ff00 */
    /* 2d:52bd */     ctx->bc = 0xff00;
    /* RST $38 */
    /* 2d:52c0 */     gb_push16(ctx, 0x52c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c1:
    /* RST $38 */
    /* 2d:52c1 */     gb_push16(ctx, 0x52c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c2:
    /* SBC A,A */
    /* 2d:52c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2d:52c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:52c4 */     gb_push16(ctx, 0x52c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c5:
    /* ADD A,B */
    /* 2d:52c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2d:52c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 2d:52c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 2d:52c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 2d:52ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 2d:52cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2d:52cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 2d:52cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 2d:52ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2d:52cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:52d0 */     gb_push16(ctx, 0x52d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d1:
    /* RST $38 */
    /* 2d:52d1 */     gb_push16(ctx, 0x52d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d2:
    /* LD SP,HL */
    /* 2d:52d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2d:52d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 2d:52d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 2d:52d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 2d:52d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 2d:52d9 */     gb_push16(ctx, 0x52da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52da:
    /* RET */
    /* 2d:52da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:541a */
void func_2d_541a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x541a: goto loc_541a;
        case 0x5421: goto loc_5421;
        default: break;
    }

loc_541a:
    /* ADD A,C */
    /* 2d:541a */     gb_add8(ctx, ctx->c);
    /* SBC A,C */
    /* 2d:541b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:541c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:541d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 2d:541e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:541f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 2d:5420 */     gb_push16(ctx, 0x5421);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5421:
    /* LD A,A */
    /* 2d:5421 */     ctx->a = ctx->a;
    /* CP C */
    /* 2d:5422 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:5423 */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:5424 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:5425 */     gb_add8(ctx, ctx->a);
    /* SUB L */
    /* 2d:5426 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5427 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 2d:5428 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5429 */     gb_adc8(ctx, ctx->e);
    /* SBC A,C */
    /* 2d:542a */     gb_sbc8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:542b */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:542c */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:542d */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:542e */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:542f */     gb_add8(ctx, ctx->a);
    /* SUB C */
    /* 2d:5430 */     gb_sub8(ctx, ctx->c);
    /* ADC A,A */
    /* 2d:5431 */     gb_adc8(ctx, ctx->a);
    /* SUB L */
    /* 2d:5432 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5433 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 2d:5434 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5435 */     gb_adc8(ctx, ctx->e);
    /* CP L */
    /* 2d:5436 */     gb_cp8(ctx, ctx->l);
    /* CP A */
    /* 2d:5437 */     gb_cp8(ctx, ctx->a);
    /* JP $81c3 */
    /* 2d:5438 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 2d:543b */
void func_2d_543b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x543b: goto loc_543b;
        case 0x5441: goto loc_5441;
        case 0x5442: goto loc_5442;
        case 0x5443: goto loc_5443;
        case 0x5444: goto loc_5444;
        case 0x5446: goto loc_5446;
        case 0x5447: goto loc_5447;
        case 0x5448: goto loc_5448;
        case 0x5449: goto loc_5449;
        case 0x544c: goto loc_544c;
        case 0x544d: goto loc_544d;
        case 0x544e: goto loc_544e;
        case 0x5450: goto loc_5450;
        case 0x5452: goto loc_5452;
        case 0x5454: goto loc_5454;
        case 0x5456: goto loc_5456;
        case 0x5457: goto loc_5457;
        case 0x5458: goto loc_5458;
        case 0x545a: goto loc_545a;
        case 0x545b: goto loc_545b;
        case 0x5465: goto loc_5465;
        case 0x5468: goto loc_5468;
        case 0x5469: goto loc_5469;
        case 0x546a: goto loc_546a;
        case 0x546c: goto loc_546c;
        case 0x546e: goto loc_546e;
        case 0x5470: goto loc_5470;
        case 0x5472: goto loc_5472;
        case 0x5473: goto loc_5473;
        case 0x5474: goto loc_5474;
        case 0x5476: goto loc_5476;
        case 0x5477: goto loc_5477;
        case 0x5478: goto loc_5478;
        case 0x5479: goto loc_5479;
        case 0x547a: goto loc_547a;
        case 0x547c: goto loc_547c;
        case 0x547d: goto loc_547d;
        case 0x547e: goto loc_547e;
        case 0x547f: goto loc_547f;
        case 0x5480: goto loc_5480;
        case 0x5494: goto loc_5494;
        case 0x5496: goto loc_5496;
        case 0x5498: goto loc_5498;
        case 0x549a: goto loc_549a;
        default: break;
    }

loc_543b:
    /* SBC A,C */
    /* 2d:543b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:543c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:543d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 2d:543e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:543f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 2d:5440 */     gb_push16(ctx, 0x5441);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5441:
    /* RST $38 */
    /* 2d:5441 */     gb_push16(ctx, 0x5442);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5442:
    /* JR -1 */
    /* 2d:5442 */     gb_tick(ctx, 12);
    ctx->pc = 0x5443; return;
loc_5443:
    /* RST $38 */
    /* 2d:5443 */     gb_push16(ctx, 0x5444);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5444:
    /* NOP */
    /* 2d:5444 */     /* NOP */
    /* RST $38 */
    /* 2d:5445 */     gb_push16(ctx, 0x5446);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5446:
    /* RST $38 */
    /* 2d:5446 */     gb_push16(ctx, 0x5447);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5447:
    /* RST $38 */
    /* 2d:5447 */     gb_push16(ctx, 0x5448);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5448:
    /* RST $38 */
    /* 2d:5448 */     gb_push16(ctx, 0x5449);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5449:
    /* NOP */
    /* 2d:5449 */     /* NOP */
    /* NOP */
    /* 2d:544a */     /* NOP */
    /* JR C,-1 */
    /* 2d:544b */     if (ctx->f_c) {
        ctx->pc = 0x544c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x544d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_544d; /* fallthrough */
loc_544c:
    /* RST $38 */
    /* 2d:544c */     gb_push16(ctx, 0x544d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544d:
    /* RST $28 */
    /* 2d:544d */     gb_push16(ctx, 0x544e);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544e:
    /* JR C,40 */
    /* 2d:544e */     if (ctx->f_c) {
        ctx->pc = 0x5478;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5450;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5450:
    /* JR C,40 */
    /* 2d:5450 */     if (ctx->f_c) {
        ctx->pc = 0x547a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5452;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5452:
    /* JR C,40 */
    /* 2d:5452 */     if (ctx->f_c) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5454:
    /* JR C,40 */
    /* 2d:5454 */     if (ctx->f_c) {
        ctx->pc = 0x547e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5456;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5456:
    /* RST $38 */
    /* 2d:5456 */     gb_push16(ctx, 0x5457);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5457:
    /* RST $38 */
    /* 2d:5457 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5458:
    /* NOP */
    /* 2d:5458 */     /* NOP */
    /* RST $38 */
    /* 2d:5459 */     gb_push16(ctx, 0x545a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545a:
    /* RST $38 */
    /* 2d:545a */     gb_push16(ctx, 0x545b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545b:
    /* NOP */
    /* 2d:545b */     /* NOP */
    /* NOP */
    /* 2d:545c */     /* NOP */
    /* NOP */
    /* 2d:545d */     /* NOP */
    /* NOP */
    /* 2d:545e */     /* NOP */
    /* NOP */
    /* 2d:545f */     /* NOP */
    /* NOP */
    /* 2d:5460 */     /* NOP */
    /* NOP */
    /* 2d:5461 */     /* NOP */
    /* NOP */
    /* 2d:5462 */     /* NOP */
    /* NOP */
    /* 2d:5463 */     /* NOP */
    /* RST $38 */
    /* 2d:5464 */     gb_push16(ctx, 0x5465);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5465:
    /* NOP */
    /* 2d:5465 */     /* NOP */
    /* NOP */
    /* 2d:5466 */     /* NOP */
    /* RST $38 */
    /* 2d:5467 */     gb_push16(ctx, 0x5468);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5468:
    /* RST $38 */
    /* 2d:5468 */     gb_push16(ctx, 0x5469);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5469:
    /* RST $38 */
    /* 2d:5469 */     gb_push16(ctx, 0x546a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_546a:
    /* JR C,40 */
    /* 2d:546a */     if (ctx->f_c) {
        ctx->pc = 0x5494;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x546c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_546c:
    /* JR C,40 */
    /* 2d:546c */     if (ctx->f_c) {
        ctx->pc = 0x5496;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x546e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_546e:
    /* JR C,40 */
    /* 2d:546e */     if (ctx->f_c) {
        ctx->pc = 0x5498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5470;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5470:
    /* JR C,40 */
    /* 2d:5470 */     if (ctx->f_c) {
        ctx->pc = 0x549a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5472;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5472:
    /* RST $38 */
    /* 2d:5472 */     gb_push16(ctx, 0x5473);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5473:
    /* RST $28 */
    /* 2d:5473 */     gb_push16(ctx, 0x5474);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5474:
    /* NOP */
    /* 2d:5474 */     /* NOP */
    /* JR C,-1 */
    /* 2d:5475 */     if (ctx->f_c) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5477;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5477; /* fallthrough */
loc_5476:
    /* RST $38 */
    /* 2d:5476 */     gb_push16(ctx, 0x5477);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5477:
    /* NOP */
    /* 2d:5477 */     /* NOP */
    ctx->pc = 0x5478;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5478:
    /* RST $38 */
    /* 2d:5478 */     gb_push16(ctx, 0x5479);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5479:
    /* RST $38 */
    /* 2d:5479 */     gb_push16(ctx, 0x547a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547a:
    /* NOP */
    /* 2d:547a */     /* NOP */
    /* RST $38 */
    /* 2d:547b */     gb_push16(ctx, 0x547c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547c:
    /* JR -1 */
    /* 2d:547c */     gb_tick(ctx, 12);
    ctx->pc = 0x547d; return;
loc_547d:
    /* RST $38 */
    /* 2d:547d */     gb_push16(ctx, 0x547e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547e:
    /* RST $38 */
    /* 2d:547e */     gb_push16(ctx, 0x547f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547f:
    /* RST $38 */
    /* 2d:547f */     gb_push16(ctx, 0x5480);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5480:
    /* INC A */
    /* 2d:5480 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2d:5481 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 2d:5482 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 2d:5483 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:5484 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2d:5485 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 2d:5486 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2d:5487 */     ctx->b = ctx->d;
    /* LD E,D */
    /* 2d:5488 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 2d:5489 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:548a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2d:548b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2d:548c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2d:548d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2d:548e */     /* NOP */
    /* NOP */
    /* 2d:548f */     /* NOP */
    /* NOP */
    /* 2d:5490 */     /* NOP */
    /* NOP */
    /* 2d:5491 */     /* NOP */
    /* ADC A,$ce */
    /* 2d:5492 */     gb_adc8(ctx, 0xce);
    ctx->pc = 0x5494;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5494:
    goto loc_5494; /* fallthrough */
loc_5496:
    goto loc_5494; /* fallthrough */
loc_5498:
    goto loc_5494; /* fallthrough */
loc_549a:
    goto loc_5494; /* fallthrough */
}

/* Function at 2d:560f */
void func_2d_560f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x560f: goto loc_560f;
        default: break;
    }

loc_560f:
    /* OR E */
    /* 2d:560f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 2d:5610 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2d:5613 */     ctx->bc++;
    /* DEC B */
    /* 2d:5614 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2d:5615 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2d:5616 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 2d:5617 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:5630 */
void func_2d_5630(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5630: goto loc_5630;
        default: break;
    }

loc_5630:
    /* SET n,r */
    /* 2d:5630 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 2d:5632 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 2d:5634 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 2d:5635 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 2d:5636 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 2d:5637 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 2d:5638 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 2d:5639 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 2d:563a */     ctx->l = ctx->a;
    /* DEC A */
    /* 2d:563b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 2d:563c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 2d:56a5 */
void func_2d_56a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56a5: goto loc_56a5;
        case 0x56ae: goto loc_56ae;
        case 0x56af: goto loc_56af;
        case 0x56b1: goto loc_56b1;
        case 0x56b2: goto loc_56b2;
        case 0x56b3: goto loc_56b3;
        case 0x56b4: goto loc_56b4;
        case 0x56b5: goto loc_56b5;
        case 0x56b6: goto loc_56b6;
        case 0x56b7: goto loc_56b7;
        case 0x56b8: goto loc_56b8;
        case 0x56b9: goto loc_56b9;
        case 0x56ba: goto loc_56ba;
        case 0x56bb: goto loc_56bb;
        case 0x56bc: goto loc_56bc;
        case 0x56be: goto loc_56be;
        case 0x56bf: goto loc_56bf;
        case 0x56c1: goto loc_56c1;
        case 0x56c2: goto loc_56c2;
        case 0x56c5: goto loc_56c5;
        case 0x56d1: goto loc_56d1;
        case 0x56d2: goto loc_56d2;
        case 0x56da: goto loc_56da;
        default: break;
    }

loc_56a5:
    /* LD HL,SP+-4 */
    /* 2d:56a5 */     gb_ld_hl_sp_n(ctx, -4);
    /* DI */
    /* 2d:56a7 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD HL,SP+-9 */
    /* 2d:56a8 */     gb_ld_hl_sp_n(ctx, -9);
    /* LD HL,SP+-1 */
    /* 2d:56aa */     gb_ld_hl_sp_n(ctx, -1);
    /* INC C */
    /* 2d:56ac */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:56ad */     gb_push16(ctx, 0x56ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ae:
    /* RST $20 */
    /* 2d:56ae */     gb_push16(ctx, 0x56af);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56af:
    /* RRA */
    /* 2d:56af */     gb_rra(ctx);
    /* RST $38 */
    /* 2d:56b0 */     gb_push16(ctx, 0x56b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b1:
    /* RST $38 */
    /* 2d:56b1 */     gb_push16(ctx, 0x56b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b2:
    /* RST $38 */
    /* 2d:56b2 */     gb_push16(ctx, 0x56b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b3:
    /* RST $38 */
    /* 2d:56b3 */     gb_push16(ctx, 0x56b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b4:
    /* RST $38 */
    /* 2d:56b4 */     gb_push16(ctx, 0x56b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b5:
    /* RST $38 */
    /* 2d:56b5 */     gb_push16(ctx, 0x56b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b6:
    /* RST $38 */
    /* 2d:56b6 */     gb_push16(ctx, 0x56b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b7:
    /* RST $38 */
    /* 2d:56b7 */     gb_push16(ctx, 0x56b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b8:
    /* RST $38 */
    /* 2d:56b8 */     gb_push16(ctx, 0x56b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b9:
    /* RST $38 */
    /* 2d:56b9 */     gb_push16(ctx, 0x56ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ba:
    /* RST $38 */
    /* 2d:56ba */     gb_push16(ctx, 0x56bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bb:
    /* RST $38 */
    /* 2d:56bb */     gb_push16(ctx, 0x56bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bc:
    /* NOP */
    /* 2d:56bc */     /* NOP */
    /* RST $38 */
    /* 2d:56bd */     gb_push16(ctx, 0x56be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56be:
    /* RST $38 */
    /* 2d:56be */     gb_push16(ctx, 0x56bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bf:
    /* NOP */
    /* 2d:56bf */     /* NOP */
    /* RST $38 */
    /* 2d:56c0 */     gb_push16(ctx, 0x56c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c1:
    /* RST $38 */
    /* 2d:56c1 */     gb_push16(ctx, 0x56c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c2:
    /* SBC A,A */
    /* 2d:56c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2d:56c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:56c4 */     gb_push16(ctx, 0x56c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c5:
    /* ADD A,B */
    /* 2d:56c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2d:56c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 2d:56c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 2d:56c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 2d:56ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 2d:56cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2d:56cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 2d:56cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 2d:56ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2d:56cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:56d0 */     gb_push16(ctx, 0x56d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d1:
    /* RST $38 */
    /* 2d:56d1 */     gb_push16(ctx, 0x56d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d2:
    /* LD SP,HL */
    /* 2d:56d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2d:56d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 2d:56d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 2d:56d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 2d:56d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 2d:56d9 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56da:
    /* RET */
    /* 2d:56da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:57a9 */
void func_2d_57a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57a9: goto loc_57a9;
        case 0x57ae: goto loc_57ae;
        case 0x57b1: goto loc_57b1;
        case 0x57b3: goto loc_57b3;
        case 0x57b5: goto loc_57b5;
        case 0x57b6: goto loc_57b6;
        case 0x57b7: goto loc_57b7;
        case 0x57b9: goto loc_57b9;
        case 0x57bb: goto loc_57bb;
        case 0x57bd: goto loc_57bd;
        case 0x57be: goto loc_57be;
        case 0x57c5: goto loc_57c5;
        case 0x57d1: goto loc_57d1;
        case 0x57d2: goto loc_57d2;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_57a9:
    /* CP $ff */
    /* 2d:57a9 */     gb_cp8(ctx, 0xff);
    /* CP $ff */
    /* 2d:57ab */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 2d:57ad */     gb_push16(ctx, 0x57ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ae:
    /* CALL Z,$ffc0 */
    /* 2d:57ae */     if (ctx->f_z) {
        gb_push16(ctx, 0x57b1);
        ctx->pc = 0xffc0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57b1:
    /* CCF */
    /* 2d:57b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:57b2 */     gb_push16(ctx, 0x57b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b3:
    /* SBC A,A */
    /* 2d:57b3 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:57b4 */     gb_push16(ctx, 0x57b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b5:
    /* RST $18 */
    /* 2d:57b5 */     gb_push16(ctx, 0x57b6);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b6:
    /* RST $18 */
    /* 2d:57b6 */     gb_push16(ctx, 0x57b7);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b7:
    /* CCF */
    /* 2d:57b7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:57b8 */     gb_push16(ctx, 0x57b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b9:
    /* LD A,A */
    /* 2d:57b9 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2d:57ba */     gb_push16(ctx, 0x57bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57bb:
    /* LD A,A */
    /* 2d:57bb */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2d:57bc */     gb_push16(ctx, 0x57bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57bd:
    /* RST $38 */
    /* 2d:57bd */     gb_push16(ctx, 0x57be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57be:
    /* ADD HL,DE */
    /* 2d:57be */     gb_add16(ctx, ctx->de);
    /* LD BC,$ffff */
    /* 2d:57bf */     ctx->bc = 0xffff;
    /* SBC A,A */
    /* 2d:57c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2d:57c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:57c4 */     gb_push16(ctx, 0x57c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57c5:
    /* ADD A,B */
    /* 2d:57c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2d:57c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 2d:57c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 2d:57c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 2d:57ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 2d:57cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2d:57cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 2d:57cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 2d:57ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2d:57cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:57d0 */     gb_push16(ctx, 0x57d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d1:
    /* RST $38 */
    /* 2d:57d1 */     gb_push16(ctx, 0x57d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d2:
    /* LD SP,HL */
    /* 2d:57d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2d:57d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 2d:57d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 2d:57d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 2d:57d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 2d:57d9 */     gb_push16(ctx, 0x57da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57da:
    /* RET */
    /* 2d:57da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:581a */
void func_2d_581a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x581a: goto loc_581a;
        case 0x5821: goto loc_5821;
        default: break;
    }

loc_581a:
    /* ADD A,C */
    /* 2d:581a */     gb_add8(ctx, ctx->c);
    /* SBC A,C */
    /* 2d:581b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 2d:581c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:581d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 2d:581e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 2d:581f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 2d:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* LD A,A */
    /* 2d:5821 */     ctx->a = ctx->a;
    /* CP C */
    /* 2d:5822 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:5823 */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:5824 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:5825 */     gb_add8(ctx, ctx->a);
    /* SUB L */
    /* 2d:5826 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5827 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 2d:5828 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5829 */     gb_adc8(ctx, ctx->e);
    /* SBC A,C */
    /* 2d:582a */     gb_sbc8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:582b */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:582c */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:582d */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 2d:582e */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 2d:582f */     gb_add8(ctx, ctx->a);
    /* SUB C */
    /* 2d:5830 */     gb_sub8(ctx, ctx->c);
    /* ADC A,A */
    /* 2d:5831 */     gb_adc8(ctx, ctx->a);
    /* SUB L */
    /* 2d:5832 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5833 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 2d:5834 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:5835 */     gb_adc8(ctx, ctx->e);
    /* CP L */
    /* 2d:5836 */     gb_cp8(ctx, ctx->l);
    /* CP A */
    /* 2d:5837 */     gb_cp8(ctx, ctx->a);
    /* JP $81c3 */
    /* 2d:5838 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 2d:5872 */
void func_2d_5872(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5872: goto loc_5872;
        case 0x5877: goto loc_5877;
        case 0x587b: goto loc_587b;
        case 0x587c: goto loc_587c;
        case 0x5883: goto loc_5883;
        case 0x5884: goto loc_5884;
        case 0x5887: goto loc_5887;
        case 0x5889: goto loc_5889;
        case 0x588f: goto loc_588f;
        case 0x5890: goto loc_5890;
        case 0x5891: goto loc_5891;
        case 0x5895: goto loc_5895;
        case 0x5899: goto loc_5899;
        default: break;
    }

loc_5872:
    /* INC BC */
    /* 2d:5872 */     ctx->bc++;
    /* LD BC,$0107 */
    /* 2d:5873 */     ctx->bc = 0x0107;
    /* RST $38 */
    /* 2d:5876 */     gb_push16(ctx, 0x5877);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5877:
    /* LD BC,$03fd */
    /* 2d:5877 */     ctx->bc = 0x03fd;
    /* RST $38 */
    /* 2d:587a */     gb_push16(ctx, 0x587b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587b:
    /* RST $38 */
    /* 2d:587b */     gb_push16(ctx, 0x587c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587c:
    /* INC BC */
    /* 2d:587c */     ctx->bc++;
    /* CP $ff */
    /* 2d:587d */     gb_cp8(ctx, 0xff);
    /* CP $ff */
    /* 2d:587f */     gb_cp8(ctx, 0xff);
    /* LD A,A */
    /* 2d:5881 */     ctx->a = ctx->a;
    /* RST $18 */
    /* 2d:5882 */     gb_push16(ctx, 0x5883);
    ctx->pc = 0x18;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5883:
    /* RET NZ */
    /* 2d:5883 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5884;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5884:
    /* CP A */
    /* 2d:5884 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:5885 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:5886 */     gb_push16(ctx, 0x5887);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5887:
    /* ADD A,B */
    /* 2d:5887 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:5888 */     gb_push16(ctx, 0x5889);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5889:
    /* ADC A,A */
    /* 2d:5889 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 2d:588a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* SUB A */
    /* 2d:588c */     gb_sub8(ctx, ctx->a);
    /* SUB B */
    /* 2d:588d */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:588e */     gb_push16(ctx, 0x588f);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_588f:
    /* RST $38 */
    /* 2d:588f */     gb_push16(ctx, 0x5890);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5890:
    /* RST $38 */
    /* 2d:5890 */     gb_push16(ctx, 0x5891);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5891:
    /* CP $ff */
    /* 2d:5891 */     gb_cp8(ctx, 0xff);
    /* INC BC */
    /* 2d:5893 */     ctx->bc++;
    /* RST $38 */
    /* 2d:5894 */     gb_push16(ctx, 0x5895);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5895:
    /* LD BC,$01ff */
    /* 2d:5895 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2d:5898 */     gb_push16(ctx, 0x5899);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5899:
    /* POP AF */
    /* 2d:5899 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2d:589a */     gb_rrca(ctx);
    /* RRCA */
    /* 2d:589b */     gb_rrca(ctx);
    /* JP HL */
    /* 2d:589c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:59b9 */
void func_2d_59b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59b9: goto loc_59b9;
        case 0x59c1: goto loc_59c1;
        case 0x59c2: goto loc_59c2;
        case 0x59c5: goto loc_59c5;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59da: goto loc_59da;
        default: break;
    }

loc_59b9:
    /* LD (BC),A */
    /* 2d:59b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+4 */
    /* 2d:59ba */     gb_ld_hl_sp_n(ctx, 4);
    /* NOP */
    /* 2d:59bc */     /* NOP */
    /* LD HL,SP+0 */
    /* 2d:59bd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2d:59bf */     /* NOP */
    /* RST $38 */
    /* 2d:59c0 */     gb_push16(ctx, 0x59c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c1:
    /* RST $38 */
    /* 2d:59c1 */     gb_push16(ctx, 0x59c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c2:
    /* SBC A,A */
    /* 2d:59c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2d:59c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:59c4 */     gb_push16(ctx, 0x59c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c5:
    /* ADD A,B */
    /* 2d:59c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2d:59c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 2d:59c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 2d:59c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 2d:59ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 2d:59cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2d:59cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 2d:59cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 2d:59ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2d:59cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RST $38 */
    /* 2d:59d1 */     gb_push16(ctx, 0x59d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d2:
    /* LD SP,HL */
    /* 2d:59d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2d:59d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 2d:59d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 2d:59d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 2d:59d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 2d:59d9 */     gb_push16(ctx, 0x59da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59da:
    /* RET */
    /* 2d:59da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:5a0f */
void func_2d_5a0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a0f: goto loc_5a0f;
        default: break;
    }

loc_5a0f:
    /* OR E */
    /* 2d:5a0f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 2d:5a10 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2d:5a13 */     ctx->bc++;
    /* DEC B */
    /* 2d:5a14 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2d:5a15 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2d:5a16 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 2d:5a17 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:5a30 */
void func_2d_5a30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a30: goto loc_5a30;
        default: break;
    }

loc_5a30:
    /* SET n,r */
    /* 2d:5a30 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 2d:5a32 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 2d:5a34 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 2d:5a35 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 2d:5a36 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 2d:5a37 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 2d:5a38 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 2d:5a39 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 2d:5a3a */     ctx->l = ctx->a;
    /* DEC A */
    /* 2d:5a3b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 2d:5a3c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 2d:5a99 */
void func_2d_5a99(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a99: goto loc_5a99;
        case 0x5ab0: goto loc_5ab0;
        case 0x5ab3: goto loc_5ab3;
        case 0x5ab4: goto loc_5ab4;
        case 0x5ab5: goto loc_5ab5;
        case 0x5ab6: goto loc_5ab6;
        case 0x5ab7: goto loc_5ab7;
        case 0x5ab8: goto loc_5ab8;
        case 0x5ab9: goto loc_5ab9;
        case 0x5aba: goto loc_5aba;
        case 0x5ac1: goto loc_5ac1;
        case 0x5ac2: goto loc_5ac2;
        case 0x5ac5: goto loc_5ac5;
        case 0x5ad1: goto loc_5ad1;
        case 0x5ad2: goto loc_5ad2;
        case 0x5ada: goto loc_5ada;
        default: break;
    }

loc_5a99:
    /* LD HL,$21ff */
    /* 2d:5a99 */     ctx->hl = 0x21ff;
    /* POP HL */
    /* 2d:5a9c */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$3fff */
    /* 2d:5a9d */     ctx->hl = 0x3fff;
    /* LD A,$a2 */
    /* 2d:5aa0 */     ctx->a = 0xa2;
    /* CCF */
    /* 2d:5aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 2d:5aa3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 2d:5aa4 */     ctx->hl++;
    /* AND E */
    /* 2d:5aa5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 2d:5aa6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2d:5aa7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 2d:5aa8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2d:5aa9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 2d:5aaa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 2d:5aab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:5aac */     /* NOP */
    /* ADD A,B */
    /* 2d:5aad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:5aae */     /* NOP */
    /* RST $38 */
    /* 2d:5aaf */     gb_push16(ctx, 0x5ab0);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab0:
    /* CCF */
    /* 2d:5ab0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2d:5ab1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:5ab2 */     gb_push16(ctx, 0x5ab3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab3:
    /* RST $38 */
    /* 2d:5ab3 */     gb_push16(ctx, 0x5ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab4:
    /* RST $38 */
    /* 2d:5ab4 */     gb_push16(ctx, 0x5ab5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab5:
    /* RST $38 */
    /* 2d:5ab5 */     gb_push16(ctx, 0x5ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab6:
    /* RST $38 */
    /* 2d:5ab6 */     gb_push16(ctx, 0x5ab7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab7:
    /* RST $38 */
    /* 2d:5ab7 */     gb_push16(ctx, 0x5ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab8:
    /* RST $38 */
    /* 2d:5ab8 */     gb_push16(ctx, 0x5ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab9:
    /* RST $38 */
    /* 2d:5ab9 */     gb_push16(ctx, 0x5aba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aba:
    /* CP $01 */
    /* 2d:5aba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 2d:5abc */     /* NOP */
    /* LD BC,$ff00 */
    /* 2d:5abd */     ctx->bc = 0xff00;
    /* RST $38 */
    /* 2d:5ac0 */     gb_push16(ctx, 0x5ac1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac1:
    /* RST $38 */
    /* 2d:5ac1 */     gb_push16(ctx, 0x5ac2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac2:
    /* SBC A,A */
    /* 2d:5ac2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2d:5ac3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 2d:5ac4 */     gb_push16(ctx, 0x5ac5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac5:
    /* ADD A,B */
    /* 2d:5ac5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 2d:5ac6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 2d:5ac8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 2d:5ac9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 2d:5aca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 2d:5acb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2d:5acc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 2d:5acd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 2d:5ace */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 2d:5acf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:5ad0 */     gb_push16(ctx, 0x5ad1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ad1:
    /* RST $38 */
    /* 2d:5ad1 */     gb_push16(ctx, 0x5ad2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ad2:
    /* LD SP,HL */
    /* 2d:5ad2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 2d:5ad3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 2d:5ad4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 2d:5ad5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 2d:5ad6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 2d:5ad9 */     gb_push16(ctx, 0x5ada);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ada:
    /* RET */
    /* 2d:5ada */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:5d8d */
void func_2d_5d8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d8d: goto loc_5d8d;
        case 0x5d91: goto loc_5d91;
        case 0x5d92: goto loc_5d92;
        case 0x7fc3: goto loc_7fc3;
        case 0x7fc5: goto loc_7fc5;
        case 0x7fc7: goto loc_7fc7;
        case 0x7fc9: goto loc_7fc9;
        case 0x7fcb: goto loc_7fcb;
        case 0x7fcd: goto loc_7fcd;
        case 0x7fcf: goto loc_7fcf;
        case 0x7fd2: goto loc_7fd2;
        case 0x7fd4: goto loc_7fd4;
        case 0x7fd6: goto loc_7fd6;
        case 0x7fd8: goto loc_7fd8;
        case 0x7fda: goto loc_7fda;
        case 0x7fdc: goto loc_7fdc;
        case 0x7fde: goto loc_7fde;
        default: break;
    }

loc_5d8d:
    /* LD SP,HL */
    /* 2d:5d8d */     ctx->sp = ctx->hl;
    /* CP $fc */
    /* 2d:5d8e */     gb_cp8(ctx, 0xfc);
    /* RST $38 */
    /* 2d:5d90 */     gb_push16(ctx, 0x5d91);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d91:
    /* RST $38 */
    /* 2d:5d91 */     gb_push16(ctx, 0x5d92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d92:
    /* INC SP */
    /* 2d:5d92 */     ctx->sp++;
    /* INC BC */
    /* 2d:5d93 */     ctx->bc++;
    /* JP $7fc3 */
    /* 2d:5d94 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fc3; return;
loc_7fc3:
    /* NOP */
    /* 2d:7fc3 */     /* NOP */
    /* RST $38 */
    /* 2d:7fc4 */     gb_push16(ctx, 0x7fc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc5:
    /* NOP */
    /* 2d:7fc5 */     /* NOP */
    /* RST $38 */
    /* 2d:7fc6 */     gb_push16(ctx, 0x7fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc7:
    /* NOP */
    /* 2d:7fc7 */     /* NOP */
    /* RST $38 */
    /* 2d:7fc8 */     gb_push16(ctx, 0x7fc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc9:
    /* NOP */
    /* 2d:7fc9 */     /* NOP */
    /* RST $38 */
    /* 2d:7fca */     gb_push16(ctx, 0x7fcb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcb:
    /* NOP */
    /* 2d:7fcb */     /* NOP */
    /* RST $38 */
    /* 2d:7fcc */     gb_push16(ctx, 0x7fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcd:
    /* NOP */
    /* 2d:7fcd */     /* NOP */
    /* RST $38 */
    /* 2d:7fce */     gb_push16(ctx, 0x7fcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcf:
    /* NOP */
    /* 2d:7fcf */     /* NOP */
    /* NOP */
    /* 2d:7fd0 */     /* NOP */
    /* RST $38 */
    /* 2d:7fd1 */     gb_push16(ctx, 0x7fd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd2:
    /* NOP */
    /* 2d:7fd2 */     /* NOP */
    /* RST $38 */
    /* 2d:7fd3 */     gb_push16(ctx, 0x7fd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd4:
    /* NOP */
    /* 2d:7fd4 */     /* NOP */
    /* RST $38 */
    /* 2d:7fd5 */     gb_push16(ctx, 0x7fd6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd6:
    /* NOP */
    /* 2d:7fd6 */     /* NOP */
    /* RST $38 */
    /* 2d:7fd7 */     gb_push16(ctx, 0x7fd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd8:
    /* NOP */
    /* 2d:7fd8 */     /* NOP */
    /* RST $38 */
    /* 2d:7fd9 */     gb_push16(ctx, 0x7fda);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fda:
    /* NOP */
    /* 2d:7fda */     /* NOP */
    /* RST $38 */
    /* 2d:7fdb */     gb_push16(ctx, 0x7fdc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fdc:
    /* NOP */
    /* 2d:7fdc */     /* NOP */
    /* RST $38 */
    /* 2d:7fdd */     gb_push16(ctx, 0x7fde);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fde:
    /* NOP */
    /* 2d:7fde */     /* NOP */
    ctx->pc = 0x7fdf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fdf in bank 45 */
    return;
}

/* Function at 2d:5e0f */
void func_2d_5e0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e0f: goto loc_5e0f;
        default: break;
    }

loc_5e0f:
    /* OR E */
    /* 2d:5e0f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 2d:5e10 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2d:5e13 */     ctx->bc++;
    /* DEC B */
    /* 2d:5e14 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2d:5e15 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2d:5e16 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 2d:5e17 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:5e30 */
void func_2d_5e30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e30: goto loc_5e30;
        default: break;
    }

loc_5e30:
    /* SET n,r */
    /* 2d:5e30 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 2d:5e32 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 2d:5e34 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 2d:5e35 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 2d:5e36 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 2d:5e37 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 2d:5e38 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 2d:5e39 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 2d:5e3a */     ctx->l = ctx->a;
    /* DEC A */
    /* 2d:5e3b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 2d:5e3c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 2d:6049 */
void func_2d_6049(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6049: goto loc_6049;
        case 0x604d: goto loc_604d;
        case 0x6053: goto loc_6053;
        case 0x6055: goto loc_6055;
        case 0x6057: goto loc_6057;
        case 0x605f: goto loc_605f;
        default: break;
    }

loc_6049:
    /* LD ($10fb),SP */
    /* 2d:6049 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:604c */     gb_push16(ctx, 0x604d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_604d:
    /* STOP */
    /* 2d:604d */     gb_stop(ctx);
    /* STOP */
    /* 2d:604f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6051 */     /* NOP */
    /* RST $38 */
    /* 2d:6052 */     gb_push16(ctx, 0x6053);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6053:
    /* NOP */
    /* 2d:6053 */     /* NOP */
    /* RST $38 */
    /* 2d:6054 */     gb_push16(ctx, 0x6055);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6055:
    /* NOP */
    /* 2d:6055 */     /* NOP */
    /* RST $38 */
    /* 2d:6056 */     gb_push16(ctx, 0x6057);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6057:
    /* LDH ($FF00+$3f),A */
    /* 2d:6057 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6059 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:605b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:605e */     gb_push16(ctx, 0x605f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_605f:
    /* LD ($10f7),SP */
    /* 2d:605f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6062 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6063 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6065 */     gb_tick(ctx, 12);
    ctx->pc = 0x605f; return;
}

/* Function at 2d:6072 */
void func_2d_6072(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6072: goto loc_6072;
        case 0x6073: goto loc_6073;
        case 0x607d: goto loc_607d;
        case 0x607f: goto loc_607f;
        case 0x6090: goto loc_6090;
        case 0x60b2: goto loc_60b2;
        case 0x60c3: goto loc_60c3;
        default: break;
    }

loc_6072:
    /* RST $18 */
    /* 2d:6072 */     gb_push16(ctx, 0x6073);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6073:
    /* LD ($182f),SP */
    /* 2d:6073 */     gb_write16(ctx, 0x182f, ctx->sp);
    /* RRA */
    /* 2d:6076 */     gb_rra(ctx);
    /* LDH A,($FF00+$ff) */
    /* 2d:6077 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 2d:6079 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2d:607b */     /* NOP */
    /* RST $38 */
    /* 2d:607c */     gb_push16(ctx, 0x607d);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_607d:
    /* NOP */
    /* 2d:607d */     /* NOP */
    /* RST $38 */
    /* 2d:607e */     gb_push16(ctx, 0x607f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_607f:
    /* NOP */
    /* 2d:607f */     /* NOP */
    /* LDH A,($FF00+$0f) */
    /* 2d:6080 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* SUB (HL) */
    /* 2d:6082 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 2d:6083 */     ctx->l = ctx->a;
    /* SUB (HL) */
    /* 2d:6084 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 2d:6085 */     ctx->l = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 2d:6086 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD C,$f1 */
    /* 2d:6088 */     ctx->c = 0xf1;
    /* LD L,(HL) */
    /* 2d:608a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 2d:608b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,(HL) */
    /* 2d:608c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 2d:608d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 2d:608e */     /* NOP */
    /* RST $38 */
    /* 2d:608f */     gb_push16(ctx, 0x6090);
    ctx->pc = 0x38;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6090:
    /* LDH A,($FF00+$0f) */
    /* 2d:6090 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* OR $0f */
    /* 2d:6092 */     gb_or8(ctx, 0x0f);
    /* OR $0f */
    /* 2d:6094 */     gb_or8(ctx, 0x0f);
    /* STOP */
    /* 2d:6096 */     gb_stop(ctx);
    /* RRA */
    /* 2d:6098 */     gb_rra(ctx);
    /* LDH ($FF00+$67),A */
    /* 2d:6099 */     gb_write8(ctx, 0xff67, ctx->a);
    /* SBC A,B */
    /* 2d:609b */     gb_sbc8(ctx, ctx->b);
    /* LD H,A */
    /* 2d:609c */     ctx->h = ctx->a;
    /* SBC A,B */
    /* 2d:609d */     gb_sbc8(ctx, ctx->b);
    /* RLCA */
    /* 2d:609e */     gb_rlca(ctx);
    /* LD HL,SP+-32 */
    /* 2d:609f */     gb_ld_hl_sp_n(ctx, -32);
    /* RRA */
    /* 2d:60a1 */     gb_rra(ctx);
    /* AND $19 */
    /* 2d:60a2 */     gb_and8(ctx, 0x19);
    /* AND $19 */
    /* 2d:60a4 */     gb_and8(ctx, 0x19);
    /* LD HL,SP+7 */
    /* 2d:60a6 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD ($6ff7),SP */
    /* 2d:60a8 */     gb_write16(ctx, 0x6ff7, ctx->sp);
    /* LDH A,($FF00+$6f) */
    /* 2d:60ab */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LDH A,($FF00+$0f) */
    /* 2d:60ad */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$00) */
    /* 2d:60af */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2d:60b1 */     gb_push16(ctx, 0x60b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60b2:
    /* HALT */
    /* 2d:60b2 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x60b3;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x60b3;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,A */
    /* 2d:60b3 */     gb_adc8(ctx, ctx->a);
    /* HALT */
    /* 2d:60b4 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x60b5;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x60b5;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,A */
    /* 2d:60b5 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2d:60b6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2d:60b7 */     gb_adc8(ctx, ctx->a);
    /* RLCA */
    /* 2d:60b8 */     gb_rlca(ctx);
    /* LD HL,SP+105 */
    /* 2d:60b9 */     gb_ld_hl_sp_n(ctx, 105);
    /* OR $69 */
    /* 2d:60bb */     gb_or8(ctx, 0x69);
    /* OR $0f */
    /* 2d:60bd */     gb_or8(ctx, 0x0f);
    /* LDH A,($FF00+$60) */
    /* 2d:60bf */     ctx->a = gb_read8(ctx, 0xff60);
    /* INC E */
    /* 2d:60c1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RET Z */
    /* 2d:60c2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60c3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60c3:
    /* RLCA */
    /* 2d:60c3 */     gb_rlca(ctx);
    /* ADD A,L */
    /* 2d:60c4 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 2d:60c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,L */
    /* 2d:60c6 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 2d:60c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET */
    /* 2d:60c8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2d:60c9 */
void func_2d_60c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c9: goto loc_60c9;
        case 0x60cc: goto loc_60cc;
        case 0x60f6: goto loc_60f6;
        case 0x60f7: goto loc_60f7;
        case 0x60ff: goto loc_60ff;
        case 0x6106: goto loc_6106;
        case 0x610d: goto loc_610d;
        case 0x610f: goto loc_610f;
        case 0x6117: goto loc_6117;
        case 0x611d: goto loc_611d;
        case 0x611f: goto loc_611f;
        case 0x6121: goto loc_6121;
        case 0x6125: goto loc_6125;
        case 0x6131: goto loc_6131;
        case 0x6133: goto loc_6133;
        case 0x6139: goto loc_6139;
        case 0x6141: goto loc_6141;
        case 0x6143: goto loc_6143;
        case 0x6145: goto loc_6145;
        case 0x6147: goto loc_6147;
        default: break;
    }

loc_60c9:
    /* LD B,$30 */
    /* 2d:60c9 */     ctx->b = 0x30;
    /* RST $08 */
    /* 2d:60cb */     gb_push16(ctx, 0x60cc);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cc:
    /* NOP */
    /* 2d:60cc */     /* NOP */
    /* LD A,A */
    /* 2d:60cd */     ctx->a = ctx->a;
    /* JR 38 */
    /* 2d:60ce */     gb_tick(ctx, 12);
    ctx->pc = 0x60f6; return;
loc_60f6:
    /* AND C */
    /* 2d:60f6 */     gb_and8(ctx, ctx->c);
    ctx->pc = 0x60f7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_60f7:
    /* LD B,B */
    /* 2d:60f7 */     ctx->b = ctx->b;
    /* ADD A,C */
    /* 2d:60f8 */     gb_add8(ctx, ctx->c);
    /* LD B,B */
    /* 2d:60f9 */     ctx->b = ctx->b;
    /* LD HL,$53c0 */
    /* 2d:60fa */     ctx->hl = 0x53c0;
    /* JR NZ,38 */
    /* 2d:60fd */     if (!ctx->f_z) {
        ctx->pc = 0x6125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60ff:
    /* JR 5 */
    /* 2d:60ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6106; return;
loc_6106:
    /* INC DE */
    /* 2d:6106 */     ctx->de++;
    /* NOP */
    /* 2d:6107 */     /* NOP */
    /* LD H,$00 */
    /* 2d:6108 */     ctx->h = 0x00;
    /* CALL $1b00 */
    /* 2d:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x1b00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* NOP */
    /* 2d:610d */     /* NOP */
    /* RST $30 */
    /* 2d:610e */     gb_push16(ctx, 0x610f);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610f:
    /* NOP */
    /* 2d:610f */     /* NOP */
    /* AND B */
    /* 2d:6110 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:6111 */     /* NOP */
    /* AND B */
    /* 2d:6112 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:6113 */     /* NOP */
    /* AND H */
    /* 2d:6114 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2d:6115 */     /* NOP */
    /* RET NC */
    /* 2d:6116 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6117;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6117:
    /* NOP */
    /* 2d:6117 */     /* NOP */
    /* LD L,B */
    /* 2d:6118 */     ctx->l = ctx->b;
    /* NOP */
    /* 2d:6119 */     /* NOP */
    /* OR A */
    /* 2d:611a */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2d:611b */     /* NOP */
    /* RET C */
    /* 2d:611c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x611d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611d:
    /* NOP */
    /* 2d:611d */     /* NOP */
    /* RST $28 */
    /* 2d:611e */     gb_push16(ctx, 0x611f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_611f:
    /* NOP */
    /* 2d:611f */     /* NOP */
    /* RST $30 */
    /* 2d:6120 */     gb_push16(ctx, 0x6121);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6121:
    /* NOP */
    /* 2d:6121 */     /* NOP */
    /* DEC DE */
    /* 2d:6122 */     ctx->de--;
    /* NOP */
    /* 2d:6123 */     /* NOP */
    ctx->pc = 0x6124;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6124 in bank 45 */
    return;
loc_6125:
    /* NOP */
    /* 2d:6125 */     /* NOP */
    /* LD D,$00 */
    /* 2d:6126 */     ctx->d = 0x00;
    /* DEC BC */
    /* 2d:6128 */     ctx->bc--;
    /* NOP */
    /* 2d:6129 */     /* NOP */
    /* DEC B */
    /* 2d:612a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2d:612b */     /* NOP */
    /* LD B,L */
    /* 2d:612c */     ctx->b = ctx->l;
    /* NOP */
    /* 2d:612d */     /* NOP */
    /* DEC B */
    /* 2d:612e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2d:612f */     /* NOP */
    /* RST $28 */
    /* 2d:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* NOP */
    /* 2d:6131 */     /* NOP */
    /* RET C */
    /* 2d:6132 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6133;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6133:
    /* NOP */
    /* 2d:6133 */     /* NOP */
    /* OR A */
    /* 2d:6134 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2d:6135 */     /* NOP */
    /* LD L,B */
    /* 2d:6136 */     ctx->l = ctx->b;
    /* NOP */
    /* 2d:6137 */     /* NOP */
    /* RET NC */
    /* 2d:6138 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6139;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6139:
    /* NOP */
    /* 2d:6139 */     /* NOP */
    /* AND H */
    /* 2d:613a */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2d:613b */     /* NOP */
    /* AND B */
    /* 2d:613c */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:613d */     /* NOP */
    /* AND B */
    /* 2d:613e */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:613f */     /* NOP */
    /* RST $38 */
    /* 2d:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* NOP */
    /* 2d:6141 */     /* NOP */
    /* RST $38 */
    /* 2d:6142 */     gb_push16(ctx, 0x6143);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6143:
    /* NOP */
    /* 2d:6143 */     /* NOP */
    /* RST $38 */
    /* 2d:6144 */     gb_push16(ctx, 0x6145);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6145:
    /* NOP */
    /* 2d:6145 */     /* NOP */
    /* RST $38 */
    /* 2d:6146 */     gb_push16(ctx, 0x6147);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6147:
    /* RLCA */
    /* 2d:6147 */     gb_rlca(ctx);
    ctx->pc = 0x6148;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6148 in bank 45 */
    return;
}

/* Function at 2d:60d0 */
void func_2d_60d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60d0: goto loc_60d0;
        case 0x60e0: goto loc_60e0;
        case 0x60f7: goto loc_60f7;
        case 0x60ff: goto loc_60ff;
        case 0x6106: goto loc_6106;
        case 0x610d: goto loc_610d;
        case 0x610f: goto loc_610f;
        case 0x6117: goto loc_6117;
        case 0x611d: goto loc_611d;
        case 0x611f: goto loc_611f;
        case 0x6121: goto loc_6121;
        case 0x6125: goto loc_6125;
        case 0x6131: goto loc_6131;
        case 0x6133: goto loc_6133;
        case 0x6139: goto loc_6139;
        case 0x6141: goto loc_6141;
        case 0x6143: goto loc_6143;
        case 0x6145: goto loc_6145;
        case 0x6147: goto loc_6147;
        case 0x7c71: goto loc_7c71;
        case 0x7c72: goto loc_7c72;
        case 0x7c77: goto loc_7c77;
        case 0x7c7c: goto loc_7c7c;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c7e: goto loc_7c7e;
        case 0x7c7f: goto loc_7c7f;
        case 0x7c80: goto loc_7c80;
        case 0x7c81: goto loc_7c81;
        case 0x7c8f: goto loc_7c8f;
        case 0x7c9c: goto loc_7c9c;
        case 0x7ca0: goto loc_7ca0;
        case 0x7ca2: goto loc_7ca2;
        case 0x7ca8: goto loc_7ca8;
        case 0x7caa: goto loc_7caa;
        case 0x7cb2: goto loc_7cb2;
        case 0x7cba: goto loc_7cba;
        case 0x7cc1: goto loc_7cc1;
        case 0x7cc2: goto loc_7cc2;
        case 0x7cc3: goto loc_7cc3;
        case 0x7cc4: goto loc_7cc4;
        case 0x7cc7: goto loc_7cc7;
        case 0x7cce: goto loc_7cce;
        case 0x7cf2: goto loc_7cf2;
        case 0x7cf3: goto loc_7cf3;
        case 0x7cf5: goto loc_7cf5;
        case 0x7cf6: goto loc_7cf6;
        case 0x7cf7: goto loc_7cf7;
        case 0x7cf8: goto loc_7cf8;
        case 0x7cf9: goto loc_7cf9;
        case 0x7cfb: goto loc_7cfb;
        case 0x7d00: goto loc_7d00;
        case 0x7d01: goto loc_7d01;
        case 0x7d03: goto loc_7d03;
        case 0x7d05: goto loc_7d05;
        case 0x7d0a: goto loc_7d0a;
        case 0x7d0b: goto loc_7d0b;
        default: break;
    }

loc_60d0:
    /* INC BC */
    /* 2d:60d0 */     ctx->bc++;
    /* STOP */
    /* 2d:60d1 */     gb_stop(ctx);
    /* LDH A,($FF00+$84) */
    /* 2d:60d3 */     ctx->a = gb_read8(ctx, 0xff84);
    /* LD B,B */
    /* 2d:60d5 */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 2d:60d6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 2d:60d7 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:60d8 */     /* NOP */
    /* ADD A,D */
    /* 2d:60d9 */     gb_add8(ctx, ctx->d);
    /* LD B,H */
    /* 2d:60da */     ctx->b = ctx->h;
    /* ADD A,D */
    /* 2d:60db */     gb_add8(ctx, ctx->d);
    /* INC A */
    /* 2d:60dc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP NZ,$7c80 */
    /* 2d:60dd */     if (!ctx->f_z) {
        ctx->pc = 0x7c80;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60e0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_60e0:
    /* LD BC,$1c3e */
    /* 2d:60e0 */     ctx->bc = 0x1c3e;
    /* LD H,E */
    /* 2d:60e3 */     ctx->h = ctx->e;
    /* LD (HL+),A */
    /* 2d:60e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:60e4 */     ctx->hl++;
    /* LD B,C */
    /* 2d:60e5 */     ctx->b = ctx->c;
    /* LD B,B */
    /* 2d:60e6 */     ctx->b = ctx->b;
    /* LD BC,$0142 */
    /* 2d:60e7 */     ctx->bc = 0x0142;
    /* INC A */
    /* 2d:60ea */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 2d:60eb */     ctx->bc++;
    /* ADD A,B */
    /* 2d:60ec */     gb_add8(ctx, ctx->b);
    /* LD E,$c0 */
    /* 2d:60ed */     ctx->e = 0xc0;
    /* NOP */
    /* 2d:60ef */     /* NOP */
    /* NOP */
    /* 2d:60f0 */     /* NOP */
    /* LD HL,SP+96 */
    /* 2d:60f1 */     gb_ld_hl_sp_n(ctx, 96);
    /* SBC A,(HL) */
    /* 2d:60f3 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$a121 */
    /* 2d:60f4 */     if (!ctx->f_c) {
        ctx->pc = 0xa121;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60f7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_60f7:
    /* LD B,B */
    /* 2d:60f7 */     ctx->b = ctx->b;
    /* ADD A,C */
    /* 2d:60f8 */     gb_add8(ctx, ctx->c);
    /* LD B,B */
    /* 2d:60f9 */     ctx->b = ctx->b;
    /* LD HL,$53c0 */
    /* 2d:60fa */     ctx->hl = 0x53c0;
    /* JR NZ,38 */
    /* 2d:60fd */     if (!ctx->f_z) {
        ctx->pc = 0x6125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60ff:
    /* JR 5 */
    /* 2d:60ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6106; return;
loc_6106:
    /* INC DE */
    /* 2d:6106 */     ctx->de++;
    /* NOP */
    /* 2d:6107 */     /* NOP */
    /* LD H,$00 */
    /* 2d:6108 */     ctx->h = 0x00;
    /* CALL $1b00 */
    /* 2d:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x1b00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* NOP */
    /* 2d:610d */     /* NOP */
    /* RST $30 */
    /* 2d:610e */     gb_push16(ctx, 0x610f);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610f:
    /* NOP */
    /* 2d:610f */     /* NOP */
    /* AND B */
    /* 2d:6110 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:6111 */     /* NOP */
    /* AND B */
    /* 2d:6112 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:6113 */     /* NOP */
    /* AND H */
    /* 2d:6114 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2d:6115 */     /* NOP */
    /* RET NC */
    /* 2d:6116 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6117;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6117:
    /* NOP */
    /* 2d:6117 */     /* NOP */
    /* LD L,B */
    /* 2d:6118 */     ctx->l = ctx->b;
    /* NOP */
    /* 2d:6119 */     /* NOP */
    /* OR A */
    /* 2d:611a */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2d:611b */     /* NOP */
    /* RET C */
    /* 2d:611c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x611d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611d:
    /* NOP */
    /* 2d:611d */     /* NOP */
    /* RST $28 */
    /* 2d:611e */     gb_push16(ctx, 0x611f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_611f:
    /* NOP */
    /* 2d:611f */     /* NOP */
    /* RST $30 */
    /* 2d:6120 */     gb_push16(ctx, 0x6121);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6121:
    /* NOP */
    /* 2d:6121 */     /* NOP */
    /* DEC DE */
    /* 2d:6122 */     ctx->de--;
    /* NOP */
    /* 2d:6123 */     /* NOP */
    ctx->pc = 0x6124;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6124 in bank 45 */
    return;
loc_6125:
    /* NOP */
    /* 2d:6125 */     /* NOP */
    /* LD D,$00 */
    /* 2d:6126 */     ctx->d = 0x00;
    /* DEC BC */
    /* 2d:6128 */     ctx->bc--;
    /* NOP */
    /* 2d:6129 */     /* NOP */
    /* DEC B */
    /* 2d:612a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2d:612b */     /* NOP */
    /* LD B,L */
    /* 2d:612c */     ctx->b = ctx->l;
    /* NOP */
    /* 2d:612d */     /* NOP */
    /* DEC B */
    /* 2d:612e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2d:612f */     /* NOP */
    /* RST $28 */
    /* 2d:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* NOP */
    /* 2d:6131 */     /* NOP */
    /* RET C */
    /* 2d:6132 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6133;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6133:
    /* NOP */
    /* 2d:6133 */     /* NOP */
    /* OR A */
    /* 2d:6134 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 2d:6135 */     /* NOP */
    /* LD L,B */
    /* 2d:6136 */     ctx->l = ctx->b;
    /* NOP */
    /* 2d:6137 */     /* NOP */
    /* RET NC */
    /* 2d:6138 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6139;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6139:
    /* NOP */
    /* 2d:6139 */     /* NOP */
    /* AND H */
    /* 2d:613a */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 2d:613b */     /* NOP */
    /* AND B */
    /* 2d:613c */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:613d */     /* NOP */
    /* AND B */
    /* 2d:613e */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 2d:613f */     /* NOP */
    /* RST $38 */
    /* 2d:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* NOP */
    /* 2d:6141 */     /* NOP */
    /* RST $38 */
    /* 2d:6142 */     gb_push16(ctx, 0x6143);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6143:
    /* NOP */
    /* 2d:6143 */     /* NOP */
    /* RST $38 */
    /* 2d:6144 */     gb_push16(ctx, 0x6145);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6145:
    /* NOP */
    /* 2d:6145 */     /* NOP */
    /* RST $38 */
    /* 2d:6146 */     gb_push16(ctx, 0x6147);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6147:
    /* RLCA */
    /* 2d:6147 */     gb_rlca(ctx);
    ctx->pc = 0x6148;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6148 in bank 45 */
    return;
loc_7c71:
    /* RST $38 */
    /* 2d:7c71 */     gb_push16(ctx, 0x7c72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c72:
    /* RLCA */
    /* 2d:7c72 */     gb_rlca(ctx);
    /* INC BC */
    /* 2d:7c73 */     ctx->bc++;
    /* CALL $9d33 */
    /* 2d:7c74 */     gb_push16(ctx, 0x7c77);
    ctx->pc = 0x9d33;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7c77:
    /* LD H,E */
    /* 2d:7c77 */     ctx->h = ctx->e;
    /* CP L */
    /* 2d:7c78 */     gb_cp8(ctx, ctx->l);
    /* LD B,E */
    /* 2d:7c79 */     ctx->b = ctx->e;
    /* INC BC */
    /* 2d:7c7a */     ctx->bc++;
    /* RST $38 */
    /* 2d:7c7b */     gb_push16(ctx, 0x7c7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7c:
    /* RST $38 */
    /* 2d:7c7c */     gb_push16(ctx, 0x7c7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7d:
    /* RST $38 */
    /* 2d:7c7d */     gb_push16(ctx, 0x7c7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7e:
    /* RST $38 */
    /* 2d:7c7e */     gb_push16(ctx, 0x7c7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c7f:
    /* RST $38 */
    /* 2d:7c7f */     gb_push16(ctx, 0x7c80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c80:
    /* NOP */
    /* 2d:7c80 */     /* NOP */
    ctx->pc = 0x7c81;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7c81:
    /* NOP */
    /* 2d:7c81 */     /* NOP */
    /* NOP */
    /* 2d:7c82 */     /* NOP */
    /* NOP */
    /* 2d:7c83 */     /* NOP */
    /* LD BC,$0701 */
    /* 2d:7c84 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 2d:7c87 */     gb_rlca(ctx);
    /* INC C */
    /* 2d:7c88 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2d:7c89 */     gb_rrca(ctx);
    /* CCF */
    /* 2d:7c8a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2d:7c8b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,A */
    /* 2d:7c8c */     ctx->h = ctx->a;
    /* LD A,B */
    /* 2d:7c8d */     ctx->a = ctx->b;
    /* RST $08 */
    /* 2d:7c8e */     gb_push16(ctx, 0x7c8f);
    ctx->pc = 0x08;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c8f:
    /* LDH A,($FF00+$3c) */
    /* 2d:7c8f */     ctx->a = gb_read8(ctx, 0xff3c);
    /* INC A */
    /* 2d:7c91 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SBC A,$e6 */
    /* 2d:7c92 */     gb_sbc8(ctx, 0xe6);
    /* OR (HL) */
    /* 2d:7c94 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,$f6 */
    /* 2d:7c95 */     gb_adc8(ctx, 0xf6);
    /* CP $ce */
    /* 2d:7c97 */     gb_cp8(ctx, 0xce);
    /* LD A,$c3 */
    /* 2d:7c99 */     ctx->a = 0xc3;
    /* RST $38 */
    /* 2d:7c9b */     gb_push16(ctx, 0x7c9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c9c:
    /* OR E */
    /* 2d:7c9c */     gb_or8(ctx, ctx->e);
    /* LD A,A */
    /* 2d:7c9d */     ctx->a = ctx->a;
    /* DEC BC */
    /* 2d:7c9e */     ctx->bc--;
    /* RST $38 */
    /* 2d:7c9f */     gb_push16(ctx, 0x7ca0);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca0:
    /* NOP */
    /* 2d:7ca0 */     /* NOP */
    /* RST $38 */
    /* 2d:7ca1 */     gb_push16(ctx, 0x7ca2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca2:
    /* LD BC,$31fe */
    /* 2d:7ca2 */     ctx->bc = 0x31fe;
    /* ADC A,$20 */
    /* 2d:7ca5 */     gb_adc8(ctx, 0x20);
    /* RST $08 */
    /* 2d:7ca7 */     gb_push16(ctx, 0x7ca8);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ca8:
    /* JR Z,-57 */
    /* 2d:7ca8 */     if (ctx->f_z) {
        ctx->pc = 0x7c71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7caa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7caa:
    /* DEC D */
    /* 2d:7caa */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LDH (C),A */
    /* 2d:7cab */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD ($07f1),SP */
    /* 2d:7cac */     gb_write16(ctx, 0x07f1, ctx->sp);
    /* LD HL,SP+0 */
    /* 2d:7caf */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2d:7cb1 */     gb_push16(ctx, 0x7cb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cb2:
    /* ADD A,B */
    /* 2d:7cb2 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 2d:7cb3 */     ctx->a = ctx->a;
    /* INC C */
    /* 2d:7cb4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),E */
    /* 2d:7cb5 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SUB H */
    /* 2d:7cb6 */     gb_sub8(ctx, ctx->h);
    /* LD H,E */
    /* 2d:7cb7 */     ctx->h = ctx->e;
    /* JR Z,-57 */
    /* 2d:7cb8 */     if (ctx->f_z) {
        ctx->pc = 0x7c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cba;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7cba:
    /* STOP */
    /* 2d:7cba */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 2d:7cbc */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 2d:7cbd */     gb_sbc8(ctx, ctx->c);
    /* ADC A,D */
    /* 2d:7cbe */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 2d:7cbf */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 2d:7cc0 */     gb_push16(ctx, 0x7cc1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc1:
    /* RST $38 */
    /* 2d:7cc1 */     gb_push16(ctx, 0x7cc2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc2:
    /* RST $38 */
    /* 2d:7cc2 */     gb_push16(ctx, 0x7cc3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc3:
    /* RST $38 */
    /* 2d:7cc3 */     gb_push16(ctx, 0x7cc4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc4:
    /* CP $fe */
    /* 2d:7cc4 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 2d:7cc6 */     gb_push16(ctx, 0x7cc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc7:
    /* CP $fb */
    /* 2d:7cc7 */     gb_cp8(ctx, 0xfb);
    /* LD SP,HL */
    /* 2d:7cc9 */     ctx->sp = ctx->hl;
    /* SBC A,H */
    /* 2d:7cca */     gb_sbc8(ctx, ctx->h);
    /* ADC A,E */
    /* 2d:7ccb */     gb_adc8(ctx, ctx->e);
    /* JR C,36 */
    /* 2d:7ccc */     if (ctx->f_c) {
        ctx->pc = 0x7cf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7cce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7cce:
    /* LD H,E */
    /* 2d:7cce */     ctx->h = ctx->e;
    /* LD B,B */
    /* 2d:7ccf */     ctx->b = ctx->b;
    /* LD SP,HL */
    /* 2d:7cd0 */     ctx->sp = ctx->hl;
    /* POP AF */
    /* 2d:7cd1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SCF */
    /* 2d:7cd2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC HL */
    /* 2d:7cd3 */     ctx->hl++;
    /* CP D */
    /* 2d:7cd4 */     gb_cp8(ctx, ctx->d);
    /* SUB A */
    /* 2d:7cd5 */     gb_sub8(ctx, ctx->a);
    /* LD (HL),$1f */
    /* 2d:7cd6 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x7cd8;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7cd8 in bank 45 */
    return;
loc_7cf2:
    /* RST $28 */
    /* 2d:7cf2 */     gb_push16(ctx, 0x7cf3);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf3:
    /* RRA */
    /* 2d:7cf3 */     gb_rra(ctx);
    /* RST $30 */
    /* 2d:7cf4 */     gb_push16(ctx, 0x7cf5);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf5:
    /* RST $08 */
    /* 2d:7cf5 */     gb_push16(ctx, 0x7cf6);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf6:
    /* RST $30 */
    /* 2d:7cf6 */     gb_push16(ctx, 0x7cf7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf7:
    /* RST $08 */
    /* 2d:7cf7 */     gb_push16(ctx, 0x7cf8);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf8:
    /* RST $30 */
    /* 2d:7cf8 */     gb_push16(ctx, 0x7cf9);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf9:
    /* ADC A,A */
    /* 2d:7cf9 */     gb_adc8(ctx, ctx->a);
    /* RST $20 */
    /* 2d:7cfa */     gb_push16(ctx, 0x7cfb);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cfb:
    /* RRA */
    /* 2d:7cfb */     gb_rra(ctx);
    /* ADC A,A */
    /* 2d:7cfc */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 2d:7cfd */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2d:7cfe */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2d:7cff */     gb_push16(ctx, 0x7d00);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d00:
    /* RST $38 */
    /* 2d:7d00 */     gb_push16(ctx, 0x7d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d01:
    /* POP HL */
    /* 2d:7d01 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2d:7d02 */     gb_push16(ctx, 0x7d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d03:
    /* PUSH AF */
    /* 2d:7d03 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RST $28 */
    /* 2d:7d04 */     gb_push16(ctx, 0x7d05);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d05:
    /* CP $cf */
    /* 2d:7d05 */     gb_cp8(ctx, 0xcf);
    /* LD HL,SP+-33 */
    /* 2d:7d07 */     gb_ld_hl_sp_n(ctx, -33);
    /* RST $28 */
    /* 2d:7d09 */     gb_push16(ctx, 0x7d0a);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d0a:
    /* RST $18 */
    /* 2d:7d0a */     gb_push16(ctx, 0x7d0b);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d0b:
    /* LD ($e9d6),A */
    /* 2d:7d0b */     gb_write8(ctx, 0xe9d6, ctx->a);
    /* RET */
    /* 2d:7d0e */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2d:6149 */
void func_2d_6149(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6149: goto loc_6149;
        case 0x614d: goto loc_614d;
        case 0x6153: goto loc_6153;
        case 0x6155: goto loc_6155;
        case 0x6157: goto loc_6157;
        case 0x615f: goto loc_615f;
        default: break;
    }

loc_6149:
    /* LD ($10fb),SP */
    /* 2d:6149 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:614c */     gb_push16(ctx, 0x614d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_614d:
    /* STOP */
    /* 2d:614d */     gb_stop(ctx);
    /* STOP */
    /* 2d:614f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6151 */     /* NOP */
    /* RST $38 */
    /* 2d:6152 */     gb_push16(ctx, 0x6153);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6153:
    /* NOP */
    /* 2d:6153 */     /* NOP */
    /* RST $38 */
    /* 2d:6154 */     gb_push16(ctx, 0x6155);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6155:
    /* NOP */
    /* 2d:6155 */     /* NOP */
    /* RST $38 */
    /* 2d:6156 */     gb_push16(ctx, 0x6157);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6157:
    /* LDH ($FF00+$3f),A */
    /* 2d:6157 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6159 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:615b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:615e */     gb_push16(ctx, 0x615f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_615f:
    /* LD ($10f7),SP */
    /* 2d:615f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6162 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6163 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6165 */     gb_tick(ctx, 12);
    ctx->pc = 0x615f; return;
}

/* Function at 2d:6249 */
void func_2d_6249(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6249: goto loc_6249;
        case 0x624d: goto loc_624d;
        case 0x6253: goto loc_6253;
        case 0x6255: goto loc_6255;
        case 0x6257: goto loc_6257;
        case 0x625f: goto loc_625f;
        default: break;
    }

loc_6249:
    /* LD ($10fb),SP */
    /* 2d:6249 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:624c */     gb_push16(ctx, 0x624d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_624d:
    /* STOP */
    /* 2d:624d */     gb_stop(ctx);
    /* STOP */
    /* 2d:624f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6251 */     /* NOP */
    /* RST $38 */
    /* 2d:6252 */     gb_push16(ctx, 0x6253);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6253:
    /* NOP */
    /* 2d:6253 */     /* NOP */
    /* RST $38 */
    /* 2d:6254 */     gb_push16(ctx, 0x6255);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6255:
    /* NOP */
    /* 2d:6255 */     /* NOP */
    /* RST $38 */
    /* 2d:6256 */     gb_push16(ctx, 0x6257);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6257:
    /* LDH ($FF00+$3f),A */
    /* 2d:6257 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6259 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:625b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:625e */     gb_push16(ctx, 0x625f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_625f:
    /* LD ($10f7),SP */
    /* 2d:625f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6262 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6263 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6265 */     gb_tick(ctx, 12);
    ctx->pc = 0x625f; return;
}

/* Function at 2d:6290 */
void func_2d_6290(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6290: goto loc_6290;
        case 0x6293: goto loc_6293;
        default: break;
    }

loc_6290:
    /* SUB B */
    /* 2d:6290 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 2d:6291 */     /* NOP */
    /* RET Z */
    /* 2d:6292 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6293;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6293:
    /* NOP */
    /* 2d:6293 */     /* NOP */
    /* LD H,H */
    /* 2d:6294 */     ctx->h = ctx->h;
    /* NOP */
    /* 2d:6295 */     /* NOP */
    /* OR D */
    /* 2d:6296 */     gb_or8(ctx, ctx->d);
    /* NOP */
    /* 2d:6297 */     /* NOP */
    /* RETI */
    /* 2d:6298 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6299 in bank 45 */
    return;
}

/* Function at 2d:6349 */
void func_2d_6349(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6349: goto loc_6349;
        case 0x634d: goto loc_634d;
        case 0x6353: goto loc_6353;
        case 0x6355: goto loc_6355;
        case 0x6357: goto loc_6357;
        case 0x635f: goto loc_635f;
        default: break;
    }

loc_6349:
    /* LD ($10fb),SP */
    /* 2d:6349 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:634c */     gb_push16(ctx, 0x634d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_634d:
    /* STOP */
    /* 2d:634d */     gb_stop(ctx);
    /* STOP */
    /* 2d:634f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6351 */     /* NOP */
    /* RST $38 */
    /* 2d:6352 */     gb_push16(ctx, 0x6353);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6353:
    /* NOP */
    /* 2d:6353 */     /* NOP */
    /* RST $38 */
    /* 2d:6354 */     gb_push16(ctx, 0x6355);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6355:
    /* NOP */
    /* 2d:6355 */     /* NOP */
    /* RST $38 */
    /* 2d:6356 */     gb_push16(ctx, 0x6357);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6357:
    /* LDH ($FF00+$3f),A */
    /* 2d:6357 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6359 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:635b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:635e */     gb_push16(ctx, 0x635f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_635f:
    /* LD ($10f7),SP */
    /* 2d:635f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6362 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6363 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6365 */     gb_tick(ctx, 12);
    ctx->pc = 0x635f; return;
}

/* Function at 2d:63d5 */
void func_2d_63d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63d5: goto loc_63d5;
        case 0x63d6: goto loc_63d6;
        case 0x63d8: goto loc_63d8;
        case 0x63df: goto loc_63df;
        case 0x63e1: goto loc_63e1;
        case 0x63e2: goto loc_63e2;
        case 0x6403: goto loc_6403;
        case 0x6406: goto loc_6406;
        case 0x6408: goto loc_6408;
        case 0x640c: goto loc_640c;
        case 0x6414: goto loc_6414;
        case 0x6416: goto loc_6416;
        case 0x6419: goto loc_6419;
        case 0x6420: goto loc_6420;
        case 0x642e: goto loc_642e;
        case 0x6434: goto loc_6434;
        case 0x6443: goto loc_6443;
        case 0x6445: goto loc_6445;
        case 0x6447: goto loc_6447;
        default: break;
    }

loc_63d5:
    /* RET NZ */
    /* 2d:63d5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d6:
    /* JR C,48 */
    /* 2d:63d6 */     if (ctx->f_c) {
        ctx->pc = 0x6408;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d8:
    /* LD HL,SP+48 */
    /* 2d:63d8 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+40 */
    /* 2d:63da */     gb_ld_hl_sp_n(ctx, 40);
    /* CALL Z,$c744 */
    /* 2d:63dc */     if (ctx->f_z) {
        gb_push16(ctx, 0x63df);
        ctx->pc = 0xc744;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63df;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_63df:
    /* ADD A,E */
    /* 2d:63df */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:63e0 */     gb_push16(ctx, 0x63e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63e1:
    /* RST $20 */
    /* 2d:63e1 */     gb_push16(ctx, 0x63e2);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63e2:
    /* LD A,$3c */
    /* 2d:63e2 */     ctx->a = 0x3c;
    /* INC E */
    /* 2d:63e4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR 28 */
    /* 2d:63e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6403; return;
loc_6403:
    /* NOP */
    /* 2d:6403 */     /* NOP */
    /* ADC A,(HL) */
    /* 2d:6404 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 2d:6405 */     /* NOP */
    ctx->pc = 0x6406;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6406:
    /* ADD A,$00 */
    /* 2d:6406 */     gb_add8(ctx, 0x00);
    ctx->pc = 0x6408;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6408:
    /* LD H,B */
    /* 2d:6408 */     ctx->h = ctx->b;
    /* NOP */
    /* 2d:6409 */     /* NOP */
    /* JR NC,0 */
    /* 2d:640a */     if (!ctx->f_c) {
        ctx->pc = 0x640c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x640c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_640c:
    /* LD E,B */
    /* 2d:640c */     ctx->e = ctx->b;
    /* NOP */
    /* 2d:640d */     /* NOP */
    /* RRCA */
    /* 2d:640e */     gb_rrca(ctx);
    /* NOP */
    /* 2d:640f */     /* NOP */
    /* RRCA */
    /* 2d:6410 */     gb_rrca(ctx);
    /* NOP */
    /* 2d:6411 */     /* NOP */
    /* JR 0 */
    /* 2d:6412 */     gb_tick(ctx, 12);
    ctx->pc = 0x6414; return;
loc_6414:
    /* JR NC,0 */
    /* 2d:6414 */     if (!ctx->f_c) {
        ctx->pc = 0x6416;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6416:
    /* LD H,D */
    /* 2d:6416 */     ctx->h = ctx->d;
    /* NOP */
    /* 2d:6417 */     /* NOP */
    /* RET NZ */
    /* 2d:6418 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6419;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6419:
    /* NOP */
    /* 2d:6419 */     /* NOP */
    /* ADC A,H */
    /* 2d:641a */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 2d:641b */     /* NOP */
    /* ADC A,H */
    /* 2d:641c */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 2d:641d */     /* NOP */
    /* ADD A,B */
    /* 2d:641e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:641f */     /* NOP */
    ctx->pc = 0x6420;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6420:
    /* LD BC,$3100 */
    /* 2d:6420 */     ctx->bc = 0x3100;
    /* NOP */
    /* 2d:6423 */     /* NOP */
    /* LD (HL),C */
    /* 2d:6424 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 2d:6425 */     /* NOP */
    /* LD H,E */
    /* 2d:6426 */     ctx->h = ctx->e;
    /* NOP */
    /* 2d:6427 */     /* NOP */
    /* LD B,$00 */
    /* 2d:6428 */     ctx->b = 0x00;
    /* INC C */
    /* 2d:642a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2d:642b */     /* NOP */
    /* JR 0 */
    /* 2d:642c */     gb_tick(ctx, 12);
    ctx->pc = 0x642e; return;
loc_642e:
    /* LDH A,($FF00+$00) */
    /* 2d:642e */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2d:6430 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR 0 */
    /* 2d:6432 */     gb_tick(ctx, 12);
    ctx->pc = 0x6434; return;
loc_6434:
    /* INC C */
    /* 2d:6434 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2d:6435 */     /* NOP */
    /* LD B,$00 */
    /* 2d:6436 */     ctx->b = 0x00;
    /* INC SP */
    /* 2d:6438 */     ctx->sp++;
    /* NOP */
    /* 2d:6439 */     /* NOP */
    /* LD SP,$8100 */
    /* 2d:643a */     ctx->sp = 0x8100;
    /* NOP */
    /* 2d:643d */     /* NOP */
    /* LD BC,$ff00 */
    /* 2d:643e */     ctx->bc = 0xff00;
    /* NOP */
    /* 2d:6441 */     /* NOP */
    /* RST $38 */
    /* 2d:6442 */     gb_push16(ctx, 0x6443);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6443:
    /* NOP */
    /* 2d:6443 */     /* NOP */
    /* RST $38 */
    /* 2d:6444 */     gb_push16(ctx, 0x6445);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6445:
    /* NOP */
    /* 2d:6445 */     /* NOP */
    /* RST $38 */
    /* 2d:6446 */     gb_push16(ctx, 0x6447);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6447:
    /* RLCA */
    /* 2d:6447 */     gb_rlca(ctx);
    ctx->pc = 0x6448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6448 in bank 45 */
    return;
}

/* Function at 2d:6449 */
void func_2d_6449(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6449: goto loc_6449;
        case 0x644d: goto loc_644d;
        case 0x6453: goto loc_6453;
        case 0x6455: goto loc_6455;
        case 0x6457: goto loc_6457;
        case 0x645f: goto loc_645f;
        default: break;
    }

loc_6449:
    /* LD ($10fb),SP */
    /* 2d:6449 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:644c */     gb_push16(ctx, 0x644d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_644d:
    /* STOP */
    /* 2d:644d */     gb_stop(ctx);
    /* STOP */
    /* 2d:644f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6451 */     /* NOP */
    /* RST $38 */
    /* 2d:6452 */     gb_push16(ctx, 0x6453);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6453:
    /* NOP */
    /* 2d:6453 */     /* NOP */
    /* RST $38 */
    /* 2d:6454 */     gb_push16(ctx, 0x6455);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6455:
    /* NOP */
    /* 2d:6455 */     /* NOP */
    /* RST $38 */
    /* 2d:6456 */     gb_push16(ctx, 0x6457);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6457:
    /* LDH ($FF00+$3f),A */
    /* 2d:6457 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6459 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:645b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:645e */     gb_push16(ctx, 0x645f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_645f:
    /* LD ($10f7),SP */
    /* 2d:645f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6462 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6463 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6465 */     gb_tick(ctx, 12);
    ctx->pc = 0x645f; return;
}

/* Function at 2d:6472 */
void func_2d_6472(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6472: goto loc_6472;
        case 0x6473: goto loc_6473;
        case 0x647d: goto loc_647d;
        case 0x647f: goto loc_647f;
        default: break;
    }

loc_6472:
    /* RST $18 */
    /* 2d:6472 */     gb_push16(ctx, 0x6473);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6473:
    /* LD ($182f),SP */
    /* 2d:6473 */     gb_write16(ctx, 0x182f, ctx->sp);
    /* RRA */
    /* 2d:6476 */     gb_rra(ctx);
    /* LDH A,($FF00+$ff) */
    /* 2d:6477 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 2d:6479 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2d:647b */     /* NOP */
    /* RST $38 */
    /* 2d:647c */     gb_push16(ctx, 0x647d);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647d:
    /* NOP */
    /* 2d:647d */     /* NOP */
    /* RST $38 */
    /* 2d:647e */     gb_push16(ctx, 0x647f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647f:
    /* NOP */
    /* 2d:647f */     /* NOP */
    /* LD HL,SP+0 */
    /* 2d:6480 */     gb_ld_hl_sp_n(ctx, 0);
    /* CP B */
    /* 2d:6482 */     gb_cp8(ctx, ctx->b);
    /* LD B,H */
    /* 2d:6483 */     ctx->b = ctx->h;
    /* LD SP,HL */
    /* 2d:6484 */     ctx->sp = ctx->hl;
    /* INC B */
    /* 2d:6485 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP HL */
    /* 2d:6486 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:64b6 */
void func_2d_64b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64b6: goto loc_64b6;
        case 0x64cd: goto loc_64cd;
        case 0x64f7: goto loc_64f7;
        case 0x6509: goto loc_6509;
        case 0x650d: goto loc_650d;
        case 0x6511: goto loc_6511;
        case 0x6513: goto loc_6513;
        case 0x651d: goto loc_651d;
        case 0x6523: goto loc_6523;
        case 0x6525: goto loc_6525;
        case 0x6539: goto loc_6539;
        case 0x653b: goto loc_653b;
        case 0x653f: goto loc_653f;
        case 0x6541: goto loc_6541;
        case 0x6543: goto loc_6543;
        case 0x6545: goto loc_6545;
        case 0x6547: goto loc_6547;
        case 0x6569: goto loc_6569;
        case 0x656b: goto loc_656b;
        case 0x656d: goto loc_656d;
        case 0x656f: goto loc_656f;
        case 0x6571: goto loc_6571;
        case 0x6573: goto loc_6573;
        case 0x657d: goto loc_657d;
        case 0x657f: goto loc_657f;
        case 0x6585: goto loc_6585;
        case 0x6589: goto loc_6589;
        case 0x6596: goto loc_6596;
        case 0x659b: goto loc_659b;
        default: break;
    }

loc_64b6:
    /* LD A,E */
    /* 2d:64b6 */     ctx->a = ctx->e;
    /* INC B */
    /* 2d:64b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,A */
    /* 2d:64b8 */     ctx->l = ctx->a;
    /* STOP */
    /* 2d:64b9 */     gb_stop(ctx);
    /* NOP */
    /* 2d:64bb */     /* NOP */
    /* LD A,A */
    /* 2d:64bc */     ctx->a = ctx->a;
    /* NOP */
    /* 2d:64bd */     /* NOP */
    /* LD BC,$803e */
    /* 2d:64be */     ctx->bc = 0x803e;
    /* NOP */
    /* 2d:64c1 */     /* NOP */
    /* LD B,B */
    /* 2d:64c2 */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 2d:64c3 */     gb_adc8(ctx, ctx->a);
    /* LD L,C */
    /* 2d:64c4 */     ctx->l = ctx->c;
    /* SUB B */
    /* 2d:64c5 */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 2d:64c6 */     gb_stop(ctx);
    /* STOP */
    /* 2d:64c8 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 2d:64ca */     gb_add16(ctx, ctx->bc);
    /* JR NC,70 */
    /* 2d:64cb */     if (!ctx->f_c) {
        ctx->pc = 0x6513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64cd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_64cd:
    /* ADD HL,SP */
    /* 2d:64cd */     gb_add16(ctx, ctx->sp);
    /* JR 39 */
    /* 2d:64ce */     gb_tick(ctx, 12);
    ctx->pc = 0x64f7; return;
loc_64f7:
    /* LD C,$e0 */
    /* 2d:64f7 */     ctx->c = 0xe0;
    /* INC DE */
    /* 2d:64f9 */     ctx->de++;
    /* NOP */
    /* 2d:64fa */     /* NOP */
    /* POP HL */
    /* 2d:64fb */     ctx->hl = gb_pop16(ctx);
    /* ADD A,B */
    /* 2d:64fc */     gb_add8(ctx, ctx->b);
    /* LD BC,$0001 */
    /* 2d:64fd */     ctx->bc = 0x0001;
    /* INC DE */
    /* 2d:6500 */     ctx->de++;
    /* INC B */
    /* 2d:6501 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$08 */
    /* 2d:6502 */     ctx->h = 0x08;
    /* LD C,H */
    /* 2d:6504 */     ctx->c = ctx->h;
    /* STOP */
    /* 2d:6505 */     gb_stop(ctx);
    /* JR NZ,48 */
    /* 2d:6507 */     if (!ctx->f_z) {
        ctx->pc = 0x6539;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6509;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6509:
    /* LD B,B */
    /* 2d:6509 */     ctx->b = ctx->b;
    /* LD H,H */
    /* 2d:650a */     ctx->h = ctx->h;
    /* ADD A,B */
    /* 2d:650b */     gb_add8(ctx, ctx->b);
    /* RET Z */
    /* 2d:650c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x650d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_650d:
    /* NOP */
    /* 2d:650d */     /* NOP */
    /* SUB B */
    /* 2d:650e */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 2d:650f */     /* NOP */
    /* RET NZ */
    /* 2d:6510 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6511;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6511:
    /* JR NZ,96 */
    /* 2d:6511 */     if (!ctx->f_z) {
        ctx->pc = 0x6573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6513:
    /* STOP */
    /* 2d:6513 */     gb_stop(ctx);
    /* LD ($0499),SP */
    /* 2d:6515 */     gb_write16(ctx, 0x0499, ctx->sp);
    /* LD C,H */
    /* 2d:6518 */     ctx->c = ctx->h;
    /* LD (BC),A */
    /* 2d:6519 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,$01 */
    /* 2d:651a */     ctx->h = 0x01;
    /* INC DE */
    /* 2d:651c */     ctx->de++;
    ctx->pc = 0x651d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_651d:
    /* NOP */
    /* 2d:651d */     /* NOP */
    /* ADD HL,BC */
    /* 2d:651e */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 2d:651f */     /* NOP */
    /* SUB B */
    /* 2d:6520 */     gb_sub8(ctx, ctx->b);
    /* LD B,B */
    /* 2d:6521 */     ctx->b = ctx->b;
    /* RET Z */
    /* 2d:6522 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6523;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6523:
    /* JR NZ,100 */
    /* 2d:6523 */     if (!ctx->f_z) {
        ctx->pc = 0x6589;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6525;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6525:
    /* STOP */
    /* 2d:6525 */     gb_stop(ctx);
    /* LD ($0499),SP */
    /* 2d:6527 */     gb_write16(ctx, 0x0499, ctx->sp);
    /* LD C,H */
    /* 2d:652a */     ctx->c = ctx->h;
    /* LD (BC),A */
    /* 2d:652b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$01 */
    /* 2d:652c */     ctx->b = 0x01;
    /* INC BC */
    /* 2d:652e */     ctx->bc++;
    /* NOP */
    /* 2d:652f */     /* NOP */
    /* ADD HL,BC */
    /* 2d:6530 */     gb_add16(ctx, ctx->bc);
    /* LD (BC),A */
    /* 2d:6531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC DE */
    /* 2d:6532 */     ctx->de++;
    /* INC B */
    /* 2d:6533 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$08 */
    /* 2d:6534 */     ctx->h = 0x08;
    /* INC C */
    /* 2d:6536 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 2d:6537 */     gb_stop(ctx);
loc_6539:
    /* JR NZ,50 */
    /* 2d:6539 */     if (!ctx->f_z) {
        ctx->pc = 0x656d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x653b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_653b:
    /* LD B,B */
    /* 2d:653b */     ctx->b = ctx->b;
    /* LD H,H */
    /* 2d:653c */     ctx->h = ctx->h;
    /* ADD A,B */
    /* 2d:653d */     gb_add8(ctx, ctx->b);
    /* RET Z */
    /* 2d:653e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x653f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_653f:
    /* NOP */
    /* 2d:653f */     /* NOP */
    /* RST $38 */
    /* 2d:6540 */     gb_push16(ctx, 0x6541);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6541:
    /* NOP */
    /* 2d:6541 */     /* NOP */
    /* RST $38 */
    /* 2d:6542 */     gb_push16(ctx, 0x6543);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6543:
    /* NOP */
    /* 2d:6543 */     /* NOP */
    /* RST $38 */
    /* 2d:6544 */     gb_push16(ctx, 0x6545);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6545:
    /* NOP */
    /* 2d:6545 */     /* NOP */
    /* RST $38 */
    /* 2d:6546 */     gb_push16(ctx, 0x6547);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6547:
    /* RLCA */
    /* 2d:6547 */     gb_rlca(ctx);
    ctx->pc = 0x6548;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6548 in bank 45 */
    return;
loc_6569:
    /* RLCA */
    /* 2d:6569 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2d:656a */     gb_push16(ctx, 0x656b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656b:
    /* NOP */
    /* 2d:656b */     /* NOP */
    /* RST $38 */
    /* 2d:656c */     gb_push16(ctx, 0x656d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656d:
    /* NOP */
    /* 2d:656d */     /* NOP */
    /* RST $38 */
    /* 2d:656e */     gb_push16(ctx, 0x656f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656f:
    /* NOP */
    /* 2d:656f */     /* NOP */
    /* RST $28 */
    /* 2d:6570 */     gb_push16(ctx, 0x6571);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6571:
    /* LD ($08df),SP */
    /* 2d:6571 */     gb_write16(ctx, 0x08df, ctx->sp);
    /* CPL */
    /* 2d:6574 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 31 */
    /* 2d:6575 */     gb_tick(ctx, 12);
    ctx->pc = 0x6596; return;
loc_6573:
    /* LD ($182f),SP */
    /* 2d:6573 */     gb_write16(ctx, 0x182f, ctx->sp);
    /* RRA */
    /* 2d:6576 */     gb_rra(ctx);
    /* LDH A,($FF00+$ff) */
    /* 2d:6577 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$ff),A */
    /* 2d:6579 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2d:657b */     /* NOP */
    /* RST $38 */
    /* 2d:657c */     gb_push16(ctx, 0x657d);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_657d:
    /* NOP */
    /* 2d:657d */     /* NOP */
    /* RST $38 */
    /* 2d:657e */     gb_push16(ctx, 0x657f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_657f:
    /* NOP */
    /* 2d:657f */     /* NOP */
    /* NOP */
    /* 2d:6580 */     /* NOP */
    /* NOP */
    /* 2d:6581 */     /* NOP */
    /* CCF */
    /* 2d:6582 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:6583 */     /* NOP */
    /* LD A,(HL) */
    /* 2d:6584 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6585;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6585:
    /* LD BC,$026c */
    /* 2d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 2d:6588 */     ctx->a = ctx->c;
    ctx->pc = 0x6589;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6589:
    /* INC B */
    /* 2d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 2d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 2d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 2d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 2d:658f */     /* NOP */
    /* NOP */
    /* 2d:6590 */     /* NOP */
    /* NOP */
    /* 2d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 45 */
    return;
loc_6596:
    /* LD (HL),$40 */
    /* 2d:6596 */     gb_write8(ctx, ctx->hl, 0x40);
    /* SBC A,(HL) */
    /* 2d:6598 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-50 */
    /* 2d:6599 */     if (!ctx->f_z) {
        ctx->pc = 0x6569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_659b:
    /* STOP */
    /* 2d:659b */     gb_stop(ctx);
    /* LD ($00f6),SP */
    /* 2d:659d */     gb_write16(ctx, 0x00f6, ctx->sp);
    /* LD H,A */
    /* 2d:65a0 */     ctx->h = ctx->a;
    /* LD ($0473),SP */
    /* 2d:65a1 */     gb_write16(ctx, 0x0473, ctx->sp);
    /* LD A,C */
    /* 2d:65a4 */     ctx->a = ctx->c;
    /* LD (BC),A */
    /* 2d:65a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,H */
    /* 2d:65a6 */     ctx->e = ctx->h;
    /* LD BC,$007e */
    /* 2d:65a7 */     ctx->bc = 0x007e;
    /* CCF */
    /* 2d:65aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2d:65ab */     ctx->b = ctx->b;
    /* NOP */
    /* 2d:65ac */     /* NOP */
    /* CCF */
    /* 2d:65ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:65ae */     /* NOP */
    /* NOP */
    /* 2d:65af */     /* NOP */
    /* AND $10 */
    /* 2d:65b0 */     gb_and8(ctx, 0x10);
    /* ADC A,$20 */
    /* 2d:65b2 */     gb_adc8(ctx, 0x20);
    /* SBC A,(HL) */
    /* 2d:65b4 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 2d:65b5 */     ctx->b = ctx->b;
    /* LD (HL),$80 */
    /* 2d:65b6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,(HL) */
    /* 2d:65b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:65b9 */     /* NOP */
    ctx->pc = 0x65ba;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65ba in bank 45 */
    return;
}

/* Function at 2d:64d0 */
void func_2d_64d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64d0: goto loc_64d0;
        case 0x651d: goto loc_651d;
        case 0x6523: goto loc_6523;
        case 0x6525: goto loc_6525;
        case 0x6539: goto loc_6539;
        case 0x653b: goto loc_653b;
        case 0x653f: goto loc_653f;
        case 0x6541: goto loc_6541;
        case 0x6543: goto loc_6543;
        case 0x6545: goto loc_6545;
        case 0x6547: goto loc_6547;
        case 0x6569: goto loc_6569;
        case 0x656b: goto loc_656b;
        case 0x656d: goto loc_656d;
        case 0x656f: goto loc_656f;
        case 0x6571: goto loc_6571;
        case 0x6589: goto loc_6589;
        case 0x6596: goto loc_6596;
        case 0x659b: goto loc_659b;
        default: break;
    }

loc_64d0:
    /* INC DE */
    /* 2d:64d0 */     ctx->de++;
    /* INC C */
    /* 2d:64d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC H */
    /* 2d:64d2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 72 */
    /* 2d:64d3 */     gb_tick(ctx, 12);
    ctx->pc = 0x651d; return;
loc_651d:
    /* NOP */
    /* 2d:651d */     /* NOP */
    /* ADD HL,BC */
    /* 2d:651e */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 2d:651f */     /* NOP */
    /* SUB B */
    /* 2d:6520 */     gb_sub8(ctx, ctx->b);
    /* LD B,B */
    /* 2d:6521 */     ctx->b = ctx->b;
    /* RET Z */
    /* 2d:6522 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6523;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6523:
    /* JR NZ,100 */
    /* 2d:6523 */     if (!ctx->f_z) {
        ctx->pc = 0x6589;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6525;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6525:
    /* STOP */
    /* 2d:6525 */     gb_stop(ctx);
    /* LD ($0499),SP */
    /* 2d:6527 */     gb_write16(ctx, 0x0499, ctx->sp);
    /* LD C,H */
    /* 2d:652a */     ctx->c = ctx->h;
    /* LD (BC),A */
    /* 2d:652b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$01 */
    /* 2d:652c */     ctx->b = 0x01;
    /* INC BC */
    /* 2d:652e */     ctx->bc++;
    /* NOP */
    /* 2d:652f */     /* NOP */
    /* ADD HL,BC */
    /* 2d:6530 */     gb_add16(ctx, ctx->bc);
    /* LD (BC),A */
    /* 2d:6531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC DE */
    /* 2d:6532 */     ctx->de++;
    /* INC B */
    /* 2d:6533 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$08 */
    /* 2d:6534 */     ctx->h = 0x08;
    /* INC C */
    /* 2d:6536 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 2d:6537 */     gb_stop(ctx);
loc_6539:
    /* JR NZ,50 */
    /* 2d:6539 */     if (!ctx->f_z) {
        ctx->pc = 0x656d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x653b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_653b:
    /* LD B,B */
    /* 2d:653b */     ctx->b = ctx->b;
    /* LD H,H */
    /* 2d:653c */     ctx->h = ctx->h;
    /* ADD A,B */
    /* 2d:653d */     gb_add8(ctx, ctx->b);
    /* RET Z */
    /* 2d:653e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x653f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_653f:
    /* NOP */
    /* 2d:653f */     /* NOP */
    /* RST $38 */
    /* 2d:6540 */     gb_push16(ctx, 0x6541);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6541:
    /* NOP */
    /* 2d:6541 */     /* NOP */
    /* RST $38 */
    /* 2d:6542 */     gb_push16(ctx, 0x6543);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6543:
    /* NOP */
    /* 2d:6543 */     /* NOP */
    /* RST $38 */
    /* 2d:6544 */     gb_push16(ctx, 0x6545);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6545:
    /* NOP */
    /* 2d:6545 */     /* NOP */
    /* RST $38 */
    /* 2d:6546 */     gb_push16(ctx, 0x6547);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6547:
    /* RLCA */
    /* 2d:6547 */     gb_rlca(ctx);
    ctx->pc = 0x6548;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6548 in bank 45 */
    return;
loc_6569:
    /* RLCA */
    /* 2d:6569 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2d:656a */     gb_push16(ctx, 0x656b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656b:
    /* NOP */
    /* 2d:656b */     /* NOP */
    /* RST $38 */
    /* 2d:656c */     gb_push16(ctx, 0x656d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656d:
    /* NOP */
    /* 2d:656d */     /* NOP */
    /* RST $38 */
    /* 2d:656e */     gb_push16(ctx, 0x656f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_656f:
    /* NOP */
    /* 2d:656f */     /* NOP */
    /* RST $28 */
    /* 2d:6570 */     gb_push16(ctx, 0x6571);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6571:
    /* LD ($08df),SP */
    /* 2d:6571 */     gb_write16(ctx, 0x08df, ctx->sp);
    /* CPL */
    /* 2d:6574 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR 31 */
    /* 2d:6575 */     gb_tick(ctx, 12);
    ctx->pc = 0x6596; return;
loc_6589:
    /* INC B */
    /* 2d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 2d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 2d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 2d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 2d:658f */     /* NOP */
    /* NOP */
    /* 2d:6590 */     /* NOP */
    /* NOP */
    /* 2d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 45 */
    return;
loc_6596:
    /* LD (HL),$40 */
    /* 2d:6596 */     gb_write8(ctx, ctx->hl, 0x40);
    /* SBC A,(HL) */
    /* 2d:6598 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-50 */
    /* 2d:6599 */     if (!ctx->f_z) {
        ctx->pc = 0x6569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_659b:
    /* STOP */
    /* 2d:659b */     gb_stop(ctx);
    /* LD ($00f6),SP */
    /* 2d:659d */     gb_write16(ctx, 0x00f6, ctx->sp);
    /* LD H,A */
    /* 2d:65a0 */     ctx->h = ctx->a;
    /* LD ($0473),SP */
    /* 2d:65a1 */     gb_write16(ctx, 0x0473, ctx->sp);
    /* LD A,C */
    /* 2d:65a4 */     ctx->a = ctx->c;
    /* LD (BC),A */
    /* 2d:65a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,H */
    /* 2d:65a6 */     ctx->e = ctx->h;
    /* LD BC,$007e */
    /* 2d:65a7 */     ctx->bc = 0x007e;
    /* CCF */
    /* 2d:65aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2d:65ab */     ctx->b = ctx->b;
    /* NOP */
    /* 2d:65ac */     /* NOP */
    /* CCF */
    /* 2d:65ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:65ae */     /* NOP */
    /* NOP */
    /* 2d:65af */     /* NOP */
    /* AND $10 */
    /* 2d:65b0 */     gb_and8(ctx, 0x10);
    /* ADC A,$20 */
    /* 2d:65b2 */     gb_adc8(ctx, 0x20);
    /* SBC A,(HL) */
    /* 2d:65b4 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 2d:65b5 */     ctx->b = ctx->b;
    /* LD (HL),$80 */
    /* 2d:65b6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,(HL) */
    /* 2d:65b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:65b9 */     /* NOP */
    ctx->pc = 0x65ba;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65ba in bank 45 */
    return;
}

/* Function at 2d:6549 */
void func_2d_6549(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6549: goto loc_6549;
        case 0x654d: goto loc_654d;
        case 0x6553: goto loc_6553;
        case 0x6555: goto loc_6555;
        case 0x6557: goto loc_6557;
        case 0x655f: goto loc_655f;
        default: break;
    }

loc_6549:
    /* LD ($10fb),SP */
    /* 2d:6549 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:654c */     gb_push16(ctx, 0x654d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_654d:
    /* STOP */
    /* 2d:654d */     gb_stop(ctx);
    /* STOP */
    /* 2d:654f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6551 */     /* NOP */
    /* RST $38 */
    /* 2d:6552 */     gb_push16(ctx, 0x6553);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6553:
    /* NOP */
    /* 2d:6553 */     /* NOP */
    /* RST $38 */
    /* 2d:6554 */     gb_push16(ctx, 0x6555);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6555:
    /* NOP */
    /* 2d:6555 */     /* NOP */
    /* RST $38 */
    /* 2d:6556 */     gb_push16(ctx, 0x6557);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6557:
    /* LDH ($FF00+$3f),A */
    /* 2d:6557 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6559 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:655b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:655e */     gb_push16(ctx, 0x655f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_655f:
    /* LD ($10f7),SP */
    /* 2d:655f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6562 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6563 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6565 */     gb_tick(ctx, 12);
    ctx->pc = 0x655f; return;
}

/* Function at 2d:65c0 */
void func_2d_65c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c0: goto loc_65c0;
        case 0x6605: goto loc_6605;
        default: break;
    }

loc_65c0:
    /* INC DE */
    /* 2d:65c0 */     ctx->de++;
    /* LD BC,$02e7 */
    /* 2d:65c1 */     ctx->bc = 0x02e7;
    /* LD L,$24 */
    /* 2d:65c4 */     ctx->l = 0x24;
    /* SBC A,H */
    /* 2d:65c6 */     gb_sbc8(ctx, ctx->h);
    /* JR 60 */
    /* 2d:65c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6605; return;
loc_6605:
    /* NOP */
    /* 2d:6605 */     /* NOP */
    /* LD B,C */
    /* 2d:6606 */     ctx->b = ctx->c;
    /* NOP */
    /* 2d:6607 */     /* NOP */
    /* LD B,C */
    /* 2d:6608 */     ctx->b = ctx->c;
    /* NOP */
    /* 2d:6609 */     /* NOP */
    /* LD H,E */
    /* 2d:660a */     ctx->h = ctx->e;
    /* NOP */
    /* 2d:660b */     /* NOP */
    /* SBC A,A */
    /* 2d:660c */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 2d:660d */     /* NOP */
    /* RLCA */
    /* 2d:660e */     gb_rlca(ctx);
    /* NOP */
    /* 2d:660f */     /* NOP */
    /* STOP */
    /* 2d:6610 */     gb_stop(ctx);
    /* LD ($2f00),SP */
    /* 2d:6612 */     gb_write16(ctx, 0x2f00, ctx->sp);
    /* NOP */
    /* 2d:6615 */     /* NOP */
    /* LD ($f800),SP */
    /* 2d:6616 */     gb_write16(ctx, 0xf800, ctx->sp);
    /* NOP */
    /* 2d:6619 */     /* NOP */
    ctx->pc = 0x661a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x661a in bank 45 */
    return;
}

/* Function at 2d:65ca */
void func_2d_65ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a9: goto loc_65a9;
        case 0x65ca: goto loc_65ca;
        case 0x65cd: goto loc_65cd;
        case 0x65cf: goto loc_65cf;
        case 0x65d8: goto loc_65d8;
        case 0x65db: goto loc_65db;
        case 0x65dd: goto loc_65dd;
        case 0x65f0: goto loc_65f0;
        case 0x65f3: goto loc_65f3;
        default: break;
    }

loc_65a9:
    /* NOP */
    /* 2d:65a9 */     /* NOP */
    /* CCF */
    /* 2d:65aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 2d:65ab */     ctx->b = ctx->b;
    /* NOP */
    /* 2d:65ac */     /* NOP */
    /* CCF */
    /* 2d:65ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:65ae */     /* NOP */
    /* NOP */
    /* 2d:65af */     /* NOP */
    /* AND $10 */
    /* 2d:65b0 */     gb_and8(ctx, 0x10);
    /* ADC A,$20 */
    /* 2d:65b2 */     gb_adc8(ctx, 0x20);
    /* SBC A,(HL) */
    /* 2d:65b4 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 2d:65b5 */     ctx->b = ctx->b;
    /* LD (HL),$80 */
    /* 2d:65b6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,(HL) */
    /* 2d:65b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:65b9 */     /* NOP */
    ctx->pc = 0x65ba;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65ba in bank 45 */
    return;
loc_65ca:
    /* LD A,A */
    /* 2d:65ca */     ctx->a = ctx->a;
    /* INC H */
    /* 2d:65cb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $20 */
    /* 2d:65cc */     gb_push16(ctx, 0x65cd);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cd:
    /* LD B,E */
    /* 2d:65cd */     ctx->b = ctx->e;
    /* RST $00 */
    /* 2d:65ce */     gb_push16(ctx, 0x65cf);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cf:
    /* ADD A,E */
    /* 2d:65cf */     gb_add8(ctx, ctx->e);
    /* POP BC */
    /* 2d:65d0 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 2d:65d1 */     gb_add8(ctx, ctx->b);
    /* POP HL */
    /* 2d:65d2 */     ctx->hl = gb_pop16(ctx);
    /* LD B,B */
    /* 2d:65d3 */     ctx->b = ctx->b;
    /* HALT */
    /* 2d:65d4 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x65d5;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x65d5;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC H */
    /* 2d:65d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR C,24 */
    /* 2d:65d6 */     if (ctx->f_c) {
        ctx->pc = 0x65f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65d8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_65d8:
    /* LD L,H */
    /* 2d:65d8 */     ctx->l = ctx->h;
    /* JR Z,-50 */
    /* 2d:65d9 */     if (ctx->f_z) {
        ctx->pc = 0x65a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65db;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65db:
    /* LD B,H */
    /* 2d:65db */     ctx->b = ctx->h;
    /* RST $08 */
    /* 2d:65dc */     gb_push16(ctx, 0x65dd);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65dd:
    /* ADD A,$fb */
    /* 2d:65dd */     gb_add8(ctx, 0xfb);
    /* RET */
    /* 2d:65df */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_65f0:
    /* EI */
    /* 2d:65f0 */     ctx->ime_pending = 1;
    /* LD (HL),C */
    /* 2d:65f1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $10 */
    /* 2d:65f2 */     gb_push16(ctx, 0x65f3);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65f3:
    /* LD B,D */
    /* 2d:65f3 */     ctx->b = ctx->d;
    /* XOR $84 */
    /* 2d:65f4 */     gb_xor8(ctx, 0x84);
    ctx->pc = 0x65f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65f6 in bank 45 */
    return;
}

/* Function at 2d:65e3 */
void func_2d_65e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6585: goto loc_6585;
        case 0x6589: goto loc_6589;
        case 0x65e3: goto loc_65e3;
        default: break;
    }

loc_6585:
    /* LD BC,$026c */
    /* 2d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 2d:6588 */     ctx->a = ctx->c;
    ctx->pc = 0x6589;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6589:
    /* INC B */
    /* 2d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 2d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 2d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 2d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 2d:658f */     /* NOP */
    /* NOP */
    /* 2d:6590 */     /* NOP */
    /* NOP */
    /* 2d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 45 */
    return;
loc_65e3:
    /* LD B,A */
    /* 2d:65e3 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 2d:65e4 */     ctx->a = ctx->a;
    /* ADD HL,HL */
    /* 2d:65e5 */     gb_add16(ctx, ctx->hl);
    /* DEC A */
    /* 2d:65e6 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR -100 */
    /* 2d:65e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6585; return;
}

/* Function at 2d:65f7 */
void func_2d_65f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65f7: goto loc_65f7;
        case 0x65fb: goto loc_65fb;
        case 0x6679: goto loc_6679;
        case 0x667d: goto loc_667d;
        case 0x667e: goto loc_667e;
        case 0x667f: goto loc_667f;
        default: break;
    }

loc_65f7:
    /* ADD SP,-7 */
    /* 2d:65f7 */     gb_add_sp(ctx, -7);
    /* JR NC,126 */
    /* 2d:65f9 */     if (!ctx->f_c) {
        ctx->pc = 0x6679;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65fb:
    /* INC A */
    /* 2d:65fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $42 */
    /* 2d:65fc */     gb_and8(ctx, 0x42);
    /* RET */
    /* 2d:65fe */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6679:
    /* LDH ($FF00+$ff),A */
    /* 2d:6679 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 2d:667b */     /* NOP */
    /* RST $38 */
    /* 2d:667c */     gb_push16(ctx, 0x667d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667d:
    /* NOP */
    /* 2d:667d */     /* NOP */
    ctx->pc = 0x667e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_667e:
    /* RST $38 */
    /* 2d:667e */     gb_push16(ctx, 0x667f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667f:
    /* NOP */
    /* 2d:667f */     /* NOP */
    /* NOP */
    /* 2d:6680 */     /* NOP */
    /* NOP */
    /* 2d:6681 */     /* NOP */
    /* CCF */
    /* 2d:6682 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 2d:6683 */     /* NOP */
    /* LD (HL),E */
    /* 2d:6684 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2d:6685 */     /* NOP */
    /* LD H,(HL) */
    /* 2d:6686 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:6687 */     /* NOP */
    /* LD C,H */
    /* 2d:6688 */     ctx->c = ctx->h;
    /* NOP */
    /* 2d:6689 */     /* NOP */
    /* LD E,C */
    /* 2d:668a */     ctx->e = ctx->c;
    /* NOP */
    /* 2d:668b */     /* NOP */
    /* LD (HL),E */
    /* 2d:668c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 2d:668d */     /* NOP */
    /* LD H,A */
    /* 2d:668e */     ctx->h = ctx->a;
    /* NOP */
    /* 2d:668f */     /* NOP */
    /* NOP */
    /* 2d:6690 */     /* NOP */
    /* NOP */
    /* 2d:6691 */     /* NOP */
    ctx->pc = 0x6692;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6692 in bank 45 */
    return;
}

/* Function at 2d:6649 */
void func_2d_6649(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6649: goto loc_6649;
        case 0x664d: goto loc_664d;
        case 0x6653: goto loc_6653;
        case 0x6655: goto loc_6655;
        case 0x6657: goto loc_6657;
        case 0x665f: goto loc_665f;
        default: break;
    }

loc_6649:
    /* LD ($10fb),SP */
    /* 2d:6649 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:664c */     gb_push16(ctx, 0x664d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_664d:
    /* STOP */
    /* 2d:664d */     gb_stop(ctx);
    /* STOP */
    /* 2d:664f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6651 */     /* NOP */
    /* RST $38 */
    /* 2d:6652 */     gb_push16(ctx, 0x6653);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6653:
    /* NOP */
    /* 2d:6653 */     /* NOP */
    /* RST $38 */
    /* 2d:6654 */     gb_push16(ctx, 0x6655);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6655:
    /* NOP */
    /* 2d:6655 */     /* NOP */
    /* RST $38 */
    /* 2d:6656 */     gb_push16(ctx, 0x6657);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6657:
    /* LDH ($FF00+$3f),A */
    /* 2d:6657 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6659 */     gb_stop(ctx);
    /* LD ($08ef),SP */
    /* 2d:665b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:665e */     gb_push16(ctx, 0x665f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_665f:
    /* LD ($10f7),SP */
    /* 2d:665f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6662 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6663 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6665 */     gb_tick(ctx, 12);
    ctx->pc = 0x665f; return;
}

/* Function at 2d:66d9 */
void func_2d_66d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4304: goto loc_4304;
        case 0x66d9: goto loc_66d9;
        case 0x66e7: goto loc_66e7;
        case 0x66eb: goto loc_66eb;
        case 0x671f: goto loc_671f;
        case 0x6722: goto loc_6722;
        default: break;
    }

loc_4304:
    /* JP $c1bb */
    /* 2d:4304 */     gb_tick(ctx, 16);
    ctx->pc = 0xc1bb; return;
loc_66d9:
    /* LD HL,SP+20 */
    /* 2d:66d9 */     gb_ld_hl_sp_n(ctx, 20);
    /* LDH ($FF00+$d3),A */
    /* 2d:66db */     gb_write8(ctx, 0xffd3, ctx->a);
    /* LDH ($FF00+$d1),A */
    /* 2d:66dd */     gb_write8(ctx, 0xffd1, ctx->a);
    /* LDH ($FF00+$0b),A */
    /* 2d:66df */     gb_write8(ctx, 0xff0b, ctx->a);
    /* RLCA */
    /* 2d:66e1 */     gb_rlca(ctx);
    /* ADC A,C */
    /* 2d:66e2 */     gb_adc8(ctx, ctx->c);
    /* RLCA */
    /* 2d:66e3 */     gb_rlca(ctx);
    /* CALL NZ,$6809 */
    /* 2d:66e4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x66e7);
        ctx->pc = 0x6809;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66e7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_66e7:
    /* STOP */
    /* 2d:66e7 */     gb_stop(ctx);
    /* JR NC,52 */
    /* 2d:66e9 */     if (!ctx->f_c) {
        ctx->pc = 0x671f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66eb:
    /* LD C,B */
    /* 2d:66eb */     ctx->c = ctx->b;
    /* JP $4304 */
    /* 2d:66ec */     gb_tick(ctx, 16);
    ctx->pc = 0x4304; return;
loc_671f:
    /* CALL $b3d3 */
    /* 2d:671f */     gb_push16(ctx, 0x6722);
    ctx->pc = 0xb3d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6722:
    goto loc_6722; /* fallthrough */
}

/* Function at 2d:670f */
void func_2d_670f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x670f: goto loc_670f;
        default: break;
    }

loc_670f:
    /* OR E */
    /* 2d:670f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 2d:6710 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 2d:6713 */     ctx->bc++;
    /* DEC B */
    /* 2d:6714 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 2d:6715 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2d:6716 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 2d:6717 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:6730 */
void func_2d_6730(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6730: goto loc_6730;
        default: break;
    }

loc_6730:
    /* SET n,r */
    /* 2d:6730 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 2d:6732 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 2d:6734 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 2d:6735 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 2d:6736 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 2d:6737 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 2d:6738 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 2d:6739 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 2d:673a */     ctx->l = ctx->a;
    /* DEC A */
    /* 2d:673b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 2d:673c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 2d:6914 */
void func_2d_6914(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6914: goto loc_6914;
        case 0x6918: goto loc_6918;
        case 0x6941: goto loc_6941;
        case 0x6942: goto loc_6942;
        case 0x6955: goto loc_6955;
        default: break;
    }

loc_6914:
    /* OR H */
    /* 2d:6914 */     gb_or8(ctx, ctx->h);
    /* CALL NZ,$827a */
    /* 2d:6915 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6918);
        ctx->pc = 0x827a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6918;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6918:
    /* PUSH BC */
    /* 2d:6918 */     gb_push16(ctx, ctx->bc);
    /* LD BC,$0183 */
    /* 2d:6919 */     ctx->bc = 0x0183;
    /* LD BC,$0101 */
    /* 2d:691c */     ctx->bc = 0x0101;
    /* NOP */
    /* 2d:691f */     /* NOP */
    /* LD A,A */
    /* 2d:6920 */     ctx->a = ctx->a;
    /* CCF */
    /* 2d:6921 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH A,($FF00+$4f) */
    /* 2d:6922 */     ctx->a = gb_read8(ctx, 0xff4f);
    /* CP B */
    /* 2d:6924 */     gb_cp8(ctx, ctx->b);
    /* ADD A,A */
    /* 2d:6925 */     gb_add8(ctx, ctx->a);
    /* SBC A,L */
    /* 2d:6926 */     gb_sbc8(ctx, ctx->l);
    /* ADD A,D */
    /* 2d:6927 */     gb_add8(ctx, ctx->d);
    /* SBC A,D */
    /* 2d:6928 */     gb_sbc8(ctx, ctx->d);
    /* ADD A,L */
    /* 2d:6929 */     gb_add8(ctx, ctx->l);
    /* ADC A,E */
    /* 2d:692a */     gb_adc8(ctx, ctx->e);
    /* ADD A,H */
    /* 2d:692b */     gb_add8(ctx, ctx->h);
    /* LD B,A */
    /* 2d:692c */     ctx->b = ctx->a;
    /* LD C,(HL) */
    /* 2d:692d */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADD HL,SP */
    /* 2d:692e */     gb_add16(ctx, ctx->sp);
    /* SCF */
    /* 2d:692f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD HL,HL */
    /* 2d:6930 */     gb_add16(ctx, ctx->hl);
    /* DAA */
    /* 2d:6931 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 2d:6932 */     gb_add16(ctx, ctx->hl);
    /* DAA */
    /* 2d:6933 */     gb_daa(ctx);
    /* DEC L */
    /* 2d:6934 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC HL */
    /* 2d:6935 */     ctx->hl++;
    /* LD E,(HL) */
    /* 2d:6936 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 2d:6937 */     ctx->b = ctx->c;
    /* AND E */
    /* 2d:6938 */     gb_and8(ctx, ctx->e);
    /* ADD A,B */
    /* 2d:6939 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 2d:693a */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 2d:693b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:693c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:693d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:693e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2d:693f */     /* NOP */
    /* RET NZ */
    /* 2d:6940 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6941;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_6941:
    /* RET NZ */
    /* 2d:6941 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6942;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6942:
    /* LDH ($FF00+$a0),A */
    /* 2d:6942 */     gb_write8(ctx, 0xffa0, ctx->a);
    /* DI */
    /* 2d:6944 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 2d:6945 */     gb_sub8(ctx, ctx->e);
    /* CP L */
    /* 2d:6946 */     gb_cp8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 2d:6947 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 2d:6948 */     ctx->e = ctx->c;
    /* LD C,(HL) */
    /* 2d:6949 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 2d:694a */     ctx->d = ctx->b;
    /* LD E,A */
    /* 2d:694b */     ctx->e = ctx->a;
    /* LD SP,$133f */
    /* 2d:694c */     ctx->sp = 0x133f;
    /* LD E,$03 */
    /* 2d:694f */     ctx->e = 0x03;
    /* INC BC */
    /* 2d:6951 */     ctx->bc++;
    /* RLCA */
    /* 2d:6952 */     gb_rlca(ctx);
    /* DEC B */
    /* 2d:6953 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $08 */
    /* 2d:6954 */     gb_push16(ctx, 0x6955);
    ctx->pc = 0x08;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6955:
    /* RET */
    /* 2d:6955 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2d:6b08 */
void func_2d_6b08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b08: goto loc_6b08;
        case 0x6b0a: goto loc_6b0a;
        case 0x6b0c: goto loc_6b0c;
        case 0x6b15: goto loc_6b15;
        case 0x6b31: goto loc_6b31;
        case 0x6b37: goto loc_6b37;
        case 0x6b43: goto loc_6b43;
        case 0x6b45: goto loc_6b45;
        case 0x6b47: goto loc_6b47;
        case 0x6b5a: goto loc_6b5a;
        case 0x6b5b: goto loc_6b5b;
        case 0x6b5f: goto loc_6b5f;
        default: break;
    }

loc_6b08:
    /* JR NC,0 */
    /* 2d:6b08 */     if (!ctx->f_c) {
        ctx->pc = 0x6b0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b0a:
    /* JR NC,0 */
    /* 2d:6b0a */     if (!ctx->f_c) {
        ctx->pc = 0x6b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b0c:
    /* LD BC,$0100 */
    /* 2d:6b0c */     ctx->bc = 0x0100;
    /* NOP */
    /* 2d:6b0f */     /* NOP */
    /* RLCA */
    /* 2d:6b10 */     gb_rlca(ctx);
    /* STOP */
    /* 2d:6b11 */     gb_stop(ctx);
    /* JR NZ,28 */
    /* 2d:6b13 */     if (!ctx->f_z) {
        ctx->pc = 0x6b31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b15:
    /* LD B,B */
    /* 2d:6b15 */     ctx->b = ctx->b;
    /* LD E,B */
    /* 2d:6b16 */     ctx->e = ctx->b;
    /* NOP */
    /* 2d:6b17 */     /* NOP */
    /* JR 64 */
    /* 2d:6b18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b5a; return;
loc_6b31:
    /* ADD A,B */
    /* 2d:6b31 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2d:6b32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2d:6b33 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 2d:6b34 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 2d:6b36 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b37;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b37:
    /* NOP */
    /* 2d:6b37 */     /* NOP */
    /* ADC A,H */
    /* 2d:6b38 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$020c */
    /* 2d:6b39 */     ctx->bc = 0x020c;
    /* LD BC,$0304 */
    /* 2d:6b3c */     ctx->bc = 0x0304;
    /* LD ($00ff),SP */
    /* 2d:6b3f */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 2d:6b42 */     gb_push16(ctx, 0x6b43);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b43:
    /* NOP */
    /* 2d:6b43 */     /* NOP */
    /* RST $38 */
    /* 2d:6b44 */     gb_push16(ctx, 0x6b45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b45:
    /* NOP */
    /* 2d:6b45 */     /* NOP */
    /* RST $38 */
    /* 2d:6b46 */     gb_push16(ctx, 0x6b47);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b47:
    /* RLCA */
    /* 2d:6b47 */     gb_rlca(ctx);
    ctx->pc = 0x6b48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b48 in bank 45 */
    return;
loc_6b5a:
    /* RST $18 */
    /* 2d:6b5a */     gb_push16(ctx, 0x6b5b);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b5b:
    /* LD ($08ef),SP */
    /* 2d:6b5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:6b5e */     gb_push16(ctx, 0x6b5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b5f:
    /* LD ($10f7),SP */
    /* 2d:6b5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6b62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6b63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6b65 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b5f; return;
}

/* Function at 2d:6b49 */
void func_2d_6b49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b49: goto loc_6b49;
        case 0x6b4d: goto loc_6b4d;
        case 0x6b53: goto loc_6b53;
        case 0x6b55: goto loc_6b55;
        case 0x6b57: goto loc_6b57;
        case 0x6b5b: goto loc_6b5b;
        case 0x6b5f: goto loc_6b5f;
        default: break;
    }

loc_6b49:
    /* LD ($10fb),SP */
    /* 2d:6b49 */     gb_write16(ctx, 0x10fb, ctx->sp);
    /* RST $30 */
    /* 2d:6b4c */     gb_push16(ctx, 0x6b4d);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b4d:
    /* STOP */
    /* 2d:6b4d */     gb_stop(ctx);
    /* STOP */
    /* 2d:6b4f */     gb_stop(ctx);
    /* NOP */
    /* 2d:6b51 */     /* NOP */
    /* RST $38 */
    /* 2d:6b52 */     gb_push16(ctx, 0x6b53);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b53:
    /* NOP */
    /* 2d:6b53 */     /* NOP */
    /* RST $38 */
    /* 2d:6b54 */     gb_push16(ctx, 0x6b55);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b55:
    /* NOP */
    /* 2d:6b55 */     /* NOP */
    /* RST $38 */
    /* 2d:6b56 */     gb_push16(ctx, 0x6b57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b57:
    /* LDH ($FF00+$3f),A */
    /* 2d:6b57 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* STOP */
    /* 2d:6b59 */     gb_stop(ctx);
loc_6b5b:
    /* LD ($08ef),SP */
    /* 2d:6b5b */     gb_write16(ctx, 0x08ef, ctx->sp);
    /* RST $28 */
    /* 2d:6b5e */     gb_push16(ctx, 0x6b5f);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b5f:
    /* LD ($10f7),SP */
    /* 2d:6b5f */     gb_write16(ctx, 0x10f7, ctx->sp);
    /* EI */
    /* 2d:6b62 */     ctx->ime_pending = 1;
    /* STOP */
    /* 2d:6b63 */     gb_stop(ctx);
    /* JR -8 */
    /* 2d:6b65 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b5f; return;
}

/* Function at 2d:6e77 */
void func_2d_6e77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e77: goto loc_6e77;
        default: break;
    }

loc_6e77:
    /* LD B,H */
    /* 2d:6e77 */     ctx->b = ctx->h;
    /* POP DE */
    /* 2d:6e78 */     ctx->de = gb_pop16(ctx);
    /* LD H,E */
    /* 2d:6e79 */     ctx->h = ctx->e;
    /* POP BC */
    /* 2d:6e7a */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),B */
    /* 2d:6e7b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB B */
    /* 2d:6e7c */     gb_sub8(ctx, ctx->b);
    /* ADD SP,-100 */
    /* 2d:6e7d */     gb_add_sp(ctx, -100);
    /* ADD SP,0 */
    /* 2d:6e7f */     gb_add_sp(ctx, 0);
    /* NOP */
    /* 2d:6e81 */     /* NOP */
    /* CP L */
    /* 2d:6e82 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2d:6e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:6e84 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $81c3 */
    /* 2d:6e85 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 2d:6e97 */
void func_2d_6e97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e97: goto loc_6e97;
        case 0x6e98: goto loc_6e98;
        case 0x6e9a: goto loc_6e9a;
        default: break;
    }

loc_6e97:
    /* RST $20 */
    /* 2d:6e97 */     gb_push16(ctx, 0x6e98);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e98:
    /* INC A */
    /* 2d:6e98 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:6e99 */     gb_push16(ctx, 0x6e9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e9a:
    /* ADD A,C */
    /* 2d:6e9a */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2d:6e9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:6e9c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 2d:6e9d */     gb_sbc8(ctx, ctx->c);
    /* AND L */
    /* 2d:6e9e */     gb_and8(ctx, ctx->l);
    /* JP $3758 */
    /* 2d:6e9f */     gb_tick(ctx, 16);
    ctx->pc = 0x3758; return;
}

/* Function at 2d:6ebc */
void func_2d_6ebc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ebc: goto loc_6ebc;
        case 0x6ec0: goto loc_6ec0;
        default: break;
    }

loc_6ebc:
    /* LD C,C */
    /* 2d:6ebc */     ctx->c = ctx->c;
    /* CP A */
    /* 2d:6ebd */     gb_cp8(ctx, ctx->a);
    /* XOR L */
    /* 2d:6ebe */     gb_xor8(ctx, ctx->l);
    /* RST $18 */
    /* 2d:6ebf */     gb_push16(ctx, 0x6ec0);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ec0:
    /* NOP */
    /* 2d:6ec0 */     /* NOP */
    /* NOP */
    /* 2d:6ec1 */     /* NOP */
    /* CP L */
    /* 2d:6ec2 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2d:6ec3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 2d:6ec4 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c383 */
    /* 2d:6ec5 */     gb_tick(ctx, 16);
    ctx->pc = 0xc383; return;
}

/* Function at 2d:6eda */
void func_2d_6eda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eda: goto loc_6eda;
        case 0x6edb: goto loc_6edb;
        case 0x6edc: goto loc_6edc;
        case 0x6ef1: goto loc_6ef1;
        default: break;
    }

loc_6eda:
    /* JR NC,-1 */
    /* 2d:6eda */     if (!ctx->f_c) {
        ctx->pc = 0x6edb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6edc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6edc; /* fallthrough */
loc_6edb:
    /* RST $38 */
    /* 2d:6edb */     gb_push16(ctx, 0x6edc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6edc:
    /* LD SP,HL */
    /* 2d:6edc */     ctx->sp = ctx->hl;
    /* LD (HL),$ff */
    /* 2d:6edd */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD SP,HL */
    /* 2d:6edf */     ctx->sp = ctx->hl;
    /* LD E,H */
    /* 2d:6ee0 */     ctx->e = ctx->h;
    /* DEC SP */
    /* 2d:6ee1 */     ctx->sp--;
    /* CPL */
    /* 2d:6ee2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,A */
    /* 2d:6ee3 */     ctx->a = ctx->a;
    /* LD H,E */
    /* 2d:6ee4 */     ctx->h = ctx->e;
    /* LD C,A */
    /* 2d:6ee5 */     ctx->c = ctx->a;
    /* LD B,C */
    /* 2d:6ee6 */     ctx->b = ctx->c;
    /* LD C,A */
    /* 2d:6ee7 */     ctx->c = ctx->a;
    /* LD B,E */
    /* 2d:6ee8 */     ctx->b = ctx->e;
    /* LD C,A */
    /* 2d:6ee9 */     ctx->c = ctx->a;
    /* LD H,A */
    /* 2d:6eea */     ctx->h = ctx->a;
    /* LD C,A */
    /* 2d:6eeb */     ctx->c = ctx->a;
    /* CCF */
    /* 2d:6eec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,L */
    /* 2d:6eed */     ctx->a = ctx->l;
    /* LD E,L */
    /* 2d:6eee */     ctx->e = ctx->l;
    /* DEC SP */
    /* 2d:6eef */     ctx->sp--;
    /* RST $18 */
    /* 2d:6ef0 */     gb_push16(ctx, 0x6ef1);
    ctx->pc = 0x18;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ef1:
    /* CP A */
    /* 2d:6ef1 */     gb_cp8(ctx, ctx->a);
    /* RETI */
    /* 2d:6ef2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ef3 in bank 45 */
    return;
}

/* Function at 2d:6f89 */
void func_2d_6f89(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f89: goto loc_6f89;
        case 0x6f8a: goto loc_6f8a;
        case 0x6f8c: goto loc_6f8c;
        case 0x6f8e: goto loc_6f8e;
        case 0x6f8f: goto loc_6f8f;
        case 0x6f90: goto loc_6f90;
        case 0x6f92: goto loc_6f92;
        case 0x6f94: goto loc_6f94;
        case 0x6f96: goto loc_6f96;
        default: break;
    }

loc_6f89:
    /* RST $20 */
    /* 2d:6f89 */     gb_push16(ctx, 0x6f8a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8a:
    /* ADD A,C */
    /* 2d:6f8a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2d:6f8b */     gb_push16(ctx, 0x6f8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8c:
    /* INC A */
    /* 2d:6f8c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:6f8d */     gb_push16(ctx, 0x6f8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8e:
    /* RST $38 */
    /* 2d:6f8e */     gb_push16(ctx, 0x6f8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8f:
    /* RST $38 */
    /* 2d:6f8f */     gb_push16(ctx, 0x6f90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f90:
    /* LD H,(HL) */
    /* 2d:6f90 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2d:6f91 */     gb_push16(ctx, 0x6f92);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f92:
    /* INC A */
    /* 2d:6f92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:6f93 */     gb_push16(ctx, 0x6f94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f94:
    /* NOP */
    /* 2d:6f94 */     /* NOP */
    /* RST $38 */
    /* 2d:6f95 */     gb_push16(ctx, 0x6f96);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f96:
    /* JP $c33c */
    /* 2d:6f96 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33c; return;
}

/* Function at 2d:6fff */
void func_2d_6fff(GBContext* ctx) {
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
        default: break;
    }

loc_6fff:
    /* CALL C,$00ff */
    /* 2d:6fff */     if (ctx->f_c) {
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
    /* 2d:7002 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 2d:7003 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2d:7005 */     gb_push16(ctx, 0x7006);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7006:
    /* LD A,H */
    /* 2d:7006 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2d:7007 */     gb_push16(ctx, 0x7008);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7008:
    /* RST $00 */
    /* 2d:7008 */     gb_push16(ctx, 0x7009);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7009:
    /* RST $38 */
    /* 2d:7009 */     gb_push16(ctx, 0x700a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700a:
    /* ADD HL,SP */
    /* 2d:700a */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 2d:700b */     gb_push16(ctx, 0x700c);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700c:
    /* CP $01 */
    /* 2d:700c */     gb_cp8(ctx, 0x01);
    /* RST $18 */
    /* 2d:700e */     gb_push16(ctx, 0x700f);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700f:
    /* JR NZ,-1 */
    /* 2d:700f */     if (!ctx->f_z) {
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
    /* 2d:7010 */     gb_push16(ctx, 0x7011);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7011:
    /* NOP */
    /* 2d:7011 */     /* NOP */
    ctx->pc = 0x7012;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7012 in bank 45 */
    return;
}

/* Function at 2d:7036 */
void func_2d_7036(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7036: goto loc_7036;
        case 0x703d: goto loc_703d;
        default: break;
    }

loc_7036:
    /* LD (HL),A */
    /* 2d:7036 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 2d:7037 */     gb_sbc8(ctx, ctx->c);
    /* LD D,C */
    /* 2d:7038 */     ctx->d = ctx->c;
    /* SBC A,A */
    /* 2d:7039 */     gb_sbc8(ctx, ctx->a);
    /* LD C,C */
    /* 2d:703a */     ctx->c = ctx->c;
    /* SBC A,A */
    /* 2d:703b */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 2d:703c */     gb_push16(ctx, 0x703d);
    ctx->pc = 0x10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_703d:
    /* RRCA */
    /* 2d:703d */     gb_rrca(ctx);
    /* JP HL */
    /* 2d:703e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:707d */
void func_2d_707d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x707d: goto loc_707d;
        case 0x7081: goto loc_7081;
        case 0x7082: goto loc_7082;
        case 0x7084: goto loc_7084;
        case 0x7086: goto loc_7086;
        case 0x7088: goto loc_7088;
        case 0x708a: goto loc_708a;
        case 0x708c: goto loc_708c;
        case 0x708f: goto loc_708f;
        case 0x7090: goto loc_7090;
        case 0x7091: goto loc_7091;
        case 0x7092: goto loc_7092;
        case 0x7094: goto loc_7094;
        case 0x7098: goto loc_7098;
        case 0x709c: goto loc_709c;
        case 0x709e: goto loc_709e;
        case 0x709f: goto loc_709f;
        case 0x70a0: goto loc_70a0;
        case 0x70a1: goto loc_70a1;
        case 0x70a2: goto loc_70a2;
        case 0x70ad: goto loc_70ad;
        default: break;
    }

loc_707d:
    /* RRA */
    /* 2d:707d */     gb_rra(ctx);
    /* POP AF */
    /* 2d:707e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2d:707f */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:7080 */     gb_push16(ctx, 0x7081);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7081:
    /* RST $38 */
    /* 2d:7081 */     gb_push16(ctx, 0x7082);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7082:
    /* POP BC */
    /* 2d:7082 */     ctx->bc = gb_pop16(ctx);
    /* RST $38 */
    /* 2d:7083 */     gb_push16(ctx, 0x7084);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7084:
    /* ADD A,B */
    /* 2d:7084 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:7085 */     gb_push16(ctx, 0x7086);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7086:
    /* ADD A,H */
    /* 2d:7086 */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 2d:7087 */     gb_push16(ctx, 0x7088);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7088:
    /* ADD A,B */
    /* 2d:7088 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:7089 */     gb_push16(ctx, 0x708a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708a:
    /* SUB B */
    /* 2d:708a */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:708b */     gb_push16(ctx, 0x708c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708c:
    /* ADD A,$ff */
    /* 2d:708c */     gb_add8(ctx, 0xff);
    /* RST $38 */
    /* 2d:708e */     gb_push16(ctx, 0x708f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708f:
    /* RST $38 */
    /* 2d:708f */     gb_push16(ctx, 0x7090);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7090:
    /* RST $38 */
    /* 2d:7090 */     gb_push16(ctx, 0x7091);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7091:
    /* RST $38 */
    /* 2d:7091 */     gb_push16(ctx, 0x7092);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7092:
    /* ADD A,E */
    /* 2d:7092 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:7093 */     gb_push16(ctx, 0x7094);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7094:
    /* LD BC,$09ff */
    /* 2d:7094 */     ctx->bc = 0x09ff;
    /* RST $38 */
    /* 2d:7097 */     gb_push16(ctx, 0x7098);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7098:
    /* LD BC,$01ff */
    /* 2d:7098 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2d:709b */     gb_push16(ctx, 0x709c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709c:
    /* INC DE */
    /* 2d:709c */     ctx->de++;
    /* RST $38 */
    /* 2d:709d */     gb_push16(ctx, 0x709e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709e:
    /* RST $38 */
    /* 2d:709e */     gb_push16(ctx, 0x709f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709f:
    /* RST $38 */
    /* 2d:709f */     gb_push16(ctx, 0x70a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a0:
    /* RST $38 */
    /* 2d:70a0 */     gb_push16(ctx, 0x70a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a1:
    /* RST $38 */
    /* 2d:70a1 */     gb_push16(ctx, 0x70a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a2:
    /* POP BC */
    /* 2d:70a2 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 2d:70a3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:70a4 */     gb_cp8(ctx, ctx->a);
    /* SBC A,H */
    /* 2d:70a5 */     gb_sbc8(ctx, ctx->h);
    /* OR A */
    /* 2d:70a6 */     gb_or8(ctx, ctx->a);
    /* SBC A,A */
    /* 2d:70a7 */     gb_sbc8(ctx, ctx->a);
    /* OR B */
    /* 2d:70a8 */     gb_or8(ctx, ctx->b);
    /* SBC A,A */
    /* 2d:70a9 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2d:70aa */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2d:70ab */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:70ac */     gb_push16(ctx, 0x70ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70ad:
    /* JP $ffff */
    /* 2d:70ad */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2d:70d0 */
void func_2d_70d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70d0: goto loc_70d0;
        case 0x70d1: goto loc_70d1;
        case 0x70d2: goto loc_70d2;
        case 0x70d5: goto loc_70d5;
        case 0x70d7: goto loc_70d7;
        case 0x70da: goto loc_70da;
        case 0x70db: goto loc_70db;
        case 0x70df: goto loc_70df;
        case 0x70e0: goto loc_70e0;
        case 0x70e1: goto loc_70e1;
        case 0x70e2: goto loc_70e2;
        case 0x70e3: goto loc_70e3;
        default: break;
    }

loc_70d0:
    /* RST $08 */
    /* 2d:70d0 */     gb_push16(ctx, 0x70d1);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d1:
    /* RST $08 */
    /* 2d:70d1 */     gb_push16(ctx, 0x70d2);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d2:
    /* RRCA */
    /* 2d:70d2 */     gb_rrca(ctx);
    /* RRCA */
    /* 2d:70d3 */     gb_rrca(ctx);
    /* RST $38 */
    /* 2d:70d4 */     gb_push16(ctx, 0x70d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d5:
    /* RRCA */
    /* 2d:70d5 */     gb_rrca(ctx);
    /* RST $28 */
    /* 2d:70d6 */     gb_push16(ctx, 0x70d7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d7:
    /* RRA */
    /* 2d:70d7 */     gb_rra(ctx);
    /* CCF */
    /* 2d:70d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:70d9 */     gb_push16(ctx, 0x70da);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70da:
    /* RST $38 */
    /* 2d:70da */     gb_push16(ctx, 0x70db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70db:
    /* CCF */
    /* 2d:70db */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 2d:70dc */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2d:70dd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2d:70de */     gb_push16(ctx, 0x70df);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70df:
    /* RST $38 */
    /* 2d:70df */     gb_push16(ctx, 0x70e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e0:
    /* RST $38 */
    /* 2d:70e0 */     gb_push16(ctx, 0x70e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e1:
    /* RST $38 */
    /* 2d:70e1 */     gb_push16(ctx, 0x70e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e2:
    /* RET NZ */
    /* 2d:70e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e3:
    /* ADD A,B */
    /* 2d:70e3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:70e4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:70e5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 2d:70e6 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:70e7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:70e8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:70e9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:70ea */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:70eb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 2d:70ec */     gb_cp8(ctx, ctx->h);
    /* JP $ffff */
    /* 2d:70ed */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2d:7113 */
void func_2d_7113(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7113: goto loc_7113;
        case 0x7118: goto loc_7118;
        case 0x711a: goto loc_711a;
        default: break;
    }

loc_7113:
    /* INC E */
    /* 2d:7113 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* POP BC */
    /* 2d:7114 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$00 */
    /* 2d:7115 */     ctx->a = 0x00;
    /* RST $38 */
    /* 2d:7117 */     gb_push16(ctx, 0x7118);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7118:
    /* INC A */
    /* 2d:7118 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7119 */     gb_push16(ctx, 0x711a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711a:
    /* JP $18ff */
    /* 2d:711a */     gb_tick(ctx, 16);
    ctx->pc = 0x18ff; return;
}

/* Function at 2d:7162 */
void func_2d_7162(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7162: goto loc_7162;
        case 0x7164: goto loc_7164;
        case 0x7166: goto loc_7166;
        default: break;
    }

loc_7162:
    /* OR H */
    /* 2d:7162 */     gb_or8(ctx, ctx->h);
    /* RST $08 */
    /* 2d:7163 */     gb_push16(ctx, 0x7164);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7164:
    /* CP E */
    /* 2d:7164 */     gb_cp8(ctx, ctx->e);
    /* RST $00 */
    /* 2d:7165 */     gb_push16(ctx, 0x7166);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7166:
    /* RETI */
    /* 2d:7166 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7167 in bank 45 */
    return;
}

/* Function at 2d:717b */
void func_2d_717b(GBContext* ctx) {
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
    /* 2d:717b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 2d:717c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $38 */
    /* 2d:717d */     gb_push16(ctx, 0x717e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717e:
    /* RST $38 */
    /* 2d:717e */     gb_push16(ctx, 0x717f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717f:
    /* RST $38 */
    /* 2d:717f */     gb_push16(ctx, 0x7180);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7180:
    /* RST $38 */
    /* 2d:7180 */     gb_push16(ctx, 0x7181);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7181:
    /* RST $38 */
    /* 2d:7181 */     gb_push16(ctx, 0x7182);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7182:
    /* JP $01ff */
    /* 2d:7182 */     gb_tick(ctx, 16);
    ctx->pc = 0x01ff; return;
}

/* Function at 2d:71a6 */
void func_2d_71a6(GBContext* ctx) {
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
    /* 2d:71a6 */     gb_push16(ctx, 0x71a7);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a7:
    /* RST $28 */
    /* 2d:71a7 */     gb_push16(ctx, 0x71a8);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a8:
    /* RST $38 */
    /* 2d:71a8 */     gb_push16(ctx, 0x71a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a9:
    /* LDH ($FF00+$e0),A */
    /* 2d:71a9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 2d:71ab */     gb_push16(ctx, 0x71ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ac:
    /* RST $38 */
    /* 2d:71ac */     gb_push16(ctx, 0x71ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ad:
    /* RST $38 */
    /* 2d:71ad */     gb_push16(ctx, 0x71ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ae:
    /* RST $38 */
    /* 2d:71ae */     gb_push16(ctx, 0x71af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71af:
    /* RST $38 */
    /* 2d:71af */     gb_push16(ctx, 0x71b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b0:
    /* RST $38 */
    /* 2d:71b0 */     gb_push16(ctx, 0x71b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b1:
    /* RST $38 */
    /* 2d:71b1 */     gb_push16(ctx, 0x71b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b2:
    /* RST $38 */
    /* 2d:71b2 */     gb_push16(ctx, 0x71b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b3:
    /* RST $38 */
    /* 2d:71b3 */     gb_push16(ctx, 0x71b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b4:
    /* RST $38 */
    /* 2d:71b4 */     gb_push16(ctx, 0x71b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b5:
    /* RST $38 */
    /* 2d:71b5 */     gb_push16(ctx, 0x71b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b6:
    /* RST $28 */
    /* 2d:71b6 */     gb_push16(ctx, 0x71b7);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b7:
    /* RST $30 */
    /* 2d:71b7 */     gb_push16(ctx, 0x71b8);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b8:
    /* RST $38 */
    /* 2d:71b8 */     gb_push16(ctx, 0x71b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b9:
    /* RLCA */
    /* 2d:71b9 */     gb_rlca(ctx);
    /* RLCA */
    /* 2d:71ba */     gb_rlca(ctx);
    /* RST $38 */
    /* 2d:71bb */     gb_push16(ctx, 0x71bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bc:
    /* RST $38 */
    /* 2d:71bc */     gb_push16(ctx, 0x71bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bd:
    /* RST $38 */
    /* 2d:71bd */     gb_push16(ctx, 0x71be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71be:
    /* RST $38 */
    /* 2d:71be */     gb_push16(ctx, 0x71bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71bf:
    /* RST $38 */
    /* 2d:71bf */     gb_push16(ctx, 0x71c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c0:
    /* JR -1 */
    /* 2d:71c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x71c1; return;
loc_71c1:
    /* RST $38 */
    /* 2d:71c1 */     gb_push16(ctx, 0x71c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c2:
    /* JR -1 */
    /* 2d:71c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x71c3; return;
loc_71c3:
    /* RST $38 */
    /* 2d:71c3 */     gb_push16(ctx, 0x71c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c4:
    /* CCF */
    /* 2d:71c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x71c5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_71c5:
    /* RET NZ */
    /* 2d:71c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71c6:
    /* RLA */
    /* 2d:71c6 */     gb_rla(ctx);
    /* ADD SP,63 */
    /* 2d:71c7 */     gb_add_sp(ctx, 63);
    /* RET NZ */
    /* 2d:71c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71ca:
    /* CCF */
    /* 2d:71ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2d:71cb */     gb_push16(ctx, 0x71cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71cc:
    /* JR -1 */
    /* 2d:71cc */     gb_tick(ctx, 12);
    ctx->pc = 0x71cd; return;
loc_71cd:
    /* RST $38 */
    /* 2d:71cd */     gb_push16(ctx, 0x71ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ce:
    /* JR -1 */
    /* 2d:71ce */     gb_tick(ctx, 12);
    ctx->pc = 0x71cf; return;
loc_71cf:
    /* RST $38 */
    /* 2d:71cf */     gb_push16(ctx, 0x71d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d0:
    /* JR -1 */
    /* 2d:71d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x71d1; return;
loc_71d1:
    /* RST $38 */
    /* 2d:71d1 */     gb_push16(ctx, 0x71d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d2:
    /* JR -1 */
    /* 2d:71d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x71d3; return;
loc_71d3:
    /* RST $38 */
    /* 2d:71d3 */     gb_push16(ctx, 0x71d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d4:
    goto loc_71d4; /* fallthrough */
}

/* Function at 2d:71e2 */
void func_2d_71e2(GBContext* ctx) {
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
    /* 2d:71e2 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 2d:71e3 */     ctx->bc++;
    /* RRA */
    /* 2d:71e4 */     gb_rra(ctx);
    /* LD BC,$01ff */
    /* 2d:71e5 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 2d:71e8 */     gb_push16(ctx, 0x71e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71e9:
    /* LD BC,$09f7 */
    /* 2d:71e9 */     ctx->bc = 0x09f7;
    /* LD A,L */
    /* 2d:71ec */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 2d:71ed */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2d:71ee */     gb_push16(ctx, 0x71ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ef:
    /* RST $38 */
    /* 2d:71ef */     gb_push16(ctx, 0x71f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f0:
    /* RST $38 */
    /* 2d:71f0 */     gb_push16(ctx, 0x71f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f1:
    /* RST $38 */
    /* 2d:71f1 */     gb_push16(ctx, 0x71f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71f2:
    /* RET NZ */
    /* 2d:71f2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71f3:
    /* ADD A,B */
    /* 2d:71f3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:71f4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:71f5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 2d:71f6 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:71f7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:71f8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:71f9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2d:71fa */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2d:71fb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 2d:71fc */     gb_cp8(ctx, ctx->h);
    /* JP $ffff */
    /* 2d:71fd */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2d:7302 */
void func_2d_7302(GBContext* ctx) {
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
    /* 2d:7302 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7303 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7304 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 2d:7305 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7306 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 2d:7307 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7308 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 2d:7309 */     gb_sub8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:730a */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 2d:730b */     gb_sub8(ctx, ctx->b);
    /* XOR B */
    /* 2d:730c */     gb_xor8(ctx, ctx->b);
    /* SUB B */
    /* 2d:730d */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:730e */     gb_push16(ctx, 0x730f);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730f:
    /* RST $38 */
    /* 2d:730f */     gb_push16(ctx, 0x7310);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7310:
    /* RST $38 */
    /* 2d:7310 */     gb_push16(ctx, 0x7311);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7311:
    /* RST $38 */
    /* 2d:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* AND A */
    /* 2d:7312 */     gb_and8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:7313 */     ctx->b = ctx->b;
    /* NOP */
    /* 2d:7314 */     /* NOP */
    /* LD B,B */
    /* 2d:7315 */     ctx->b = ctx->b;
    /* ADD A,A */
    /* 2d:7316 */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:7317 */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 2d:7318 */     gb_adc8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:7319 */     ctx->b = ctx->b;
    /* ADD A,A */
    /* 2d:731a */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:731b */     ctx->b = ctx->b;
    /* CP A */
    /* 2d:731c */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 2d:731d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2d:731e */     gb_push16(ctx, 0x731f);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731f:
    /* RST $38 */
    /* 2d:731f */     gb_push16(ctx, 0x7320);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7320:
    /* RST $38 */
    /* 2d:7320 */     gb_push16(ctx, 0x7321);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7321:
    /* RST $38 */
    /* 2d:7321 */     gb_push16(ctx, 0x7322);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7322:
    /* LD A,($a607) */
    /* 2d:7322 */     ctx->a = gb_read8(ctx, 0xa607);
    /* LD E,E */
    /* 2d:7325 */     ctx->e = ctx->e;
    /* JP $a33e */
    /* 2d:7326 */     gb_tick(ctx, 16);
    ctx->pc = 0xa33e; return;
}

/* Function at 2d:7440 */
void func_2d_7440(GBContext* ctx) {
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
    /* 2d:7415 */     /* NOP */
    /* NOP */
    /* 2d:7416 */     /* NOP */
    /* NOP */
    /* 2d:7417 */     /* NOP */
    /* NOP */
    /* 2d:7418 */     /* NOP */
    /* NOP */
    /* 2d:7419 */     /* NOP */
    /* NOP */
    /* 2d:741a */     /* NOP */
    /* NOP */
    /* 2d:741b */     /* NOP */
    /* JR C,0 */
    /* 2d:741c */     if (ctx->f_c) {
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
    /* 2d:741e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2d:741f */     /* NOP */
    /* NOP */
    /* 2d:7420 */     /* NOP */
    /* NOP */
    /* 2d:7421 */     /* NOP */
    /* NOP */
    /* 2d:7422 */     /* NOP */
    /* NOP */
    /* 2d:7423 */     /* NOP */
    /* NOP */
    /* 2d:7424 */     /* NOP */
    /* NOP */
    /* 2d:7425 */     /* NOP */
    /* NOP */
    /* 2d:7426 */     /* NOP */
    /* NOP */
    /* 2d:7427 */     /* NOP */
    /* NOP */
    /* 2d:7428 */     /* NOP */
    /* NOP */
    /* 2d:7429 */     /* NOP */
    /* NOP */
    /* 2d:742a */     /* NOP */
    /* NOP */
    /* 2d:742b */     /* NOP */
    /* NOP */
    /* 2d:742c */     /* NOP */
    /* NOP */
    /* 2d:742d */     /* NOP */
    /* NOP */
    /* 2d:742e */     /* NOP */
    /* NOP */
    /* 2d:742f */     /* NOP */
    /* NOP */
    /* 2d:7430 */     /* NOP */
    /* NOP */
    /* 2d:7431 */     /* NOP */
    /* NOP */
    /* 2d:7432 */     /* NOP */
    /* NOP */
    /* 2d:7433 */     /* NOP */
    /* NOP */
    /* 2d:7434 */     /* NOP */
    /* NOP */
    /* 2d:7435 */     /* NOP */
    /* NOP */
    /* 2d:7436 */     /* NOP */
    /* NOP */
    /* 2d:7437 */     /* NOP */
    /* NOP */
    /* 2d:7438 */     /* NOP */
    /* NOP */
    /* 2d:7439 */     /* NOP */
    /* NOP */
    /* 2d:743a */     /* NOP */
    /* NOP */
    /* 2d:743b */     /* NOP */
    /* NOP */
    /* 2d:743c */     /* NOP */
    /* NOP */
    /* 2d:743d */     /* NOP */
    /* NOP */
    /* 2d:743e */     /* NOP */
    /* NOP */
    /* 2d:743f */     /* NOP */
    ctx->pc = 0x7440;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_7440:
    /* ADC A,$31 */
    /* 2d:7440 */     gb_adc8(ctx, 0x31);
    /* ADC A,$31 */
    /* 2d:7442 */     gb_adc8(ctx, 0x31);
    /* RST $08 */
    /* 2d:7444 */     gb_push16(ctx, 0x7445);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7445:
    /* JR NC,-50 */
    /* 2d:7445 */     if (!ctx->f_c) {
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
    /* 2d:7447 */     ctx->sp = 0x718e;
    /* ADC A,(HL) */
    /* 2d:744a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),C */
    /* 2d:744b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,A */
    /* 2d:744c */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2d:744d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $08 */
    /* 2d:744e */     gb_push16(ctx, 0x744f);
    ctx->pc = 0x08;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744f:
    /* JR NC,-51 */
    /* 2d:744f */     if (!ctx->f_c) {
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
    /* 2d:7451 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET */
    /* 2d:7452 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 2d:7619 */
void func_2d_7619(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7619: goto loc_7619;
        default: break;
    }

loc_7619:
    /* CP $85 */
    /* 2d:7619 */     gb_cp8(ctx, 0x85);
    /* CP $8d */
    /* 2d:761b */     gb_cp8(ctx, 0x8d);
    /* CP $8d */
    /* 2d:761d */     gb_cp8(ctx, 0x8d);
    /* CP $ff */
    /* 2d:761f */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x7621;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7621 in bank 45 */
    return;
}

/* Function at 2d:7645 */
void func_2d_7645(GBContext* ctx) {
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
        case 0x770e: goto loc_770e;
        case 0x7710: goto loc_7710;
        case 0x7718: goto loc_7718;
        case 0x7721: goto loc_7721;
        case 0x7722: goto loc_7722;
        default: break;
    }

loc_7645:
    /* ADD A,B */
    /* 2d:7645 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7646 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2d:7647 */     gb_add8(ctx, ctx->b);
    /* OR (HL) */
    /* 2d:7648 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 2d:7649 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:764a */     gb_push16(ctx, 0x764b);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764b:
    /* AND B */
    /* 2d:764b */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 2d:764c */     gb_push16(ctx, 0x764d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764d:
    /* OR $ff */
    /* 2d:764d */     gb_or8(ctx, 0xff);
    /* RST $38 */
    /* 2d:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* HALT */
    /* 2d:7650 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 2d:7651 */     gb_push16(ctx, 0x7652);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7652:
    /* RST $38 */
    /* 2d:7652 */     gb_push16(ctx, 0x7653);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7653:
    /* ADC A,C */
    /* 2d:7653 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 2d:7654 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2d:7655 */     /* NOP */
    /* JR NC,0 */
    /* 2d:7656 */     if (!ctx->f_c) {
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
    /* 2d:7658 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:7659 */     /* NOP */
    /* RST $38 */
    /* 2d:765a */     gb_push16(ctx, 0x765b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_765b:
    /* STOP */
    /* 2d:765b */     gb_stop(ctx);
    /* INC A */
    /* 2d:765d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 2d:765e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 2d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    /* INC C */
    /* 2d:7700 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2d:7701 */     gb_rrca(ctx);
    /* STOP */
    /* 2d:7702 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 2d:7704 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:7704 */     ctx->hl++;
    /* DEC A */
    /* 2d:7705 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC H */
    /* 2d:7706 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC SP */
    /* 2d:7707 */     ctx->sp--;
    /* LD C,L */
    /* 2d:7708 */     ctx->c = ctx->l;
    /* LD (HL),E */
    /* 2d:7709 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,D */
    /* 2d:770a */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 2d:770b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,D */
    /* 2d:770c */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 2d:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* ADD A,D */
    /* 2d:770e */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 2d:770f */     gb_push16(ctx, 0x7710);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7710:
    /* RRA */
    /* 2d:7710 */     gb_rra(ctx);
    /* LD HL,SP+43 */
    /* 2d:7711 */     gb_ld_hl_sp_n(ctx, 43);
    /* LDH A,($FF00+$c3) */
    /* 2d:7713 */     ctx->a = gb_read8(ctx, 0xffc3);
    /* LDH ($FF00+$a7),A */
    /* 2d:7715 */     gb_write8(ctx, 0xffa7, ctx->a);
    /* RET NZ */
    /* 2d:7717 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7718;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7718:
    /* LD L,(HL) */
    /* 2d:7718 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:7719 */     gb_add8(ctx, ctx->c);
    /* LD A,H */
    /* 2d:771a */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771b */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2d:771c */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771d */     gb_add8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2d:771e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2d:771f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7720 */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7721:
    /* RST $38 */
    /* 2d:7721 */     gb_push16(ctx, 0x7722);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7722:
    goto loc_7722; /* fallthrough */
}

/* Function at 2d:7663 */
void func_2d_7663(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7663: goto loc_7663;
        case 0x7668: goto loc_7668;
        case 0x766b: goto loc_766b;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        case 0x770e: goto loc_770e;
        case 0x7710: goto loc_7710;
        case 0x7718: goto loc_7718;
        case 0x7721: goto loc_7721;
        case 0x7722: goto loc_7722;
        default: break;
    }

loc_7663:
    /* ADC A,C */
    /* 2d:7663 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 2d:7664 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2d:7665 */     /* NOP */
    /* JR NC,0 */
    /* 2d:7666 */     if (!ctx->f_c) {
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
    /* 2d:7668 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:7669 */     /* NOP */
    /* RST $38 */
    /* 2d:766a */     gb_push16(ctx, 0x766b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_766b:
    /* STOP */
    /* 2d:766b */     gb_stop(ctx);
    /* INC A */
    /* 2d:766d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 2d:766e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 2d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    /* INC C */
    /* 2d:7700 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2d:7701 */     gb_rrca(ctx);
    /* STOP */
    /* 2d:7702 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 2d:7704 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:7704 */     ctx->hl++;
    /* DEC A */
    /* 2d:7705 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC H */
    /* 2d:7706 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC SP */
    /* 2d:7707 */     ctx->sp--;
    /* LD C,L */
    /* 2d:7708 */     ctx->c = ctx->l;
    /* LD (HL),E */
    /* 2d:7709 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,D */
    /* 2d:770a */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 2d:770b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,D */
    /* 2d:770c */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 2d:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* ADD A,D */
    /* 2d:770e */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 2d:770f */     gb_push16(ctx, 0x7710);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7710:
    /* RRA */
    /* 2d:7710 */     gb_rra(ctx);
    /* LD HL,SP+43 */
    /* 2d:7711 */     gb_ld_hl_sp_n(ctx, 43);
    /* LDH A,($FF00+$c3) */
    /* 2d:7713 */     ctx->a = gb_read8(ctx, 0xffc3);
    /* LDH ($FF00+$a7),A */
    /* 2d:7715 */     gb_write8(ctx, 0xffa7, ctx->a);
    /* RET NZ */
    /* 2d:7717 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7718;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7718:
    /* LD L,(HL) */
    /* 2d:7718 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:7719 */     gb_add8(ctx, ctx->c);
    /* LD A,H */
    /* 2d:771a */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771b */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2d:771c */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771d */     gb_add8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2d:771e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2d:771f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7720 */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7721:
    /* RST $38 */
    /* 2d:7721 */     gb_push16(ctx, 0x7722);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7722:
    goto loc_7722; /* fallthrough */
}

/* Function at 2d:7673 */
void func_2d_7673(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7673: goto loc_7673;
        case 0x7678: goto loc_7678;
        case 0x767b: goto loc_767b;
        case 0x76ff: goto loc_76ff;
        case 0x7700: goto loc_7700;
        case 0x770e: goto loc_770e;
        case 0x7710: goto loc_7710;
        case 0x7718: goto loc_7718;
        case 0x7721: goto loc_7721;
        case 0x7722: goto loc_7722;
        default: break;
    }

loc_7673:
    /* ADC A,C */
    /* 2d:7673 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 2d:7674 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2d:7675 */     /* NOP */
    /* JR NC,0 */
    /* 2d:7676 */     if (!ctx->f_c) {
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
    /* 2d:7678 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:7679 */     /* NOP */
    /* RST $38 */
    /* 2d:767a */     gb_push16(ctx, 0x767b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_767b:
    /* STOP */
    /* 2d:767b */     gb_stop(ctx);
    /* INC A */
    /* 2d:767d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $76ff */
    /* 2d:767e */     gb_tick(ctx, 16);
    ctx->pc = 0x76ff; return;
loc_76ff:
    /* RST $38 */
    /* 2d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    /* INC C */
    /* 2d:7700 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2d:7701 */     gb_rrca(ctx);
    /* STOP */
    /* 2d:7702 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 2d:7704 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:7704 */     ctx->hl++;
    /* DEC A */
    /* 2d:7705 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC H */
    /* 2d:7706 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC SP */
    /* 2d:7707 */     ctx->sp--;
    /* LD C,L */
    /* 2d:7708 */     ctx->c = ctx->l;
    /* LD (HL),E */
    /* 2d:7709 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,D */
    /* 2d:770a */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 2d:770b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,D */
    /* 2d:770c */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 2d:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* ADD A,D */
    /* 2d:770e */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 2d:770f */     gb_push16(ctx, 0x7710);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7710:
    /* RRA */
    /* 2d:7710 */     gb_rra(ctx);
    /* LD HL,SP+43 */
    /* 2d:7711 */     gb_ld_hl_sp_n(ctx, 43);
    /* LDH A,($FF00+$c3) */
    /* 2d:7713 */     ctx->a = gb_read8(ctx, 0xffc3);
    /* LDH ($FF00+$a7),A */
    /* 2d:7715 */     gb_write8(ctx, 0xffa7, ctx->a);
    /* RET NZ */
    /* 2d:7717 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7718;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7718:
    /* LD L,(HL) */
    /* 2d:7718 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:7719 */     gb_add8(ctx, ctx->c);
    /* LD A,H */
    /* 2d:771a */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771b */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2d:771c */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771d */     gb_add8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2d:771e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2d:771f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7720 */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7721:
    /* RST $38 */
    /* 2d:7721 */     gb_push16(ctx, 0x7722);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7722:
    goto loc_7722; /* fallthrough */
}

/* Function at 2d:7683 */
void func_2d_7683(GBContext* ctx) {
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
    /* 2d:6fff */     if (ctx->f_c) {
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
    /* 2d:7002 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 2d:7003 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2d:7005 */     gb_push16(ctx, 0x7006);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7006:
    /* LD A,H */
    /* 2d:7006 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2d:7007 */     gb_push16(ctx, 0x7008);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7008:
    /* RST $00 */
    /* 2d:7008 */     gb_push16(ctx, 0x7009);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7009:
    /* RST $38 */
    /* 2d:7009 */     gb_push16(ctx, 0x700a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700a:
    /* ADD HL,SP */
    /* 2d:700a */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 2d:700b */     gb_push16(ctx, 0x700c);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700c:
    /* CP $01 */
    /* 2d:700c */     gb_cp8(ctx, 0x01);
    /* RST $18 */
    /* 2d:700e */     gb_push16(ctx, 0x700f);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700f:
    /* JR NZ,-1 */
    /* 2d:700f */     if (!ctx->f_z) {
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
    /* 2d:7010 */     gb_push16(ctx, 0x7011);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7011:
    /* NOP */
    /* 2d:7011 */     /* NOP */
    ctx->pc = 0x7012;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7012 in bank 45 */
    return;
loc_7683:
    /* ADC A,C */
    /* 2d:7683 */     gb_adc8(ctx, ctx->c);
    /* ADC A,B */
    /* 2d:7684 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2d:7685 */     /* NOP */
    /* JR NC,0 */
    /* 2d:7686 */     if (!ctx->f_c) {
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
    /* 2d:7688 */     ctx->a = ctx->h;
    /* NOP */
    /* 2d:7689 */     /* NOP */
    /* RST $38 */
    /* 2d:768a */     gb_push16(ctx, 0x768b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_768b:
    /* STOP */
    /* 2d:768b */     gb_stop(ctx);
    /* INC A */
    /* 2d:768d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $6fff */
    /* 2d:768e */     gb_tick(ctx, 16);
    ctx->pc = 0x6fff; return;
}

/* Function at 2d:7693 */
void func_2d_7693(GBContext* ctx) {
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
        case 0x770e: goto loc_770e;
        case 0x7710: goto loc_7710;
        case 0x7718: goto loc_7718;
        case 0x7721: goto loc_7721;
        case 0x7722: goto loc_7722;
        case 0x7725: goto loc_7725;
        default: break;
    }

loc_7693:
    /* SUB D */
    /* 2d:7693 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 2d:7694 */     gb_sub8(ctx, ctx->e);
    /* LD BC,$0101 */
    /* 2d:7695 */     ctx->bc = 0x0101;
    /* LD L,L */
    /* 2d:7698 */     ctx->l = ctx->l;
    /* LD BC,$05ff */
    /* 2d:7699 */     ctx->bc = 0x05ff;
    /* RST $38 */
    /* 2d:769c */     gb_push16(ctx, 0x769d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769d:
    /* LD L,A */
    /* 2d:769d */     ctx->l = ctx->a;
    /* RST $38 */
    /* 2d:769e */     gb_push16(ctx, 0x769f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_769f:
    /* RST $38 */
    /* 2d:769f */     gb_push16(ctx, 0x76a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76a0:
    /* LD H,B */
    /* 2d:76a0 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2d:76a1 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2d:76a2 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 2d:76a3 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 2d:76a4 */     if (!ctx->f_z) {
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
    /* 2d:76a6 */     if (!ctx->f_c) {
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
    /* 2d:76a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x76e9; return;
loc_76e7:
    /* RST $38 */
    /* 2d:76e7 */     gb_push16(ctx, 0x76e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76e8:
    /* NOP */
    /* 2d:76e8 */     /* NOP */
    ctx->pc = 0x76e9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76e9:
    /* RST $38 */
    /* 2d:76e9 */     gb_push16(ctx, 0x76ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ea:
    /* NOP */
    /* 2d:76ea */     /* NOP */
    /* RST $38 */
    /* 2d:76eb */     gb_push16(ctx, 0x76ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ec:
    /* NOP */
    /* 2d:76ec */     /* NOP */
    /* RST $38 */
    /* 2d:76ed */     gb_push16(ctx, 0x76ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76ee:
    /* NOP */
    /* 2d:76ee */     /* NOP */
    /* RST $38 */
    /* 2d:76ef */     gb_push16(ctx, 0x76f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f0:
    /* NOP */
    /* 2d:76f0 */     /* NOP */
    /* RST $38 */
    /* 2d:76f1 */     gb_push16(ctx, 0x76f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f2:
    /* NOP */
    /* 2d:76f2 */     /* NOP */
    /* RST $38 */
    /* 2d:76f3 */     gb_push16(ctx, 0x76f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f4:
    /* NOP */
    /* 2d:76f4 */     /* NOP */
    /* RST $38 */
    /* 2d:76f5 */     gb_push16(ctx, 0x76f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f6:
    /* NOP */
    /* 2d:76f6 */     /* NOP */
    /* RST $38 */
    /* 2d:76f7 */     gb_push16(ctx, 0x76f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f8:
    /* NOP */
    /* 2d:76f8 */     /* NOP */
    /* RST $38 */
    /* 2d:76f9 */     gb_push16(ctx, 0x76fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fa:
    /* NOP */
    /* 2d:76fa */     /* NOP */
    /* RST $38 */
    /* 2d:76fb */     gb_push16(ctx, 0x76fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fc:
    /* NOP */
    /* 2d:76fc */     /* NOP */
    /* RST $38 */
    /* 2d:76fd */     gb_push16(ctx, 0x76fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76fe:
    /* NOP */
    /* 2d:76fe */     /* NOP */
    ctx->pc = 0x76ff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76ff:
    /* RST $38 */
    /* 2d:76ff */     gb_push16(ctx, 0x7700);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7700:
    /* INC C */
    /* 2d:7700 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRCA */
    /* 2d:7701 */     gb_rrca(ctx);
    /* STOP */
    /* 2d:7702 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 2d:7704 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2d:7704 */     ctx->hl++;
    /* DEC A */
    /* 2d:7705 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC H */
    /* 2d:7706 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC SP */
    /* 2d:7707 */     ctx->sp--;
    /* LD C,L */
    /* 2d:7708 */     ctx->c = ctx->l;
    /* LD (HL),E */
    /* 2d:7709 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,D */
    /* 2d:770a */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 2d:770b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,D */
    /* 2d:770c */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 2d:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* ADD A,D */
    /* 2d:770e */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 2d:770f */     gb_push16(ctx, 0x7710);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7710:
    /* RRA */
    /* 2d:7710 */     gb_rra(ctx);
    /* LD HL,SP+43 */
    /* 2d:7711 */     gb_ld_hl_sp_n(ctx, 43);
    /* LDH A,($FF00+$c3) */
    /* 2d:7713 */     ctx->a = gb_read8(ctx, 0xffc3);
    /* LDH ($FF00+$a7),A */
    /* 2d:7715 */     gb_write8(ctx, 0xffa7, ctx->a);
    /* RET NZ */
    /* 2d:7717 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7718;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7718:
    /* LD L,(HL) */
    /* 2d:7718 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2d:7719 */     gb_add8(ctx, ctx->c);
    /* LD A,H */
    /* 2d:771a */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771b */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 2d:771c */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 2d:771d */     gb_add8(ctx, ctx->e);
    /* LD (HL),B */
    /* 2d:771e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 2d:771f */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 2d:7720 */     gb_push16(ctx, 0x7721);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7721:
    /* RST $38 */
    /* 2d:7721 */     gb_push16(ctx, 0x7722);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7722:
    goto loc_7722; /* fallthrough */
loc_7725:
    goto loc_7722; /* fallthrough */
}

/* Function at 2d:777e */
void func_2d_777e(GBContext* ctx) {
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
    /* 2d:777e */     gb_rrca(ctx);
    /* LDH A,($FF00+$ff) */
    /* 2d:777f */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 2d:7781 */     /* NOP */
    /* RLCA */
    /* 2d:7782 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 2d:7783 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 2d:7785 */     gb_push16(ctx, 0x7786);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7786:
    /* LD A,H */
    /* 2d:7786 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 2d:7787 */     gb_push16(ctx, 0x7788);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7788:
    /* RST $00 */
    /* 2d:7788 */     gb_push16(ctx, 0x7789);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7789:
    /* RST $38 */
    /* 2d:7789 */     gb_push16(ctx, 0x778a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778a:
    /* ADD HL,SP */
    /* 2d:778a */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 2d:778b */     gb_push16(ctx, 0x778c);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778c:
    /* CP $01 */
    /* 2d:778c */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x778e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_778e:
    /* RST $18 */
    /* 2d:778e */     gb_push16(ctx, 0x778f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778f:
    /* JR NZ,-3 */
    /* 2d:778f */     if (!ctx->f_z) {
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
    /* 2d:7791 */     ctx->bc++;
    /* RST $30 */
    /* 2d:7792 */     gb_push16(ctx, 0x7793);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7793:
    /* RRCA */
    /* 2d:7793 */     gb_rrca(ctx);
    /* CPL */
    /* 2d:7794 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RETI */
    /* 2d:7795 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_2d_7796(ctx);
    return;
}

/* Function at 2d:7796 */
void func_2d_7796(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7796: goto loc_7796;
        case 0x779d: goto loc_779d;
        default: break;
    }

loc_7796:
    /* LD (HL),A */
    /* 2d:7796 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 2d:7797 */     gb_sbc8(ctx, ctx->c);
    /* LD D,C */
    /* 2d:7798 */     ctx->d = ctx->c;
    /* SBC A,A */
    /* 2d:7799 */     gb_sbc8(ctx, ctx->a);
    /* LD C,C */
    /* 2d:779a */     ctx->c = ctx->c;
    /* SBC A,A */
    /* 2d:779b */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 2d:779c */     gb_push16(ctx, 0x779d);
    ctx->pc = 0x10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779d:
    /* RRCA */
    /* 2d:779d */     gb_rrca(ctx);
    /* JP HL */
    /* 2d:779e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 2d:7802 */
void func_2d_7802(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7802: goto loc_7802;
        case 0x780a: goto loc_780a;
        case 0x780c: goto loc_780c;
        default: break;
    }

loc_7802:
    /* LD B,L */
    /* 2d:7802 */     ctx->b = ctx->l;
    /* CP $c9 */
    /* 2d:7803 */     gb_cp8(ctx, 0xc9);
    /* CP $f9 */
    /* 2d:7805 */     gb_cp8(ctx, 0xf9);
    /* CP $c4 */
    /* 2d:7807 */     gb_cp8(ctx, 0xc4);
    /* RST $38 */
    /* 2d:7809 */     gb_push16(ctx, 0x780a);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_780a:
    /* SBC A,D */
    /* 2d:780a */     gb_sbc8(ctx, ctx->d);
    /* RST $20 */
    /* 2d:780b */     gb_push16(ctx, 0x780c);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_780c:
    /* CP L */
    /* 2d:780c */     gb_cp8(ctx, ctx->l);
    /* JP $c1be */
    /* 2d:780d */     gb_tick(ctx, 16);
    ctx->pc = 0xc1be; return;
}

/* Function at 2d:7810 */
